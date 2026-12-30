// FUN_0c7282a6 @ 0xc7282a6  (thumb)

undefined4 FUN_0c7282a6(void)

{
  int in_r3;
  undefined4 uVar1;
  int unaff_r7;
  float in_s14;
  
  *(float *)(*(int *)(unaff_r7 + 4) + 8) = in_s14 + *(float *)(in_r3 + 8);
  if ((int)((uint)(**(float **)(unaff_r7 + 4) < 0.0) << 0x1f) < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = **(undefined4 **)(unaff_r7 + 4);
  }
  **(undefined4 **)(unaff_r7 + 4) = uVar1;
  if ((int)((uint)(*(float *)(*(int *)(unaff_r7 + 4) + 4) < 0.0) << 0x1f) < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(unaff_r7 + 4) + 4);
  }
  *(undefined4 *)(*(int *)(unaff_r7 + 4) + 4) = uVar1;
  if ((int)((uint)(*(float *)(*(int *)(unaff_r7 + 4) + 8) < 0.0) << 0x1f) < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(unaff_r7 + 4) + 8);
  }
  *(undefined4 *)(*(int *)(unaff_r7 + 4) + 8) = uVar1;
  return 0;
}


