// FUN_0c0fb020 @ 0xc0fb020  (thumb)

int FUN_0c0fb020(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x18);
  iVar1 = lv_cache_entry_dec_ref(iVar2);
  if (-1 < iVar1) {
    iVar1 = FUN_0c1045f4(iVar2 + 0xd0,param_2);
    switch(iVar1) {
    case -0x54:
      iVar1 = -0xe;
    }
    FUN_0c12697c(iVar2);
  }
  return iVar1;
}


