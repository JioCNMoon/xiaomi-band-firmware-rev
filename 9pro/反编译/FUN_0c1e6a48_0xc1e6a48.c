// FUN_0c1e6a48 @ 0xc1e6a48  (thumb)

undefined4 FUN_0c1e6a48(int param_1,int param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  float fVar2;
  
  *(float *)(param_1 + 0x28) = (float)(longlong)param_4;
  *(float *)(param_1 + 0x1c) = (float)(longlong)param_4;
  sVar1 = *(short *)(param_2 + 2);
  *(float *)(param_1 + 0x2c) = (float)(longlong)(int)sVar1;
  *(float *)(param_1 + 8) = (float)(longlong)(int)sVar1;
  fVar2 = (float)(longlong)(*(short *)(param_2 + 6) + 1);
  *(float *)(param_1 + 0x20) = fVar2;
  *(float *)(param_1 + 0x14) = fVar2;
  return 0xd;
}


