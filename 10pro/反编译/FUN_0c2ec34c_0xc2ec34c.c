// FUN_0c2ec34c @ 0xc2ec34c  (FUN_0c3a2658)

void FUN_0c2ec34c(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  iVar1 = *(int *)(iVar2 + 0xc);
  if (iVar1 - 0x106U < 0xf) {
    iVar1 = 0;
  }
  else if (iVar1 + 0xfefeffffU < 0xfffe) {
    iVar1 = 1;
  }
  else if (iVar1 - 0x117U < 2) {
    iVar1 = 2;
  }
  else if (iVar1 + 0xfefaffffU < 0xfffe) {
    iVar1 = 3;
  }
  else if (iVar1 - 0x167U < 3) {
    iVar1 = 4;
  }
  else if (iVar1 + 0xfef9ffffU < 0xfffe) {
    iVar1 = 5;
  }
  else if (iVar1 - 0x121U < 0xc) {
    iVar1 = 6;
  }
  else if (iVar1 + 0xfee6ffffU < 0xfffe) {
    iVar1 = 7;
  }
  else if (iVar1 - 0x12fU < 0xb) {
    iVar1 = 8;
  }
  else if (iVar1 + 0xfee5ffffU < 0xfffe) {
    iVar1 = 9;
  }
  else if (iVar1 - 0x16cU < 2) {
    iVar1 = 10;
  }
  else if (iVar1 + 0xfee9ffffU < 0xfffe) {
    iVar1 = 0xb;
  }
  else if (iVar1 - 0x155U < 6) {
    iVar1 = 0xc;
  }
  else {
    if (0xfffd < iVar1 + 0xfee8ffffU) {
      iVar1 = func_0x0c3042a4(3,iVar1 - 0x155U,*(undefined4 *)(iVar2 + 8));
      if (iVar1 != 0) {
        func_0x0c130d20(3,0x2cb52fb4,0x2ccfe838,*(undefined4 *)(iVar2 + 0xc));
        func_0x0c138ff8(iVar2);
        return;
      }
      goto LAB_0c2ec37c;
    }
    iVar1 = 0xd;
  }
  (**(code **)(iVar1 * 0xc + 0x2ccfe864))(0,0xffffffff,*(undefined4 *)(iVar2 + 8),iVar2 + 0xc,0);
LAB_0c2ec37c:
  func_0x0c138ff8(iVar2);
  return;
}


