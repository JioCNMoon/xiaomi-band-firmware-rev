// FUN_0c0f0c38 @ 0xc0f0c38  (thumb)

int FUN_0c0f0c38(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x18) + 0x8064;
  iVar1 = lv_cache_entry_dec_ref(iVar2);
  if (-1 < iVar1) {
    iVar1 = FUN_0c0f6824(param_2 + 8,0);
    if (iVar1 != 0) {
      iVar1 = FUN_0c0f073c();
    }
    FUN_0c12697c(iVar2);
  }
  return iVar1;
}


