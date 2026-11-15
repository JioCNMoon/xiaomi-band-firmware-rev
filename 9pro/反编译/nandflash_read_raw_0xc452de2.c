// nandflash_read_raw @ 0xc452de2  (thumb)

undefined4 nandflash_read_raw(void)

{
  int iVar1;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  char *unaff_r9;
  undefined1 unaff_r10;
  int unaff_r11;
  int iStack00000000;
  undefined4 uStack00000004;
  
  while( true ) {
    *(char *)(unaff_r7 + 5) = (char)in_r3;
    uStack00000004 = 0x32;
    iStack00000000 = unaff_r7 + 6;
    *(undefined1 *)(unaff_r7 + 4) = unaff_r10;
    iVar1 = func_0x0c110260(unaff_r7 + 4,2,0x10,unaff_r7 + 8);
    if ((iVar1 != 0) || (*(short *)(unaff_r7 + 6) != 0x10)) {
      return 0xffffffff;
    }
    func_0x0c4349f0(unaff_r11,unaff_r7 + 8);
    if (unaff_r4 == 3) {
      func_0x0c4349f0(unaff_r5 + 0x30);
    }
    unaff_r4 = unaff_r4 + 1;
    if (unaff_r4 == 4) break;
    unaff_r11 = unaff_r5 + unaff_r4 * 0x10;
    if (cRam200a1968 != '\x01') {
      return 0xffffffff;
    }
    if (*unaff_r9 == '\0') {
      return 0xffffffff;
    }
    in_r3 = unaff_r8 + unaff_r4;
  }
  return 0;
}


