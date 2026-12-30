// FUN_0c2dd720 @ 0xc2dd720  (thumb)

float FUN_0c2dd720(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  uint uVar5;
  float extraout_s0;
  float fVar6;
  float extraout_s0_00;
  float extraout_s14;
  float fVar7;
  float extraout_s14_00;
  
  uVar5 = param_2 - 2U & 0xff;
  if (uVar5 < 2) {
    iVar3 = 0x7f8f0f0f;
    iVar1 = FUN_0c2dce1c(param_1 + 0x2c,4,*(undefined1 *)(param_2 + 0x2ccfe490),0x7f8f0f0f,param_4);
    if (((iVar1 != 0x7faaaaaa) && (iVar1 != 0x7f80f0f0)) && (iVar1 != iVar3)) goto LAB_0c2dd7bc;
LAB_0c2dd7f0:
    fVar2 = (float)FUN_0c2dce1c(param_1 + 0x2c,5,*(undefined1 *)(param_2 + 0x2ccfe48c),0x7f8f0f0f,
                                param_4);
    fVar6 = extraout_s0_00;
    fVar7 = extraout_s14_00;
  }
  else {
    iVar3 = 0x7f8f0f0f;
    iVar1 = FUN_0c2dcecc(param_1 + 0x2c);
    if (((iVar1 != 0x7faaaaaa) && (iVar1 != 0x7f80f0f0)) && (iVar1 != iVar3)) {
LAB_0c2dd7bc:
      if (uVar5 < 2) goto LAB_0c2dd7f0;
    }
    fVar2 = (float)FUN_0c2dcecc(param_1 + 0x2c,*(undefined1 *)(param_2 + 0x2ccfe48c),0x7f8f0f0f);
    fVar6 = extraout_s0;
    fVar7 = extraout_s14;
  }
  if (fVar2 != NAN) {
    if (fVar2 == NAN) {
      fVar4 = 0.0;
      goto LAB_0c2dd804;
    }
    if (fVar2 != NAN) {
      if (NAN(fVar2)) {
        fVar4 = fRam2ccfe478;
        if (cRam2ccfe47c != '\x01') {
          if (cRam2ccfe47c != '\x02') {
            return fVar7 + NAN;
          }
          goto LAB_0c2dd804;
        }
      }
      else {
        fVar4 = (float)(((uint)fVar2 & 0xbfffffff) + 0x20000000);
        if ((int)fVar2 << 1 < 0) {
LAB_0c2dd804:
          return fVar6 * fVar4 * 0.01 + fVar7;
        }
      }
      goto LAB_0c2dd796;
    }
  }
  fVar4 = 0.0;
LAB_0c2dd796:
  return fVar4 + fVar7;
}


