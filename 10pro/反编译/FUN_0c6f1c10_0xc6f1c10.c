// FUN_0c6f1c10 @ 0xc6f1c10  (thumb)

int FUN_0c6f1c10(void)

{
  int iStack_c;
  
  if (iRam201384a0 == 0) {
    iRam201384a0 = FUN_0c4161a0(0x18);
    func_0x0c4c8980(iRam201384a0,0,0x18);
  }
  iStack_c = 0;
  while( true ) {
    if (1 < iStack_c) {
      return 0;
    }
    if (*(char *)(iStack_c * 0xc + iRam201384a0) != '\x01') break;
    iStack_c = iStack_c + 1;
  }
  *(undefined1 *)(iStack_c * 0xc + iRam201384a0) = 1;
  return iStack_c * 0xc + iRam201384a0 + 4;
}


