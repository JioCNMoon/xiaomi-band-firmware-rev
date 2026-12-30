// FUN_0c5753ac @ 0xc5753ac  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5753ac(void)

{
  int *piVar1;
  
  FUN_0c130d20(6,0x2cbdc234,0x2cbdc210,0x2cd3855c);
  piVar1 = _FUN_0c575424;
  if (iRam2011d3e0 == 0) {
    *_FUN_0c575424 = 0;
    iRam2011d3e0 = FUN_0c9e5048(0x2cd11344,&UNK_0c635495);
  }
  if (iRam2011d3dc == 0) {
    *piVar1 = 0;
    iRam2011d3dc = FUN_0c9e5048(0x2cd464bc,&UNK_0c635db1);
  }
  if (iRam2011d3d8 == 0) {
    *piVar1 = 0;
    iRam2011d3d8 = FUN_0c9e5048(0x2cdc30a8,&UNK_0c635485);
    *piVar1 = *piVar1 + 1;
    return;
  }
  *piVar1 = *piVar1 + 1;
  return;
}


