// ZZZZZZZZZZZZZZZZZZZZ @ 0xc0e2730  (thumb)

int ZZZZZZZZZZZZZZZZZZZZ(int param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)(param_1 + 0x14);
  iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0x18);
  iVar1 = lv_cache_entry_dec_ref(iVar5);
  if (-1 < iVar1) {
    pcVar3 = *(code **)(*(int *)(iVar5 + 0x18) + 8);
    if ((pcVar3 == (code *)0x0) || (iVar1 = (*pcVar3)(), -1 < iVar1)) {
      iVar2 = *(int *)(iVar4 + 0x30);
      **(int **)(iVar4 + 0x34) = iVar2;
      *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(iVar4 + 0x34);
      *(undefined4 *)(iVar4 + 0x30) = 0;
      *(undefined4 *)(iVar4 + 0x34) = 0;
      FUN_0c126314(iVar4 + 0x1c);
      FUN_0c14690c(iVar4);
      lv_cache_create(iVar4 + 0xc);
      aod_alarm_cb(iVar4);
    }
    FUN_0c12697c(iVar5);
  }
  return iVar1;
}


