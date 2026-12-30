// FUN_0c0e6fc8 @ 0xc0e6fc8  (thumb)

int FUN_0c0e6fc8(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = *(int **)(param_1 + 0x14);
  iVar4 = *(int *)(*(int *)(param_1 + 0x10) + 0x18) + 4;
  iVar1 = lv_cache_entry_dec_ref(iVar4);
  if (-1 < iVar1) {
    iVar2 = *piVar3;
    *(int *)piVar3[1] = iVar2;
    *(int *)(iVar2 + 4) = piVar3[1];
    *piVar3 = 0;
    piVar3[1] = 0;
    FUN_0c12697c(iVar4);
    lv_cache_create(piVar3 + 2);
    FUN_0c14690c(piVar3 + 6);
    aod_alarm_cb(piVar3);
  }
  return iVar1;
}


