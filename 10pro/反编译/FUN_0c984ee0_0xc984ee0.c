// FUN_0c984ee0 @ 0xc984ee0  (thumb)

void FUN_0c984ee0(undefined4 param_1,char *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  
  FUN_0c130d20(6,0x2ccaa9a0,0x2ccaa634,0x2cdb991c,param_1);
  if (*param_2 != '\0') {
    iRam2013e950 = iRam2013e950 + 1;
    return;
  }
  iVar4 = *(int *)(param_2 + 8);
  iVar6 = iRam2013e95c + iVar4;
  if (iRam2013e958 < iVar6) {
    iRam2013e954 = power_event_report_callback(iRam2013e954,iVar6 * 0x20);
    iVar4 = iVar6 * 2;
    if (iRam2013e954 == 0) {
      FUN_0c130d20(6,0x2ccaa908,0x2ccaa634,0x2cdb991c,param_1);
      iRam2013e958 = 0;
      iRam2013e95c = 0;
      iVar4 = iRam2013e958;
    }
    iRam2013e958 = iVar4;
    if (iRam2013e958 < iVar6) {
      return;
    }
    iVar4 = *(int *)(param_2 + 8);
  }
  if (0 < iVar4) {
    iVar4 = 0;
    do {
      puVar2 = (undefined4 *)(*(int *)(param_2 + 4) + iVar4 * 0x10);
      puVar7 = (undefined4 *)(iRam2013e954 + iRam2013e95c * 0x10);
      uVar1 = puVar2[1];
      uVar3 = puVar2[2];
      uVar5 = puVar2[3];
      *puVar7 = *puVar2;
      puVar7[1] = uVar1;
      puVar7[2] = uVar3;
      puVar7[3] = uVar5;
      iVar4 = iVar4 + 1;
      iRam2013e95c = iRam2013e95c + 1;
    } while (iVar4 < *(int *)(param_2 + 8));
  }
  return;
}


