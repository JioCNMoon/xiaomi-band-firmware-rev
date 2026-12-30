// FUN_0c2de720 @ 0xc2de720  (thumb)

undefined4 FUN_0c2de720(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  
  if (param_2 - 2U < 2) {
    fVar2 = NAN;
    fVar1 = (float)FUN_0c2dce1c(param_1 + 0x98,5,(uint)*(byte *)(param_2 + 0x2ccfe48c),0x7f8f0f0f,
                                param_4);
    if (fVar1 != fVar2) {
      if (fVar1 == NAN) goto LAB_0c2de77a;
      if (fVar1 != NAN) goto LAB_0c2de756;
    }
  }
  else {
    fVar1 = *(float *)(param_1 + (uint)*(byte *)(param_2 + 0x2ccfe48c) * 4 + 0x98);
    if (fVar1 == NAN) goto LAB_0c2de77a;
    if ((fVar1 != NAN) && (fVar1 != NAN)) {
      if (NAN(fVar1)) {
        fVar1 = *(float *)(param_1 + 0xb4);
        if (fVar1 == NAN) {
LAB_0c2de77a:
          uVar3 = FPMaxNum(uRam2ccfe470,0);
          return uVar3;
        }
        if (fVar1 == NAN) {
          return 0;
        }
        if (fVar1 == NAN) {
          return 0;
        }
        if (NAN(fVar1)) {
          fVar1 = *(float *)(param_1 + 0xb8);
          if (fVar1 == NAN) goto LAB_0c2de77a;
          if (fVar1 == NAN) {
            return 0;
          }
          if (fVar1 == NAN) {
            return 0;
          }
          if (NAN(fVar1)) {
            return 0;
          }
        }
      }
LAB_0c2de756:
      if (!NAN(fVar1)) {
        uVar3 = FPMaxNum(((uint)fVar1 & 0xbfffffff) + 0x20000000,0);
        return uVar3;
      }
      uVar3 = FPMaxNum(uRam2ccfe478,0);
      return uVar3;
    }
  }
  return 0;
}


