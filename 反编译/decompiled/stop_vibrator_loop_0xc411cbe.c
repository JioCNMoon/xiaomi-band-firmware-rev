/* stop_vibrator_loop @ 0xc411cbe */

undefined4 stop_vibrator_loop(void)

{
  undefined4 uVar1;
  int unaff_r4;
  
  uVar1 = func_0x0c125c8c();
  *(undefined4 *)(unaff_r4 + 0x28) = uVar1;
  return 1;
}

