// FUN_0c27af48 @ 0xc27af48  (thumb)

void FUN_0c27af48(char *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  
  uVar2 = *(uint *)(param_1 + 0x12c0);
  if (uVar2 != 0) {
    uVar7 = 0;
    pcVar5 = param_1;
    do {
      while ((*pcVar5 == '\x01' && (iVar1 = *(int *)(pcVar5 + 8), iVar1 != 0))) {
        iVar6 = *(int *)(pcVar5 + 0x14) + -1 + (uint)(*(int *)(pcVar5 + 0x10) != 0);
        iVar4 = *(int *)(pcVar5 + 0x10) + -1;
        if (-1 < iVar6) {
          do {
            aod_alarm_cb(*(undefined4 *)(iVar1 + iVar4 * 4));
            iVar3 = iVar4 + -1;
            iVar6 = iVar6 - (uint)(iVar4 == 0);
            *(undefined4 *)(*(int *)(pcVar5 + 8) + iVar4 * 4) = 0;
            iVar1 = *(int *)(pcVar5 + 8);
            iVar4 = iVar3;
          } while (iVar6 != -1 || iVar3 != -1);
        }
        aod_alarm_cb();
        pcVar5[8] = '\0';
        pcVar5[9] = '\0';
        pcVar5[10] = '\0';
        pcVar5[0xb] = '\0';
        uVar2 = *(uint *)(param_1 + 0x12c0);
        uVar7 = uVar7 + 1;
        pcVar5 = pcVar5 + 0x30;
        if (uVar2 <= uVar7) goto LAB_0c27afc6;
      }
      uVar7 = uVar7 + 1;
      pcVar5 = pcVar5 + 0x30;
    } while (uVar7 < uVar2);
  }
LAB_0c27afc6:
  aod_alarm_cb(*(undefined4 *)(param_1 + 0x12c8));
  aod_alarm_cb(param_1);
  return;
}


