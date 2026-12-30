// FUN_0c0e1f5c @ 0xc0e1f5c  (thumb)

int FUN_0c0e1f5c(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1[5];
  if ((param_2 == 0) || (param_3 == 0)) {
    iVar1 = -0x16;
  }
  else {
    iVar2 = iVar3 + 0x2c;
    iVar1 = lv_cache_entry_dec_ref(iVar2);
    if (-1 < iVar1) {
      while (iVar1 = FUN_0c1263a0(iVar3), iVar1 != 0) {
        if (*param_1 << 0x19 < 0) {
          iVar1 = -0xb;
          goto LAB_0c0e1fbe;
        }
        FUN_0c12697c(iVar2);
        iVar1 = FUN_0c146a98(iVar3 + 0x20);
        if (iVar1 < 0) {
          return iVar1;
        }
        iVar1 = lv_cache_entry_dec_ref(iVar2);
        if (iVar1 < 0) {
          return iVar1;
        }
      }
      iVar1 = FUN_0c1264a8(iVar3,param_2,param_3);
LAB_0c0e1fbe:
      FUN_0c12697c(iVar2);
    }
  }
  return iVar1;
}


