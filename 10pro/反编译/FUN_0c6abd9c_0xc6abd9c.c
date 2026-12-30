// FUN_0c6abd9c @ 0xc6abd9c  (thumb)

undefined8 FUN_0c6abd9c(void)

{
  char cVar1;
  int unaff_r4;
  undefined8 unaff_d8;
  
  *(int *)(unaff_r4 + 0x174) = (int)((ulonglong)unaff_d8 >> 0x20);
  if (*(char *)(unaff_r4 + 0xc) == '\0') {
    if (*(short *)(unaff_r4 + 0x90) == 0) {
      cVar1 = '\0';
      if ('\x02' < *(char *)(unaff_r4 + 0x48)) {
        cVar1 = *(char *)(unaff_r4 + 0x48) + -2;
      }
      *(char *)(unaff_r4 + 0x48) = cVar1;
    }
    if (*(char *)(unaff_r4 + 0x48) < '\t') {
      *(undefined1 *)(unaff_r4 + 0xc) = 0;
    }
  }
  FUN_0c6aaddc(*(undefined4 *)(unaff_r4 + 8));
  return *(undefined8 *)(unaff_r4 + 0x178);
}


