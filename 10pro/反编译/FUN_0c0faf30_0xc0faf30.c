// FUN_0c0faf30 @ 0xc0faf30  (thumb)

int FUN_0c0faf30(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *(int *)(param_1 + 0x14);
  uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x18);
  iVar1 = lv_cache_entry_dec_ref(uVar3);
  if (-1 < iVar1) {
    *(int *)(iVar2 + 0x54) = *(int *)(iVar2 + 0x54) + 1;
    *(int *)(param_2 + 0x14) = iVar2;
    FUN_0c12697c(uVar3);
  }
  return iVar1;
}


