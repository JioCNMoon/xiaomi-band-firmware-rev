// FUN_0c6d0040 @ 0xc6d0040  (thumb)

void FUN_0c6d0040(float param_1,int param_2)

{
  float fVar1;
  int iVar2;
  
  FUN_0c6cf884(param_2,(int)param_1);
  if (*(int *)(param_2 + 0x44) == 0) {
    fVar1 = 1.0;
    *(undefined4 *)(param_2 + 0x44) = 1;
  }
  else {
    fVar1 = (float)(longlong)*(int *)(param_2 + 0x44);
  }
  iVar2 = (int)((param_1 * 256.0) / fVar1);
  *(int *)(param_2 + 0x50) = iVar2;
  *(int *)(param_2 + 0x54) = iVar2;
  return;
}


