// FUN_0c4bf9c0 @ 0xc4bf9c0  (thumb)

void FUN_0c4bf9c0(int param_1)

{
  int iVar1;
  
  iVar1 = (int)*(float *)(param_1 + 4);
  if (0xfffe < iVar1) {
    iVar1 = 0xffff;
  }
  if (iVar1 < -0xffff) {
    iVar1 = -0xffff;
  }
  *(float *)(param_1 + 4) = (float)(longlong)iVar1;
  return;
}


