/* close_reminder @ 0xc79deb0 */

void close_reminder(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r6;
  
  uVar1 = uRam0c79defc;
  uVar2 = *(undefined4 *)(unaff_r6 + 0xc);
  *(undefined8 *)(param_1 + 2) = uRam0c79def4;
  *(short *)(param_1 + 4) = (short)uVar2;
  *param_1 = uVar1;
  return;
}

