// FUN_0c40b530 @ 0xc40b530  (FUN_0c3a2658)

void FUN_0c40b530(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  int iStack_30;
  undefined4 uStack_28;
  undefined4 uStack_1c;
  
  iVar1 = func_0x0c4c8210();
  if (iVar1 == 4) {
    iVar1 = func_0x0c44a720();
    if (iVar1 != 0) {
      iVar2 = func_0x0c4c8310(param_1);
      func_0x0c412fac(iVar2 + 1);
      func_0x0c4c8980(auStack_3c,0,0x2c);
      uStack_36 = 0x13;
      uStack_28 = 0xca461f1;
      uStack_1c = 0xca461f1;
      iStack_30 = iVar1;
      (*pcRam200eb6e4)(auStack_3c);
      return;
    }
    func_0x0c130d20(3,0x2cb8c018,0x2cb8c000,0x2cd1ae38);
  }
  return;
}


