// FUN_0c9effc4 @ 0xc9effc4  (thumb)

undefined4 FUN_0c9effc4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 extraout_r1;
  byte bVar2;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar3;
  
  iVar7 = *(int *)(param_1 + 0x14);
  iVar6 = *(int *)(*(int *)(param_1 + 0x10) + 0x20);
  if (*(int *)(iVar7 + 0x13c) != 0) {
    bVar2 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar3 = getBasePriority();
      bVar2 = (byte)uVar3;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    piVar8 = (int *)(iVar6 + 0x98);
    iVar5 = *(int *)(iVar6 + 0x90) + 1;
    *(int *)(iVar6 + 0x90) = iVar5;
    if (iVar5 != 0) {
      *piVar8 = *piVar8 + 1;
      uVar3 = 0;
      do {
        uVar4 = (uint)bVar2;
        if (*(int *)(iVar6 + 0x94) < 1) goto LAB_0c9f0050;
        if (*(int *)(iVar6 + 0x90) == 0) goto LAB_0c9f00ae;
        iVar5 = *(int *)(iVar6 + 0x90) + -1;
        *(int *)(iVar6 + 0x90) = iVar5;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar4);
        }
        FUN_0ca42b98(iVar6 + 0x9c,uVar3,uVar4,iVar5,param_4);
        bVar2 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar3 = getBasePriority();
          bVar2 = (byte)uVar3;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        iVar5 = *(int *)(iVar6 + 0x90) + 1;
        *(int *)(iVar6 + 0x90) = iVar5;
        uVar3 = extraout_r1;
      } while (iVar5 != 0);
    }
    uVar4 = 0;
    FUN_0ca3dfe4(0x2ccf6e50,0x304,0);
LAB_0c9f0050:
    *piVar8 = *piVar8 + -1;
    piVar8 = *(int **)(iVar7 + 0x144);
    *(undefined4 *)(iVar7 + 0x13c) = 0;
    iVar5 = *(int *)(iVar7 + 0x140);
    if (piVar8 == (int *)0x0) {
      *(int *)(iVar6 + 0x88) = iVar5;
    }
    else {
      *piVar8 = iVar5;
    }
    if (iVar5 == 0) {
      *(int **)(iVar6 + 0x8c) = piVar8;
    }
    else {
      *(int **)(iVar5 + 4) = piVar8;
    }
    *(undefined4 *)(iVar7 + 0x140) = 0;
    *(undefined4 *)(iVar7 + 0x144) = 0;
    if (*(int *)(iVar6 + 0x90) == 0) {
LAB_0c9f00ae:
      FUN_0ca3dfe4(0x2ccf6e50,0x493,0);
      goto LAB_0c9f00ba;
    }
    *(int *)(iVar6 + 0x90) = *(int *)(iVar6 + 0x90) + -1;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar4);
    }
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  FUN_0ca57f88(iVar7);
  iVar7 = *(int *)(iVar6 + 0x48) + -1;
  *(int *)(iVar6 + 0x48) = iVar7;
  if (iVar7 != 0) {
    return 0;
  }
LAB_0c9f00ba:
  if (*(char *)(iVar6 + 0x4c) != '\0') {
    FUN_0ca57f88(*(undefined4 *)(*(int *)(iVar6 + 0x44) + 4));
  }
  if (iVar6 != 0x200ee208) {
    FUN_0ca57f88(iVar6);
  }
  return 0;
}


