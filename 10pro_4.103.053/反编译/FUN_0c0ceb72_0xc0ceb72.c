// FUN_0c0ceb72 @ 0xc0ceb72  (thumb)

undefined4 FUN_0c0ceb72(void)

{
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  int iVar1;
  
  func_0x0c0eeacc();
  if (*(byte *)(unaff_r4 + 0x97e) - 3 < 2) {
    iVar1 = (int)cRam2ce47c6c;
    func_0x0c0eeacc(4,0x200a4ac2,0x200a5eb1,iVar1);
    if (unaff_r5 != 4) {
      if (unaff_r5 == 10) {
        func_0x0c0eec04();
        func_0x0c0eeacc(2,0x200a4ac2,0x200a5edb,(int)cRam2ce47c6a);
      }
      FUN_0c0c74ec();
      FUN_0c0c91e4(*(undefined1 *)(unaff_r4 + 0x97e));
      *(char *)(unaff_r4 + 0xdf0) = (char)unaff_r5;
      FUN_0c0ca46c();
      *(undefined1 *)(unaff_r4 + 0x97e) = 1;
      if (((unaff_r5 == 7) && (*(char *)(unaff_r4 + 0x10) == '\0')) &&
         (*(int *)(unaff_r4 + 0x99c) != 0 || *(int *)(unaff_r4 + 0x998) != 0)) {
        FUN_0c0c7134();
        *(undefined1 *)(unaff_r4 + 0x10) = 1;
        if (*(int *)(unaff_r4 + 0x28) != 0) {
          func_0x0c0eeacc(4,0x200a4ac2,0x200a5ef2,iVar1);
          FUN_0c0c9dc8();
          *(undefined1 *)(*(int *)(unaff_r4 + 0x14) + 0x4f0) = 0;
          func_0x0c0eeab4(0x393ba4b6,0x200a5f1c,1);
        }
      }
      if (*(int *)(unaff_r4 + 0x990) == 0 && *(int *)(unaff_r4 + 0x994) == 0) {
        FUN_0c0c6d90();
        return 8;
      }
      FUN_0c0c6d90();
      return 3;
    }
    func_0x0c0eec04();
    func_0x0c0eeacc(2,0x200a4ac2,0x200a5ec5,(int)cRam2ce47c6a);
  }
  else if (*(byte *)(unaff_r4 + 0x97e) == 2) {
    FUN_0c0c91e4(2);
    *(undefined1 *)(unaff_r4 + 0x97e) = 1;
    *(undefined4 *)(unaff_r4 + 0x980) = unaff_r7;
    *(undefined4 *)(unaff_r4 + 0x984) = unaff_r6;
    FUN_0c0c74ec();
    if (*(code **)(unaff_r4 + 0x2c) != (code *)0x0) {
      (**(code **)(unaff_r4 + 0x2c))(3);
      func_0x0c0eeacc(2,0x200a4ac2,0x200a5f26,(int)cRam2ce47c6a);
    }
    FUN_0c0c7fc0();
    FUN_0c0c6d90();
  }
  return 7;
}


