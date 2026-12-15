// FUN_0c13ade6 @ 0xc13ade6  (thumb)

undefined4 FUN_0c13ade6(int param_1)

{
  undefined4 uVar1;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    uVar1 = 1;
  }
  else {
    func_0x0c1962f4();
    if (-1 < *(char *)(param_1 + 0x200c9cd5)) {
      *(int *)((uint)(*(byte *)(param_1 + 0x200c9cd5) >> 5) * 4 + -0x1fff1f00) =
           1 << (*(byte *)(param_1 + 0x200c9cd5) & 0x1f);
    }
    if (*(int *)(param_1 * 0xc + 0x200ce150) != 0) {
      if (param_1 == 0) {
        uRam400000b8 = 0x10;
      }
      else {
        uRam400000b8 = 0x20;
      }
    }
    func_0x0c1960f4();
    uVar1 = 0;
  }
  return uVar1;
}


