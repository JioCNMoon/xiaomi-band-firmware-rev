/* user_data @ 0xc1ce3bc */

undefined8 user_data(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float *pfVar3;
  int iVar4;
  int unaff_r7;
  int unaff_r9;
  int unaff_r10;
  float fVar5;
  
  if (param_3 == -1) {
    iVar4 = *(int *)(unaff_r7 + 0xc);
    if (iVar4 == unaff_r9) {
      return 0x100000000;
    }
    pfVar3 = (float *)(param_4 + iVar4 * 4);
    if (unaff_r10 == 1) {
      while (fVar5 = *pfVar3, pfVar3 = pfVar3 + 1, !NAN(fVar5)) {
        iVar4 = iVar4 + 1;
        if (unaff_r9 == iVar4) {
          return 0x100000000;
        }
      }
    }
    else {
      while (!NAN(*pfVar3)) {
        iVar4 = iVar4 + -1;
        pfVar3 = pfVar3 + -1;
        if (unaff_r9 == iVar4) {
          return 0x100000000;
        }
      }
    }
    if (iVar4 < 0) {
      return 0x100000000;
    }
    uVar1 = 1;
    uVar2 = uVar1;
  }
  else {
    uVar1 = 0xffffffff;
    uVar2 = 0;
  }
  return CONCAT44(uVar2,uVar1);
}

