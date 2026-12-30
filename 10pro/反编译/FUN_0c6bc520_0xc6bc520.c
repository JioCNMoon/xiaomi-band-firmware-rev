// FUN_0c6bc520 @ 0xc6bc520  (thumb)

float FUN_0c6bc520(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  float extraout_s13;
  float fVar4;
  float fVar5;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    return 0.0;
  }
  fVar3 = (float)FUN_0c6bc4e8();
  uVar2 = 0;
  fVar4 = extraout_s13;
  do {
    iVar1 = uVar2 * 2;
    uVar2 = uVar2 + 1;
    fVar5 = (float)*(ushort *)(param_1 + iVar1) - fVar3;
    fVar4 = fVar4 + fVar5 * fVar5;
  } while (param_2 != uVar2);
  if (-1 < (int)((uint)(fVar4 / (float)param_2 < 0.0) << 0x1f)) {
    return SQRT(fVar4 / (float)param_2);
  }
  fVar4 = (float)_fusion_pb_dispatch();
  return fVar4;
}


