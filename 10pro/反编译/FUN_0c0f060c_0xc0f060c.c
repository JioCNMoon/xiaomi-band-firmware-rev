// FUN_0c0f060c @ 0xc0f060c  (thumb)

int FUN_0c0f060c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x14);
  iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x18) + 0x8064;
  iVar1 = lv_cache_entry_dec_ref(iVar2);
  if (-1 < iVar1) {
    *piVar3 = *piVar3 + 1;
    *(int **)(param_2 + 0x14) = piVar3;
    FUN_0c12697c(iVar2);
  }
  return iVar1;
}


