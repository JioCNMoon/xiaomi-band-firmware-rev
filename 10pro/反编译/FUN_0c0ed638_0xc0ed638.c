// FUN_0c0ed638 @ 0xc0ed638  (thumb)

undefined4 FUN_0c0ed638(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  int aiStack_14 [2];
  undefined4 uVar7;
  
  iVar5 = *(int *)(param_1 + 0x14);
  piVar2 = *(int **)(*(int *)(param_1 + 0x10) + 0x18);
  bVar6 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar7 = getBasePriority();
    bVar6 = (byte)uVar7;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if (param_3 == 0) {
    if (*(undefined4 **)(param_2 + 0x14) != (undefined4 *)0x0) {
      **(undefined4 **)(param_2 + 0x14) = 0;
      *(undefined4 *)(param_2 + 0x14) = 0;
    }
  }
  else {
    if (*(int *)(iVar5 + 0x10) == 0) {
      *(int *)(iVar5 + 0x10) = param_2;
      *(int **)(param_2 + 0x14) = (int *)(iVar5 + 0x10);
    }
    uVar3 = piVar2[1];
    uVar4 = *(int *)(*piVar2 + 4) - *(int *)(iVar5 + 8);
    if (uVar3 <= uVar4) {
      uVar4 = uVar3;
    }
    if (uVar4 < *(uint *)(iVar5 + 0xc)) {
      uVar7 = 4;
    }
    else {
      uVar7 = 5;
    }
    aiStack_14[0] = param_2;
    FUN_0c110b44(aiStack_14,1,uVar7);
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar6);
  }
  return 0;
}


