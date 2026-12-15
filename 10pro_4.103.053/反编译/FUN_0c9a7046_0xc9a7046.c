// FUN_0c9a7046 @ 0xc9a7046  (thumb)

void FUN_0c9a7046(void)

{
  char cVar1;
  char *unaff_r5;
  char *unaff_r6;
  
  uRam2011f00c = 0x25;
  bRam2011f06d = bRam2011f06d & 0xef;
  uRam2011f044 = *(undefined4 *)(unaff_r5 + 8);
  uRam2011f040 = *(undefined4 *)(unaff_r5 + 4);
  cVar1 = *unaff_r5;
  if (cVar1 != '\0') {
    cVar1 = '\x03';
  }
  *unaff_r6 = cVar1;
  FUN_0c99e4b4(0x10);
  return;
}


