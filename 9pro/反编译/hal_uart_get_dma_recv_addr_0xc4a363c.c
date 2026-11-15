// hal_uart_get_dma_recv_addr @ 0xc4a363c  (thumb)

undefined4 hal_uart_get_dma_recv_addr(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  
  uVar4 = CONCAT44(param_2,param_1);
  if ((param_1 == 0) || (param_1 != 0x200ae3c0)) {
    func_0x0c434630(0x11,0x2c64bb12,0x2c7a4600);
    param_3 = (undefined4 *)0x2c7a4135;
    uVar4 = func_0x0c064b8a(0x2c7a4532,0xdfd);
  }
  if ((int)((ulonglong)uVar4 >> 0x20) == 0) {
    puVar3 = (undefined4 *)((int)uVar4 + 0x5c);
    do {
      uVar1 = *puVar3;
      uVar2 = puVar3[1];
      puVar3 = puVar3 + 2;
      *param_3 = uVar1;
      param_3[1] = uVar2;
      param_3 = param_3 + 2;
    } while (puVar3 != (undefined4 *)((int)uVar4 + 0x74));
    *param_3 = *puVar3;
  }
  else {
    func_0x0c434630(0xa90,0x2c7a42f9);
    param_2 = 0xffffffea;
  }
  return param_2;
}


