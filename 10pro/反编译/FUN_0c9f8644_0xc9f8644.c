// FUN_0c9f8644 @ 0xc9f8644  (thumb)

void FUN_0c9f8644(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 != 0) {
    iVar5 = *(int *)(param_1 + 0xc);
    if (0 < iVar5) {
      iVar3 = 0;
      do {
        while( true ) {
          iVar2 = iVar1 + iVar3 * 0x18;
          iVar4 = iVar3 * 0x18;
          if (*(char *)(iVar2 + 8) == '\x03') break;
          iVar3 = iVar3 + 1;
          if (iVar5 <= iVar3) goto LAB_0c9f8676;
        }
        aod_alarm_cb(*(undefined4 *)(iVar2 + 0x10));
        iVar3 = iVar3 + 1;
        *(undefined4 *)(*(int *)(param_1 + 0x10) + iVar4 + 0x10) = 0;
        iVar5 = *(int *)(param_1 + 0xc);
        iVar1 = *(int *)(param_1 + 0x10);
      } while (iVar3 < iVar5);
    }
LAB_0c9f8676:
    aod_alarm_cb();
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}


