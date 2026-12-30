// FUN_0c9cfc3e @ 0xc9cfc3e  (thumb)

void FUN_0c9cfc3e(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = param_1[1];
  if (iVar2 != 0) {
    iVar1 = *param_1;
    if (0 < iVar1) {
      iVar3 = 0;
      do {
        while (iVar4 = iVar3 * 8, *(int *)(iVar2 + iVar3 * 8 + 4) == 0) {
          iVar3 = iVar3 + 1;
          if (iVar1 <= iVar3) goto joined_r0x0c9cfc88;
        }
        aod_alarm_cb();
        iVar3 = iVar3 + 1;
        *(undefined4 *)(param_1[1] + iVar4 + 4) = 0;
        iVar1 = *param_1;
        iVar2 = param_1[1];
      } while (iVar3 < iVar1);
joined_r0x0c9cfc88:
      if (iVar2 == 0) goto LAB_0c9cfc76;
    }
    aod_alarm_cb(iVar2);
    aod_alarm_cb(param_1);
    return;
  }
LAB_0c9cfc76:
  aod_alarm_cb(param_1);
  return;
}


