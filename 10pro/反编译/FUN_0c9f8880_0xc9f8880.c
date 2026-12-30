// FUN_0c9f8880 @ 0xc9f8880  (thumb)

void FUN_0c9f8880(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    iVar5 = *param_1;
    if (0 < iVar5) {
      iVar3 = 0;
      do {
        while( true ) {
          iVar2 = iVar1 + iVar3 * 0x28;
          iVar4 = iVar3 * 0x28;
          if (*(char *)(iVar2 + 0x10) == '\x03') break;
          iVar3 = iVar3 + 1;
          if (iVar5 <= iVar3) goto LAB_0c9f88b2;
        }
        aod_alarm_cb(*(undefined4 *)(iVar2 + 0x18));
        iVar3 = iVar3 + 1;
        *(undefined4 *)(param_1[1] + iVar4 + 0x18) = 0;
        iVar5 = *param_1;
        iVar1 = param_1[1];
      } while (iVar3 < iVar5);
    }
LAB_0c9f88b2:
    aod_alarm_cb();
    *param_1 = 0;
    param_1[1] = 0;
  }
  return;
}


