// FUN_0c5ef124 @ 0xc5ef124  (FUN_0c3a2658)

int FUN_0c5ef124(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined1 auStack_118 [260];
  
  func_0x0c4c8980(auStack_118,0,0xff);
  iVar2 = FUN_unresolved();
  if (iVar2 == 0) {
    func_0x0c5ed29c(0x2cbfb658);
  }
  else {
    iVar3 = func_0x0c31adb0(0x2cb3ecd8,auStack_118,0);
    if (iVar3 < 1) {
      puVar6 = (undefined4 *)func_0x0c1245bc();
      func_0x0c5ed29c(0x2cbfb66c,iVar3,*puVar6);
    }
    else {
      uVar4 = func_0x0c4c85b0(auStack_118);
      if (0xc < uVar4) {
        iVar3 = power_manager_init(0x2cbe994c);
        if (iVar3 == 0) {
          func_0x0c5ed29c(0x2cbfb6a0);
        }
        uVar5 = func_0x0c31afe0(0x2cb6bdc8,0);
        uVar1 = func_0x0c3453f8();
        func_0x0c5f7adc(0x2cb86ad0,uVar1);
        func_0x0c130d20(3,0x2cbfb30c,0x2cbfc1cc,uVar1,uVar5);
        func_0x0c5ed29c(0x2cbfb6b4);
        func_0x0c180398(0x2cbfb6c4);
        return iVar2;
      }
      func_0x0c5ed29c(0x2cbfb688,auStack_118);
    }
  }
  return 0;
}


