// FUN_0c5456f0 @ 0xc5456f0  (thumb)

void FUN_0c5456f0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int unaff_r8;
  int iVar2;
  char in_ZR;
  
  iVar2 = *(int *)(param_4 + 4);
  iVar1 = *(int *)(param_2 + 4);
  if (in_ZR == '\0') {
    iVar1 = (iVar2 + param_3 * 0x3c + param_1 * -0x3c) - iVar1;
  }
  else {
    if (iVar2 == iVar1) {
      FUN_0c125c38(0x2cbcf7f4);
      FUN_0c12a8bc();
      return;
    }
    iVar1 = iVar2 - iVar1;
  }
  if (0 < iVar1) {
    if (iVar1 < 0x3c) {
      if (unaff_r8 == 0) {
        FUN_0c125c54(0x2cbce0fc,0x2cbce0e4,iVar1);
      }
      else {
        FUN_0c125c54(0x2cbcf824,0x2cbcf808,iVar1);
      }
      FUN_0c12a8bc();
      return;
    }
    if (unaff_r8 == 0) {
      FUN_0c125c38(0x2cbe5ea4);
    }
    else {
      FUN_0c125c38(0x2cbcf83c);
    }
    FUN_0c12a8bc();
  }
  return;
}


