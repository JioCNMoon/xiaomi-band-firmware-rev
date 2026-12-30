// FUN_0c00f9ae @ 0xc00f9ae  (thumb)

undefined4 FUN_0c00f9ae(void)

{
  char cVar1;
  int unaff_r4;
  int unaff_r5;
  bool bVar2;
  
  func_0x0c0295c4();
  if (unaff_r5 == 2) {
    if (*(char *)(unaff_r4 + 0xdfa) == '\x05') {
      *(undefined1 *)(unaff_r4 + 0xdfa) = 6;
    }
    cVar1 = *(char *)(unaff_r4 + 0xdf9);
    bVar2 = cVar1 == '\x03';
    if (bVar2) {
      cVar1 = '\x04';
    }
    if (bVar2) {
      *(char *)(unaff_r4 + 0xdf9) = cVar1;
    }
    func_0x0c02940c(unaff_r4 + 0xdd8,0,0x20);
    *(undefined1 *)(unaff_r4 + 0xe04) = 0;
    *(undefined4 *)(unaff_r4 + 0xe08) = 0;
    *(undefined4 *)(unaff_r4 + 0xe0c) = 0;
    *(undefined4 *)(unaff_r4 + 0xe18) = 0;
    *(undefined4 *)(unaff_r4 + 0xe1c) = 0;
    *(undefined4 *)(unaff_r4 + 0xe20) = 0;
    *(undefined4 *)(unaff_r4 + 0xe24) = 0;
    *(undefined2 *)(unaff_r4 + 0xe28) = 0;
  }
  return 3;
}


