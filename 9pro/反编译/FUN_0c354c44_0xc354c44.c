//  @ 0xc354c44  (thumb)

undefined8 FUN_0c354c44(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_r7;
  int unaff_r9;
  undefined8 uVar3;
  
  iVar1 = unaff_r9;
  if (param_1 == 0) {
LAB_0c354c88:
    uVar3 = func_0x0c14e91c();
    if (iVar1 != unaff_r9) {
      func_0x0c14ad84();
    }
  }
  else {
    if (param_1 == -0x69) {
      iVar1 = func_0x0c14da68();
      if (iVar1 == 0) {
        return 0x600000000;
      }
      iVar2 = func_0x0c091e4c(iVar1,unaff_r7 + 4);
      if (iVar2 == 0) goto LAB_0c354c88;
      func_0x0c14ad84();
    }
    uVar3 = FUN_0c354ae4();
  }
  return uVar3;
}


