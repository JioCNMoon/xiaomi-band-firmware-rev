// FUN_0c7d2a38 @ 0xc7d2a38  (thumb)

int FUN_0c7d2a38(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  charger_chg_proc();
  uVar1 = charger_state_full();
  uVar2 = app_weather_get_local_icon(param_1);
  iVar3 = func_0x0c4c9518(param_3 + 0x20,uVar1);
  if ((iVar3 == 0) || (iVar3 = FUN_0c13083c(param_3 + 0xc0,uVar1), iVar3 != 0)) {
    if (*(char *)(param_3 + 0x40) == '\0') {
      TurningOn(&uStack_20,uVar2);
      *param_4 = uStack_20;
      param_4[1] = uStack_1c;
    }
    else {
      uVar1 = func_0x0c4c85b0(param_3 + 0x40);
      ALA_SendCallerPackage(&uStack_20,uVar2,param_3 + 0x40,uVar1,0);
      *param_4 = uStack_20;
      param_4[1] = uStack_1c;
    }
    iVar3 = 1;
  }
  return iVar3;
}


