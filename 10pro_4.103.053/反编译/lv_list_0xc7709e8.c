// lv_list @ 0xc7709e8  (thumb)

void lv_list(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_r6;
  int unaff_r7;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  int iStack00000028;
  
  iStack00000028 = unaff_r7 + 0x18;
  uRam2010e128 = 0;
  uRam2010e12c = 0;
  uStack00000004 = *(undefined4 *)(unaff_r7 + 0x104);
  uStack00000008 = *(undefined4 *)(unaff_r7 + 0x108);
  uStack0000000c = *(undefined4 *)(unaff_r7 + 0x10c);
  uStack00000010 = *(undefined4 *)(unaff_r7 + 0x110);
  uStack00000014 = *(undefined4 *)(unaff_r7 + 0x114);
  uStack00000018 = *(undefined4 *)(unaff_r7 + 0x118);
  uStack0000001c = *(undefined4 *)(unaff_r7 + 0x11c);
  uRam2010e130 = param_4;
  uRam2010e134 = param_3;
  FUN_0c7704e4(3,0x32b,*(undefined4 *)(unaff_r7 + 0xf8),*(undefined4 *)(unaff_r7 + 0xfc));
  if (unaff_r6 == 2) {
    uStack00000004 = FUN_0c7719bc();
    *(undefined4 *)(unaff_r7 + 0x28) = uStack00000004;
    FUN_0ca4ef40(6,0,0x2cc8d020,0x2cca1904);
  }
  FUN_0c903338(unaff_r7 + 0x10);
  return;
}


