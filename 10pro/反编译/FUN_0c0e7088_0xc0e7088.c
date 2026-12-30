// FUN_0c0e7088 @ 0xc0e7088  (thumb)

int FUN_0c0e7088(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_28;
  int iStack_24;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | param_2;
  }
  else {
    iVar1 = lv_cache_entry_dec_ref(param_1 + 4);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = *(int *)(param_1 + 0x18);
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | param_2;
    for (; iVar1 != param_1 + 0x14; iVar1 = *(int *)(iVar1 + 4)) {
      uStack_28 = *(undefined4 *)(iVar1 + 0x28);
      iVar2 = lv_cache_entry_dec_ref(iVar1 + 8);
      if (-1 < iVar2) {
        uVar3 = *(uint *)(iVar1 + 0x24) | param_2;
        *(uint *)(iVar1 + 0x24) = uVar3;
        if (uVar3 != 0) {
          FUN_0c110b44(&uStack_28,1);
          FUN_0c12a2e8(iVar1 + 0x18,&iStack_24);
          if (iStack_24 < 1) {
            FUN_0c1470d0(iVar1 + 0x18);
          }
        }
        FUN_0c12697c(iVar1 + 8);
      }
    }
    FUN_0c12697c(param_1 + 4);
  }
  return 0;
}


