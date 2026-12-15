// FUN_0c0ceba2 @ 0xc0ceba2  (thumb)

undefined4 FUN_0c0ceba2(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (unaff_r5 == 10) {
      func_0x0c0eec04();
      func_0x0c0eeacc(2);
    }
    FUN_0c0c74ec();
    FUN_0c0c91e4(*(undefined1 *)(unaff_r4 + 0x97e));
    *(char *)(unaff_r4 + 0xdf0) = (char)unaff_r5;
    FUN_0c0ca46c();
    *(undefined1 *)(unaff_r4 + 0x97e) = 1;
    if ((unaff_r5 == 7) && (*(char *)(unaff_r4 + 0x10) == '\0')) {
      if (*(int *)(unaff_r4 + 0x99c) != 0 || *(int *)(unaff_r4 + 0x998) != 0) {
        FUN_0c0c7134();
        *(undefined1 *)(unaff_r4 + 0x10) = 1;
        if (*(int *)(unaff_r4 + 0x28) != 0) {
          func_0x0c0eeacc(4,0x200a4ac2,0x200a5ef2);
          FUN_0c0c9dc8();
          *(undefined1 *)(*(int *)(unaff_r4 + 0x14) + 0x4f0) = 0;
          func_0x0c0eeab4(0x393ba4b6,0x200a5f1c,1);
        }
      }
    }
    if (*(int *)(unaff_r4 + 0x990) == 0 && *(int *)(unaff_r4 + 0x994) == 0) {
      FUN_0c0c6d90();
      uVar1 = 8;
    }
    else {
      FUN_0c0c6d90();
      uVar1 = 3;
    }
  }
  else {
    func_0x0c0eec04();
    func_0x0c0eeacc(2);
    uVar1 = 7;
  }
  return uVar1;
}


