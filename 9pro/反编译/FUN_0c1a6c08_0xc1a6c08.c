// FUN_0c1a6c08 @ 0xc1a6c08  (thumb)

void FUN_0c1a6c08(float param_1,float param_2,float param_3,int param_4)

{
  int iVar1;
  int iVar2;
  float fVar3;
  ulonglong uVar4;
  float fVar5;
  
  iVar1 = (uint)(*(float *)(param_4 + 0x244) < param_1) << 0x1f;
  uVar4 = *(ulonglong *)(param_4 + 0x244);
  fVar3 = (float)(uVar4 >> 0x20);
  iVar2 = (uint)(fVar3 < param_2) << 0x1f;
  if (iVar1 < 0) {
    uVar4 = CONCAT44(fVar3,param_1 - (float)uVar4);
  }
  if (-1 < iVar1) {
    uVar4 = uVar4 & 0xffffffff00000000;
  }
  fVar3 = *(float *)(param_4 + 0x24c);
  fRam200be6d8 = fRam200be6d8 + (float)uVar4;
  if (iVar2 < 0) {
    uVar4 = CONCAT44(param_2 - (float)(uVar4 >> 0x20),(float)uVar4);
  }
  iVar1 = (uint)(fVar3 < param_3) << 0x1f;
  if (-1 < iVar2) {
    uVar4 = uVar4 & 0xffffffff;
  }
  fVar5 = (float)(uVar4 >> 0x20);
  fRam200be6dc = fRam200be6dc + fVar5;
  if (iVar1 < 0) {
    fVar3 = param_3 - fVar3;
  }
  if (-1 < iVar1) {
    fVar3 = 0.0;
  }
  fRam200be6e0 = fRam200be6e0 + fVar3;
  *(float *)(param_4 + 0x244) = param_1;
  *(float *)(param_4 + 0x248) = param_2;
  *(float *)(param_4 + 0x24c) = param_3;
  FUN_0c486028(fVar3);
  FUN_0c486028(fVar5);
  FUN_0c486028((int)uVar4);
  FUN_0c06b0e8(6,0x2c6785be,0x2c676d30);
  return;
}


