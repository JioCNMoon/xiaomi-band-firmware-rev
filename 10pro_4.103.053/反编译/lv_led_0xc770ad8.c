// lv_led @ 0xc770ad8  (thumb)

void lv_led(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int unaff_r7;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  int iStack00000028;
  
  if (iRam2010e12c == 0 && iRam2010e128 == 0) {
    iRam2010e128 = param_4;
    iRam2010e12c = param_3;
  }
  iStack00000028 = unaff_r7 + 0x18;
  uStack00000000 = *(undefined4 *)(unaff_r7 + 0x100);
  uStack00000004 = *(undefined4 *)(unaff_r7 + 0x104);
  uStack00000008 = *(undefined4 *)(unaff_r7 + 0x108);
  uStack0000000c = *(undefined4 *)(unaff_r7 + 0x10c);
  uStack00000010 = *(undefined4 *)(unaff_r7 + 0x110);
  uStack00000014 = *(undefined4 *)(unaff_r7 + 0x114);
  uStack00000018 = *(undefined4 *)(unaff_r7 + 0x118);
  uStack0000001c = *(undefined4 *)(unaff_r7 + 0x11c);
  FUN_0c7704e4();
  FUN_0c903338(unaff_r7 + 0x10);
  return;
}


