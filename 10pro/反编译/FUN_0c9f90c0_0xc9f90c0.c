// FUN_0c9f90c0 @ 0xc9f90c0  (thumb)

void FUN_0c9f90c0(int *param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    if (0 < *param_1) {
      iVar4 = 0;
      do {
        iVar2 = iVar1 + iVar4 * 0x20;
        cVar3 = *(char *)(iVar2 + 0x10);
        iVar5 = iVar4 << 5;
        while( true ) {
          if (cVar3 == '\x03') {
            aod_alarm_cb(*(undefined4 *)(iVar2 + 0x18));
            *(undefined4 *)(param_1[1] + iVar5 + 0x18) = 0;
            iVar1 = param_1[1];
            iVar2 = iVar1 + iVar5;
            cVar3 = *(char *)(iVar2 + 0x10);
          }
          if (cVar3 != '\x04') break;
          aod_alarm_cb(*(undefined4 *)(iVar2 + 0x18));
          iVar4 = iVar4 + 1;
          *(undefined4 *)(param_1[1] + iVar5 + 0x18) = 0;
          iVar1 = param_1[1];
          if (*param_1 <= iVar4) goto LAB_0c9f90f2;
          iVar2 = iVar1 + iVar4 * 0x20;
          cVar3 = *(char *)(iVar2 + 0x10);
          iVar5 = iVar4 * 0x20;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < *param_1);
    }
LAB_0c9f90f2:
    aod_alarm_cb();
    *param_1 = 0;
    param_1[1] = 0;
  }
  return;
}


