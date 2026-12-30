// FUN_0c221ee4 @ 0xc221ee4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c221ee4(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_0c06b0e8(6,0x2c69c9bb,0x2c69c996,0x2c69e6f8);
  iVar2 = FUN_0c1c073c(uRam200cae00,0);
  puVar1 = _FUN_0c221f34;
  uRam200cae00 = 0;
  if (iVar2 != 0) {
    FUN_0c1c2840(iVar2,*_FUN_0c221f34);
    if (*(int *)(iVar2 + 0x48) != 0) {
      FUN_0c1c2840(*(int *)(iVar2 + 0x48),*puVar1);
    }
    if (*(int *)(iVar2 + 0x4c) != 0) {
      FUN_0c1c2840(*(int *)(iVar2 + 0x4c),*puVar1);
    }
  }
  return;
}


