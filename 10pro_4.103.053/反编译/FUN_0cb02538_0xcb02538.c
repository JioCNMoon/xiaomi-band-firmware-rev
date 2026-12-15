// FUN_0cb02538 @ 0xcb02538  (thumb)

float FUN_0cb02538(int param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  float fVar4;
  float extraout_s13;
  float fVar5;
  float fVar6;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    return 0.0;
  }
  fVar4 = (float)FUN_0cb02500();
  uVar3 = 0;
  fVar5 = extraout_s13;
  do {
    iVar1 = uVar3 * 2;
    uVar3 = uVar3 + 1;
    fVar6 = (float)*(ushort *)(param_1 + iVar1) - fVar4;
    fVar5 = fVar5 + fVar6 * fVar6;
  } while (param_2 != uVar3);
  fVar5 = fVar5 / (float)param_2;
  if (-1 < (int)((uint)(fVar5 < 0.0) << 0x1f)) {
    return SQRT(fVar5);
  }
  fVar4 = (float)FUN_0caa4680();
  if ((!NAN(fVar5)) && ((int)((uint)(fVar5 < 0.0) << 0x1f) < 0)) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    *puVar2 = 0x21;
    return -NAN;
  }
  return fVar4;
}


