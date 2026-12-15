// FUN_0c697d34 @ 0xc697d34  (thumb)

undefined4 FUN_0c697d34(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = func_0x0c597140(param_1,0x2cc648ac);
  if (iVar1 == 0) {
    uVar2 = FUN_0c1ff808(param_2,0x2cc648c8);
    iVar1 = FUN_0c200264();
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_0c200248(uVar2);
      if (iVar1 != 0) {
        iVar1 = 1;
      }
    }
    iVar3 = FUN_0c69a200();
    if (iVar3 != 0) {
      (**(code **)(iVar3 + 0x3c))(iVar1);
    }
    return 1;
  }
  iVar1 = func_0x0c597140(param_1,0x2cc64580);
  if (iVar1 == 0) {
    func_0x0c596e18(auStack_3c,0,0x2c);
    uStack_38 = 0x50001;
    (*pcRam200eae94)(auStack_3c);
  }
  return 0;
}


