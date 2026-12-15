// FUN_0ca69d08 @ 0xca69d08  (thumb)

void FUN_0ca69d08(int *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  uVar2 = uRam200b8060;
  uVar6 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar6 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if ((char)param_1[0x12] == '\x06') {
    if ((undefined4 *)param_1[0x29] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[0x29] = 0xff;
      *(undefined4 *)(param_1[0x29] + 4) = 2;
      *(undefined1 *)(param_1[0x29] + 8) = 0x6e;
      *(undefined4 *)(param_1[0x29] + 0xc) = 0;
      *(undefined4 *)(param_1[0x29] + 0x10) = 0;
      *(undefined4 *)(param_1[0x29] + 0x14) = 0;
    }
    iVar5 = *param_1;
    piVar4 = (int *)param_1[1];
    iVar3 = iVar5;
    if (piVar4 != (int *)0x0) {
      *piVar4 = iVar5;
      iVar3 = iRam200b9274;
    }
    iRam200b9274 = iVar3;
    if (iVar5 != 0) {
      *(int **)(iVar5 + 4) = piVar4;
      piVar4 = piRam200b9278;
    }
    piRam200b9278 = piVar4;
    *param_1 = 0;
    param_1[1] = 0;
    iVar3 = FUN_0ca665ac();
    if (iVar3 != 0) {
      FUN_0ca67360(uRam200b8060,uVar2);
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar6 & 0xff);
      }
      return;
    }
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar6 & 0xff);
  }
  return;
}


