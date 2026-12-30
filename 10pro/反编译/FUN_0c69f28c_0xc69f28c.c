// FUN_0c69f28c @ 0xc69f28c  (thumb)

undefined2 FUN_0c69f28c(void)

{
  byte bVar1;
  int unaff_r4;
  int unaff_r5;
  undefined4 in_fpscr;
  undefined4 uStack00000048;
  undefined4 uStack0000004c;
  undefined4 uStack00000050;
  undefined4 uStack00000054;
  
  bVar1 = (byte)((uint)in_fpscr >> 0x18);
  if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != (bVar1 >> 4 & 1)) {
    *(undefined1 *)(unaff_r5 + 0x10) = 0;
  }
  else {
    uStack00000048 = *(undefined4 *)(unaff_r4 + 0x10);
    uStack0000004c = *(undefined4 *)(unaff_r4 + 0x14);
    uStack00000050 = *(undefined4 *)(unaff_r4 + 0x18);
    uStack00000054 = *(undefined4 *)(unaff_r4 + 0x1c);
    FUN_0c69ec98();
    *(undefined2 *)(unaff_r5 + 0x10) = 0x101;
    *(short *)(unaff_r5 + 8) = *(short *)(unaff_r5 + 8) + 1;
  }
  return *(undefined2 *)(unaff_r5 + 6);
}


