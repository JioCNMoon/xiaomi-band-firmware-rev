// FUN_0c4e4f98 @ 0xc4e4f98  (thumb)

int FUN_0c4e4f98(void)

{
  int iStack_c;
  
  if (iRam200efb34 == 0) {
    iRam200efb34 = FUN_0c200df8(0x18);
    func_0x0c4349c0(iRam200efb34,0,0x18);
  }
  iStack_c = 0;
  while( true ) {
    if (1 < iStack_c) {
      return 0;
    }
    if (*(char *)(iStack_c * 0xc + iRam200efb34) != '\x01') break;
    iStack_c = iStack_c + 1;
  }
  *(undefined1 *)(iStack_c * 0xc + iRam200efb34) = 1;
  return iStack_c * 0xc + iRam200efb34 + 4;
}


