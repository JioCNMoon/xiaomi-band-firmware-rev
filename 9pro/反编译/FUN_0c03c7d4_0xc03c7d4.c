// FUN_0c03c7d4 @ 0xc03c7d4  (thumb)

void FUN_0c03c7d4(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  byte bVar4;
  int *piVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined4 uVar5;
  
  uVar8 = CONCAT44(uRam200b11d0,param_1);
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
  uVar7 = (uint)*(byte *)(param_1 + 7);
  if (4 < uVar7 - 4) {
    uVar8 = FUN_0c064b8a(0x2c5d8fd5,0x3e,0);
  }
  iVar3 = *(int *)uVar8;
  piVar2 = (int *)((int *)uVar8)[1];
  if (piVar2 == (int *)0x0) {
    piVar6 = *(int **)(uVar7 * 8 + 0x2c5da668);
    if ((int)((uint)*(byte *)(uVar7 * 8 + 0x2c5da66c) << 0x1c) < 0) {
      piVar6 = (int *)((int)piVar6 + param_1[0x13]);
    }
    *piVar6 = iVar3;
  }
  else {
    *piVar2 = iVar3;
  }
  if (iVar3 == 0) {
    iVar3 = *(int *)((uint)*(byte *)(param_1 + 7) * 8 + 0x2c5da668);
    if ((int)((uint)*(byte *)((uint)*(byte *)(param_1 + 7) * 8 + 0x2c5da66c) << 0x1c) < 0) {
      iVar3 = iVar3 + param_1[0x13];
    }
    *(int **)(iVar3 + 4) = piVar2;
  }
  else {
    *(int **)(iVar3 + 4) = piVar2;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[0x13] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  iVar3 = FUN_0c03b590(param_1);
  if (iVar3 != 0) {
    FUN_0c06ec7c(param_1,(int)((ulonglong)uVar8 >> 0x20));
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar4);
  }
  return;
}


