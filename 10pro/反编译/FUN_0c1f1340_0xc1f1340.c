// FUN_0c1f1340 @ 0xc1f1340  (thumb)

undefined4 FUN_0c1f1340(int param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int unaff_r7;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  
  if (*(int *)(unaff_r7 + 0x60) << 0x1f < 0) {
    piVar6 = (int *)FUN_0c1cfd74(param_1,unaff_r7 + 8);
    if (piVar6 == (int *)0x0) {
      return 0;
    }
    if ((piVar6[1] != -1) || (-1 < (int)((uint)*(byte *)(*piVar6 + 5) << 0x1b))) {
      uVar3 = ActResBP(param_1,0x2cb3af58);
      return uVar3;
    }
    piVar8 = *(int **)(unaff_r7 + 8);
    uVar7 = *(uint *)(unaff_r7 + 0xc);
    if (uVar7 == 3) {
      uVar3 = FUN_0c1e2318(param_1);
      return uVar3;
    }
    uVar10 = FUN_0c1f1230(param_1,*(undefined4 *)(unaff_r7 + 0x58),*(undefined4 *)(unaff_r7 + 0x5c))
    ;
    if ((int)(uVar10 >> 0x20) == 6) {
      if (uVar7 < 0xfffffff5) {
        return 0;
      }
      iVar4 = *piVar8;
      *piVar8 = iVar4 + -1;
      if (0 < iVar4 + -1) {
        return 0;
      }
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),6,piVar8,uVar7);
      return 0;
    }
    *(undefined8 *)(unaff_r7 + 0x10) = *(undefined8 *)piVar6;
    *(ulonglong *)(unaff_r7 + 0x18) = uVar10;
    *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x50);
    *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x54);
    uVar11 = FUN_0c1bf0a8(param_1,3,piVar8,uVar7);
    iVar4 = (int)(uVar11 >> 0x20);
    piVar6 = (int *)uVar11;
    if ((iVar4 != 6) && (iVar4 != -1)) {
      if ((0xfffffff4ffffffff < uVar11) && (iVar5 = *piVar6, *piVar6 = iVar5 + -1, iVar5 + -1 < 1))
      {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar4,piVar6,iVar4);
      }
      uVar11 = ActResBP(param_1,0x2cb3bc8c);
    }
    uVar3 = (undefined4)(uVar11 >> 0x20);
    if ((0xfffffff4 < uVar7) && (iVar4 = *piVar8, *piVar8 = iVar4 + -1, iVar4 + -1 < 1)) {
      uVar2 = *(undefined4 *)(param_1 + 0x10);
      *(undefined4 *)(unaff_r7 + 4) = uVar3;
      FUN_0c1b81e0(uVar2,uVar3,piVar8,uVar7);
      uVar11 = CONCAT44(*(undefined4 *)(unaff_r7 + 4),(int)uVar11);
    }
  }
  else {
    uVar9 = FUN_0c1cfd74(param_1,unaff_r7 + 8);
    puVar1 = (undefined8 *)uVar9;
    if (puVar1 == (undefined8 *)0x0) {
      return 0;
    }
    piVar6 = *(int **)(unaff_r7 + 8);
    uVar7 = *(uint *)(unaff_r7 + 0xc);
    if (*(char *)(puVar1 + 2) == '\0') {
      if ((0xfffffff4 < uVar7) && (iVar4 = *piVar6, *piVar6 = iVar4 + -1, iVar4 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar9 >> 0x20),piVar6,uVar7);
      }
      uVar3 = ActResBP(param_1,0x2cb3a944);
      return uVar3;
    }
    if (uVar7 == 3) {
      uVar3 = FUN_0c1bf0a8(param_1,2,*(undefined4 *)puVar1,*(undefined4 *)((int)puVar1 + 4));
      return uVar3;
    }
    uVar10 = FUN_0c1f1230(param_1,*(undefined4 *)(unaff_r7 + 0x58),*(undefined4 *)(unaff_r7 + 0x5c))
    ;
    if ((int)(uVar10 >> 0x20) == 6) {
      if (uVar7 < 0xfffffff5) {
        return 0;
      }
      iVar4 = *piVar6;
      *piVar6 = iVar4 + -1;
      if (0 < iVar4 + -1) {
        return 0;
      }
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),6,piVar6,uVar7);
      return 0;
    }
    *(undefined8 *)(unaff_r7 + 0x10) = *puVar1;
    *(ulonglong *)(unaff_r7 + 0x20) = uVar10;
    *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0x50);
    *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x54);
    uVar11 = FUN_0c1bf0a8(param_1,3,piVar6,uVar7);
    uVar3 = (undefined4)(uVar11 >> 0x20);
    if ((0xfffffff4 < uVar7) && (iVar4 = *piVar6, *piVar6 = iVar4 + -1, iVar4 + -1 < 1)) {
      uVar2 = *(undefined4 *)(param_1 + 0x10);
      *(undefined4 *)(unaff_r7 + 4) = uVar3;
      FUN_0c1b81e0(uVar2,uVar3,piVar6,uVar7);
      uVar11 = CONCAT44(*(undefined4 *)(unaff_r7 + 4),(int)uVar11);
    }
  }
  uVar3 = (undefined4)(uVar11 >> 0x20);
  piVar6 = (int *)uVar10;
  if ((0xfffffff4ffffffff < uVar10) && (iVar4 = *piVar6, *piVar6 = iVar4 + -1, iVar4 + -1 < 1)) {
    uVar2 = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(unaff_r7 + 4) = uVar3;
    FUN_0c1b81e0(uVar2,uVar3,piVar6,(int)(uVar10 >> 0x20));
  }
  return (int)uVar11;
}


