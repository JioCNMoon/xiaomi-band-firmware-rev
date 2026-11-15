//  @ 0xc4fa38c  (thumb)

void FUN_0c4fa38c(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uStack_68;
  undefined1 auStack_64 [36];
  undefined1 auStack_40 [52];
  
  if (iRam200efd7c == 0) {
    func_0x0c201738(0x2c7c269a);
  }
  else {
    FUN_0c4fa334();
    if ((iRam200efd78 == 0) || (iRam200efcf4 == 0)) {
      uStack_68 = 0x20;
      iRam200efd78 = 0x7f;
      iRam200efcf4 = 0x7f;
      func_0x0c4349c0(auStack_64,0);
      func_0x0c201f48(auStack_64,&uStack_68);
      uVar2 = func_0x0c1ffca0();
      func_0x0c068350(0x200efc74,0x7f,0x2c7c26c8,auStack_64,uVar2);
      iRam200efcf4 = func_0x0c434888(0x200efc74);
      if (iRam200efcf4 == 0) {
        func_0x0c201738(0x2c7c26d0);
      }
      else {
        func_0x0c4fb472(auStack_40,iRam200efcf4);
        iVar1 = func_0x0c4fb854(auStack_40,0x200efc74,iRam200efcf4,auStack_64,uStack_68,
                                iRam200efd7c + 0x110,0x82,iRam200efd7c + 0x196,0x40,0x200efcf8,
                                0x200efd78);
        if (iVar1 != 0) {
          iRam200efd78 = 0;
          iRam200efcf4 = 0;
          func_0x0c201738(0x2c7c2706,iVar1);
        }
        func_0x0c4fb4ee(auStack_40);
      }
    }
  }
  return;
}


