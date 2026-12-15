// FUN_0cb10f4c @ 0xcb10f4c  (thumb)

float FUN_0cb10f4c(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  uVar5 = (uint)(0.0 < (float)(longlong)(int)param_4 / 5.859375) *
          (int)((float)(longlong)(int)param_4 / 5.859375) & 0xff;
  if (param_4 < 0x1f) {
    uVar4 = 5;
  }
  else {
    uVar4 = uVar5 - 1 & 0xff;
    if (0xd1 < param_4) {
      uVar5 = 0x23;
      goto LAB_0cb10f88;
    }
  }
  uVar5 = uVar5 + 1 & 0xff;
LAB_0cb10f88:
  iVar1 = FUN_0cb0703c(param_3,param_1,200,param_2,0x100);
  if (iVar1 == 0) {
    FUN_0c561638(3,0x2cd111e8,0x2cd116d8,(int)cRam2ce47c6b,0x2cd111e8);
  }
  else {
    fVar6 = 0.0;
    iVar3 = 5;
    pfVar2 = (float *)(iVar1 + 0x14);
    fVar7 = fVar6;
    do {
      fVar8 = *pfVar2;
      pfVar2 = pfVar2 + 1;
      fVar7 = fVar7 + fVar8;
      if (((int)uVar4 <= iVar3) && (iVar3 <= (int)uVar5)) {
        fVar6 = fVar6 + fVar8;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0x24);
    if (fVar7 != 0.0 && fVar7 < 0.0 == NAN(fVar7)) {
      return fVar6 / fVar7;
    }
  }
  return 0.0;
}


