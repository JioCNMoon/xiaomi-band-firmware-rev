// FUN_0c9f96b0 @ 0xc9f96b0  (thumb)

void FUN_0c9f96b0(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 != 0) {
    if (0 < *(int *)(param_1 + 0xc)) {
      iVar4 = 0;
      do {
        iVar5 = iVar4 * 0x10;
        cVar3 = *(char *)(iVar1 + iVar5);
        iVar2 = iVar1 + iVar4 * 0x10;
        while( true ) {
          if (cVar3 == '\x03') {
            aod_alarm_cb(*(undefined4 *)(iVar2 + 8));
            *(undefined4 *)(*(int *)(param_1 + 0x10) + iVar5 + 8) = 0;
            iVar1 = *(int *)(param_1 + 0x10);
            cVar3 = *(char *)(iVar1 + iVar5);
            iVar2 = iVar1 + iVar5;
          }
          if (cVar3 != '\x04') break;
          aod_alarm_cb(*(undefined4 *)(iVar2 + 8));
          iVar4 = iVar4 + 1;
          *(undefined4 *)(*(int *)(param_1 + 0x10) + iVar5 + 8) = 0;
          iVar1 = *(int *)(param_1 + 0x10);
          if (*(int *)(param_1 + 0xc) <= iVar4) goto LAB_0c9f96e2;
          iVar5 = iVar4 * 0x10;
          cVar3 = *(char *)(iVar1 + iVar5);
          iVar2 = iVar1 + iVar4 * 0x10;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(param_1 + 0xc));
    }
LAB_0c9f96e2:
    aod_alarm_cb();
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}


