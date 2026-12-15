// FUN_0c33e040 @ 0xc33e040  (thumb)

float FUN_0c33e040(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined1 uVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  float fVar6;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s14;
  float extraout_s14_00;
  
  uVar5 = param_2 - 2U & 0xff;
  uVar2 = *(undefined1 *)(param_2 + 0x2cd9f550);
  if (uVar5 < 2) {
    fVar4 = NAN;
    fVar3 = (float)FUN_0c33c36c(param_1 + 0x74,4,uVar2,0x7f8f0f0f,param_4);
    fVar6 = extraout_s14_00;
    if (fVar3 != fVar4) goto LAB_0c33e066;
    FUN_0c33bcc0(0);
LAB_0c33e0aa:
    fVar6 = (float)FUN_0c33c36c(param_1 + 0x98,4,uVar2,0x7f8f0f0f,param_4);
    fVar3 = extraout_s0;
  }
  else {
    fVar4 = NAN;
    fVar3 = (float)FUN_0c33c41c(param_1 + 0x74,uVar2);
    fVar6 = extraout_s14;
    if (fVar3 == fVar4) {
      FUN_0c33bcc0(0);
    }
    else {
LAB_0c33e066:
      fVar4 = fRam2cd9f530;
      cVar1 = cRam2cd9f534;
      if (fVar3 == NAN) {
LAB_0c33e0d0:
        if (cVar1 != '\x01') {
          if (cVar1 == '\x02') {
LAB_0c33e092:
            fVar6 = fVar6 * fVar4;
            goto LAB_0c33e09e;
          }
          fVar4 = NAN;
        }
LAB_0c33e0dc:
        FUN_0c33bcc0(fVar4,0);
      }
      else {
        if (fVar3 != NAN) {
          fVar4 = fRam2cd9f538;
          cVar1 = cRam2cd9f53c;
          if (NAN(fVar3)) goto LAB_0c33e0d0;
          fVar4 = (float)(((uint)fVar3 & 0xbfffffff) + 0x20000000);
          if ((int)fVar3 << 1 < 0) goto LAB_0c33e092;
          goto LAB_0c33e0dc;
        }
        fVar6 = fVar6 * 0.0;
LAB_0c33e09e:
        FUN_0c33bcc0(fVar6 * 0.01,0);
      }
      if (uVar5 < 2) goto LAB_0c33e0aa;
    }
    fVar6 = (float)FUN_0c33c41c(param_1 + 0x98,uVar2,0x7f8f0f0f);
    fVar3 = extraout_s0_00;
  }
  if (fVar6 != NAN) {
    if (fVar6 == NAN) {
      fVar6 = (float)FPMaxNum(fRam2cd9f530,0);
      return fVar3 + fVar6;
    }
    if (fVar6 != NAN) {
      if (NAN(fVar6)) {
        fVar6 = (float)FPMaxNum(fRam2cd9f538,0);
      }
      else {
        fVar6 = (float)FPMaxNum(((uint)fVar6 & 0xbfffffff) + 0x20000000,0);
      }
      return fVar3 + fVar6;
    }
  }
  return fVar3 + 0.0;
}


