/* subscribe_voice_onoff_uorb @ 0xc66c7f0 */

undefined4
subscribe_voice_onoff_uorb(undefined4 param_1,undefined1 param_2,code *param_3,undefined1 param_4)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r7;
  
  uVar1 = 0xa8;
  *(undefined1 *)(unaff_r4 + 0x130) = param_4;
  *(undefined1 *)(unaff_r7 + 0x20c) = param_2;
  if (param_3 != (code *)0x0) {
    uVar1 = (*param_3)(0x5000,unaff_r7 + 0x20c);
  }
  return uVar1;
}

