// FUN_0c2251e8 @ 0xc2251e8  (thumb)

void FUN_0c2251e8(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (*(code **)(iVar2 + 0x6c) != (code *)0x0) {
    if (-1 < param_2) {
      param_2 = *(int *)(iVar2 + 100);
    }
    (**(code **)(iVar2 + 0x6c))(param_1,param_2,iVar2 + 0x5c,*(undefined4 *)(iVar2 + 0x68));
  }
  switch(*(undefined1 *)(iVar2 + 0x40)) {
  case 0:
    iVar1 = *(int *)(iVar2 + 0x48);
    break;
  case 1:
  case 6:
  case 7:
    if (*(int *)(iVar2 + 0x48) != 0) {
      aod_alarm_cb();
    }
    iVar1 = *(int *)(iVar2 + 0x50);
    break;
  case 2:
    if (*(int *)(iVar2 + 0x44) != 0) {
      aod_alarm_cb();
    }
    iVar1 = *(int *)(iVar2 + 0x48);
    goto joined_r0x0c22525a;
  case 3:
  case 4:
  case 8:
    goto LAB_0c225226;
  case 5:
    if (*(int *)(iVar2 + 0x44) != 0) {
      aod_alarm_cb();
    }
    iVar1 = *(int *)(iVar2 + 0x4c);
joined_r0x0c22525a:
    if (iVar1 == 0) goto LAB_0c22522e;
    goto code_r0x0c22522a;
  default:
    goto LAB_0c22522e;
  }
  if (iVar1 != 0) {
    aod_alarm_cb();
  }
LAB_0c225226:
  if (*(int *)(iVar2 + 0x44) != 0) {
code_r0x0c22522a:
    aod_alarm_cb();
  }
LAB_0c22522e:
  if (*(int *)(iVar2 + 0x5c) != 0) {
    aod_alarm_cb();
  }
  aod_alarm_cb(iVar2);
  return;
}


