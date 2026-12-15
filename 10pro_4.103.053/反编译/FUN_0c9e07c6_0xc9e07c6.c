// FUN_0c9e07c6 @ 0xc9e07c6  (thumb)

undefined4 FUN_0c9e07c6(int param_1)

{
  undefined4 uVar1;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    uVar1 = 1;
  }
  else {
    func_0x0cbbb2f8();
    if (-1 < *(char *)(param_1 + 0x2ce248b8)) {
      *(int *)((uint)(*(byte *)(param_1 + 0x2ce248b8) >> 5) * 4 + -0x1fff1f00) =
           1 << (*(byte *)(param_1 + 0x2ce248b8) & 0x1f);
    }
    if (*(int *)(param_1 * 0xc + 0x201285a4) != 0) {
      if (param_1 == 0) {
        uRam40000098 = 0x10;
      }
      else {
        uRam40000098 = 0x20;
      }
    }
    func_0x0cbbae18();
    uVar1 = 0;
  }
  return uVar1;
}


