// FUN_0c0f0d24 @ 0xc0f0d24  (thumb)

int FUN_0c0f0d24(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = func_0x0c4c85b0(param_2);
  iVar1 = -(iVar1 + 10U & 0xfffffff8);
  iVar6 = *(int *)(param_1 + 0x18);
  iVar2 = report_screen_on_count_power_event(0x60);
  if (iVar2 == 0) {
    return -0xc;
  }
  iVar5 = iVar6 + 0x8064;
  iVar3 = lv_cache_entry_dec_ref(iVar5);
  if (-1 < iVar3) {
    (&stack0xffffffe0)[iVar1] = *(char *)(iVar6 + 0x8060) + '0';
    (&stack0xffffffe1)[iVar1] = 0x3a;
    (&stack0xffffffe2)[iVar1] = 0;
    uVar4 = cz0J(&stack0xffffffe0 + iVar1,param_2);
    iVar1 = FUN_0c0f6710(iVar2 + 8,uVar4);
    if ((iVar1 == 0) || (iVar3 = FUN_0c0f073c(), -1 < iVar3)) {
      *param_3 = iVar2;
      FUN_0c12697c(iVar5);
      return 0;
    }
    FUN_0c12697c(iVar5);
  }
  aod_alarm_cb(iVar2);
  return iVar3;
}


