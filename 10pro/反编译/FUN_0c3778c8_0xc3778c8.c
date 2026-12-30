// FUN_0c3778c8 @ 0xc3778c8  (thumb)

void FUN_0c3778c8(void)

{
  byte bVar1;
  int iVar2;
  undefined4 in_r3;
  int unaff_r7;
  int unaff_r8;
  
  *(undefined4 *)(unaff_r8 + 0x34) = in_r3;
  *(undefined4 *)(unaff_r7 + 4) = in_r3;
  *(undefined4 *)(unaff_r7 + 8) = in_r3;
  *(undefined4 *)(unaff_r7 + 0xc) = in_r3;
  iVar2 = FUN_0c376e00();
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2cb72ed4,0x2cb72c78);
    bVar1 = *(byte *)(unaff_r7 + 4);
  }
  else {
    if (cRam2010a704 != '\0') {
      FUN_0c130d20(6,0x2cb72ee8,0x2cb72c78);
      FUN_0c377000();
    }
    if (*(char *)(unaff_r8 + 0x39) == '\x01') {
      *(undefined1 *)(unaff_r8 + 0x39) = 0;
    }
    bVar1 = *(byte *)(unaff_r7 + 4);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
  }
  return;
}


