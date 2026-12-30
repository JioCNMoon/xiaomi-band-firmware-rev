// FUN_0c6b214c @ 0xc6b214c  (thumb)

void FUN_0c6b214c(void)

{
  byte bVar1;
  int unaff_r4;
  int unaff_r5;
  undefined1 unaff_r6;
  undefined4 in_fpscr;
  float in_s15;
  
  bVar1 = (byte)((uint)in_fpscr >> 0x18);
  if (bVar1 >> 7 == (bVar1 >> 4 & 1)) {
    if (unaff_r5 == 2) {
      if ((in_s15 != 500.0 && in_s15 < 500.0 == NAN(in_s15)) &&
         ((ushort)(*(short *)(unaff_r4 + 0x20) - 0x321U) < 499)) goto LAB_0c6b2174;
    }
    *(undefined1 *)(unaff_r4 + 4) = unaff_r6;
  }
  else {
LAB_0c6b2174:
    *(char *)(unaff_r4 + 4) = (char)unaff_r5;
  }
  FUN_0c6b1150();
  *(undefined1 *)(unaff_r4 + 2) = 0;
  return;
}


