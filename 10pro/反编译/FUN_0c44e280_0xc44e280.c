// FUN_0c44e280 @ 0xc44e280  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c44e280(void)

{
  int iVar1;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  if ((char)piRam201101ac[0xb] != '\x01') {
    iVar1 = FUN_0c44ddec();
    if (iVar1 == 0) {
      if (*piRam201101ac != 0) {
        if (iRam201101b0 != 0x16) {
          return 0;
        }
        func_0x0c4c8980(auStack_3c,0,0x2c);
        uStack_38 = _FUN_0c44e2ec;
        (*pcRam200eb6e0)(auStack_3c);
        iRam201101b0 = iVar1;
        FUN_0c49207c();
      }
    }
    else {
      if (*piRam201101ac == 0) {
        return 0;
      }
      FUN_0c44e0c4(*piRam201101ac,piRam201101ac[6]);
    }
  }
  return 1;
}


