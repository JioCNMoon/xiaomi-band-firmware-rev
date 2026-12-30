// FUN_0c1d7920 @ 0xc1d7920  (thumb)

undefined4 * FUN_0c1d7920(undefined4 *param_1)

{
  short *psVar1;
  bool bVar2;
  
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = puRam200b3750, puRam200b3750 != (undefined4 *)0x0)) {
    psVar1 = (short *)*param_1;
    bVar2 = (int)((uint)*(byte *)(psVar1 + 8) << 0x1b) < 0;
    if (bVar2) {
      param_1 = (undefined4 *)(int)*psVar1;
    }
    if (!bVar2) {
      param_1 = (undefined4 *)(int)psVar1[1];
    }
  }
  return param_1;
}


