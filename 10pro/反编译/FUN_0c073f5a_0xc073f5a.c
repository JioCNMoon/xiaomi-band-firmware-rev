// FUN_0c073f5a @ 0xc073f5a  (FUN_0c3a2658)

undefined4 FUN_0c073f5a(int param_1)

{
  undefined4 uVar1;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    uVar1 = 1;
  }
  else {
    func_0x0c0c78a0();
    if (-1 < *(char *)(param_1 + 0x200c35c9)) {
      *(int *)((uint)(*(byte *)(param_1 + 0x200c35c9) >> 5) * 4 + -0x1fff1f00) =
           1 << (*(byte *)(param_1 + 0x200c35c9) & 0x1f);
    }
    if (*(int *)(param_1 * 0xc + 0x200c7a30) != 0) {
      if (param_1 == 0) {
        uRam400000b8 = 0x10;
      }
      else {
        uRam400000b8 = 0x20;
      }
    }
    func_0x0c0c7a68();
    uVar1 = 0;
  }
  return uVar1;
}


