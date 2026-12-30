// FUN_0c10b00c @ 0xc10b00c  (thumb)

undefined4 FUN_0c10b00c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  iVar2 = *(int *)(param_1 + 0x24);
  piVar5 = (int *)(iVar2 + param_2 * 8);
  if (piVar5[1] != 0) {
    aod_alarm_cb();
    iVar2 = *(int *)(param_1 + 0x24);
    piVar5 = (int *)(iVar2 + param_2 * 8);
  }
  iVar4 = *piVar5;
  iVar1 = *(ushort *)(param_1 + 0x20) - 1;
  if (param_2 != iVar1) {
    piVar3 = (int *)(iVar2 + iVar1 * 8);
    iVar2 = piVar3[1];
    *piVar5 = *piVar3;
    piVar5[1] = iVar2;
  }
  *(short *)(param_1 + 0x20) = (short)iVar1;
  if (*(char *)(iVar4 + 0x18) == '\x01') {
    if (*(char *)(iVar4 + 0x19) != '\0') {
      *(byte *)(iVar4 + 0x20) = *(byte *)(iVar4 + 0x20) | 1;
      return 3;
    }
    aod_alarm_cb(*(undefined4 *)(iVar4 + 0x28));
  }
  else {
    aod_alarm_cb(*(undefined4 *)(iVar4 + 0x24));
  }
  FUN_0c126a00(iVar4);
  aod_alarm_cb(iVar4);
  return 2;
}


