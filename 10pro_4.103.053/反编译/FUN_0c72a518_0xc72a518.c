// FUN_0c72a518 @ 0xc72a518  (thumb)

void FUN_0c72a518(int param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 auStack_188 [2];
  undefined2 uStack_180;
  undefined1 uStack_17c;
  ushort uStack_17a;
  int iStack_178;
  
  if ((param_1 == 0) || (sVar1 = *(short *)(param_1 + 0x2e), sVar1 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc823d0,0x2cc805e4,0x2cdd8090);
  }
  else {
    func_0x0c596e18(auStack_188,0,0x160);
    uStack_180 = 0x16;
    auStack_188[0] = 0xf140d;
    FUN_0ca4ef40(6,0,0x2cc82414,0x2cc805e4,0x2cdd8090,*(undefined1 *)(param_1 + 0x2c),sVar1);
    uStack_17c = *(undefined1 *)(param_1 + 0x2c);
    uStack_17a = *(ushort *)(param_1 + 0x2e);
    iStack_178 = *(int *)(param_1 + 0x30);
    FUN_0c8ee6ac(auStack_188,0);
    if (uStack_17a != 0) {
      iVar2 = 0;
      do {
        iVar4 = iStack_178 + iVar2 * 0x10;
        uVar3 = (uint)*(byte *)(iStack_178 + iVar2 * 0x10);
        FUN_0ca9d35c(*(undefined4 *)(iVar4 + 8));
        FUN_0ca9d35c(*(undefined4 *)(iVar4 + 4));
        FUN_0ca4ef40(6,0,0x2cc82484,0x2cc805e4,0x2cdd8090,uVar3,
                     *(undefined4 *)(uVar3 * 0xc + 0x2cdd80bc));
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)(uint)uStack_17a);
      return;
    }
  }
  return;
}


