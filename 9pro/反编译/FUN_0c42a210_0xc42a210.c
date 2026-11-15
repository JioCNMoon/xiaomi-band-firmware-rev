//  @ 0xc42a210  (thumb)

void FUN_0c42a210(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam200a2ff8;
  while (iVar1 != 0) {
    iVar2 = *(int *)(iRam200a2ff4 + iVar1 + 4);
    func_0x0c3ddd6c(iVar1);
    func_0x0c3dc588(iVar1);
    if ((int)((uint)*(byte *)(iVar1 + 0x25) << 0x1b) < 0) {
      func_0x0c3e3fd4(iVar1);
      iVar1 = iVar2;
    }
    else {
      *(undefined2 *)(iVar1 + 0x90) = 6;
      if ((*(byte *)(iVar1 + 0x26) & 2) == 0) {
        func_0x0c3e31a8(iVar1);
        iVar1 = iVar2;
      }
      else {
        func_0x0c3e32bc();
        iVar1 = iVar2;
      }
    }
  }
  func_0x0c3c9098();
  if (iRam200d27f4 != 0) {
    func_0x0c1b90c2(iRam200d27f4,0x150);
    func_0x0c3c8b5c(iRam200d27f4,0);
  }
  return;
}


