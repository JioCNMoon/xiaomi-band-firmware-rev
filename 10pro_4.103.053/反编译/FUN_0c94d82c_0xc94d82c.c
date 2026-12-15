// FUN_0c94d82c @ 0xc94d82c  (thumb)

int FUN_0c94d82c(uint param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  code *pcVar11;
  uint *puVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  undefined8 uVar17;
  
  puVar12 = (uint *)(param_1 + 0xb0);
  bVar16 = *puVar12 == 0x7fffffff;
  uVar3 = param_1;
  if (bVar16) {
    bVar2 = (bool)hasExclusiveAccess(puVar12);
    uVar3 = 1;
    if (bVar2) {
      uVar3 = 0;
      *puVar12 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  if (bVar16) {
    bVar16 = uVar3 == 0;
  }
  while (((!bVar16 && (uVar3 = FUN_0ca67ca8(puVar12), (int)uVar3 < 0)) &&
         ((uVar3 == 0xfffffffc || (uVar3 == 0xffffff83))))) {
    bVar16 = *puVar12 == 0x7fffffff;
    if (bVar16) {
      bVar16 = (bool)hasExclusiveAccess(puVar12);
      if (bVar16) {
        *puVar12 = *(uint *)(iRam200b8060 + 0x34);
      }
      uVar3 = (uint)!bVar16;
      bVar16 = uVar3 == 0;
    }
  }
  *(undefined4 *)(param_1 + 0xc0) = 0;
  ExclusiveAccess(puVar12);
  bVar16 = *puVar12 != (*puVar12 & 0x7fffffff);
  if (!bVar16) {
    *puVar12 = 0x7fffffff;
    uVar3 = 0;
  }
  if (bVar16 || uVar3 != 0) {
    FUN_0ca67ffc(puVar12);
  }
  FUN_0ca6c034(param_1 + 0xe0);
  FUN_0ca6c3d8(0,param_1 + 200);
  FUN_0ca6c3d8(0,param_1 + 0xf8);
  do {
    bVar16 = *puVar12 == 0x7fffffff;
    if ((bVar16) && (bVar16 = (bool)hasExclusiveAccess(puVar12), bVar16)) {
      *puVar12 = *(uint *)(iRam200b8060 + 0x34);
    }
  } while (((!bVar16) && (iVar4 = FUN_0ca67ca8(puVar12), iVar4 < 0)) &&
          ((iVar4 == -4 || (iVar4 == -0x7d))));
  if (*(int *)(param_1 + 0x110) != 0) {
    FUN_0c9576ac();
  }
  iVar4 = FUN_0c94c8ec(param_1);
  if (param_3 < 1) {
    iVar6 = 0;
    goto LAB_0c94d992;
  }
  iVar4 = (int)*(short *)(param_1 + 0x58);
  puVar5 = *(ushort **)(param_1 + 0x40);
  *(undefined2 *)(param_1 + 0x44) = 0;
  *(undefined1 *)(param_1 + 0x1b4) = 0;
  if (*(char *)(param_1 + 0x60) == '\0') {
    if ((int)(uint)*puVar5 <= iVar4) {
      piVar13 = (int *)(param_1 + 0x168);
      uVar3 = 0;
      bVar16 = (bool)isCurrentModePrivileged();
      if (bVar16) {
        uVar3 = getBasePriority();
      }
      bVar16 = (bool)isCurrentModePrivileged();
      if (bVar16) {
        setBasePriority(0x80);
      }
      piVar1 = (int *)(param_1 + 0xa8);
      piVar8 = (int *)*piVar1;
      if (piVar1 != piVar8) {
LAB_0c94d9f4:
        if ((short)piVar8[-0x10] != iVar4) goto LAB_0c94d9ea;
        piVar1 = piVar13;
        piVar10 = piVar8 + -0xf;
        do {
          piVar9 = piVar10;
          piVar7 = piVar1;
          iVar15 = piVar9[1];
          iVar6 = piVar9[2];
          iVar4 = piVar9[3];
          piVar10 = piVar9 + 4;
          *piVar7 = *piVar9;
          piVar7[1] = iVar15;
          piVar7[2] = iVar6;
          piVar7[3] = iVar4;
          piVar1 = piVar7 + 4;
        } while (piVar10 != piVar8 + -3);
        iVar4 = piVar9[5];
        iVar6 = piVar9[6];
        piVar7[4] = *piVar10;
        piVar7[5] = iVar4;
        piVar7[6] = iVar6;
        bVar16 = (bool)isCurrentModePrivileged();
        if (bVar16) {
          setBasePriority(uVar3 & 0xff);
        }
        goto LAB_0c94d8ee;
      }
LAB_0c94da96:
      bVar16 = (bool)isCurrentModePrivileged();
      if (bVar16) {
        setBasePriority(uVar3 & 0xff);
      }
      iVar6 = -0x11;
      iVar4 = FUN_0ca4ef40(3,0,0x2cce7f08,0x2ce0d0bc,0x2cbd6e68,0xffffffef);
      goto LAB_0c94d992;
    }
    piVar13 = (int *)(*(int *)(*(int *)(puVar5 + 2) + iVar4 * 4) + 4);
  }
  else {
    piVar13 = (int *)(param_1 + 0x168);
    iVar4 = *(int *)(*(int *)(puVar5 + 2) + iVar4 * 4);
    piVar1 = piVar13;
    piVar8 = (int *)(iVar4 + 4);
    do {
      piVar7 = piVar8;
      piVar10 = piVar1;
      iVar14 = piVar7[1];
      iVar15 = piVar7[2];
      iVar6 = piVar7[3];
      piVar8 = piVar7 + 4;
      *piVar10 = *piVar7;
      piVar10[1] = iVar14;
      piVar10[2] = iVar15;
      piVar10[3] = iVar6;
      piVar1 = piVar10 + 4;
    } while (piVar8 != (int *)(iVar4 + 0x34));
    iVar4 = piVar7[5];
    iVar6 = piVar7[6];
    piVar10[4] = *piVar8;
    piVar10[5] = iVar4;
    piVar10[6] = iVar6;
    *(undefined4 *)(param_1 + 0x16c) = *(undefined4 *)(param_1 + 100);
  }
LAB_0c94d8ee:
  if ((*(char *)((int)piVar13 + 1) == '\0') &&
     (*(float *)(param_1 + 0x4c) != *(float *)(param_1 + 0x5c))) {
    uVar17 = FUN_0ca9d35c(*(float *)(param_1 + 0x5c));
    FUN_0ca4ef40(6,0,0x2cce7f48,0x2ce0d0bc,0x2cbd6e68);
    pcVar11 = *(code **)(*(int *)(param_1 + 0x3c) + 0x10);
    if (pcVar11 == (code *)0x0) {
      FUN_0ca4ef40(*(undefined4 *)(param_1 + 0x5c),3,0,0x2cce7528,0x2ce0d0cc,0x2cbd6e68);
      iVar6 = -0x19;
    }
    else {
      iVar6 = (*pcVar11)();
      if (-1 < iVar6) goto LAB_0c94d908;
      FUN_0ca4ef40(3,0,0x2cce7558,0x2ce0d0cc,0x2cbd6e68,iVar6,uVar17);
    }
    iVar4 = FUN_0ca4ef40(3,0,0x2cce7f68,0x2ce0d0bc,0x2cbd6e68);
  }
  else {
LAB_0c94d908:
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x58);
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x5c);
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x60);
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 100);
    iVar6 = FUN_0c94c31c(param_1,piVar13);
    if (-1 < iVar6) {
      ExclusiveAccess(puVar12);
      bVar16 = *puVar12 != (*puVar12 & 0x7fffffff);
      if (!bVar16) {
        *puVar12 = 0x7fffffff;
        iVar6 = 0;
      }
      if (bVar16 || iVar6 != 0) {
        FUN_0ca67ffc(puVar12);
      }
      return 0;
    }
    iVar4 = FUN_0ca4ef40(3,0,0x2cce7f88,0x2ce0d0bc,0x2cbd6e68,*(undefined2 *)(param_1 + 0x44),iVar6)
    ;
  }
LAB_0c94d992:
  ExclusiveAccess(puVar12);
  bVar16 = *puVar12 == (*puVar12 & 0x7fffffff);
  if (bVar16) {
    *puVar12 = 0x7fffffff;
    iVar4 = 0;
  }
  if (!bVar16 || iVar4 != 0) {
    FUN_0ca67ffc(puVar12);
  }
  return iVar6;
LAB_0c94d9ea:
  piVar8 = (int *)*piVar8;
  if (piVar1 == piVar8) goto LAB_0c94da96;
  goto LAB_0c94d9f4;
}


