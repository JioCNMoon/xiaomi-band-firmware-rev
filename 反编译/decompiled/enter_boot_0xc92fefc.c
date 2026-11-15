/* enter_boot @ 0xc92fefc */

void enter_boot(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_r4;
  int *unaff_r6;
  
  *(undefined4 *)(unaff_r4 + 0xd0) = param_1;
  *(undefined4 *)(unaff_r4 + 0xd4) = param_2;
  *(undefined4 *)(unaff_r4 + 0xd8) = param_3;
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd0) << 0x1f) < 0) {
    unaff_r4 = *(int *)(unaff_r4 + 0xd8);
  }
  *unaff_r6 = unaff_r4 + 0xd1;
  return;
}

