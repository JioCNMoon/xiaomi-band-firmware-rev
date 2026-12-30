// FUN_0c0f1370 @ 0xc0f1370  (thumb)

uint FUN_0c0f1370(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x14);
  iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x18) + 0x8064;
  uVar1 = lv_cache_entry_dec_ref(iVar2);
  if (-1 < (int)uVar1) {
    if ((((int)(param_3 << 0x1f) < 0) && ((*(uint *)(param_2 + 8) & 0xffff3e00) != 0)) ||
       ((param_3 & 6) != 0)) {
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = param_3 & 0x10;
      if (uVar1 != 0) {
        uVar1 = D8k(iVar3 + 4,param_2);
      }
    }
    FUN_0c12697c(iVar2);
  }
  return uVar1;
}


