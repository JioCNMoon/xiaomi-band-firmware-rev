// FUN_0c79e4e4 @ 0xc79e4e4  (thumb)

void FUN_0c79e4e4(undefined4 param_1,int param_2)

{
  float fVar1;
  float fVar2;
  
  fVar2 = *(float *)(param_2 + 0x18);
  fVar1 = (float)fusion_pb_send(1.0 - *(float *)(param_2 + 0x14),param_1);
  *(float *)(param_2 + 0x18) = fVar2 * fVar1;
  return;
}


