// hal_uart_dma_send @ 0xc4a230c  (thumb)

int hal_uart_dma_send(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5)

{
  int iVar1;
  
  iVar1 = FUN_0c4a2008(param_1,0,param_2,param_3,param_4,param_5);
  if (iVar1 != 0) {
    func_0x0c434630(0x43,0x2c7a3df9,iVar1,0x2c7a3e30,0x27b);
  }
  return iVar1;
}


