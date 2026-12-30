// FUN_0c984d0c @ 0xc984d0c  (thumb)

void FUN_0c984d0c(undefined4 param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  
  FUN_0c130d20(6,0x2ccaa8e4,0x2ccaa634,0x2cdb99c0,param_1);
  if (*param_2 != '\0') {
    iRam2013e940 = iRam2013e940 + 1;
    return;
  }
  iVar1 = *(int *)(param_2 + 8);
  iVar2 = iRam2013e94c + iVar1;
  if (iRam2013e948 < iVar2) {
    iRam2013e944 = power_event_report_callback(iRam2013e944,iVar2 * 8);
    iVar1 = iVar2 * 2;
    if (iRam2013e944 == 0) {
      FUN_0c130d20(3,0x2ccaa908,0x2ccaa634,0x2cdb99c0,param_1);
      iRam2013e948 = 0;
      iRam2013e94c = 0;
      iVar1 = iRam2013e948;
    }
    iRam2013e948 = iVar1;
    if (iRam2013e948 < iVar2) {
      return;
    }
    iVar1 = *(int *)(param_2 + 8);
  }
  if (0 < iVar1) {
    iVar1 = 0;
    do {
      iVar2 = iVar1 * 4;
      iVar1 = iVar1 + 1;
      *(undefined4 *)(iRam2013e944 + iRam2013e94c * 4) =
           *(undefined4 *)(*(int *)(param_2 + 4) + iVar2);
      iRam2013e94c = iRam2013e94c + 1;
    } while (iVar1 < *(int *)(param_2 + 8));
  }
  return;
}


