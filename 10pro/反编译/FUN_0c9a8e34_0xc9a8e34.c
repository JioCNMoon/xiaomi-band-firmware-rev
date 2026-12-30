// FUN_0c9a8e34 @ 0xc9a8e34  (thumb)

void FUN_0c9a8e34(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  
  switch(*(undefined1 *)(param_2 + 8)) {
  case 0x31:
    pcVar2 = *(code **)(param_2 + 0x4a0);
    if (pcVar2 == (code *)0x0) goto LAB_0c9a8e62;
    goto code_r0x0c9a8e70;
  case 0x32:
  case 0x3d:
    pcVar2 = *(code **)(param_2 + 0x1c);
    break;
  default:
    iVar1 = *(int *)(param_2 + 4);
    if (iVar1 == iRam2013eb94) {
      iVar1 = 0;
    }
    else if (iVar1 == iRam2013ebbc) {
      iVar1 = 1;
    }
    else if (iVar1 == iRam2013ebe4) {
      iVar1 = 2;
    }
    else if (iVar1 == iRam2013ec0c) {
      iVar1 = 3;
    }
    else if (iVar1 == iRam2013ec34) {
      iVar1 = 4;
    }
    else if (iVar1 == iRam2013ec5c) {
      iVar1 = 5;
    }
    else if (iVar1 == iRam2013ec84) {
      iVar1 = 6;
    }
    else if (iVar1 == iRam2013ecac) {
      iVar1 = 7;
    }
    else if (iVar1 == iRam2013ecd4) {
      iVar1 = 8;
    }
    else {
      if (iVar1 != iRam2013ecfc) {
        FUN_0c130d20(3,0x2ccab964,0x2ccab8d0,0x2cdba96c,param_4);
        goto LAB_0c9a8e62;
      }
      iVar1 = 9;
    }
    pcVar2 = *(code **)(iVar1 * 0x28 + 0x2013ebb4);
    if (((pcVar2 != (code *)0x0) && ((*pcVar2)(param_2), *(char *)(param_2 + 8) == '?')) &&
       (*(int *)(param_2 + 0x10) != 0)) {
      aod_alarm_cb();
    }
    goto LAB_0c9a8e62;
  case 0x3e:
    pcVar2 = *(code **)(param_2 + 0x49c);
    break;
  case 0x40:
  case 0x41:
    (**(code **)(param_2 + 0x14))(param_2);
    aod_alarm_cb(param_2);
    return;
  case 0x42:
  case 0x44:
  case 0x45:
    (**(code **)(param_2 + 0x18))(param_2);
    goto LAB_0c9a8e62;
  }
  if (pcVar2 != (code *)0x0) {
code_r0x0c9a8e70:
    (*pcVar2)(param_2);
    aod_alarm_cb(param_2);
    return;
  }
LAB_0c9a8e62:
  aod_alarm_cb(param_2);
  return;
}


