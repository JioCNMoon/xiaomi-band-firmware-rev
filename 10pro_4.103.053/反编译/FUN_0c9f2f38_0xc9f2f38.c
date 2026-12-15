// FUN_0c9f2f38 @ 0xc9f2f38  (thumb)

uint FUN_0c9f2f38(uint param_1,uint param_2)

{
  undefined1 uVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  code *pcVar13;
  uint unaff_r4;
  int iVar14;
  uint uVar15;
  uint unaff_r5;
  uint unaff_r6;
  uint unaff_r7;
  uint unaff_r8;
  uint uVar16;
  int iVar17;
  uint unaff_r9;
  uint uVar18;
  uint unaff_r10;
  uint unaff_r11;
  uint uVar19;
  uint in_lr;
  bool bVar20;
  undefined8 uVar21;
  uint uStack_38;
  uint uStack_34;
  int iStack_30;
  uint uStack_2c;
  uint uStack_28;
  
  uVar15 = unaff_r4;
  uVar16 = unaff_r8;
  if ((int)param_2 < 4) {
    if (param_1 < 2) {
      iVar14 = param_2 * 0xb8 + param_1 * 0x2e0;
      uVar16 = 0x2012d8a0;
      uVar15 = iVar14 + 0x2012d8a0;
      uVar18 = *(uint *)(iVar14 + 0x2012d900);
      cVar2 = *(char *)(iVar14 + 0x2012d904);
      uVar6 = FUN_0c9f3fd4(uVar18);
      iVar11 = *(int *)(iVar14 + 0x2012d908);
      uVar8 = param_2;
      if (iVar11 != 0) {
        *(int *)(iVar14 + 0x2012d908) = iVar11 + -1;
        uVar8 = uVar18;
        if (iVar11 + -1 == 0) {
          iVar11 = *(int *)(iVar14 + 0x2012d90c);
          piVar12 = *(int **)(iVar14 + 0x2012d910);
          if (piVar12 == (int *)0x0) {
            *(int *)(((int)cVar2 + uVar18 * 0x20) * 8 + 0x200ee2d4) = iVar11;
          }
          else {
            *piVar12 = iVar11;
          }
          uVar18 = (int)cVar2;
          if (iVar11 == 0) goto LAB_0c9f306c;
          *(int **)(iVar11 + 4) = piVar12;
          goto LAB_0c9f2f94;
        }
        goto LAB_0c9f302c;
      }
    }
    else {
      iVar11 = 0;
      FUN_0ca3dfe4(0x2ccf76d4,0xb5);
      uVar8 = unaff_r6;
      uVar18 = unaff_r9;
    }
    FUN_0ca3dfe4(0x2ccf76d4,0x199);
    *(char *)(iVar11 + 0x1b) = (char)uVar15;
    iVar17 = uVar18 + uVar8 * 0x20 + 1;
    *(undefined4 *)(uVar15 + 0x70) = 0;
    iVar14 = *(int *)(iVar17 * 8 + 0x200ee2cc);
    iVar11 = uVar15 + 0x6c;
    *(int *)(uVar15 + 0x6c) = iVar14;
    if (iVar14 == 0) {
      *(int *)(iVar17 * 8 + 0x200ee2cc) = iVar11;
      *(int *)(iVar17 * 8 + 0x200ee2d0) = iVar11;
    }
    else {
      *(int *)(iVar14 + 4) = iVar11;
      *(int *)(iVar17 * 8 + 0x200ee2cc) = iVar11;
    }
    if (*(int *)(uVar15 + 0x90) == 0) {
      piVar12 = (int *)(uVar15 + 0x90);
      iVar11 = *(int *)(uVar15 + 0x60) * 0x100;
      piVar10 = *(int **)(iVar11 + 0x200ee2f8);
      iVar14 = *(int *)(uVar15 + 0x60) * 0x100;
      if (piVar10 != piVar12) {
        *(int **)(uVar15 + 0x94) = piVar10;
        if (*(int *)(iVar11 + 0x200ee2f4) == 0) {
          *(int **)(iVar14 + 0x200ee2f4) = piVar12;
          *(int **)(iVar14 + 0x200ee2f8) = piVar12;
        }
        else {
          *piVar10 = (int)piVar12;
          *(int **)(iVar11 + 0x200ee2f8) = piVar12;
        }
      }
    }
    FUN_0ca61c8c(uVar15 + 0x98);
    if (uVar8 == 0) {
      uStack_34 = uVar15 + 0x78;
      uVar21 = FUN_0ca6c100(uStack_34);
      uVar6 = uStack_34;
      iVar14 = (int)((ulonglong)uVar21 >> 0x20);
      uVar18 = (uint)uVar21;
      iVar11 = iVar14 * 3 + (uint)CARRY4(uVar18,uVar18) + (uint)CARRY4(uVar18 * 2,uVar18);
      uVar19 = iVar14 + iVar11 + (iVar11 * 0x20 | uVar18 * 3 >> 0x1b) +
                                 (uint)CARRY4(uVar18 * 3,uVar18 * 0x60) +
                        (uint)CARRY4(uVar18 * 99,uVar18);
      lVar3 = (ulonglong)(uVar18 * 100) * 0x8d4fdf3b;
      uVar9 = (int)((ulonglong)lVar3 >> 0x20) + (uint)(0x72b020c4 < (uint)lVar3) + 0x83126e97;
      lVar4 = (ulonglong)uVar19 * 0x8d4fdf3b + (ulonglong)CONCAT14(uVar9 < 0x83126e97,uVar9);
      lVar3 = (ulonglong)(uVar18 * 100) * 0x83126e97;
      uVar9 = (uint)((ulonglong)lVar4 >> 0x20);
      uVar18 = uVar9 + (int)((ulonglong)lVar3 >> 0x20) + (uint)CARRY4((uint)lVar3,(uint)lVar4);
      lVar3 = (ulonglong)uVar19 * 0x83126e97 + (ulonglong)CONCAT14(uVar18 < uVar9,uVar18);
      uVar18 = (uint)((ulonglong)lVar3 >> 0x20);
      uVar9 = uVar18 >> 9;
      if (uVar9 <= (uint)((int)param_1 >> 0x1f) &&
          (uint)(param_1 <= ((uint)lVar3 >> 9 | uVar18 * 0x800000)) <=
          uVar9 - ((int)param_1 >> 0x1f)) {
        uVar18 = param_1 * 1000 + 99;
        uStack_38 = 0xc9f2ce5;
        uStack_34 = uVar15;
        FUN_0ca6bff0(uVar6,uVar18 * 0x51eb851f,uVar18 / 100,0);
      }
    }
    else {
      uStack_38 = (param_1 * 1000 + 99) / 100;
      uStack_34 = 0;
      FUN_0ca6c144(0,uVar15 + 0x78,0xc9f2ce5,uVar15);
    }
    FUN_0c9f3ffc(uVar8,uVar16);
    puVar5 = &stack0x0000000c;
    uVar16 = uStack_2c;
    uVar15 = uStack_28;
  }
  else {
    piVar12 = (int *)0x0;
    FUN_0ca3dfe4(0x2ccf76d4,0xb4);
    param_1 = unaff_r5;
    param_2 = unaff_r6;
    uVar8 = unaff_r9;
    uVar6 = unaff_r10;
    uVar18 = unaff_r11;
LAB_0c9f306c:
    *(int **)((uVar18 + uVar8 * 0x20) * 8 + 0x200ee2d8) = piVar12;
LAB_0c9f2f94:
    *(undefined4 *)(uVar15 + 0x6c) = 0;
    *(undefined4 *)(uVar15 + 0x70) = 0;
    FUN_0ca61c8c(&uStack_38);
    iVar11 = param_2 * 0xb8 + param_1 * 0x2e0 + uVar16;
    uVar15 = uStack_38 - *(uint *)(iVar11 + 0x98);
    uVar18 = (uStack_34 - *(int *)(iVar11 + 0x9c)) - (uint)(uStack_38 < *(uint *)(iVar11 + 0x98));
    uVar9 = iStack_30 - *(int *)(iVar11 + 0xa0);
    if ((int)uVar9 < 0) {
      bVar20 = uVar15 == 0;
      uVar15 = uVar15 - 1;
      uVar18 = uVar18 - bVar20;
      uVar9 = uVar9 + 1000000000;
    }
    if ((int)uVar18 < 0) {
      uVar9 = 0;
      uVar18 = uVar9;
      uVar15 = uVar9;
    }
    iVar14 = param_2 * 0xb8 + param_1 * 0x2e0 + uVar16;
    uVar19 = uVar15 + *(uint *)(iVar14 + 0xa8);
    iVar11 = uVar9 + *(int *)(iVar14 + 0xb0);
    iVar14 = uVar18 + *(int *)(iVar14 + 0xac) + (uint)CARRY4(uVar15,*(uint *)(iVar14 + 0xa8));
    if (999999999 < iVar11) {
      bVar20 = 0xfffffffe < uVar19;
      uVar19 = uVar19 + 1;
      iVar11 = iVar11 + -1000000000;
      iVar14 = iVar14 + (uint)bVar20;
    }
    iVar17 = uVar16 + param_2 * 0xb8 + param_1 * 0x2e0;
    *(uint *)(iVar17 + 0xa8) = uVar19;
    *(int *)(iVar17 + 0xac) = iVar14;
    *(int *)(iVar17 + 0xb0) = iVar11;
LAB_0c9f302c:
    FUN_0c9f3ffc(uVar8,uVar6);
    puVar5 = &stack0x00000014;
    uVar16 = unaff_r4;
    uVar15 = unaff_r5;
    unaff_r4 = unaff_r6;
    unaff_r5 = unaff_r7;
    unaff_r6 = unaff_r8;
    unaff_r7 = unaff_r9;
    unaff_r8 = unaff_r10;
    unaff_r9 = unaff_r11;
    unaff_r10 = in_lr;
  }
  if (*(char *)(uVar8 * 0x100 + 0x200ee391) == '\0') {
    return uVar8;
  }
  uVar6 = 0;
  bVar20 = (bool)isCurrentModePrivileged();
  if (bVar20) {
    uVar6 = getCurrentExceptionNumber();
    uVar6 = uVar6 & 0x1f;
  }
  if (uVar6 != 0) {
    *(uint *)(puVar5 + -0x18) = unaff_r10;
    *(uint *)(puVar5 + -0x1c) = unaff_r5;
    *(undefined8 *)(puVar5 + -0x24) = 0;
    uVar15 = FUN_0ca6c144(0,uVar8 * 0x100 + 0x200ee398,&UNK_0c9f3ef9,uVar8);
    return uVar15;
  }
  *(uint *)(puVar5 + -0x18) = unaff_r5;
  uVar6 = *(uint *)(puVar5 + -0x18);
  *(uint *)(puVar5 + -0x18) = unaff_r10;
  *(uint *)(puVar5 + -0x1c) = unaff_r9;
  *(uint *)(puVar5 + -0x20) = unaff_r8;
  *(uint *)(puVar5 + -0x24) = unaff_r7;
  *(uint *)(puVar5 + -0x28) = unaff_r6;
  *(uint *)(puVar5 + -0x2c) = uVar6;
  *(uint *)(puVar5 + -0x30) = unaff_r4;
  *(uint *)(puVar5 + -0x34) = uVar15;
  *(uint *)(puVar5 + -0x38) = uVar16;
  if (uVar8 < 2) {
    uVar7 = FUN_0c9f3fd4();
    unaff_r9 = 0x200ee2c8;
    *(undefined4 *)(puVar5 + -0x4c) = uVar7;
    iVar11 = uVar8 * 0x100 + 0x200ee2c8;
    pcVar13 = *(code **)(*(int *)(uVar8 * 0x100 + 0x200ee3b0) + 0xc);
    *(uint *)(puVar5 + -0x40) = uVar8 << 8;
    if (pcVar13 == (code *)0x0) {
      iVar14 = FUN_0c9f395c(uVar8,0);
      *(int *)(puVar5 + -0x48) = iVar14;
      if (iVar14 != 0) {
LAB_0c9f3d30:
        uVar15 = (uint)*(char *)(uVar8 * 0x100 + 0x200ee2c8);
        FUN_0c9f395c(uVar8,uVar15,1);
        goto LAB_0c9f3c3e;
      }
      FUN_0c9f37a0(iVar11,*(undefined1 *)(uVar8 * 0x100 + 0x200ee2c8),0);
      uVar15 = 0;
    }
    else {
      uVar15 = (*pcVar13)(uVar8);
      if (uVar15 == 0xffffffff) {
        FUN_0c9f37a0(iVar11,*(undefined1 *)(uVar8 * 0x100 + 0x200ee2c8),0xffffffff);
        *(undefined4 *)(puVar5 + -0x48) = 0;
      }
      else {
        iVar14 = FUN_0c9f395c(uVar8,uVar15,0);
        *(int *)(puVar5 + -0x48) = iVar14;
        if (iVar14 != 0) goto LAB_0c9f3d30;
LAB_0c9f3c3e:
        iVar14 = uVar8 * 0x100;
        uVar1 = *(undefined1 *)(iVar14 + 0x200ee2c8);
        *(int *)(puVar5 + -0x40) = iVar14;
        unaff_r4 = iVar14 + 0x200ee2c8;
        FUN_0c9f37a0(iVar11,uVar1,uVar15);
        if ((int)(uint)*(byte *)(*(int *)(puVar5 + -0x40) + 0x200ee2c8) < (int)uVar15) {
          iVar11 = *(int *)(iVar14 + 0x200ee2d0);
          uVar16 = uVar8;
          if (iVar11 == 0) goto LAB_0c9f3d70;
          *(undefined4 *)(puVar5 + -0x44) = 0;
LAB_0c9f3c80:
          do {
            pcVar13 = *(code **)(iVar11 + 0x14);
            if (pcVar13 == (code *)0x0) {
              if (*(code **)(iVar11 + 0x10) != (code *)0x0) {
                (**(code **)(iVar11 + 0x10))(iVar11,uVar8,uVar15);
                iVar11 = *(int *)(iVar11 + 4);
                if (iVar11 == 0) break;
                goto LAB_0c9f3c80;
              }
            }
            else {
              *(undefined4 *)(puVar5 + -0x54) = 0;
              *(undefined4 *)(puVar5 + -0x50) = 0;
              (*pcVar13)(iVar11,uVar8,uVar15,*(undefined4 *)(puVar5 + -0x44));
            }
            iVar11 = *(int *)(iVar11 + 4);
          } while (iVar11 != 0);
          pcVar13 = *(code **)(*(int *)(*(int *)(puVar5 + -0x40) + 0x200ee3b0) + 8);
          goto joined_r0x0c9f3d78;
        }
      }
    }
    piVar12 = *(int **)(*(int *)(puVar5 + -0x40) + 0x200ee2cc);
    if (piVar12 != (int *)0x0) {
      *(undefined4 *)(puVar5 + -0x44) = 0;
LAB_0c9f3cec:
      do {
        pcVar13 = (code *)piVar12[5];
        if (pcVar13 == (code *)0x0) {
          if ((code *)piVar12[4] != (code *)0x0) {
            (*(code *)piVar12[4])(piVar12,uVar8,uVar15);
            piVar12 = (int *)*piVar12;
            if (piVar12 == (int *)0x0) break;
            goto LAB_0c9f3cec;
          }
        }
        else {
          *(undefined4 *)(puVar5 + -0x54) = 0;
          *(undefined4 *)(puVar5 + -0x50) = 0;
          (*pcVar13)(piVar12,uVar8,uVar15,*(undefined4 *)(puVar5 + -0x44));
        }
        piVar12 = (int *)*piVar12;
      } while (piVar12 != (int *)0x0);
    }
    pcVar13 = *(code **)(*(int *)(*(int *)(puVar5 + -0x40) + 0x200ee3b0) + 8);
    if (pcVar13 != (code *)0x0) {
      (*pcVar13)(uVar8,uVar15);
    }
    if (uVar15 == 0xffffffff) goto LAB_0c9f3d1e;
  }
  else {
    FUN_0ca3dfe4(0x2ccf7700,0x1e0,0);
LAB_0c9f3d70:
    pcVar13 = *(code **)(*(int *)(unaff_r4 + 0xe8) + 8);
    uVar8 = uVar16;
joined_r0x0c9f3d78:
    if (pcVar13 != (code *)0x0) {
      (*pcVar13)(uVar8,uVar15);
    }
  }
  *(char *)(unaff_r9 + *(int *)(puVar5 + -0x40)) = (char)uVar15;
LAB_0c9f3d1e:
  FUN_0c9f3ffc(uVar8,*(undefined4 *)(puVar5 + -0x4c));
  return *(uint *)(puVar5 + -0x48);
}


