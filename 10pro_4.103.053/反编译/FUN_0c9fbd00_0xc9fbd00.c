// FUN_0c9fbd00 @ 0xc9fbd00  (thumb)

undefined4 FUN_0c9fbd00(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  byte bVar5;
  int *piVar7;
  undefined4 uVar6;
  
  piVar7 = *(int **)(param_1 + 0x14);
  iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x20);
  bVar5 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar6 = getBasePriority();
    bVar5 = (byte)uVar6;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  iVar4 = *piVar7;
  piVar3 = (int *)piVar7[1];
  if (piVar3 == (int *)0x0) {
    *(int *)(iVar2 + 4) = iVar4;
  }
  else {
    *piVar3 = iVar4;
  }
  if (iVar4 == 0) {
    *(int **)(iVar2 + 8) = piVar3;
  }
  else {
    *(int **)(iVar4 + 4) = piVar3;
  }
  *piVar7 = 0;
  piVar7[1] = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar5);
  }
  FUN_0ca67c64(piVar7 + 4,piVar3,iVar4,(uint)bVar5);
  FUN_0ca57f88(piVar7);
  return 0;
}


