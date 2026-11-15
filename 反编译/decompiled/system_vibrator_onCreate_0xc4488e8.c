/* system_vibrator_onCreate @ 0xc4488e8 */

void system_vibrator_onCreate(void)

{
  int *piVar1;
  undefined1 in_r3;
  int unaff_r4;
  undefined2 unaff_r5;
  undefined2 *unaff_r7;
  undefined4 in_cr5;
  undefined4 in_cr15;
  
  coprocessor_movefromRt(3,1,7,in_cr5,in_cr15);
  *unaff_r7 = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x18) = 3;
  *(undefined1 *)(unaff_r7 + 1) = in_r3;
  piVar1 = piRam0c448928;
  *piRam0c448928 = unaff_r4;
  func_0x0c4c8d0c();
  func_0x0c4c8444(*piVar1,uRam0c44892c);
  return;
}

