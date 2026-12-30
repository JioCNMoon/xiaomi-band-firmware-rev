// FUN_0c0e79b4 @ 0xc0e79b4  (thumb)

undefined4 FUN_0c0e79b4(int param_1)

{
  int iVar1;
  int *extraout_r1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  int iVar8;
  bool bVar9;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uVar7;
  
  if (param_1 == 0) {
    FUN_0c124180(0x2cb24c10,0x18d,0);
  }
  else {
    iVar8 = *(int *)(param_1 + 0x20);
    iVar1 = (int)*(char *)(param_1 + 0x24);
    bVar6 = 0;
    bVar9 = (bool)isCurrentModePrivileged();
    if (bVar9) {
      uVar7 = getBasePriority();
      bVar6 = (byte)uVar7;
    }
    uVar4 = 0x80;
    bVar9 = (bool)isCurrentModePrivileged();
    if (bVar9) {
      setBasePriority(0x80);
    }
    if (*(int *)(param_1 + 0x28) != 0) {
      iVar2 = *(int *)(param_1 + 0x28) + -1;
      *(int *)(param_1 + 0x28) = iVar2;
      if (iVar2 == 0) {
        iVar2 = *(int *)(param_1 + 0x2c);
        piVar3 = *(int **)(param_1 + 0x30);
        if (piVar3 == (int *)0x0) {
          *(int *)((iVar1 + iVar8 * 0x20) * 8 + 0x200ee95c) = iVar2;
        }
        else {
          *piVar3 = iVar2;
        }
        if (iVar2 == 0) {
          *(int **)((iVar1 + iVar8 * 0x20) * 8 + 0x200ee960) = piVar3;
        }
        else {
          *(int **)(iVar2 + 4) = piVar3;
        }
        *(undefined4 *)(param_1 + 0x2c) = 0;
        *(undefined4 *)(param_1 + 0x30) = 0;
        FUN_0c142194(&uStack_28);
        uVar5 = uStack_28 - *(uint *)(param_1 + 0x58);
        iVar1 = (iStack_24 - *(int *)(param_1 + 0x5c)) -
                (uint)(uStack_28 < *(uint *)(param_1 + 0x58));
        iStack_20 = iStack_20 - *(int *)(param_1 + 0x60);
        if (iStack_20 < 0) {
          bVar9 = uVar5 == 0;
          uVar5 = uVar5 - 1;
          iStack_20 = iStack_20 + 1000000000;
          iVar1 = iVar1 - (uint)bVar9;
        }
        if (iVar1 < 0) {
          iStack_20 = 0;
          uVar5 = 0;
          iVar1 = 0;
        }
        uVar4 = uVar5 + *(uint *)(param_1 + 0x68);
        iVar2 = iStack_20 + *(int *)(param_1 + 0x70);
        iVar1 = iVar1 + *(int *)(param_1 + 0x6c) + (uint)CARRY4(uVar5,*(uint *)(param_1 + 0x68));
        if (999999999 < iVar2) {
          bVar9 = 0xfffffffe < uVar4;
          uVar4 = uVar4 + 1;
          iVar2 = iVar2 + -1000000000;
          iVar1 = iVar1 + (uint)bVar9;
        }
        *(uint *)(param_1 + 0x68) = uVar4;
        *(int *)(param_1 + 0x6c) = iVar1;
        *(int *)(param_1 + 0x70) = iVar2;
      }
      bVar9 = (bool)isCurrentModePrivileged();
      if (bVar9) {
        setBasePriority((uint)bVar6);
      }
      uVar7 = FUN_0c0e8180(iVar8,iVar1,iVar2,uVar4);
      return uVar7;
    }
  }
  FUN_0c124180(0x2cb24c10,0x197);
  if (*(int *)(*extraout_r1 + -0x34) != 0) {
    return *(undefined4 *)(*(int *)(*extraout_r1 + -0x34) + 0x28);
  }
  FUN_0c124180(0x2cb24c10,0x1f7,0,extraout_r1[3] + -0x9a);
  iVar8 = 0;
  iVar1 = 0x200eeb50;
  do {
    func_0x0c4c8980(iVar1,0,0x78);
    FUN_0c130ab8(iVar1,0x2cbae980,0x20);
    *(char *)(iVar1 + 0x24) = (char)iVar8;
    iVar8 = iVar8 + 1;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    iVar1 = iVar1 + 0x78;
  } while (iVar8 != 4);
  iVar8 = 0;
  iVar1 = 0x200eed30;
  do {
    func_0x0c4c8980(iVar1,0,0x78);
    uVar7 = FUN_0c130ab8(iVar1,0x2cbae980,0x20);
    *(char *)(iVar1 + 0x24) = (char)iVar8;
    iVar8 = iVar8 + 1;
    *(undefined4 *)(iVar1 + 0x20) = 1;
    iVar1 = iVar1 + 0x78;
  } while (iVar8 != 4);
  return uVar7;
}


