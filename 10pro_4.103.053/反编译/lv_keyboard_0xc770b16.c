// lv_keyboard @ 0xc770b16  (thumb)

void lv_keyboard(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  int unaff_r7;
  bool bVar1;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  int iStack00000028;
  
  if (uRam2010e128 != 0 || iRam2010e12c != 0) {
    bVar1 = uRam2010e130 < uRam2010e128;
    uRam2010e128 = uRam2010e130 - uRam2010e128;
    uRam2010e130 = uRam2010e128 + param_4;
    iRam2010e134 = param_3 + ((iRam2010e134 - iRam2010e12c) - (uint)bVar1) +
                             (uint)CARRY4(uRam2010e128,param_4);
    uRam2010e128 = 0;
    iRam2010e12c = 0;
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


