// FUN_0c0e7428 @ 0xc0e7428  (thumb)

void FUN_0c0e7428(uint param_1,int param_2,undefined4 param_3,int param_4)

{
  longlong lVar1;
  longlong lVar2;
  int *piVar3;
  uint uVar4;
  int *extraout_r1;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int iVar11;
  byte bVar12;
  int unaff_r8;
  undefined4 uVar13;
  int unaff_r9;
  int iVar14;
  int unaff_r10;
  uint unaff_r11;
  int in_r12;
  bool bVar15;
  undefined8 uVar16;
  int iStack_68;
  int iStack_64;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  
  if (3 < param_2) {
    uVar16 = FUN_0c124180(0x2cb24c10,0xbb,0);
LAB_0c0e7558:
    *(int *)(((int)((ulonglong)uVar16 >> 0x20) + unaff_r10 * 0x20) * 8 + 0x200ee960) = (int)uVar16;
LAB_0c0e748c:
    *(undefined4 *)(param_4 + 0x2c) = 0;
    *(undefined4 *)(param_4 + 0x30) = 0;
    FUN_0c142194(&uStack_38);
    iVar8 = (unaff_r8 - unaff_r5) * 0x20 + (unaff_r9 - unaff_r4) * 8 + unaff_r6;
    uVar9 = uStack_38 - *(uint *)(iVar8 + 0x58);
    uVar6 = (iStack_34 - *(int *)(iVar8 + 0x5c)) - (uint)(uStack_38 < *(uint *)(iVar8 + 0x58));
    uVar4 = iStack_30 - *(int *)(iVar8 + 0x60);
    if ((int)uVar4 < 0) {
      bVar15 = uVar9 == 0;
      uVar9 = uVar9 - 1;
      uVar6 = uVar6 - bVar15;
      uVar4 = uVar4 + 1000000000;
    }
    if ((int)uVar6 < 0) {
      uVar4 = 0;
      uVar6 = uVar4;
      uVar9 = uVar4;
    }
    iVar5 = (unaff_r8 - unaff_r5) * 0x20 + (unaff_r9 - unaff_r4) * 8 + unaff_r6;
    uVar10 = uVar9 + *(uint *)(iVar5 + 0x68);
    iVar8 = uVar4 + *(int *)(iVar5 + 0x70);
    iVar5 = uVar6 + *(int *)(iVar5 + 0x6c) + (uint)CARRY4(uVar9,*(uint *)(iVar5 + 0x68));
    if (999999999 < iVar8) {
      bVar15 = 0xfffffffe < uVar10;
      uVar10 = uVar10 + 1;
      iVar8 = iVar8 + -1000000000;
      iVar5 = iVar5 + (uint)bVar15;
    }
    iVar11 = unaff_r6 + (unaff_r8 - unaff_r5) * 0x20 + (unaff_r9 - unaff_r4) * 8;
    *(uint *)(iVar11 + 0x68) = uVar10;
    *(int *)(iVar11 + 0x6c) = iVar5;
    *(int *)(iVar11 + 0x70) = iVar8;
LAB_0c0e7518:
    bVar15 = (bool)isCurrentModePrivileged();
    if (bVar15) {
      setBasePriority(unaff_r11 & 0xff);
    }
    FUN_0c0e8180(unaff_r10);
    return;
  }
  if (param_1 < 2) {
    unaff_r6 = 0x200eeb50;
    iVar8 = param_1 * 0x1e0 + param_2 * 0x78;
    param_4 = iVar8 + 0x200eeb50;
    unaff_r10 = *(int *)(iVar8 + 0x200eeb70);
    unaff_r9 = param_2 << 4;
    unaff_r8 = param_1 << 4;
    unaff_r11 = 0;
    bVar15 = (bool)isCurrentModePrivileged();
    if (bVar15) {
      unaff_r11 = getBasePriority();
    }
    bVar15 = (bool)isCurrentModePrivileged();
    if (bVar15) {
      setBasePriority(0x80);
    }
    if (*(int *)(iVar8 + 0x200eeb78) != 0) {
      iVar5 = *(int *)(iVar8 + 0x200eeb78) + -1;
      *(int *)(iVar8 + 0x200eeb78) = iVar5;
      if (iVar5 != 0) goto LAB_0c0e7518;
      iVar5 = *(int *)(iVar8 + 0x200eeb7c);
      piVar3 = *(int **)(iVar8 + 0x200eeb80);
      uVar16 = CONCAT44((int)*(char *)(iVar8 + 0x200eeb74),piVar3);
      if (piVar3 == (int *)0x0) {
        *(int *)(((int)*(char *)(iVar8 + 0x200eeb74) + unaff_r10 * 0x20) * 8 + 0x200ee95c) = iVar5;
      }
      else {
        *piVar3 = iVar5;
      }
      unaff_r4 = param_2;
      unaff_r5 = param_1;
      if (iVar5 == 0) goto LAB_0c0e7558;
      *(int **)(iVar5 + 4) = piVar3;
      goto LAB_0c0e748c;
    }
  }
  else {
    FUN_0c124180(0x2cb24c10,0xbc,0);
  }
  bVar12 = (byte)unaff_r8;
  FUN_0c124180(0x2cb24c10,0x197);
  iVar8 = extraout_r1[1];
  uVar9 = extraout_r1[5];
  iVar11 = extraout_r1[6];
  iVar5 = extraout_r1[3] + -0x9a;
  uVar6 = *(uint *)(*extraout_r1 + -0x38);
  uVar4 = *(uint *)(*extraout_r1 + -0x34);
  uVar16 = CONCAT44(iVar8,uVar4);
  if (iVar8 < 4) {
    if (1 < uVar4) goto LAB_0c0e772e;
    iVar5 = uVar4 * 0x1e0 + iVar8 * 0x78;
    iVar11 = iVar5 + 0x200eeb50;
    iStack_64 = iVar5 + 0x200eeb88;
    iStack_68 = *(int *)(iVar5 + 0x200eeb70);
    iVar14 = (int)*(char *)(iVar5 + 0x200eeb74);
    unaff_r10 = iVar8 << 4;
    in_r12 = uVar4 << 4;
    bVar12 = 0;
    bVar15 = (bool)isCurrentModePrivileged();
    if (bVar15) {
      uVar13 = getBasePriority();
      bVar12 = (byte)uVar13;
    }
    bVar15 = (bool)isCurrentModePrivileged();
    if (bVar15) {
      setBasePriority(0x80);
    }
    if (*(int *)(iVar5 + 0x200eeb94) != 0) goto LAB_0c0e75ec;
    iVar8 = *(int *)(iVar5 + 0x200eeb78);
    if (iVar8 != -1) {
      *(int *)(iVar5 + 0x200eeb78) = iVar8 + 1;
      if (iVar8 != 0) goto LAB_0c0e75ec;
      unaff_r11 = iVar5 + 0x200eeb7c;
      unaff_r9 = iVar14 + iStack_68 * 0x20 + 1;
      *(undefined4 *)(iVar5 + 0x200eeb80) = 0;
      iVar14 = *(int *)(unaff_r9 * 8 + 0x200ee954);
      iVar8 = unaff_r9 * 8;
      *(int *)(iVar5 + 0x200eeb7c) = iVar14;
      uVar9 = uVar6;
      if (iVar14 == 0) goto LAB_0c0e7738;
      *(uint *)(iVar14 + 4) = unaff_r11;
      *(uint *)(unaff_r9 * 8 + 0x200ee954) = unaff_r11;
      goto LAB_0c0e76d6;
    }
    piVar3 = (int *)FUN_0c124180(0x2cb24c10,0x1ce);
LAB_0c0e7782:
    *(int **)(iVar14 + 0x200ee97c) = piVar3;
    *(int **)(iVar14 + 0x200ee980) = piVar3;
  }
  else {
    FUN_0c124180(0x2cb24c10,0xd9,0);
LAB_0c0e772e:
    iVar8 = 0;
    uVar16 = FUN_0c124180(0x2cb24c10,0xda);
LAB_0c0e7738:
    *(uint *)(unaff_r9 * 8 + 0x200ee954) = unaff_r11;
    *(uint *)(iVar8 + 0x200ee958) = unaff_r11;
LAB_0c0e76d6:
    iVar8 = (in_r12 - (int)uVar16) * 0x20 + (unaff_r10 - (int)((ulonglong)uVar16 >> 0x20)) * 8;
    uVar6 = uVar9;
    if (*(int *)(iVar8 + 0x200eeba0) == 0) {
      iVar8 = *(int *)(iVar8 + 0x200eeb70);
      iVar14 = iVar8 << 8;
      iVar8 = iVar8 * 0x100;
      piVar3 = (int *)(iVar5 + 0x200eeba0);
      piVar7 = *(int **)(iVar8 + 0x200ee980);
      if (piVar7 != piVar3) {
        *(undefined4 *)(iVar11 + 0x50) = 0;
        *(int **)(iVar11 + 0x54) = piVar7;
        if (*(int *)(iVar8 + 0x200ee97c) == 0) goto LAB_0c0e7782;
        *piVar7 = (int)piVar3;
        *(int **)(iVar8 + 0x200ee980) = piVar3;
      }
    }
  }
  FUN_0c142194(iVar5 + 0x200eeba8);
LAB_0c0e75ec:
  uVar16 = FUN_0c14a3fc(iStack_64);
  iVar5 = (int)((ulonglong)uVar16 >> 0x20);
  uVar9 = (uint)uVar16;
  iVar8 = iVar5 * 3 + (uint)CARRY4(uVar9,uVar9) + (uint)CARRY4(uVar9 * 2,uVar9);
  uVar10 = iVar5 + iVar8 + (iVar8 * 0x20 | uVar9 * 3 >> 0x1b) + (uint)CARRY4(uVar9 * 3,uVar9 * 0x60)
                   + (uint)CARRY4(uVar9 * 99,uVar9);
  lVar1 = (ulonglong)(uVar9 * 100) * 0x8d4fdf3b;
  uVar4 = (int)((ulonglong)lVar1 >> 0x20) + (uint)(0x72b020c4 < (uint)lVar1) + 0x83126e97;
  lVar2 = (ulonglong)uVar10 * 0x8d4fdf3b + (ulonglong)CONCAT14(uVar4 < 0x83126e97,uVar4);
  lVar1 = (ulonglong)(uVar9 * 100) * 0x83126e97;
  uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar4 = uVar9 + (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4((uint)lVar1,(uint)lVar2);
  lVar1 = (ulonglong)uVar10 * 0x83126e97 + (ulonglong)CONCAT14(uVar4 < uVar9,uVar4);
  uVar9 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar4 = uVar9 >> 9;
  if ((uint)((int)uVar6 >> 0x1f) < uVar4 ||
      uVar4 - ((int)uVar6 >> 0x1f) < (uint)(uVar6 <= ((uint)lVar1 >> 9 | uVar9 * 0x800000))) {
    bVar15 = (bool)isCurrentModePrivileged();
    if (bVar15) {
      setBasePriority((uint)bVar12);
    }
  }
  else {
    bVar15 = (bool)isCurrentModePrivileged();
    if (bVar15) {
      setBasePriority((uint)bVar12);
    }
    iVar8 = (int)(uVar6 * 1000 + 99) / 100;
    FUN_0c14a18c(iStack_64,&UNK_0c1a71bd,iVar8,iVar8 >> 0x1f,&UNK_0c1a71bd,iVar11);
  }
  FUN_0c0e8180(iStack_68);
  return;
}


