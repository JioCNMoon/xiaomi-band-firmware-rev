// FUN_0c76b830 @ 0xc76b830  (thumb)

undefined1 FUN_0c76b830(uint param_1)

{
  int iVar1;
  
  iVar1 = 0x200e3428;
  if (bRam200e3428 != param_1) {
    if (bRam200e3468 == param_1) {
      iVar1 = 0x200e3468;
    }
    else if (bRam200e34a8 == param_1) {
      iVar1 = 0x200e34a8;
    }
    else if (bRam200e34e8 == param_1) {
      iVar1 = 0x200e34e8;
    }
    else {
      if (bRam200e3528 != param_1) {
        return 5;
      }
      iVar1 = 0x200e3528;
    }
  }
  return *(undefined1 *)(iVar1 + 1);
}


