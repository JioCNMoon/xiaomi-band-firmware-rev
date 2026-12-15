// FUN_0c37b31c @ 0xc37b31c  (thumb)

void FUN_0c37b31c(int param_1)

{
  int iVar1;
  
  iVar1 = (int)*(float *)(param_1 + 4);
  if (iVar1 < -0x5a0) {
    iVar1 = -0x5a0;
  }
  if (0x59f < iVar1) {
    iVar1 = 0x5a0;
  }
  *(float *)(param_1 + 4) = (float)(longlong)iVar1;
  return;
}


