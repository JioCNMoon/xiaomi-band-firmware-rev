// FUN_0c52bd94 @ 0xc52bd94  (thumb)

void FUN_0c52bd94(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 != 0) {
    iVar4 = 0;
    iVar2 = param_1;
    do {
      if (*(int *)(iVar2 + 0x24) != 0) {
        aod_alarm_cb();
      }
      if (*(int *)(iVar2 + 0x20) != 0) {
        aod_alarm_cb();
      }
      uVar1 = (uint)*(ushort *)(iVar2 + 0x32);
      iVar3 = 0;
      if (uVar1 != 0) {
        do {
          while (*(int *)(*(int *)(iVar2 + 0x34) + iVar3 * 4) == 0) {
            iVar3 = iVar3 + 1;
            if ((int)uVar1 <= iVar3) goto LAB_0c52bdde;
          }
          aod_alarm_cb();
          uVar1 = (uint)*(ushort *)(iVar2 + 0x32);
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)uVar1);
      }
LAB_0c52bdde:
      if (*(short *)(iVar2 + 0x4c) != 0) {
        iVar3 = 0;
        iVar6 = 0;
        do {
          iVar6 = iVar6 + 1;
          aod_alarm_cb(*(undefined4 *)(*(int *)(iVar2 + 0x50) + iVar3));
          aod_alarm_cb(*(undefined4 *)(*(int *)(iVar2 + 0x50) + iVar3 + 8));
          aod_alarm_cb(*(undefined4 *)(*(int *)(iVar2 + 0x50) + iVar3 + 0x18));
          iVar3 = iVar3 + 0x2c;
        } while (iVar6 < (int)(uint)*(ushort *)(iVar2 + 0x4c));
      }
      if ((*(short *)(iVar2 + 0x38) != 0) && (iVar3 = *(int *)(iVar2 + 0x3c), iVar3 != 0)) {
        iVar6 = 0;
        do {
          while( true ) {
            iVar5 = iVar3 + iVar6 * 0xc;
            if (*(int *)(iVar3 + iVar6 * 0xc) != 0) {
              aod_alarm_cb();
              *(undefined4 *)(iVar3 + iVar6 * 0xc) = 0;
            }
            if (*(int *)(iVar5 + 4) == 0) break;
            aod_alarm_cb();
            *(undefined4 *)(iVar5 + 4) = 0;
            iVar6 = iVar6 + 1;
            iVar3 = *(int *)(iVar2 + 0x3c);
            if ((int)(uint)*(ushort *)(iVar2 + 0x38) <= iVar6) goto LAB_0c52be7c;
          }
          iVar6 = iVar6 + 1;
          iVar3 = *(int *)(iVar2 + 0x3c);
        } while (iVar6 < (int)(uint)*(ushort *)(iVar2 + 0x38));
LAB_0c52be7c:
        if (iVar3 != 0) {
          aod_alarm_cb(iVar3);
          *(undefined4 *)(iVar2 + 0x3c) = 0;
        }
      }
      if ((*(char *)(iVar2 + 0x5a) != '\0') && (*(int *)(iVar2 + 0x60) != 0)) {
        FUN_0c52bc2c(iVar2);
      }
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + 0x78;
    } while (iVar4 != param_2);
  }
  aod_alarm_cb(param_1);
  return;
}


