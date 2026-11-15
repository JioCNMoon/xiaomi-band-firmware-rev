// add_vibrator_cb @ 0xc174826  (thumb)

void add_vibrator_cb(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int *unaff_r6;
  int unaff_r7;
  int *unaff_r11;
  
  if (0xfffffff4 < *(uint *)(unaff_r7 + 8)) {
    *unaff_r11 = *unaff_r11 + 1;
  }
  uVar1 = *(undefined4 *)(unaff_r7 + 8);
  *(int **)(unaff_r4 + 0x28) = unaff_r11;
  *(undefined4 *)(unaff_r4 + 0x2c) = uVar1;
  if (0xfffffff4 < *(uint *)(unaff_r7 + 0xc)) {
    *unaff_r6 = *unaff_r6 + 1;
  }
  return;
}


