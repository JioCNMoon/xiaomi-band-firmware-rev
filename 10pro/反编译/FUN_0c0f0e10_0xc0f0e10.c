// FUN_0c0f0e10 @ 0xc0f0e10  (thumb)

int FUN_0c0f0e10(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x14);
  iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x18) + 0x8064;
  iVar1 = lv_cache_entry_dec_ref(iVar2);
  if (-1 < iVar1) {
    iVar1 = FUN_0c0f5fd0(iVar3 + 0x108);
    if (iVar1 != 0) {
      iVar1 = FUN_0c0f073c();
    }
    FUN_0c12697c(iVar2);
  }
  return iVar1;
}


