/* removed @ 0xc4d5d3c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 removed(byte param_1)

{
  undefined4 uVar1;
  
  uVar1 = _DAT_0c4d5d58;
  if (param_1 < 4) {
    uVar1 = *(undefined4 *)(_DAT_0c4d5d54 + (uint)param_1 * 4);
  }
  return uVar1;
}

