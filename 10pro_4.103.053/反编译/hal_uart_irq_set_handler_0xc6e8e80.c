// hal_uart_irq_set_handler @ 0xc6e8e80  (thumb)

void hal_uart_irq_set_handler(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c597308(0x200ddd54);
  while( true ) {
    if (iVar1 == 0) {
      iVar1 = func_0x0c595b18(0x200ddd54);
      FUN_0ca4ef40(3,0,0x2cc747f8,0x2cc74620,0x2cdd4188,param_1);
      iVar2 = func_0x0c5971d0(0x200ddd54);
      if (iVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2cc53308,0x2cc0608c,0x2cdd4188,0x2cc1d4b4);
      }
      else {
        FUN_0ca46938(iVar2,0x40,0x2cbe8de4,param_1);
        if (iVar1 == 0) {
          FUN_0c6e8bcc(iVar2);
          FUN_0c280bc0(0x201099a8,0xc6e8c51,30000,0,30000,0);
          return;
        }
      }
      return;
    }
    iVar2 = func_0x0c597140(param_1,iVar1);
    if (iVar2 == 0) break;
    iVar1 = func_0x0c597628(0x200ddd54,iVar1);
  }
  FUN_0ca4ef40(3,0,0x2cc747cc,0x2cc74620,0x2cdd4188,iVar1);
  return;
}


