// FUN_0c1d78fc @ 0xc1d78fc  (thumb)

undefined4 * FUN_0c1d78fc(undefined4 *param_1)

{
  undefined4 *puVar1;
  short *psVar2;
  
  if ((param_1 != (undefined4 *)0x0) ||
     (puVar1 = puRam200b3750, param_1 = puRam200b3750, puRam200b3750 != (undefined4 *)0x0)) {
    psVar2 = (short *)*param_1;
    if ((int)((uint)*(byte *)(psVar2 + 8) << 0x1b) < 0) {
      puVar1 = (undefined4 *)(int)psVar2[1];
    }
    else {
      puVar1 = (undefined4 *)(int)*psVar2;
    }
  }
  return puVar1;
}


