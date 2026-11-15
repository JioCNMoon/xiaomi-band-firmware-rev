/* galileo @ 0xc1d4020 */

void galileo(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  int *unaff_r11;
  
  func_0x0c1b8234();
  if (0xfffffff4 < *(uint *)(unaff_r7 + 0xc)) {
    *unaff_r11 = *unaff_r11 + 1;
  }
  uVar1 = *(undefined4 *)(unaff_r7 + 0xc);
  *(int **)(unaff_r4 + 0x28) = unaff_r11;
  *(undefined4 *)(unaff_r4 + 0x2c) = uVar1;
  *unaff_r5 = *unaff_r5 + 1;
  return;
}

