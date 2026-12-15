// FUN_0c9f94d0 @ 0xc9f94d0  (thumb)

uint FUN_0c9f94d0(uint param_1)

{
  char cVar1;
  short sVar2;
  bool bVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  code *pcVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint unaff_r4;
  byte bVar15;
  int unaff_r5;
  int *piVar17;
  uint uVar18;
  uint uVar19;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  int iVar20;
  int unaff_r11;
  int in_r12;
  undefined4 in_lr;
  undefined8 uVar21;
  undefined4 uStack_38;
  uint uStack_34;
  int iStack_2c;
  undefined4 uVar16;
  
  uVar21 = CONCAT44(unaff_r7,unaff_r6);
  bVar15 = 0;
  bVar3 = (bool)isCurrentModePrivileged();
  if (bVar3) {
    uVar16 = getBasePriority();
    bVar15 = (byte)uVar16;
  }
  bVar3 = (bool)isCurrentModePrivileged();
  if (bVar3) {
    setBasePriority(0x80);
  }
  iVar12 = *(int *)(param_1 + 0x4c) + 1;
  *(int *)(param_1 + 0x4c) = iVar12;
  uVar6 = unaff_r4;
  if (iVar12 == 0) {
    FUN_0ca3dfe4(0x2ccf6e50,0x2fb,0,0x80);
LAB_0c9f95b6:
    FUN_0ca3dfe4(0x2ccf6e50,0x48a);
  }
  else {
    if (uRam200b8060 == 0) goto LAB_0c9f959a;
    if (0x7e < *(short *)(uRam200b8060 + 0x50)) goto LAB_0c9f959a;
    *(short *)(uRam200b8060 + 0x50) = *(short *)(uRam200b8060 + 0x50) + 1;
    FUN_0ca28594(param_1 + 0xbc,4,1);
    unaff_r4 = param_1;
    if (*(int *)(param_1 + 0x4c) == 0) goto LAB_0c9f95b6;
    *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + -1;
    uVar7 = uRam200b8060;
    bVar3 = (bool)isCurrentModePrivileged();
    if (bVar3) {
      setBasePriority((uint)bVar15);
    }
    if (uRam200b8060 == 0) goto LAB_0c9f958e;
    sVar2 = *(short *)(uRam200b8060 + 0x50);
    if (sVar2 < 1) goto LAB_0c9f958e;
    if (sVar2 == 1) goto LAB_0c9f95a6;
    *(short *)(uRam200b8060 + 0x50) = sVar2 + -1;
    while( true ) {
      piVar17 = (int *)(param_1 + 0x2c);
      iVar12 = *piVar17 + 1;
      if (0 < *piVar17) break;
      while (iVar14 = *piVar17, -1 < *(int *)(param_1 + 0x30) << 0x1d) {
        if (iVar14 < 0) {
LAB_0c9f956e:
          uVar7 = FUN_0ca67ffc(piVar17);
        }
        else if (iVar14 != 0x7fffffff) {
          ExclusiveAccess(piVar17);
          iVar20 = *piVar17;
          if (iVar20 == iVar14) {
            *piVar17 = iVar14 + 1;
            uVar7 = 0;
          }
          if (iVar20 != iVar14 || uVar7 != 0) goto LAB_0c9f956e;
        }
        iVar12 = iVar12 + 1;
        if (iVar12 == 2) goto LAB_0c9f957a;
      }
      FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
LAB_0c9f958e:
      FUN_0ca3dfe4(0x2ccf7d04,0x925,0);
      unaff_r4 = param_1;
LAB_0c9f959a:
      param_1 = unaff_r4;
      FUN_0ca3dfe4(0x2ccf6e50,0x30d,0);
LAB_0c9f95a6:
      uVar7 = FUN_0ca670d4();
    }
LAB_0c9f957a:
    unaff_r4 = param_1;
    if (*(char *)(param_1 + 3) == '\0') {
      return uVar7;
    }
  }
  uVar7 = unaff_r4 + 0xd0;
  uVar19 = (uint)uVar21;
  uVar16 = (undefined4)((ulonglong)uVar21 >> 0x20);
  if (uVar7 == 0) {
    FUN_0ca3dfe4(0x2ccf76d4,0x1c1,0);
    iVar12 = unaff_r5;
    uVar18 = uVar19;
LAB_0c9f3688:
    uVar13 = iVar12 * 1000 + 99;
    uStack_38 = 0xc9f2ce5;
    FUN_0ca6bff0(iStack_2c,uVar13 * 0x51eb851f,uVar13 / 100,0);
    uStack_34 = uVar7;
  }
  else {
    uVar18 = *(uint *)(unaff_r4 + 0x130);
    cVar1 = *(char *)(unaff_r4 + 0x134);
    unaff_r8 = FUN_0c9f3fd4(uVar18);
    if (uVar18 == 0) {
      if (*(int *)(unaff_r4 + 0x154) == 0) {
        iVar12 = *(int *)(unaff_r4 + 0x138);
        if (iVar12 == -1) {
LAB_0c9f36da:
          piVar17 = (int *)FUN_0ca3dfe4(0x2ccf76d4,0x1ce,0);
LAB_0c9f36e6:
          *(int **)(in_r12 + 0x200ee2f4) = piVar17;
          *(int **)(in_r12 + 0x200ee2f8) = piVar17;
        }
        else {
          *(int *)(unaff_r4 + 0x138) = iVar12 + 1;
          if (iVar12 != 0) goto LAB_0c9f354c;
LAB_0c9f3634:
          iVar20 = (int)cVar1 + uVar18 * 0x20 + 1;
          *(undefined4 *)(unaff_r4 + 0x140) = 0;
          iVar14 = *(int *)(iVar20 * 8 + 0x200ee2cc);
          iVar12 = unaff_r4 + 0x13c;
          *(int *)(unaff_r4 + 0x13c) = iVar14;
          if (iVar14 == 0) {
            *(int *)(iVar20 * 8 + 0x200ee2cc) = iVar12;
            *(int *)(iVar20 * 8 + 0x200ee2d0) = iVar12;
          }
          else {
            *(int *)(iVar14 + 4) = iVar12;
            *(int *)(iVar20 * 8 + 0x200ee2cc) = iVar12;
          }
          if (*(int *)(unaff_r4 + 0x160) == 0) {
            piVar17 = (int *)(unaff_r4 + 0x160);
            iVar12 = *(int *)(unaff_r4 + 0x130) * 0x100;
            piVar9 = *(int **)(iVar12 + 0x200ee2f8);
            in_r12 = *(int *)(unaff_r4 + 0x130) << 8;
            if (piVar9 != piVar17) {
              *(int **)(unaff_r4 + 0x164) = piVar9;
              if (*(int *)(iVar12 + 0x200ee2f4) == 0) goto LAB_0c9f36e6;
              *piVar9 = (int)piVar17;
              *(int **)(iVar12 + 0x200ee2f8) = piVar17;
            }
          }
        }
        FUN_0ca61c8c(unaff_r4 + 0x168);
        if (uVar18 != 0) goto LAB_0c9f35fe;
      }
LAB_0c9f354c:
      iStack_2c = unaff_r4 + 0x148;
      uVar21 = FUN_0ca6c100(iStack_2c);
      iVar14 = (int)((ulonglong)uVar21 >> 0x20);
      uVar13 = (uint)uVar21;
      iVar12 = iVar14 * 3 + (uint)CARRY4(uVar13,uVar13) + (uint)CARRY4(uVar13 * 2,uVar13);
      uVar10 = iVar14 + iVar12 + (iVar12 * 0x20 | uVar13 * 3 >> 0x1b) +
                                 (uint)CARRY4(uVar13 * 3,uVar13 * 0x60) +
                        (uint)CARRY4(uVar13 * 99,uVar13);
      lVar4 = (ulonglong)(uVar13 * 100) * 0x8d4fdf3b;
      uVar8 = (int)((ulonglong)lVar4 >> 0x20) + (uint)(0x72b020c4 < (uint)lVar4) + 0x83126e97;
      lVar5 = (ulonglong)uVar10 * 0x8d4fdf3b + (ulonglong)CONCAT14(uVar8 < 0x83126e97,uVar8);
      lVar4 = (ulonglong)(uVar13 * 100) * 0x83126e97;
      uVar8 = (uint)((ulonglong)lVar5 >> 0x20);
      uVar13 = uVar8 + (int)((ulonglong)lVar4 >> 0x20) + (uint)CARRY4((uint)lVar4,(uint)lVar5);
      lVar4 = (ulonglong)uVar10 * 0x83126e97 + (ulonglong)CONCAT14(uVar13 < uVar8,uVar13);
      uVar13 = (uint)((ulonglong)lVar4 >> 0x20);
      uVar8 = uVar13 >> 9;
      iVar12 = 6000;
      if (uVar8 == 0 && (5999 < ((uint)lVar4 >> 9 | uVar13 * 0x800000)) <= uVar8) goto LAB_0c9f3688;
    }
    else {
      if (*(int *)(unaff_r4 + 0x158) == 0) {
        iVar12 = *(int *)(unaff_r4 + 0x138);
        if (iVar12 == -1) goto LAB_0c9f36da;
        *(int *)(unaff_r4 + 0x138) = iVar12 + 1;
        if (iVar12 == 0) goto LAB_0c9f3634;
      }
LAB_0c9f35fe:
      uStack_34 = 0;
      uStack_38 = 60000;
      FUN_0ca6c144(0,unaff_r4 + 0x148,0xc9f2ce5,uVar7);
    }
  }
  FUN_0c9f3ffc(uVar18,unaff_r8);
  if (*(char *)(uVar18 * 0x100 + 0x200ee391) == '\0') {
    return uVar18;
  }
  uVar7 = 0;
  bVar3 = (bool)isCurrentModePrivileged();
  if (bVar3) {
    uVar7 = getCurrentExceptionNumber();
    uVar7 = uVar7 & 0x1f;
  }
  if (uVar7 != 0) {
    uVar6 = FUN_0ca6c144(0,uVar18 * 0x100 + 0x200ee398,0xc9f3ef9,uVar18,0,uVar16,in_lr);
    return uVar6;
  }
  if (uVar18 < 2) {
    uStack_38 = FUN_0c9f3fd4();
    unaff_r11 = 0x200ee2c8;
    iVar12 = uVar18 * 0x100 + 0x200ee2c8;
    pcVar11 = *(code **)(*(int *)(uVar18 * 0x100 + 0x200ee3b0) + 0xc);
    iStack_2c = uVar18 << 8;
    if (pcVar11 == (code *)0x0) {
      uStack_34 = FUN_0c9f395c(uVar18,0);
      if (uStack_34 != 0) {
LAB_0c9f3d30:
        unaff_r5 = (int)*(char *)(uVar18 * 0x100 + 0x200ee2c8);
        FUN_0c9f395c(uVar18,unaff_r5,1);
        goto LAB_0c9f3c3e;
      }
      FUN_0c9f37a0(iVar12,*(undefined1 *)(uVar18 * 0x100 + 0x200ee2c8),0);
      unaff_r5 = 0;
    }
    else {
      unaff_r5 = (*pcVar11)(uVar18);
      if (unaff_r5 == -1) {
        FUN_0c9f37a0(iVar12,*(undefined1 *)(uVar18 * 0x100 + 0x200ee2c8),0xffffffff);
        uStack_34 = 0;
      }
      else {
        uStack_34 = FUN_0c9f395c(uVar18,unaff_r5,0);
        if (uStack_34 != 0) goto LAB_0c9f3d30;
LAB_0c9f3c3e:
        iStack_2c = uVar18 * 0x100;
        uVar19 = iStack_2c + 0x200ee2c8;
        FUN_0c9f37a0(iVar12,*(undefined1 *)(iStack_2c + 0x200ee2c8),unaff_r5);
        if ((int)(uint)*(byte *)(iStack_2c + 0x200ee2c8) < unaff_r5) {
          iVar12 = *(int *)(iStack_2c + 0x200ee2d0);
          uVar6 = uVar18;
          if (iVar12 == 0) goto LAB_0c9f3d70;
          do {
            while (*(code **)(iVar12 + 0x14) != (code *)0x0) {
              (**(code **)(iVar12 + 0x14))(iVar12,uVar18,unaff_r5,0,0,0);
LAB_0c9f3c7c:
              iVar12 = *(int *)(iVar12 + 4);
              if (iVar12 == 0) goto LAB_0c9f3c9a;
            }
            if (*(code **)(iVar12 + 0x10) == (code *)0x0) goto LAB_0c9f3c7c;
            (**(code **)(iVar12 + 0x10))(iVar12,uVar18,unaff_r5);
            iVar12 = *(int *)(iVar12 + 4);
          } while (iVar12 != 0);
LAB_0c9f3c9a:
          pcVar11 = *(code **)(*(int *)(iStack_2c + 0x200ee3b0) + 8);
          goto joined_r0x0c9f3d78;
        }
      }
    }
    for (piVar17 = *(int **)(iStack_2c + 0x200ee2cc); piVar17 != (int *)0x0;
        piVar17 = (int *)*piVar17) {
      while ((code *)piVar17[5] == (code *)0x0) {
        if ((code *)piVar17[4] == (code *)0x0) goto LAB_0c9f3ce8;
        (*(code *)piVar17[4])(piVar17,uVar18,unaff_r5);
        piVar17 = (int *)*piVar17;
        if (piVar17 == (int *)0x0) goto LAB_0c9f3d08;
      }
      (*(code *)piVar17[5])(piVar17,uVar18,unaff_r5,0,0,0);
LAB_0c9f3ce8:
    }
LAB_0c9f3d08:
    pcVar11 = *(code **)(*(int *)(iStack_2c + 0x200ee3b0) + 8);
    if (pcVar11 != (code *)0x0) {
      (*pcVar11)(uVar18,unaff_r5);
    }
    if (unaff_r5 == -1) goto LAB_0c9f3d1e;
  }
  else {
    FUN_0ca3dfe4(0x2ccf7700,0x1e0,0);
LAB_0c9f3d70:
    pcVar11 = *(code **)(*(int *)(uVar19 + 0xe8) + 8);
    uVar18 = uVar6;
joined_r0x0c9f3d78:
    if (pcVar11 != (code *)0x0) {
      (*pcVar11)(uVar18,unaff_r5);
    }
  }
  *(char *)(unaff_r11 + iStack_2c) = (char)unaff_r5;
LAB_0c9f3d1e:
  FUN_0c9f3ffc(uVar18,uStack_38);
  return uStack_34;
}


