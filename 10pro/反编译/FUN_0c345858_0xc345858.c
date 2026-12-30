// FUN_0c345858 @ 0xc345858  (thumb)

void FUN_0c345858(void)

{
  int unaff_r4;
  int unaff_r7;
  float in_s11;
  float fVar1;
  float fVar2;
  int in_s15;
  float fVar3;
  
  fVar3 = (float)(longlong)in_s15 * in_s11;
  fVar1 = (float)(longlong)(int)*(short *)(unaff_r7 + 8) * in_s11;
  fVar2 = (float)(longlong)(int)*(short *)(unaff_r7 + 0xc) * in_s11;
  *(float *)(unaff_r7 + 0x20) = fVar3 * 0.011902 + fVar1 * 1.032532 + fVar2 * 0.012146;
  *(float *)(unaff_r7 + 0x24) = fVar3 * 0.939209 + fVar1 * 0.011902 + fVar2 * 0.008728;
  *(float *)(unaff_r7 + 0x28) = fVar3 * 0.008728 + fVar1 * 0.012146 + fVar2 * 1.031616;
  (**(code **)(unaff_r4 + 0x10))(*(undefined4 *)(unaff_r4 + 0x1c),unaff_r7 + 0x18,0x20);
  return;
}


