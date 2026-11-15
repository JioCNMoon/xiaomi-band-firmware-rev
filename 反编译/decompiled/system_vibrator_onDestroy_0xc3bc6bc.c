/* system_vibrator_onDestroy @ 0xc3bc6bc */

void system_vibrator_onDestroy(void)

{
  undefined4 uVar1;
  int unaff_r5;
  undefined4 *unaff_r6;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  uStack00000004 = uRam0c3bc680;
  uVar1 = *unaff_r6;
  *(undefined1 *)(unaff_r5 + 0xc4) = 1;
  uStack00000000 = 0;
  func_0x0c130d74(6,uRam0c3bc660,uRam0c3bc644,uVar1);
  return;
}

