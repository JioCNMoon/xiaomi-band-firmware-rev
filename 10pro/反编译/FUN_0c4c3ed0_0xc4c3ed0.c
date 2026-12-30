// FUN_0c4c3ed0 @ 0xc4c3ed0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c4c3ed0(uint param_1)

{
  undefined4 uVar1;
  
  if (5 < param_1) {
    return 0;
  }
  if (param_1 == 0) {
    return _FUN_0c4c3ef0;
  }
  uVar1 = FUN_0c125c38(*(undefined4 *)((param_1 - 1) * 4 + 0x2cd27660));
  return uVar1;
}


