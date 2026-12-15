// FUN_0c33cc70 @ 0xc33cc70  (thumb)

float FUN_0c33cc70(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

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
    iVar1 = FUN_0c33c36c(param_1 + 0x2c,4,*(undefined1 *)(param_2 + 0x2cd9f550),0x7f8f0f0f,param_4);
    if (((iVar1 != 0x7faaaaaa) && (iVar1 != 0x7f80f0f0)) && (iVar1 != iVar3)) goto LAB_0c33cd0c;
LAB_0c33cd40:
    fVar2 = (float)FUN_0c33c36c(param_1 + 0x2c,5,*(undefined1 *)(param_2 + 0x2cd9f54c),0x7f8f0f0f,
                                param_4);
    fVar6 = extraout_s0_00;
    fVar7 = extraout_s14_00;
  }
  else {
    iVar3 = 0x7f8f0f0f;
    iVar1 = FUN_0c33c41c(param_1 + 0x2c);
    if (((iVar1 != 0x7faaaaaa) && (iVar1 != 0x7f80f0f0)) && (iVar1 != iVar3)) {
LAB_0c33cd0c:
      if (uVar5 < 2) goto LAB_0c33cd40;
    }
    fVar2 = (float)FUN_0c33c41c(param_1 + 0x2c,*(undefined1 *)(param_2 + 0x2cd9f54c),0x7f8f0f0f);
    fVar6 = extraout_s0;
    fVar7 = extraout_s14;
  }
  if (fVar2 != NAN) {
    if (fVar2 == NAN) {
      fVar4 = 0.0;
      goto LAB_0c33cd54;
    }
    if (fVar2 != NAN) {
      if (NAN(fVar2)) {
        fVar4 = fRam2cd9f538;
        if (cRam2cd9f53c != '\x01') {
          if (cRam2cd9f53c != '\x02') {
            return fVar7 + NAN;
          }
          goto LAB_0c33cd54;
        }
      }
      else {
        fVar4 = (float)(((uint)fVar2 & 0xbfffffff) + 0x20000000);
        if ((int)fVar2 << 1 < 0) {
LAB_0c33cd54:
          return fVar6 * fVar4 * 0.01 + fVar7;
        }
      }
      goto LAB_0c33cce6;
    }
  }
  fVar4 = 0.0;
LAB_0c33cce6:
  return fVar4 + fVar7;
}


