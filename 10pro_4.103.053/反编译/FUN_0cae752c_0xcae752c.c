// FUN_0cae752c @ 0xcae752c  (thumb)

void FUN_0cae752c(int param_1,int param_2)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  
  iVar2 = iRam2013f1e4;
  if (iRam2013f1e4 == 0) {
    FUN_0c561638(2,0x2ce1a379,0x2ce1a4a4,1,0xffffffff,0x2cb,0x2cb);
    return;
  }
  iVar3 = param_2 * 0x18 + iRam2013f1e4;
  pfVar1 = (float *)(param_1 + param_2 * 4);
  fVar4 = *pfVar1;
  if ((int)((uint)(fVar4 < *(float *)(iVar3 + 0x370)) << 0x1f) < 0) {
    *(float *)(iVar3 + 0x370) = fVar4;
  }
  iVar2 = param_2 * 0x18 + iVar2;
  fVar5 = *pfVar1;
  fVar4 = *(float *)(iVar2 + 0x36c);
  if (fVar5 != fVar4 && fVar5 < fVar4 == (NAN(fVar5) || NAN(fVar4))) {
    *(float *)(iVar2 + 0x36c) = fVar5;
  }
  return;
}


