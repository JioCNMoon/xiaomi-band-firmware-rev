// FUN_0c4a10f0 @ 0xc4a10f0  (thumb)

void FUN_0c4a10f0(void)

{
  int iVar1;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  
  iVar1 = iRam200d3238;
  if (iRam20112c80 == 3) {
    if (iRam20112c7c == 0) {
      return;
    }
    func_0x0c4c8c08();
    iRam20112c7c = 0;
    return;
  }
  if (iRam200d3238 == 0) {
    if (iRam20112c7c != 0) {
      func_0x0c4c8c08();
      iRam20112c7c = iVar1;
    }
    iRam200d3238 = 3;
    if (iRam20112c80 == 1) {
      uRam20112c6d = 0;
      FUN_0c981584(0x2201,2);
      iRam200d3238 = iRam200d3238 + -1;
      return;
    }
    if (iRam20112c80 != 2) {
      iRam200d3238 = 2;
      return;
    }
    if (iRam20112c78 != 0) {
      func_0x0c4c8c08();
      iRam20112c78 = 0;
    }
    if (*piRam20112c70 != 0x23) {
      FUN_0c4a07a8(uRam20112c8c,uRam20112afc);
      iRam200d3238 = iRam200d3238 + -1;
      iRam20112c80 = iRam20112c80 + 1;
      return;
    }
    func_0x0c4c8980(auStack_44,0,0x2c);
    uStack_40 = 0x160023;
    (*pcRam200eb6e4)(auStack_44);
  }
  iRam200d3238 = iRam200d3238 + -1;
  return;
}


