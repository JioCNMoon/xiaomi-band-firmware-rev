// FUN_0c124528 @ 0xc124528  (thumb)

int * FUN_0c124528(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  piVar1 = (int *)report_screen_on_count_power_event(0x68);
  if (piVar1 == (int *)0x0) {
    puVar3 = (undefined4 *)FUN_0c1245bc();
    *puVar3 = 0xc;
  }
  else {
    iVar2 = FUN_0c110a98(param_1,0xc01);
    if (-1 < iVar2) {
      *piVar1 = iVar2;
      return piVar1;
    }
    aod_alarm_cb(piVar1);
  }
  return (int *)0x0;
}


