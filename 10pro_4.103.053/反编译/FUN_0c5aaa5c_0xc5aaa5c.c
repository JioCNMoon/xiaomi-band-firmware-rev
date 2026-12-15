// FUN_0c5aaa5c @ 0xc5aaa5c  (thumb)

undefined4 FUN_0c5aaa5c(int param_1)

{
  float fVar1;
  
  fVar1 = *(float *)(*(int *)(param_1 + 0x10) + 0x20) - (float)*(uint *)(param_1 + 0x20);
  *(ushort *)(*(int *)(param_1 + 0x10) + 0xc0) = (ushort)(0.0 < fVar1) * (short)(int)fVar1;
  fVar1 = *(float *)(*(int *)(param_1 + 0x10) + 0x20);
  *(uint *)(param_1 + 0x20) = (uint)(0.0 < fVar1) * (int)fVar1;
  return 1;
}


