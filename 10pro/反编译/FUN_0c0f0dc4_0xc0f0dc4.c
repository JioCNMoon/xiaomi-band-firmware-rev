// FUN_0c0f0dc4 @ 0xc0f0dc4  (thumb)

int FUN_0c0f0dc4(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x14);
  iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x18);
  iVar2 = iVar3 + 0x8064;
  iVar1 = lv_cache_entry_dec_ref(iVar2);
  if (-1 < iVar1) {
    iVar1 = FUN_0c0f5fd0(iVar4 + 0x108);
    if ((iVar1 == 0) || (iVar1 = FUN_0c0f073c(), -1 < iVar1)) {
      iVar1 = Dyo(iVar3,iVar4 + 4,param_2);
    }
    FUN_0c12697c(iVar2);
  }
  return iVar1;
}


