// FUN_0c0e20d0 @ 0xc0e20d0  (thumb)

void FUN_0c0e20d0(int param_1,int *param_2)

{
  int iVar1;
  int iStack_24;
  
  iVar1 = lv_cache_entry_dec_ref(param_1 + 4);
  if (-1 < iVar1) {
    iVar1 = *(int *)(param_1 + 0x20);
    if (iVar1 == 0) {
      for (iVar1 = *(int *)(param_1 + 0x18); param_1 != iVar1 + -0x14; iVar1 = *(int *)(iVar1 + 4))
      {
        lv_cache_entry_dec_ref(iVar1 + 0x18);
        FUN_0c1265c8(iVar1 + -0x14,param_2,(*param_2 + -1) * 0x18 + 0x20);
        FUN_0c12a2e8(iVar1 + 0xc,&iStack_24);
        if (iStack_24 < 1) {
          FUN_0c1470d0(iVar1 + 0xc);
        }
        FUN_0c110b44(iVar1 + 8,1);
        FUN_0c12697c(iVar1 + 0x18);
      }
    }
    else {
      lv_cache_entry_dec_ref(iVar1 + 0x2c);
      FUN_0c1265c8(iVar1,param_2,(*param_2 + -1) * 0x18 + 0x20);
      FUN_0c12a2e8(iVar1 + 0x20,&iStack_24);
      if (iStack_24 < 1) {
        FUN_0c1470d0(iVar1 + 0x20);
      }
      FUN_0c110b44(iVar1 + 0x1c,1);
      FUN_0c12697c(iVar1 + 0x2c);
    }
    FUN_0c12697c(param_1 + 4);
  }
  return;
}


