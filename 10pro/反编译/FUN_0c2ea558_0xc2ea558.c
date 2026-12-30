// FUN_0c2ea558 @ 0xc2ea558  (thumb)

undefined4 *
FUN_0c2ea558(undefined4 param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int *extraout_r1;
  
  if (param_2 == 0) {
    FUN_0c124180(0x2cb52dd8,0xef,0,param_4,param_4);
  }
  else if (param_4 != 0) {
    puVar1 = (undefined4 *)report_screen_on_count_power_event(0x8c);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_5;
      iVar2 = FUN_0c21c750(param_1,puVar1,param_2);
      if ((iVar2 == 0) && (iVar2 = FUN_0c21c8b8(puVar1,param_3,param_4), iVar2 == 0)) {
        return puVar1;
      }
      FUN_0c130d20(3,0x2cb52e9c,0x2ccfe784,iVar2);
      aod_alarm_cb(puVar1);
    }
    return (undefined4 *)0x0;
  }
  iVar2 = param_4;
  FUN_0c124180(0x2cb52dd8,0xf0);
  *extraout_r1 = param_4;
  *(undefined4 *)(param_4 + 4) = *(undefined4 *)(param_2 + 0xf0);
  *(int *)(param_2 + 0xec) = iVar2;
  *(int *)(param_2 + 0xf0) = iVar2;
  FUN_0c21cdc4();
  FUN_0c21cd8c();
  puVar1 = (undefined4 *)aod_alarm_cb(param_2);
  return puVar1;
}


