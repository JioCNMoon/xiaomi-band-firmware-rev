// FUN_0c9a8738 @ 0xc9a8738  (thumb)

void FUN_0c9a8738(undefined4 *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  
  if ((param_1 != (undefined4 *)0x0) && (pcVar1 = (char *)*param_1, pcVar1 != (char *)0x0)) {
    uVar2 = 0x2cca7b90;
    if (*pcVar1 == '\x01') {
      uVar2 = 0x2ccaba60;
    }
    pcVar4 = pcVar1;
    FUN_0c130d20(6,0x2ccaba84,0x2ccab8d0,0x2cdbaa60,pcVar1,uVar2);
    if (pcVar1 == pcRam2013eb94) {
      iVar3 = 0;
    }
    else if (pcVar1 == pcRam2013ebbc) {
      iVar3 = 1;
    }
    else if (pcVar1 == pcRam2013ebe4) {
      iVar3 = 2;
    }
    else if (pcVar1 == pcRam2013ec0c) {
      iVar3 = 3;
    }
    else if (pcVar1 == pcRam2013ec34) {
      iVar3 = 4;
    }
    else if (pcVar1 == pcRam2013ec5c) {
      iVar3 = 5;
    }
    else if (pcVar1 == pcRam2013ec84) {
      iVar3 = 6;
    }
    else if (pcVar1 == pcRam2013ecac) {
      iVar3 = 7;
    }
    else if (pcVar1 == pcRam2013ecd4) {
      iVar3 = 8;
    }
    else {
      if (pcVar1 != pcRam2013ecfc) {
        FUN_0c130d20(3,0x2ccab964,0x2ccab8d0,0x2cdbaa60,pcVar4,uVar2);
        return;
      }
      iVar3 = 9;
    }
    xfer_id(*pcVar1);
    aod_alarm_cb(pcVar1);
    if (*(int *)(iVar3 * 0x28 + 0x2013eb98) != 0) {
      aod_alarm_cb();
    }
    *(undefined4 *)(iVar3 * 0x28 + 0x2013eba0) = 0;
    *(undefined4 *)(iVar3 * 0x28 + 0x2013ebb4) = 0;
    *(undefined4 *)(iVar3 * 0x28 + 0x2013eb94) = 0;
    *(undefined4 *)(iVar3 * 0x28 + 0x2013eb98) = 0;
    return;
  }
  FUN_0c130d20(3,0x2ccaba68,0x2ccab8d0,0x2cdbaa60);
  return;
}


