
#define MISO 19
#define MOSI 16
#define CS 17 
#define clk 4
#define vibracion ADC_CHANNEL_4

#define TDX_PIN 1 
#define RDX_PIN 3 

static spi_device_handle_t spi_dev;

static adc_oneshot_unit_handle_t adc1_handle;
static adc_cali_handle_t cali_handle;

void spi_bus_init(void){

    spi_bus_config_t bus ={
        .mosi_io_num= MOSI,
        .miso_io_num= MISO,
        .quadwp_io_num= -1,
        .quadhd_io_num= -1,
        .max_transfer_sz=32
    };
    spi_device_interface_config_t dev ={
        .clock_speed_hz=1000000, // el disitiovo dice que funciona a 1 mHZ maximo dependiendo de VDD
        .mode= 3, // sck siempre esta en alto y los datos se capturan en el flanco de subida 
        .spics_io_num= CS, // el chip select es negado con esta configuracion queda negado    
        .queue_size=1
    };
    spi_bus_initialize(SPI2_HOST,&bus,SPI_DMA_DISABLED);
    spi_bus_add_device(SPI2_HOST,&dev,&spi_dev);
}

void mcp4132_write_register(uint8_t adress, uint8_t com){
    uint8_t tx[2];
    tx[0]= (adress & 0xF0);// con esto ya queda los 4 bits del adress mas el 00 que es elk comando de write
    tx[1]=com;

    spi_transaction_t t={
        .flags= 0,
        .length= 16,
        .tx_buffer=tx
    };
    spi_device_transmit(spi_dev,&t);

}

void mcp4132_read_register(uint8_t adress){
    uint8_t tx[2];
    uint8_t rx[2];

    tx[0]= ((adress & 0xF0) |0x0C); // con esto te queda el adress en los primeros 4 bits y se leagrega el 11 de read
    tx[1]=0x00; //  para clockear 

    spi_transaction_t t={
        .flags= 0,
        .length= 16,
        .tx_buffer=tx,
        .rx_buffer=rx
    };
    spi_device_transmit(spi_dev,&t);
    return rx[1]; // retorna los 8 ultimos bist que es lo imprtante 


}

void mcp_set_wiper(uint8_t N){
    if (N<128){ // porque el maximo valor de n es 127 
        uint8_t num = N&0xFF;
       mcp4132_write_register(0x00,num); // para que quede en formato de 7 bits por si acaso
    }

    
}

void mcp_set_cutoff_frecuency(float frecuency){
    float N=0.0f;
    N= -75.0f+128.0f/(0.0001f * 2.0f* 3.141f * frecuency );
    int A=N*1;
    mcp_set_wiper(A);


}




void app_main(){

    adc_oneshot_unit_init_cfg_t init_config={
        .uint_id= ADC_UNIT_1
    };

    adc_oneshot_unit_init_cfg_t chan_config= {
        .bitwidth= ADC_BITWIDTH_12,
        .atten=ADC_ATTEN_DB_12,
    };

    adc_oneshot_config_channel(adc1_handle,vibracion,&chan_config);

    uart_config_t uart_config={
        .baud_rate 115200,
        .data_bits=UART_DATA_8_BITS,
        .parity=UART_PARITY_DISABLE,
        .stop_bits=UART_STOP_BITS1,
        .flow_ctrl=UART_HW_FLOWCTRL_DISABLE,
        .source_clk= UART_SCLK_DEFAULT
    }
    uart_param_config(UART_NUM_0, &uart_config);



    void spi_bus_init(void);


    while(1){


    }
        
}









git init
git add .
git commit -m "Entrega examen"
git branch -M main
git remote remove origin 2> /dev/null
git remote add origin https://github.com/Fabian1232003/Final_embebidos.git
git push -u origin main --force

// git init
// git add .
// git commit -m "Entrega examen"
// git branch -M main
// git remote remove origin 2> /dev/null
// git remote add origin https://github.com/Fabian1232003/Final_embebidos.git
// git push -u origin main --force
