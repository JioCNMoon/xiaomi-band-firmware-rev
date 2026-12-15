// FUN_0c9a7082 @ 0xc9a7082  (thumb)

void FUN_0c9a7082(void)

{
  undefined1 *unaff_r6;
  
  if ((cRam2011f00c == '\x01') && (iRam2011f048 != 0)) {
    FUN_0c9917bc();
    iRam2011f048 = 0;
  }
  bRam2011f06d = bRam2011f06d & 0xef;
  *unaff_r6 = 3;
  cRam2011f00c = 0x25;
  FUN_0c99e4b4(0xb);
  return;
}


