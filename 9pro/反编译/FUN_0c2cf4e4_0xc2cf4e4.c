//  @ 0xc2cf4e4  (thumb)

void FUN_0c2cf4e4(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_18 [8];
  
  if ((**(char **)(param_1 + 0x18) == '\x01') &&
     ((int)((uint)(byte)(*(char **)(param_1 + 0x18))[4] << 0x1d) < 0)) {
    func_0x0c06b0e8(6,0x2c6de284,0x2c68b3f7,0x2c6e17ee);
    func_0x0c06b470(auStack_18);
    uRam200d0220 = func_0x0c0712b4(auStack_18);
    iVar2 = FUN_0c2cca2c();
    iVar3 = iRam200a1e8c;
    if (iVar2 != 0) {
      for (; iVar3 != 0; iVar3 = *(int *)(iVar3 + iRam200a1e84)) {
        if (*(char *)(iVar3 + 0x14) != '\x0f') {
          FUN_0c2cf4b8(iVar3);
        }
      }
    }
    sVar1 = func_0x0c1d7f7a(0x200a28ac);
    iVar3 = iRam200a28b4;
    if (sVar1 != 0) {
      for (; iVar3 != 0; iVar3 = *(int *)(iVar3 + iRam200a28ac)) {
        if (*(char *)(iVar3 + 0x14) != '\x0f') {
          FUN_0c2cf4b8(iVar3);
          FUN_0c2cd0b4(iVar3);
          func_0x0c46e9f0(iVar3);
        }
      }
    }
  }
  return;
}


