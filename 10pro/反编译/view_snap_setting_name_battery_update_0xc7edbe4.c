// view_snap_setting_name_battery_update @ 0xc7edbe4  (thumb)

void view_snap_setting_name_battery_update
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  
  FUN_0c85475c(1,0x2cc985d4,0x2cb9d86c,0x4e,param_4);
  (**(code **)(*param_1 + 0x14))(param_1,1);
  FUN_0c7e1850(param_1);
  pcVar3 = *(code **)(*(int *)param_1[0x4f] + 0x8c);
  if (pcVar3 == (code *)&UNK_0c898899) {
    uVar1 = (uint)*(byte *)(param_1[0x4f] + 0x7e);
  }
  else {
    uVar1 = (*pcVar3)();
  }
  if (uVar1 != 0) {
    pcVar3 = *(code **)(*(int *)param_1[0x4f] + 0x6c);
    if (pcVar3 == (code *)&UNK_0c898889) {
      iVar2 = ((int *)param_1[0x4f])[0x1b];
    }
    else {
      iVar2 = (*pcVar3)();
    }
    FUN_0c862130(iVar2);
  }
  FUN_0c85a7f0();
  return;
}


