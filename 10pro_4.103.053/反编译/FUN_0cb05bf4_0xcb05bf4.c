// FUN_0cb05bf4 @ 0xcb05bf4  (thumb)

void FUN_0cb05bf4(uint *param_1,uint *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar4 = (float)*param_1;
  fVar6 = ((float)param_1[0x1d] / fVar4) * 25.0 * 60.0;
  fVar5 = ((float)param_1[0x1c] / fVar4) * 25.0 * 60.0;
  param_1[0x1d] = (uint)fVar6;
  fVar4 = ((float)param_1[0x1e] / fVar4) * 25.0 * 60.0;
  param_1[0x1c] = (uint)fVar5;
  param_1[0x1e] = (uint)fVar4;
  uVar1 = FUN_0ca9d35c(fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4);
  uVar3 = FUN_0c561530(uVar1);
  uVar2 = FUN_0ca9d9fc((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  param_1[0x1f] = uVar2;
  if (*param_2 < 2) {
    FUN_0c561638(4,0x2ce1b051,0x2ce1b14e,(int)cRam2ce47c6c,0x2ce1b051);
  }
  else {
    fVar4 = (float)param_2[4] / (float)*param_2;
    if (-1 < (int)((uint)(fVar4 < 65530.0) << 0x1f)) {
      fVar4 = 65530.0;
    }
    param_2[4] = (uint)fVar4;
  }
  return;
}


