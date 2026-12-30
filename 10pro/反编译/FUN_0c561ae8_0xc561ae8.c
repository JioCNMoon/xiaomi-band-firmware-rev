// FUN_0c561ae8 @ 0xc561ae8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c561ae8(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_0c130d20(6,0x2cbd7aa4,0x2cbd7a8c,0x2cd37070);
  if (param_2 != 0) {
    iVar2 = func_0x0c4c9050(_FUN_0c561b58);
    uVar1 = _FUN_0c561b58;
    for (; iVar2 != 0; iVar2 = func_0x0c4c8810(uVar1,iVar2)) {
      if (param_2 == iVar2) {
        FUN_0c130d20(6,0x2cbd7ac4,0x2cbd7a8c,0x2cd37054,param_2);
        func_0x0c4c7e88(_FUN_0c561b58,iVar2);
        func_0x0c4c7aa8(iVar2);
        return;
      }
    }
  }
  return;
}


