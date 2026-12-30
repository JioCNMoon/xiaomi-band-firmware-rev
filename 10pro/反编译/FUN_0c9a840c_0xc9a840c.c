// FUN_0c9a840c @ 0xc9a840c  (thumb)

void FUN_0c9a840c(int param_1)

{
  int iVar1;
  code *pcVar2;
  
  switch(*(undefined1 *)(param_1 + 8)) {
  case 0x31:
    pcVar2 = *(code **)(param_1 + 0x4a0);
    break;
  case 0x32:
  case 0x3d:
    pcVar2 = *(code **)(param_1 + 0x1c);
    break;
  default:
    iVar1 = *(int *)(param_1 + 4);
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
        FUN_0c130d20(3,0x2ccab964,0x2ccab8d0,0x2cdba96c);
        return;
      }
      iVar1 = 9;
    }
    pcVar2 = *(code **)(iVar1 * 0x28 + 0x2013ebb4);
    if (pcVar2 == (code *)0x0) {
      return;
    }
    (*pcVar2)();
    if (*(char *)(param_1 + 8) != '?') {
      return;
    }
    if (*(int *)(param_1 + 0x10) == 0) {
      return;
    }
    aod_alarm_cb();
    return;
  case 0x3e:
    pcVar2 = *(code **)(param_1 + 0x49c);
    break;
  case 0x40:
  case 0x41:
    pcVar2 = *(code **)(param_1 + 0x14);
    goto code_r0x0c9a8440;
  case 0x42:
  case 0x44:
  case 0x45:
    (**(code **)(param_1 + 0x18))();
    return;
  }
  if (pcVar2 == (code *)0x0) {
    return;
  }
code_r0x0c9a8440:
  (*pcVar2)();
  return;
}


