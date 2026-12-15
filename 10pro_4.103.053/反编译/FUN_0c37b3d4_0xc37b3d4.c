// FUN_0c37b3d4 @ 0xc37b3d4  (thumb)

void FUN_0c37b3d4(int param_1)

{
  uint uVar1;
  
  uVar1 = (int)*(float *)(param_1 + 4) & ~((int)*(float *)(param_1 + 4) >> 0x1f);
  if (0x59f < (int)uVar1) {
    uVar1 = 0x5a0;
  }
  *(float *)(param_1 + 4) = (float)(longlong)(int)uVar1;
  return;
}


