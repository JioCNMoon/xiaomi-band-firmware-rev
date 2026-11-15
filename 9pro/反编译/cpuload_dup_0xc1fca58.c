// cpuload_dup @ 0xc1fca58  (thumb)

void cpuload_dup(void)

{
  int iVar1;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  
  iVar1 = iRam200c9d2c;
  if (iRam200c9d2c == 0) {
    func_0x0c06b0e8(3,0x2c68fbe1,0x2c68a8b2,0x2c691427);
  }
  else {
    FUN_0c1fa388();
    uRam200c9a80 = 1;
    if (cRam200c9b80 == '\0') {
      uRam200c9e6c = FUN_0c1fc848(iVar1);
      iRam200c997c = iRam200c997c + 1;
      func_0x0c06b0e8(4,0x2c68fbbf,0x2c68a8b2,0x2c691427,iRam200c997c);
      func_0x0c200a74(0x4b,iRam200c997c);
    }
    else {
      func_0x0c4349c0(auStack_3c,0,0x2c);
      uStack_36 = 0x1e;
      func_0x0c3cd6a8(auStack_3c);
      cRam200c9b80 = '\0';
    }
  }
  return;
}


