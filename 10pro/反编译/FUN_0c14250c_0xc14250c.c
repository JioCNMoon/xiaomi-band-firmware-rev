// FUN_0c14250c @ 0xc14250c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c14250c(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r5;
  uint uVar6;
  
  if (((param_1 == 0) || (unaff_r5 = param_2, param_2 < 0)) ||
     (unaff_r4 = param_1, *(int *)(param_1 + 0x2c4) <= param_2)) {
    FUN_0c124180(_F9L,0x42,0);
  }
  else {
    iVar2 = aod_alarm_cb(*(undefined4 *)(*(int *)(param_1 + 700) + param_2 * 4));
    iVar5 = *(int *)(param_1 + 0x2c4) + -1;
    iVar4 = *(int *)(param_1 + 700);
    *(int *)(param_1 + 0x2c4) = iVar5;
    if (iVar5 == param_2) {
      *(undefined4 *)(iVar4 + iVar5 * 4) = 0;
      unaff_r5 = *(int *)(param_1 + 0x2c4);
    }
    else {
      *(undefined4 *)(iVar4 + param_2 * 4) = *(undefined4 *)(iVar4 + iVar5 * 4);
      *(undefined4 *)(*(int *)(param_1 + 700) + *(int *)(param_1 + 0x2c4) * 4) = 0;
      unaff_r5 = *(int *)(param_1 + 0x2c4);
    }
    if (unaff_r5 == 0) {
      iVar2 = aod_alarm_cb(*(undefined4 *)(param_1 + 700));
      *(undefined4 *)(param_1 + 700) = 0;
      *(undefined4 *)(param_1 + 0x2c0) = 0;
      return iVar2;
    }
    if (*(int *)(param_1 + 0x2c0) + -7 <= unaff_r5) {
      return iVar2;
    }
  }
  *(int *)(unaff_r4 + 0x2c0) = unaff_r5 + 5;
  iVar2 = power_event_report_callback(*(undefined4 *)(unaff_r4 + 700),(unaff_r5 + 5) * 4);
  *(int *)(unaff_r4 + 700) = iVar2;
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = FUN_0c124180(_F9L,0x66,0);
  uVar6 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar6 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if (iVar2 != 0) {
    iVar4 = *(int *)(iRam200b24d4 + 8);
    if (iVar4 == 0) goto LAB_0c1425f4;
    iVar2 = FUN_0c1424b8(iVar4,iVar2);
    if (iVar2 < 0) {
      iVar4 = -iVar2;
      goto LAB_0c1425f4;
    }
    iVar2 = FUN_0c130bb0(*(undefined4 *)(*(int *)(iVar4 + 700) + iVar2 * 4),0x3d);
    if (iVar2 != 0) {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar6 & 0xff);
      }
      return iVar2 + 1;
    }
  }
  iVar4 = 0x16;
LAB_0c1425f4:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar6 & 0xff);
  }
  piVar3 = (int *)FUN_0c1245bc();
  *piVar3 = iVar4;
  return 0;
}


