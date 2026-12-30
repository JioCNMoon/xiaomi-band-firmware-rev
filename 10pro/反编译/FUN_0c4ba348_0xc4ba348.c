// FUN_0c4ba348 @ 0xc4ba348  (thumb)

undefined1 FUN_0c4ba348(uint param_1)

{
  int iVar1;
  
  iVar1 = 0x200d47b8;
  if (bRam200d47b8 != param_1) {
    if (bRam200d47f8 == param_1) {
      iVar1 = 0x200d47f8;
    }
    else if (bRam200d4838 == param_1) {
      iVar1 = 0x200d4838;
    }
    else if (bRam200d4878 == param_1) {
      iVar1 = 0x200d4878;
    }
    else {
      if (bRam200d48b8 != param_1) {
        return 5;
      }
      iVar1 = 0x200d48b8;
    }
  }
  return *(undefined1 *)(iVar1 + 1);
}


