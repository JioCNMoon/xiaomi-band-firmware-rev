// FUN_0c0f1118 @ 0xc0f1118  (thumb)

int FUN_0c0f1118(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1[4] + 0x18);
  puVar1 = (undefined4 *)report_screen_on_count_power_event(*(ushort *)(iVar4 + 0xc) + 0x168);
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = -0xc;
  }
  else {
    iVar2 = lv_cache_entry_dec_ref(iVar4 + 0x8064);
    if (iVar2 < 0) {
      aod_alarm_cb(puVar1);
      return iVar2;
    }
    *(char *)(puVar1 + 1) = *(char *)(iVar4 + 0x8060) + '0';
    *(undefined1 *)((int)puVar1 + 6) = 0;
    *(undefined1 *)((int)puVar1 + 5) = 0x3a;
    FUN_0c130a40(puVar1 + 1,param_2,0x103,0x3a,param_4);
    iVar2 = FUN_0c0f5704(puVar1 + 0x42,puVar1 + 1);
    if ((iVar2 == 0) || (iVar2 = FUN_0c0f073c(), -1 < iVar2)) {
      iVar2 = 0;
      if (*param_1 << 0x1b < 0) {
        iVar3 = puVar1[0x47];
        param_1[2] = puVar1[0x46];
        param_1[3] = iVar3;
      }
      param_1[5] = (int)puVar1;
      *puVar1 = 1;
    }
    else {
      aod_alarm_cb(puVar1);
    }
    FUN_0c12697c(iVar4 + 0x8064);
  }
  return iVar2;
}


