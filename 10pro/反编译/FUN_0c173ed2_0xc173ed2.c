// FUN_0c173ed2 @ 0xc173ed2  (thumb)

undefined4 FUN_0c173ed2(int param_1)

{
  undefined4 uVar1;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    uVar1 = 1;
  }
  else {
    func_0x0c4c8818();
    if (-1 < *(char *)(param_1 + 0x2ccdb060)) {
      *(int *)((uint)(*(byte *)(param_1 + 0x2ccdb060) >> 5) * 4 + -0x1fff1f00) =
           1 << (*(byte *)(param_1 + 0x2ccdb060) & 0x1f);
    }
    if (*(int *)(param_1 * 0xc + 0x200ff614) != 0) {
      if (param_1 == 0) {
        uRam40000098 = 0x10;
      }
      else {
        uRam40000098 = 0x20;
      }
    }
    func_0x0c4c8bb0();
    uVar1 = 0;
  }
  return uVar1;
}


