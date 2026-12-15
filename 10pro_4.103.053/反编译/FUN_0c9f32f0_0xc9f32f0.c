// FUN_0c9f32f0 @ 0xc9f32f0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9f3364) */
/* WARNING: Type propagation algorithm not settling */

uint FUN_0c9f32f0(uint param_1,uint param_2,undefined4 param_3,uint param_4,undefined4 param_5,
                 uint param_6,int param_7,int param_8)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint *puVar8;
  undefined4 extraout_r1;
  int extraout_r1_00;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  code *pcVar14;
  uint unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  uint unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  int in_r12;
  uint uVar15;
  int in_lr;
  undefined4 uVar16;
  bool bVar17;
  undefined1 uVar18;
  undefined4 *puVar19;
  undefined8 uVar20;
  int in_stack_00000020;
  uint *puStackY_38;
  undefined1 *puVar21;
  undefined4 in_stack_fffffff0;
  uint uStack_c;
  
  uVar18 = 2 < param_2;
  if ((int)param_2 < 4) {
    uVar18 = param_1 != 0;
    if (param_1 < 2) {
      return *(uint *)(param_2 * 0xb8 + param_1 * 0x2e0 + 0x2012d908);
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccf76d4,0xec,0);
  }
  uVar9 = 0;
  bVar17 = false;
  FUN_0ca3dfe4(0x2ccf76d4);
  if ((bool)uVar18 && !bVar17) {
    FUN_0ca3dfe4(0x2ccf76d4);
    uVar16 = 0;
    FUN_0ca3dfe4(0x2ccf76d4,0xd3);
    iVar10 = param_4 + *(int *)(unaff_r11 + 0x60) * 0x100;
    piVar12 = *(int **)(iVar10 + 0x30);
    piVar11 = (int *)(unaff_r10 + 0x90 + unaff_r9);
    iVar6 = *(int *)(unaff_r11 + 0x60) * 0x100;
    if (piVar12 != piVar11) {
      *(undefined4 *)(unaff_r5 + 0x90) = uVar16;
      *(int **)(unaff_r5 + 0x94) = piVar12;
      if (*(int *)(iVar10 + 0x2c) == 0) {
        *(int **)(iVar6 + 0x200ee2f4) = piVar11;
        *(int **)(iVar6 + 0x200ee2f8) = piVar11;
      }
      else {
        *piVar12 = (int)piVar11;
        *(int **)(iVar10 + 0x30) = piVar11;
      }
    }
    FUN_0ca61c8c(unaff_r10 + 0x98 + unaff_r9);
    if (unaff_r6 == 0) {
      iVar13 = unaff_r9 + unaff_r10 + 0x78;
      uVar20 = FUN_0ca6c100(iVar13);
      iVar10 = (int)((ulonglong)uVar20 >> 0x20);
      uVar9 = (uint)uVar20;
      iVar6 = iVar10 * 3 + (uint)CARRY4(uVar9,uVar9) + (uint)CARRY4(uVar9 * 2,uVar9);
      uVar15 = iVar10 + iVar6 + (iVar6 * 0x20 | uVar9 * 3 >> 0x1b) +
                                (uint)CARRY4(uVar9 * 3,uVar9 * 0x60) +
                        (uint)CARRY4(uVar9 * 99,uVar9);
      lVar2 = (ulonglong)(uVar9 * 100) * 0x8d4fdf3b;
      uVar5 = (int)((ulonglong)lVar2 >> 0x20) + (uint)(0x72b020c4 < (uint)lVar2) + 0x83126e97;
      lVar3 = (ulonglong)uVar15 * 0x8d4fdf3b + (ulonglong)CONCAT14(uVar5 < 0x83126e97,uVar5);
      lVar2 = (ulonglong)(uVar9 * 100) * 0x83126e97;
      uVar5 = (uint)((ulonglong)lVar3 >> 0x20);
      uVar9 = uVar5 + (int)((ulonglong)lVar2 >> 0x20) + (uint)CARRY4((uint)lVar2,(uint)lVar3);
      lVar2 = (ulonglong)uVar15 * 0x83126e97 + (ulonglong)CONCAT14(uVar9 < uVar5,uVar9);
      uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
      uVar5 = uVar9 >> 9;
      if (uVar5 <= (uint)((int)unaff_r4 >> 0x1f) &&
          (uint)(unaff_r4 <= ((uint)lVar2 >> 9 | uVar9 * 0x800000)) <=
          uVar5 - ((int)unaff_r4 >> 0x1f)) {
        uVar9 = unaff_r4 * 1000 + 99;
        FUN_0ca6bff0(iVar13,uVar9 * 0x51eb851f,uVar9 / 100,0);
        in_lr = unaff_r5;
      }
    }
    else {
      in_lr = 0;
      FUN_0ca6c144(0,unaff_r10 + 0x78 + unaff_r9,0xc9f2ce5);
    }
    FUN_0c9f3ffc();
    if (*(char *)(unaff_r6 * 0x100 + 0x200ee391) == '\0') {
      return unaff_r6;
    }
    uVar9 = 0;
    bVar17 = (bool)isCurrentModePrivileged();
    if (bVar17) {
      uVar9 = getCurrentExceptionNumber();
      uVar9 = uVar9 & 0x1f;
    }
    if (uVar9 != 0) {
      uVar9 = FUN_0ca6c144(0,unaff_r6 * 0x100 + 0x200ee398,&UNK_0c9f3ef9);
      return uVar9;
    }
    if (unaff_r6 < 2) {
      in_stack_fffffff0 = FUN_0c9f3fd4();
      in_stack_00000020 = 0x200ee2c8;
      iVar6 = unaff_r6 * 0x100 + 0x200ee2c8;
      pcVar14 = *(code **)(*(int *)(unaff_r6 * 0x100 + 0x200ee3b0) + 0xc);
      in_lr = unaff_r6 << 8;
      if (pcVar14 == (code *)0x0) {
        uStack_c = FUN_0c9f395c();
        if (uStack_c != 0) {
LAB_0c9f3d30:
          param_7 = (int)*(char *)(unaff_r6 * 0x100 + 0x200ee2c8);
          FUN_0c9f395c();
          goto LAB_0c9f3c3e;
        }
        FUN_0c9f37a0(iVar6,*(undefined1 *)(unaff_r6 * 0x100 + 0x200ee2c8),0);
        param_7 = 0;
      }
      else {
        param_7 = (*pcVar14)();
        if (param_7 == -1) {
          FUN_0c9f37a0(iVar6,*(undefined1 *)(unaff_r6 * 0x100 + 0x200ee2c8),0xffffffff);
          uStack_c = 0;
        }
        else {
          uStack_c = FUN_0c9f395c();
          if (uStack_c != 0) goto LAB_0c9f3d30;
LAB_0c9f3c3e:
          in_lr = unaff_r6 * 0x100;
          param_8 = in_lr + 0x200ee2c8;
          FUN_0c9f37a0(iVar6,*(undefined1 *)(in_lr + 0x200ee2c8),param_7);
          if ((int)(uint)*(byte *)(in_lr + 0x200ee2c8) < param_7) {
            iVar6 = *(int *)(in_lr + 0x200ee2d0);
            if (iVar6 == 0) goto LAB_0c9f3d70;
LAB_0c9f3c80:
            do {
              if (*(code **)(iVar6 + 0x14) == (code *)0x0) {
                if (*(code **)(iVar6 + 0x10) != (code *)0x0) {
                  (**(code **)(iVar6 + 0x10))(iVar6);
                  iVar6 = *(int *)(iVar6 + 4);
                  if (iVar6 == 0) break;
                  goto LAB_0c9f3c80;
                }
              }
              else {
                (**(code **)(iVar6 + 0x14))(iVar6);
              }
              iVar6 = *(int *)(iVar6 + 4);
            } while (iVar6 != 0);
            pcVar14 = *(code **)(*(int *)(in_lr + 0x200ee3b0) + 8);
            goto joined_r0x0c9f3d78;
          }
        }
      }
      for (piVar11 = *(int **)(in_lr + 0x200ee2cc); piVar11 != (int *)0x0; piVar11 = (int *)*piVar11
          ) {
        while ((code *)piVar11[5] == (code *)0x0) {
          if ((code *)piVar11[4] == (code *)0x0) goto LAB_0c9f3ce8;
          (*(code *)piVar11[4])(piVar11);
          piVar11 = (int *)*piVar11;
          if (piVar11 == (int *)0x0) goto LAB_0c9f3d08;
        }
        (*(code *)piVar11[5])(piVar11);
LAB_0c9f3ce8:
      }
LAB_0c9f3d08:
      pcVar14 = *(code **)(*(int *)(in_lr + 0x200ee3b0) + 8);
      if (pcVar14 != (code *)0x0) {
        (*pcVar14)(unaff_r6,param_7);
      }
      if (param_7 == -1) goto LAB_0c9f3d1e;
    }
    else {
      FUN_0ca3dfe4(0x2ccf7700,0x1e0,0);
      unaff_r6 = param_6;
LAB_0c9f3d70:
      pcVar14 = *(code **)(*(int *)(param_8 + 0xe8) + 8);
joined_r0x0c9f3d78:
      if (pcVar14 != (code *)0x0) {
        (*pcVar14)(unaff_r6,param_7);
      }
    }
    *(char *)(in_stack_00000020 + in_lr) = (char)param_7;
LAB_0c9f3d1e:
    FUN_0c9f3ffc(unaff_r6,in_stack_fffffff0);
    return uStack_c;
  }
  *(char *)(uVar9 + 0x1b) = (char)unaff_r4;
  puVar21 = &stack0xffffffe0;
  if (uVar9 < 2) {
    unaff_r6 = param_4;
    if ((int)param_4 < 4) {
      func_0x0cbbb510(0x12,0,0xb8);
      uVar5 = FUN_0ca4ecfc(0x12,extraout_r1,0x60);
      uRam00000072 = uVar9;
      uRam00000076 = (char)param_4;
      return uVar5;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccf76d4,0x105,0);
  }
  iVar10 = 0;
  uVar16 = 0xc9f3389;
  iVar6 = FUN_0ca3dfe4(0x2ccf76d4,0x106);
  *(undefined1 *)(iVar10 + 0x1b) = 0x12;
  puStackY_38 = (uint *)0x12;
  if (iVar6 == 0) {
    uVar5 = FUN_0ca3dfe4(0x2ccf76d4,0x125,0);
    uVar5 = uVar5 >> 0x1c;
    do {
      if (uVar5 == 0) {
        return 0;
      }
      pcVar14 = *(code **)(unaff_r8 + 0xc);
      while (pcVar14 != (code *)0x0) {
        uVar5 = (*pcVar14)(unaff_r8,unaff_r6,uVar9);
        unaff_r8 = *(uint *)(unaff_r8 + 4);
        if (unaff_r8 == 0) {
          return uVar5;
        }
        if (uVar5 != 0) {
          return uVar5;
        }
        pcVar14 = *(code **)(unaff_r8 + 0xc);
      }
      unaff_r8 = *(uint *)(unaff_r8 + 4);
      uVar5 = unaff_r8;
    } while( true );
  }
  uVar9 = *(uint *)(iVar6 + 0x60);
  cVar1 = *(char *)(iVar6 + 100);
  uVar7 = FUN_0c9f3fd4(uVar9);
  if (*(int *)(iVar6 + 0x68) == 0) goto LAB_0c9f33c0;
  iVar10 = *(int *)(iVar6 + 0x6c);
  piVar11 = *(int **)(iVar6 + 0x70);
  if (piVar11 == (int *)0x0) {
    *(int *)(((int)cVar1 + uVar9 * 0x20) * 8 + 0x200ee2d4) = iVar10;
    if (iVar10 == 0) goto LAB_0c9f3430;
LAB_0c9f33b8:
    *(int **)(iVar10 + 4) = piVar11;
  }
  else {
    *piVar11 = iVar10;
    if (iVar10 != 0) goto LAB_0c9f33b8;
LAB_0c9f3430:
    *(int **)(((int)cVar1 + uVar9 * 0x20) * 8 + 0x200ee2d8) = piVar11;
  }
  *(undefined4 *)(iVar6 + 0x6c) = 0;
  *(undefined4 *)(iVar6 + 0x70) = 0;
