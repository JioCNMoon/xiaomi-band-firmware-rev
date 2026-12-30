// FUN_0c7ce044 @ 0xc7ce044  (thumb)

void FUN_0c7ce044(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  
  iVar1 = app_weather_get_local_weather_des(param_2);
  if (iVar1 == 0) {
    uVar2 = enable_charger(param_2);
    uVar3 = charger_chg_proc(param_2);
    puVar4 = (undefined4 *)FUN_0c689664(0x14);
    pcVar5 = pcRam00000004;
    if (puVar4 != (undefined4 *)0x0) {
      uVar2 = get_adapter_type_by_charger(uVar2);
      pcVar5 = (char *)charger_state_full(uVar3);
      puVar4[2] = 0;
      puVar4[3] = 0;
      *puVar4 = uVar2;
      puVar4[4] = 0;
      puVar4[1] = pcVar5;
    }
    if ((pcVar5 == (char *)0x0) || (*pcVar5 == '\0')) {
      FUN_0c7cda20(3,0x2cc94604,0x2cc945ec,0x80);
      puVar4[1] = 0x2cc94630;
    }
    FUN_0c7a1eac(param_2,puVar4);
    return;
  }
  return;
}


