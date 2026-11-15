/* system_vibrator_onRequired @ 0xc448984 */

void system_vibrator_onRequired(void)

{
  int *piVar1;
  undefined2 in_r3;
  int unaff_r4;
  undefined2 *unaff_r7;
  
  *(char *)((int)unaff_r7 + 0xf) = (char)unaff_r7;
  *unaff_r7 = in_r3;
  *(undefined1 *)(unaff_r7 + 1) = 0xff;
  piVar1 = piRam0c4489c4;
  *(undefined4 *)(unaff_r4 + 0x18) = 1;
  *piVar1 = unaff_r4;
  func_0x0c4c8d0c();
  func_0x0c4c8444(*piVar1,uRam0c4489c8);
  return;
}

