// FUN_0c0e1fd8 @ 0xc0e1fd8  (thumb)

int FUN_0c0e1fd8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  iVar3 = *(int *)(param_1 + 0x14);
  iVar4 = *(int *)(*(int *)(param_1 + 0x10) + 0x18);
  iVar1 = lv_cache_entry_dec_ref(iVar4 + 4);
  if (-1 < iVar1) {
    iVar2 = *(int *)(iVar4 + 0x20);
    bVar5 = iVar2 == iVar3;
    if (bVar5) {
      iVar2 = 0;
    }
    if (bVar5) {
      *(int *)(iVar4 + 0x20) = iVar2;
    }
    iVar2 = *(int *)(iVar3 + 0x14);
    **(int **)(iVar3 + 0x18) = iVar2;
    *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(iVar3 + 0x18);
    *(undefined4 *)(iVar3 + 0x14) = 0;
    *(undefined4 *)(iVar3 + 0x18) = 0;
    FUN_0c126314(iVar3);
    FUN_0c14690c(iVar3 + 0x20);
    lv_cache_create(iVar3 + 0x2c);
    aod_alarm_cb(iVar3);
    FUN_0c12697c(iVar4 + 4);
  }
  return iVar1;
}


