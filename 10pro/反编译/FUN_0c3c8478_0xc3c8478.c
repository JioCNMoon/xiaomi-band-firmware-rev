// FUN_0c3c8478 @ 0xc3c8478  (thumb)

void FUN_0c3c8478(void)

{
  int *piVar1;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  float in_s13;
  float in_s14;
  float in_s15;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined4 unaff_s20;
  
  *(undefined4 *)(unaff_r4 + 0xe8) = unaff_s20;
  *(float *)(in_r3 + 0x10) = in_s13 + (float)((ulonglong)unaff_d9 >> 0x20);
  *(float *)(in_r3 + 0x14) = in_s14 + (float)unaff_d9;
  *(float *)(in_r3 + 0x18) = in_s15 + (float)((ulonglong)unaff_d8 >> 0x20);
  FUN_0c130d20(6,0x2cb7c490,0x2cb7bbbc);
  piVar1 = (int *)FUN_0c39d68c();
  if (*piVar1 == 2) {
    demostrate();
    demostrate();
  }
  FUN_0c67ddfc(*(undefined4 *)(unaff_r5 + 0x10));
  FUN_0c130d20(6,0x2cb7c9e0,0x2cb7bbbc);
  return;
}


