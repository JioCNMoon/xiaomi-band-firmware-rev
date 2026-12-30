// FUN_0c6abea8 @ 0xc6abea8  (thumb)

undefined8 FUN_0c6abea8(void)

{
  byte bVar1;
  char cVar2;
  int unaff_r4;
  undefined4 in_fpscr;
  float in_s14;
  ulonglong unaff_d8;
  float unaff_s18;
  float unaff_s20;
  
  bVar1 = (byte)((uint)in_fpscr >> 0x18);
  if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == (bVar1 >> 4 & 1)) {
    if ((*(int *)(unaff_r4 + 0x19c) < 4) || (-1 < (int)((uint)(in_s14 < 13.0) << 0x1f))) {
      unaff_d8 = (ulonglong)(uint)((float)(unaff_d8 >> 0x20) * unaff_s20 * unaff_s18);
    }
    else {
      unaff_d8 = (ulonglong)(uint)in_s14;
    }
  }
  *(float *)(unaff_r4 + 0x174) = *(float *)(unaff_r4 + 0x174) + (float)unaff_d8;
  if (*(char *)(unaff_r4 + 0xc) == '\0') {
    if (*(short *)(unaff_r4 + 0x90) == 0) {
      cVar2 = '\0';
      if ('\x02' < *(char *)(unaff_r4 + 0x48)) {
        cVar2 = *(char *)(unaff_r4 + 0x48) + -2;
      }
      *(char *)(unaff_r4 + 0x48) = cVar2;
    }
    if (*(char *)(unaff_r4 + 0x48) < '\t') {
      *(undefined1 *)(unaff_r4 + 0xc) = 0;
    }
  }
  FUN_0c6aaddc(*(undefined4 *)(unaff_r4 + 8));
  return *(undefined8 *)(unaff_r4 + 0x178);
}


