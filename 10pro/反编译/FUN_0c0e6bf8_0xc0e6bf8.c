// FUN_0c0e6bf8 @ 0xc0e6bf8  (thumb)

int FUN_0c0e6bf8(int *param_1,int *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1[5];
  if (param_3 < 4) {
    iVar1 = -0x16;
  }
  else {
    iVar2 = iVar3 + 8;
    iVar1 = lv_cache_entry_dec_ref(iVar2);
    if (-1 < iVar1) {
      while (*(int *)(iVar3 + 0x24) == 0) {
        FUN_0c12697c(iVar2);
        if (*param_1 << 0x19 < 0) {
          return -0xb;
        }
        iVar1 = FUN_0c146944(iVar3 + 0x18);
        if (iVar1 < 0) {
          return iVar1;
        }
        iVar1 = lv_cache_entry_dec_ref(iVar2);
        if (iVar1 < 0) {
          return iVar1;
        }
      }
      *param_2 = *(int *)(iVar3 + 0x24);
      *(undefined4 *)(iVar3 + 0x24) = 0;
      FUN_0c12697c(iVar2);
      iVar1 = 4;
    }
  }
  return iVar1;
}