LAB_0c9f33c0:
  *(undefined4 *)(iVar6 + 0x68) = 0;
  if (uVar9 == 0) {
    FUN_0ca6c034(iVar6 + 0x78);
    piVar11 = *(int **)(iVar6 + 0x94);
    iVar10 = *(int *)(iVar6 + 0x60);
    iVar13 = *(int *)(iVar6 + 0x90);
  }
  else {
    FUN_0ca6c348(0,iVar6 + 0x78);
    piVar11 = *(int **)(iVar6 + 0x94);
    iVar10 = *(int *)(iVar6 + 0x60);
    iVar13 = *(int *)(iVar6 + 0x90);
  }
  if (piVar11 == (int *)0x0) {
    *(int *)(iVar10 * 0x100 + 0x200ee2f4) = iVar13;
  }
  else {
    *piVar11 = iVar13;
  }
  if (iVar13 == 0) {
    *(int **)(iVar10 * 0x100 + 0x200ee2f8) = piVar11;
  }
  else {
    *(int **)(iVar13 + 4) = piVar11;
  }
  *(undefined4 *)(iVar6 + 0x90) = 0;
  *(undefined4 *)(iVar6 + 0x94) = 0;
  if (uVar9 != 0) {
    iVar6 = uVar9 * 0x100;
    puVar8 = (uint *)(iVar6 + 0x200ee3b4);
    uVar9 = *puVar8 & 0x7fffffff;
    if (uVar9 == 0x7fffffff) {
      uVar9 = 0xffffffff;
    }
    if (*(uint *)(iRam200b8060 + 0x34) == uVar9) {
      puStackY_38 = puVar8;
      if (*(int *)(iVar6 + 0x200ee3c4) != 0) {
        iVar10 = *(int *)(iVar6 + 0x200ee3c4) + -1;
        *(int *)(iVar6 + 0x200ee3c4) = iVar10;
        if (iVar10 == 0) {
          ExclusiveAccess(puVar8);
          bVar17 = *puVar8 == (*puVar8 & 0x7fffffff);
          if (bVar17) {
            *puVar8 = 0x7fffffff;
            in_r12 = 0;
          }
          if (!bVar17 || in_r12 != 0) {
            uVar9 = FUN_0ca67ffc();
            if (-1 < (int)uVar9) {
              return uVar9;
            }
            *(int *)(iVar6 + 0x200ee3c4) = *(int *)(iVar6 + 0x200ee3c4) + 1;
            return uVar9;
          }
        }
        return 0;
      }
    }
    else {
      FUN_0ca3dfe4(0x2ccfc984,0x24e,0,uVar9,0x200ee3b4,0x12,puVar21,uVar16);
    }
    uVar4 = FUN_0ca3dfe4(0x2ccfc984,0x24f);
    *(undefined2 *)((int)puStackY_38 + 2) = uVar4;
    puVar19 = (undefined4 *)(extraout_r1_00 + 8);
    *puVar19 = 0;
    uVar9 = uRam0000000b & 0x7fffffff;
    if (uVar9 == 0x7fffffff) {
      uVar9 = 0xffffffff;
    }
    uVar5 = *(uint *)(iRam200b8060 + 0x34);
    if (uVar5 == uVar9) {
      *puVar19 = uRam0000001b;
      uRam0000001b = 0;
      ExclusiveAccess(0xb);
      bVar17 = uRam0000000b == (uRam0000000b & 0x7fffffff);
      if (bVar17) {
        uRam0000000b = 0x7fffffff;
        uVar5 = 0;
      }
      if (!bVar17 || uVar5 != 0) {
        uVar9 = FUN_0ca67ffc();
        if (-1 < (int)uVar9) {
          return uVar9;
        }
        uRam0000001b = *puVar19;
        return uVar9;
      }
    }
    return 0;
  }
  bVar17 = (bool)isCurrentModePrivileged();
  if (bVar17) {
    setBasePriority(uVar7);
  }
  return uVar9;
}


