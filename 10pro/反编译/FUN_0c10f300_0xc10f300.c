// FUN_0c10f300 @ 0xc10f300  (thumb)

int FUN_0c10f300(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = *(int *)(param_1 + 0x14);
  iVar7 = iVar6 + 8;
  iVar4 = lv_cache_entry_dec_ref(iVar7);
  if (-1 < iVar4) {
    iVar5 = *(int *)(iVar6 + 4) + -1;
    *(int *)(iVar6 + 4) = iVar5;
    if (0 < iVar5) {
      FUN_0c12697c(iVar7);
      return iVar4;
    }
    for (iVar5 = *(int *)(iVar6 + 0x28); iVar5 != iVar6 + 0x24; iVar5 = *(int *)(iVar5 + 4)) {
      FUN_0c110ba4(*(undefined4 *)(iVar5 + 0x2c),iVar5 + 0x14,0);
      FUN_0c0f979c(*(undefined4 *)(iVar5 + 0x2c));
    }
    piVar3 = (int *)(*(int **)(iVar6 + 0x48))[1];
    piVar2 = *(int **)(iVar6 + 0x48);
    while (piVar1 = piVar3, piVar2 != (int *)(iVar6 + 0x44)) {
      iVar5 = *piVar2;
      *piVar1 = iVar5;
      *(int *)(iVar5 + 4) = piVar2[1];
      aod_alarm_cb();
      piVar3 = (int *)piVar1[1];
      piVar2 = piVar1;
    }
    FUN_0c12697c(iVar7);
    lv_cache_create(iVar7);
    aod_alarm_cb(iVar6);
  }
  return iVar4;
}


