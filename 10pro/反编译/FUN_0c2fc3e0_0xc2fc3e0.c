// FUN_0c2fc3e0 @ 0xc2fc3e0  (thumb)

undefined4
FUN_0c2fc3e0(undefined1 param_1,undefined2 param_2,int param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = param_4;
  puVar1 = (undefined1 *)report_screen_on_count_power_event(param_3 + 0x10);
  if (puVar1 == (undefined1 *)0x0) {
    uVar3 = 3;
  }
  else {
    *(undefined4 *)(puVar1 + 4) = param_5;
    puVar1[0xc] = (char)param_3;
    *(undefined4 *)(puVar1 + 8) = param_6;
    *puVar1 = param_1;
    *(undefined2 *)(puVar1 + 2) = param_2;
    func_0x0c4c8db0(puVar1 + 0xd,param_4,param_3,param_6,uVar3);
    iVar2 = FUN_0c757f4c(puVar1,1);
    if (iVar2 != 0) {
      aod_alarm_cb(puVar1);
      return 1;
    }
    aod_alarm_cb(puVar1);
    uVar3 = 0;
  }
  return uVar3;
}


