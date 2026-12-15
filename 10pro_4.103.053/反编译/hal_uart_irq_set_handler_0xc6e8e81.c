// hal_uart_irq_set_handler @ 0xc6e8e81  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_uart_irq_set_handler(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = func_0x0c597308(_DAT_0c6e8f34);
  uVar1 = _DAT_0c6e8f34;
  if (iVar2 != 0) {
    do {
      iVar3 = func_0x0c597140(param_1,iVar2);
      if (iVar3 == 0) {
        func_0x0ca4ef40(3,0,_DAT_0c6e8f40,_DAT_0c6e8f3c,_DAT_0c6e8f38,iVar2);
        return;
      }
      iVar2 = func_0x0c597628(uVar1,iVar2);
    } while (iVar2 != 0);
  }
  iVar2 = func_0x0c595b18(_DAT_0c6e8f34);
  uVar1 = _DAT_0c6e8f38;
  func_0x0ca4ef40(3,0,_DAT_0c6e8f44,_DAT_0c6e8f3c,_DAT_0c6e8f38,param_1);
  iVar3 = func_0x0c5971d0(_DAT_0c6e8f34);
  if (iVar3 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c6e8f5c,_DAT_0c6e8f58,uVar1,_DAT_0c6e8f54);
  }
  else {
    func_0x0ca46938(iVar3,0x40,_DAT_0c6e8f48,param_1);
    if (iVar2 == 0) {
      func_0x0c6e8bcc(iVar3);
      func_0x0c280bc0(_DAT_0c6e8f50,_DAT_0c6e8f4c,30000,0,30000,0);
      return;
    }
  }
  return;
}


