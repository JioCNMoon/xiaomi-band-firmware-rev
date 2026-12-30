// FUN_0c0ed5b0 @ 0xc0ed5b0  (FUN_0c3a2658)

undefined4 FUN_0c0ed5b0(int param_1)

{
  bool bVar1;
  int *piVar2;
  byte bVar3;
  int *piVar5;
  int iVar6;
  undefined4 uVar4;
  
  piVar5 = *(int **)(*(int *)(param_1 + 0x10) + 0x18);
  iVar6 = *piVar5;
  piVar2 = (int *)func_0x0c1390bc(0x14);
  if (piVar2 == (int *)0x0) {
    return 0xfffffff4;
  }
  piVar2[3] = 0x1000;
  bVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getBasePriority();
    bVar3 = (byte)uVar4;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  *piVar2 = piVar5[2];
  piVar2[1] = (int)(piVar5 + 2);
  *(int **)(piVar5[2] + 4) = piVar2;
  piVar5[2] = (int)piVar2;
  if ((uint)piVar5[1] < *(uint *)(iVar6 + 4)) {
    iVar6 = *(int *)(iVar6 + 4) - piVar5[1];
  }
  else {
    iVar6 = 0;
  }
  piVar2[2] = iVar6;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar3);
  }
  *(int **)(param_1 + 0x14) = piVar2;
  return 0;
}


