/* start_play_sound_demo @ 0xc720202 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
start_play_sound_demo(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  if (param_1 != 0) {
    param_3 = param_4;
  }
  uVar1 = _DAT_0c720248;
  if (*unaff_r4 == '\x02') {
    uVar1 = uRam0c72024c;
  }
  func_0x0c642824(uRam0c720250,*(undefined2 *)(unaff_r5 + 0xe),param_3,uVar1);
  *(char *)(unaff_r6 + (uint)(*unaff_r4 == '\x03') * 0x18 + 0x17) = unaff_r4[1];
  return 0;
}

