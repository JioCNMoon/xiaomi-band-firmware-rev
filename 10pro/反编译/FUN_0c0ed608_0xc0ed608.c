// FUN_0c0ed608 @ 0xc0ed608  (thumb)

undefined4 FUN_0c0ed608(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  byte bVar4;
  undefined4 uVar5;
  
  piVar2 = *(int **)(param_1 + 0x14);
  bVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar5 = getBasePriority();
    bVar4 = (byte)uVar5;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  iVar3 = *piVar2;
  *(int *)piVar2[1] = iVar3;
  *(int *)(iVar3 + 4) = piVar2[1];
  *piVar2 = 0;
  piVar2[1] = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar4);
  }
  aod_alarm_cb();
  return 0;
}


