//  @ 0xc2c2fcc  (thumb)

void FUN_0c2c2fcc(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char acStack_20 [8];
  
  iVar2 = iRam200cf900;
  if (iRam200cf900 != 0) {
    func_0x0c2ea340(acStack_20,7);
    iVar3 = iRam200cfe04;
    if (acStack_20[0] == '\0') {
      func_0x0c06b0e8(6,0x2c6d8de7,0x2c6e44b8,0x2c6d988b);
      FUN_0c2c0d40();
      func_0x0c460084(*(undefined4 *)(iVar2 + 0x40),1);
      func_0x0c46e654(*(undefined4 *)(iVar2 + 0x18));
      *(byte *)(iVar3 + 0x14) = *(byte *)(iVar3 + 0x14) | 1;
    }
    cVar1 = *(char *)(iVar2 + 0x10);
    if (cVar1 == '\0') {
      FUN_0c2c0b04(iVar2);
      if (acStack_20[0] == '\0') {
        uRam200cfd2c = 3;
        if (iRam200cf900 != 0) {
          FUN_0c2c214c();
        }
      }
      else {
        func_0x0c06b0e8(6,0x2c6d8dff,0x2c6e44b8,0x2c6d988b);
        uRam200cfd2c = 2;
        FUN_0c2c2f00();
        if (iRam200cf900 != 0) {
          FUN_0c2c2b8c();
        }
      }
    }
    else if (cVar1 == '\x01') {
      if (acStack_20[0] == '\0') {
        uRam200cfd2c = 3;
        if (iRam200cf900 != 0) {
          FUN_0c2c2204();
        }
      }
      else {
        uRam200cfd2c = 2;
        FUN_0c2c2f40();
      }
    }
    else {
      func_0x0c06b0e8(6,0x2c6d8e2c,0x2c6e44b8,0x2c6d988b,cVar1);
    }
  }
  return;
}


