// FUN_0c14a430 @ 0xc14a430  (thumb)

void FUN_0c14a430(undefined4 *param_1)

{
  short sVar1;
  bool bVar2;
  undefined4 *puVar3;
  int *piVar4;
  byte bVar5;
  undefined4 uVar6;
  
  bVar5 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar6 = getBasePriority();
    bVar5 = (byte)uVar6;
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  if (param_1[6] != 0) {
    piVar4 = (int *)param_1[8];
    *param_1 = 0;
    puVar3 = (undefined4 *)piVar4[1];
    param_1[1] = puVar3;
    if (*piVar4 == 0) {
      *piVar4 = (int)param_1;
      *(undefined4 **)(param_1[8] + 4) = param_1;
    }
    else {
      *puVar3 = param_1;
      *(undefined4 **)(param_1[8] + 4) = param_1;
    }
    sVar1 = *(short *)(param_1[8] + 0x24);
    if (0 < sVar1) {
      *(short *)(param_1[8] + 0x24) = sVar1 + -1;
      FUN_0c1470d0(param_1[8] + 8);
    }
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority((uint)bVar5);
  }
  return;
}


