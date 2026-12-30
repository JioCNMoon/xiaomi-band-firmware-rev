// FUN_0c97be3e @ 0xc97be3e  (thumb)

void FUN_0c97be3e(ushort *param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = *(int *)(param_1 + 2);
  if (iVar2 != 0) {
    if (*param_1 != 0) {
      iVar4 = 0;
      do {
        while( true ) {
          aod_alarm_cb(*(undefined4 *)(iVar2 + iVar4 * 0x10));
          iVar2 = *(int *)(param_1 + 2);
          iVar3 = iVar4 * 0x10 + iVar2;
          sVar1 = *(short *)(iVar3 + 4);
          if ((sVar1 != 0xd) && (sVar1 != 0xe)) break;
          aod_alarm_cb(*(undefined4 *)(iVar3 + 8));
          iVar4 = iVar4 + 1;
          iVar2 = *(int *)(param_1 + 2);
          if ((int)(uint)*param_1 <= iVar4) goto LAB_0c97be82;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)(uint)*param_1);
    }
LAB_0c97be82:
    aod_alarm_cb();
  }
  if (param_2 == 0) {
    return;
  }
  aod_alarm_cb(param_1);
  return;
}


