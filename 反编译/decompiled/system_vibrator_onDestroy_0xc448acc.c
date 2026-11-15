/* system_vibrator_onDestroy @ 0xc448acc */

void system_vibrator_onDestroy(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *in_r3;
  undefined4 *unaff_r4;
  undefined4 uVar3;
  
  uVar3 = *in_r3;
  func_0x0c4c8984();
  unaff_r4[0xc] = 1000;
  uVar2 = uRam0c448b1c;
  uVar1 = uRam0c448b18;
  unaff_r4[9] = 0xb2;
  unaff_r4[10] = 0x80000000;
  unaff_r4[0xb] = 0xff;
  unaff_r4[1] = uVar1;
  *unaff_r4 = uVar3;
  unaff_r4[4] = uVar2;
  func_0x0c4c7d34();
  return;
}

