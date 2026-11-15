//  @ 0xc2488a4  (thumb)

void FUN_0c2488a4(int param_1)

{
  int iVar1;
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  undefined4 uStack_40;
  
  if (*(char *)(param_1 + 8) != '\a') {
    return;
  }
  if (iRam200cc4f0 < 0xc) {
    func_0x0c45c91c(0x200cc9ec);
    func_0x0c45c900(0x200cc88c);
    func_0x0c45c8e4(0x200cc7f8);
    func_0x0c45c8c8(0x200cc924);
    iVar1 = func_0x0c3c88cc();
    if ((((iVar1 != 0) || (iVar1 = func_0x0c3c88ec(), iVar1 != 0)) || (cRam200cc9ed != '\x02')) ||
       (((cRam200cc9ec != '\x02' || (cRam200cc88c != '\x02')) ||
        ((cRam200cc7fd != '\x02' || (cRam200cc924 != '\x02')))))) {
      func_0x0c4349c0(auStack_4c,0,0x2c);
      uStack_40 = 0x200cc4f0;
      uStack_48 = 0x160030;
      goto LAB_0c2488c8;
    }
  }
  func_0x0c4349c0(auStack_4c,0,0x2c);
  uStack_48 = 0x16002f;
LAB_0c2488c8:
  func_0x0c3ca7b4(auStack_4c);
  return;
}


