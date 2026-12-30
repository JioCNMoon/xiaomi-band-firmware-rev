// FUN_0c0e759c @ 0xc0e759c  (thumb)

void FUN_0c0e759c(uint param_1,int param_2,uint param_3,int param_4)

{
  bool bVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  uint unaff_r5;
  int unaff_r6;
  byte unaff_r8;
  undefined4 uVar8;
  int unaff_r9;
  int iVar9;
  int unaff_r10;
  int unaff_r11;
  int in_r12;
  uint uVar10;
  int iVar11;
  undefined8 uVar12;
  int iStack_30;
  int iStack_2c;
  
  uVar12 = CONCAT44(param_2,param_1);
  if (param_2 < 4) {
    if (1 < param_1) goto LAB_0c0e772e;
    param_4 = param_1 * 0x1e0 + param_2 * 0x78;
    unaff_r6 = param_4 + 0x200eeb50;
    iStack_2c = param_4 + 0x200eeb88;
    iStack_30 = *(int *)(param_4 + 0x200eeb70);
    iVar9 = (int)*(char *)(param_4 + 0x200eeb74);
    unaff_r10 = param_2 << 4;
    in_r12 = param_1 << 4;
    unaff_r8 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar8 = getBasePriority();
      unaff_r8 = (byte)uVar8;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (*(int *)(param_4 + 0x200eeb94) != 0) goto LAB_0c0e75ec;
    iVar11 = *(int *)(param_4 + 0x200eeb78);
    if (iVar11 != -1) {
      *(int *)(param_4 + 0x200eeb78) = iVar11 + 1;
      if (iVar11 != 0) goto LAB_0c0e75ec;
      unaff_r11 = param_4 + 0x200eeb7c;
      unaff_r9 = iVar9 + iStack_30 * 0x20 + 1;
      *(undefined4 *)(param_4 + 0x200eeb80) = 0;
      iVar11 = *(int *)(unaff_r9 * 8 + 0x200ee954);
      iVar9 = unaff_r9 * 8;
      *(int *)(param_4 + 0x200eeb7c) = iVar11;
      unaff_r5 = param_3;
      if (iVar11 == 0) goto LAB_0c0e7738;
      *(int *)(iVar11 + 4) = unaff_r11;
      *(int *)(unaff_r9 * 8 + 0x200ee954) = unaff_r11;
      goto LAB_0c0e76d6;
    }
    piVar5 = (int *)FUN_0c124180(0x2cb24c10,0x1ce);
LAB_0c0e7782:
    *(int **)(iVar9 + 0x200ee97c) = piVar5;
    *(int **)(iVar9 + 0x200ee980) = piVar5;
  }
  else {
    FUN_0c124180(0x2cb24c10,0xd9,0);
LAB_0c0e772e:
    iVar9 = 0;
    uVar12 = FUN_0c124180(0x2cb24c10,0xda);
LAB_0c0e7738:
    *(int *)(unaff_r9 * 8 + 0x200ee954) = unaff_r11;
    *(int *)(iVar9 + 0x200ee958) = unaff_r11;
LAB_0c0e76d6:
    iVar9 = (in_r12 - (int)uVar12) * 0x20 + (unaff_r10 - (int)((ulonglong)uVar12 >> 0x20)) * 8;
    param_3 = unaff_r5;
    if (*(int *)(iVar9 + 0x200eeba0) == 0) {
      iVar11 = *(int *)(iVar9 + 0x200eeb70);
      iVar9 = iVar11 << 8;
      iVar11 = iVar11 * 0x100;
      piVar5 = (int *)(param_4 + 0x200eeba0);
      piVar7 = *(int **)(iVar11 + 0x200ee980);
      if (piVar7 != piVar5) {
        *(undefined4 *)(unaff_r6 + 0x50) = 0;
        *(int **)(unaff_r6 + 0x54) = piVar7;
        if (*(int *)(iVar11 + 0x200ee97c) == 0) goto LAB_0c0e7782;
        *piVar7 = (int)piVar5;
        *(int **)(iVar11 + 0x200ee980) = piVar5;
      }
    }
  }
  FUN_0c142194(param_4 + 0x200eeba8);
LAB_0c0e75ec:
  uVar12 = FUN_0c14a3fc(iStack_2c);
  iVar11 = (int)((ulonglong)uVar12 >> 0x20);
  uVar4 = (uint)uVar12;
  iVar9 = iVar11 * 3 + (uint)CARRY4(uVar4,uVar4) + (uint)CARRY4(uVar4 * 2,uVar4);
  uVar10 = iVar11 + iVar9 + (iVar9 * 0x20 | uVar4 * 3 >> 0x1b) +
                            (uint)CARRY4(uVar4 * 3,uVar4 * 0x60) + (uint)CARRY4(uVar4 * 99,uVar4);
  lVar2 = (ulonglong)(uVar4 * 100) * 0x8d4fdf3b;
  uVar6 = (int)((ulonglong)lVar2 >> 0x20) + (uint)(0x72b020c4 < (uint)lVar2) + 0x83126e97;
  lVar3 = (ulonglong)uVar10 * 0x8d4fdf3b + (ulonglong)CONCAT14(uVar6 < 0x83126e97,uVar6);
  lVar2 = (ulonglong)(uVar4 * 100) * 0x83126e97;
  uVar4 = (uint)((ulonglong)lVar3 >> 0x20);
  uVar6 = uVar4 + (int)((ulonglong)lVar2 >> 0x20) + (uint)CARRY4((uint)lVar2,(uint)lVar3);
  lVar2 = (ulonglong)uVar10 * 0x83126e97 + (ulonglong)CONCAT14(uVar6 < uVar4,uVar6);
  uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar6 = uVar4 >> 9;
  if ((uint)((int)param_3 >> 0x1f) < uVar6 ||
      uVar6 - ((int)param_3 >> 0x1f) < (uint)(param_3 <= ((uint)lVar2 >> 9 | uVar4 * 0x800000))) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)unaff_r8);
    }
  }
  else {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)unaff_r8);
    }
    iVar9 = (int)(param_3 * 1000 + 99) / 100;
    FUN_0c14a18c(iStack_2c,&UNK_0c1a71bd,iVar9,iVar9 >> 0x1f,&UNK_0c1a71bd,unaff_r6);
  }
  FUN_0c0e8180(iStack_30);
  return;
}


