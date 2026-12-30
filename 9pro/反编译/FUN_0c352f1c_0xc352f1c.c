// FUN_0c352f1c @ 0xc352f1c  (thumb)

void FUN_0c352f1c(undefined4 param_1,int param_2)

{
  float fVar1;
  float fVar2;
  
  fVar2 = *(float *)(param_2 + 0x18);
  fVar1 = (float)FUN_0c487df4(1.0 - *(float *)(param_2 + 0x14),param_1);
  *(float *)(param_2 + 0x18) = fVar2 * fVar1;
  return;
}


