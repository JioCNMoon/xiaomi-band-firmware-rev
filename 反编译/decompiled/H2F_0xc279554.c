/* H2F @ 0xc279554 */

undefined4 H2F(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int iVar3;
  int unaff_r7;
  char in_ZR;
  undefined8 in_d1;
  undefined8 unaff_d13;
  
  VectorMultiplyAccumulate(unaff_d13,in_d1,4,1);
  if (in_ZR == '\0') {
    if ((param_1 == 2) || (iVar3 = *(int *)(unaff_r7 + 4), iVar3 == unaff_r4)) {
      return 10;
    }
    iVar1 = func_0x0c4c8604();
    if (iVar3 == unaff_r4 + iVar1) {
      uVar2 = 0;
    }
    else {
      uVar2 = 10;
    }
  }
  else {
    uVar2 = 0x11;
  }
  return uVar2;
}

