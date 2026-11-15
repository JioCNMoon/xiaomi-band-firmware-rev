// sleep_find_stages @ 0xc19798c  (thumb)

void sleep_find_stages(int param_1)

{
  int iVar1;
  float fVar2;
  
  fVar2 = *(float *)(*(int *)(*(int *)(param_1 + 4) + 0x54) + 0x30);
  *(uint *)(*(int *)(param_1 + 4) + 0x60) = (uint)(0.0 < fVar2) * (int)fVar2;
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x5c) = 0xc;
  iVar1 = *(int *)(param_1 + 4);
  fVar2 = (*(float *)(*(int *)(iVar1 + 0x54) + 0x30) / (float)*(uint *)(iVar1 + 0x20)) * 100.0;
  *(uint *)(iVar1 + 0x68) = (uint)(0.0 < fVar2) * (int)fVar2;
  FUN_0c1978b8();
  return;
}


