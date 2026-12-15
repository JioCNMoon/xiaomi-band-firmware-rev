// FUN_0c38eb04 @ 0xc38eb04  (thumb)

void FUN_0c38eb04(undefined4 param_1,int param_2)

{
  float fVar1;
  float fVar2;
  
  fVar2 = *(float *)(param_2 + 0x18);
  fVar1 = (float)FUN_0ca9f148(1.0 - *(float *)(param_2 + 0x14),param_1);
  *(float *)(param_2 + 0x18) = fVar2 * fVar1;
  return;
}


