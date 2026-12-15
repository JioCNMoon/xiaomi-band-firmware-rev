// lv_textarea @ 0xc7709a0  (thumb)

void lv_textarea(void)

{
  int unaff_r4;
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
  uStack00000004 = *(undefined4 *)(unaff_r7 + 0x104);
  uStack00000008 = *(undefined4 *)(unaff_r7 + 0x108);
  uStack0000000c = *(undefined4 *)(unaff_r7 + 0x10c);
  uStack00000010 = *(undefined4 *)(unaff_r7 + 0x110);
  uStack00000014 = *(undefined4 *)(unaff_r7 + 0x114);
  uStack00000018 = *(undefined4 *)(unaff_r7 + 0x118);
  uStack0000001c = *(undefined4 *)(unaff_r7 + 0x11c);
  FUN_0c7704e4();
  if ((unaff_r4 == 3) && (unaff_r6 == 2)) {
    uStack00000004 = FUN_0c7719bc();
    *(undefined4 *)(unaff_r7 + 0x28) = uStack00000004;
    FUN_0ca4ef40(6,0,0x2cc8d020,0x2cca1904);
  }
  FUN_0c903338(unaff_r7 + 0x10);
  return;
}


