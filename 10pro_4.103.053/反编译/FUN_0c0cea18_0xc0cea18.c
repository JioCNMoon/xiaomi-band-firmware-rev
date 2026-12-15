// FUN_0c0cea18 @ 0xc0cea18  (thumb)

void FUN_0c0cea18(int param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  pfVar1 = (float *)(param_1 + 0xdac);
  fVar5 = 300.0;
  fVar4 = *pfVar1;
  if (-1 < (int)((uint)(*pfVar1 < 300.0) << 0x1f)) {
    fVar4 = fVar5;
  }
  *pfVar1 = fVar4;
  func_0x0c0eec5c(*(undefined4 *)(param_1 + 0xdb8));
  fVar2 = (float)FUN_0c0ce8bc(*(undefined4 *)(param_1 + 0xdb8));
  fVar4 = *(float *)(param_1 + 0xdc4);
  if ((int)((uint)(fVar4 < fVar2) << 0x1f) < 0) {
    fVar4 = fVar2;
  }
  *(float *)(param_1 + 0xdc4) = fVar4;
  *pfVar1 = 0.0;
  pfVar1 = (float *)(param_1 + 0xda8);
  fVar4 = *pfVar1;
  if (-1 < (int)((uint)(*pfVar1 < 300.0) << 0x1f)) {
    fVar4 = fVar5;
  }
  *pfVar1 = fVar4;
  func_0x0c0eec5c(*(undefined4 *)(param_1 + 0xdb4));
  fVar3 = (float)FUN_0c0ce8bc(*(undefined4 *)(param_1 + 0xdb4));
  fVar4 = *(float *)(param_1 + 0xdc0);
  if ((int)((uint)(fVar4 < fVar3) << 0x1f) < 0) {
    fVar4 = fVar3;
  }
  *(float *)(param_1 + 0xdc0) = fVar4;
  *pfVar1 = 0.0;
  pfVar1 = (float *)(param_1 + 0xdb0);
  fVar4 = *pfVar1;
  if (-1 < (int)((uint)(*pfVar1 < 300.0) << 0x1f)) {
    fVar4 = fVar5;
  }
  *pfVar1 = fVar4;
  func_0x0c0eec5c(*(undefined4 *)(param_1 + 0xdbc));
  fVar5 = (float)FUN_0c0ce8bc(*(undefined4 *)(param_1 + 0xdbc));
  fVar4 = *(float *)(param_1 + 0xdc8);
  if ((int)((uint)(fVar4 < fVar5) << 0x1f) < 0) {
    fVar4 = fVar5;
  }
  *(float *)(param_1 + 0xdc8) = fVar4;
  *pfVar1 = 0.0;
  fVar5 = fVar2 + 0.0 + fVar3 + fVar5;
  fVar4 = *(float *)(param_1 + 0xdcc);
  if ((int)((uint)(fVar4 < fVar5) << 0x1f) < 0) {
    fVar4 = fVar5;
  }
  *(float *)(param_1 + 0xdcc) = fVar4;
  *(float *)(param_1 + 0xdd0) = fVar5;
  return;
}


