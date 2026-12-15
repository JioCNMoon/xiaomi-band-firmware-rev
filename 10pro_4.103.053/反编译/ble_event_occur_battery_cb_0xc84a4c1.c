// ble_event_occur_battery_cb @ 0xc84a4c1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ble_event_occur_battery_cb(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0xc);
  if (piVar3 != (int *)0x0) {
    iVar1 = func_0x0c595db0(param_2);
    piVar3[0xd] = iVar1;
    if (((*piVar3 != 0) && (iVar2 = *(int *)(*piVar3 + 8), iVar2 != 0)) && (iVar1 != 0)) {
      if (*(int *)(iVar1 + 0x3c) != 0) {
        func_0x0c596798(iVar2,*(int *)(iVar1 + 0x3c),0);
      }
      if ((piVar3[8] != 0) && (*(int *)(piVar3[0xd] + 0x40) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c5963e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*_DAT_0c5963ec)();
        return;
      }
    }
  }
  return;
}


