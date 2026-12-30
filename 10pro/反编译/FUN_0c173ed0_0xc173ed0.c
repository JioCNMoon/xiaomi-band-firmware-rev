// FUN_0c173ed0 @ 0xc173ed0  (thumb)

undefined4 FUN_0c173ed0(uint param_1)

{
  undefined4 uVar1;
  
  if (param_1 < 2) {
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
  else {
    uVar1 = 1;
  }
  return uVar1;
}


