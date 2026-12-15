// FUN_0c9f2ce4 @ 0xc9f2ce4  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c9f2ce4(int param_1)

{
  char cVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  uint *puVar4;
  undefined4 *extraout_r1;
  int extraout_r1_00;
  int iVar5;
  int *piVar6;
  code *pcVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint unaff_r4;
  uint *puVar12;
  int unaff_r5;
  uint uVar13;
  undefined4 uVar14;
  int unaff_r6;
  undefined4 uVar15;
  uint unaff_r8;
  int unaff_r11;
  int in_r12;
  undefined4 uVar16;
  bool bVar17;
  undefined4 *puVar18;
  undefined4 in_stack_ffffffc8;
  uint in_stack_ffffffcc;
  int in_stack_ffffffd4;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2ccf76d4,399,0);
  }
  else {
    uVar13 = *(uint *)(param_1 + 0x60);
    unaff_r8 = (uint)*(char *)(param_1 + 100);
    uVar3 = FUN_0c9f3fd4(uVar13);
    if (*(int *)(param_1 + 0x68) != 0) {
      iVar5 = *(int *)(param_1 + 0x68) + -1;
      *(int *)(param_1 + 0x68) = iVar5;
      if (iVar5 == 0) {
        iVar5 = *(int *)(param_1 + 0x6c);
        piVar6 = *(int **)(param_1 + 0x70);
        if (piVar6 == (int *)0x0) {
          *(int *)((unaff_r8 + uVar13 * 0x20) * 8 + 0x200ee2d4) = iVar5;
        }
        else {
          *piVar6 = iVar5;
        }
        if (iVar5 == 0) {
          *(int **)((unaff_r8 + uVar13 * 0x20) * 8 + 0x200ee2d8) = piVar6;
        }
        else {
          *(int **)(iVar5 + 4) = piVar6;
        }
        *(undefined4 *)(param_1 + 0x6c) = 0;
        *(undefined4 *)(param_1 + 0x70) = 0;
        FUN_0ca61c8c(&uStack_28);
        uVar8 = uStack_28 - *(uint *)(param_1 + 0x98);
        iVar5 = (iStack_24 - *(int *)(param_1 + 0x9c)) -
                (uint)(uStack_28 < *(uint *)(param_1 + 0x98));
        iStack_20 = iStack_20 - *(int *)(param_1 + 0xa0);
        if (iStack_20 < 0) {
          bVar17 = uVar8 == 0;
          uVar8 = uVar8 - 1;
          iStack_20 = iStack_20 + 1000000000;
          iVar5 = iVar5 - (uint)bVar17;
        }
        if (iVar5 < 0) {
          iStack_20 = 0;
          uVar8 = 0;
          iVar5 = 0;
        }
        uVar9 = uVar8 + *(uint *)(param_1 + 0xa8);
        iStack_20 = iStack_20 + *(int *)(param_1 + 0xb0);
        iVar5 = iVar5 + *(int *)(param_1 + 0xac) + (uint)CARRY4(uVar8,*(uint *)(param_1 + 0xa8));
        if (999999999 < iStack_20) {
          bVar17 = 0xfffffffe < uVar9;
          uVar9 = uVar9 + 1;
          iStack_20 = iStack_20 + -1000000000;
          iVar5 = iVar5 + (uint)bVar17;
        }
        *(uint *)(param_1 + 0xa8) = uVar9;
        *(int *)(param_1 + 0xac) = iVar5;
        *(int *)(param_1 + 0xb0) = iStack_20;
      }
      FUN_0c9f3ffc(uVar13,uVar3);
      if (*(char *)(uVar13 * 0x100 + 0x200ee391) == '\0') {
        return uVar13;
      }
      uVar8 = 0;
      bVar17 = (bool)isCurrentModePrivileged();
      if (bVar17) {
        uVar8 = getCurrentExceptionNumber();
        uVar8 = uVar8 & 0x1f;
      }
      if (uVar8 != 0) {
        uVar13 = FUN_0ca6c144(0,uVar13 * 0x100 + 0x200ee398,&UNK_0c9f3ef9,uVar13);
        return uVar13;
      }
      if (uVar13 < 2) {
        in_stack_ffffffc8 = FUN_0c9f3fd4();
        unaff_r11 = 0x200ee2c8;
        iVar5 = uVar13 * 0x100 + 0x200ee2c8;
        pcVar7 = *(code **)(*(int *)(uVar13 * 0x100 + 0x200ee3b0) + 0xc);
        in_stack_ffffffd4 = uVar13 << 8;
        if (pcVar7 == (code *)0x0) {
          in_stack_ffffffcc = FUN_0c9f395c(uVar13,0);
          if (in_stack_ffffffcc != 0) {
LAB_0c9f3d30:
            unaff_r5 = (int)*(char *)(uVar13 * 0x100 + 0x200ee2c8);
            FUN_0c9f395c(uVar13,unaff_r5,1);
            goto LAB_0c9f3c3e;
          }
          FUN_0c9f37a0(iVar5,*(undefined1 *)(uVar13 * 0x100 + 0x200ee2c8),0);
          unaff_r5 = 0;
        }
        else {
          unaff_r5 = (*pcVar7)(uVar13);
          if (unaff_r5 == -1) {
            FUN_0c9f37a0(iVar5,*(undefined1 *)(uVar13 * 0x100 + 0x200ee2c8),0xffffffff);
            in_stack_ffffffcc = 0;
          }
          else {
            in_stack_ffffffcc = FUN_0c9f395c(uVar13,unaff_r5,0);
            if (in_stack_ffffffcc != 0) goto LAB_0c9f3d30;
LAB_0c9f3c3e:
            iVar11 = uVar13 * 0x100;
            unaff_r6 = iVar11 + 0x200ee2c8;
            in_stack_ffffffd4 = iVar11;
            FUN_0c9f37a0(iVar5,*(undefined1 *)(iVar11 + 0x200ee2c8),unaff_r5);
            if ((int)(uint)*(byte *)(in_stack_ffffffd4 + 0x200ee2c8) < unaff_r5) {
              iVar5 = *(int *)(iVar11 + 0x200ee2d0);
              unaff_r4 = uVar13;
              if (iVar5 == 0) goto LAB_0c9f3d70;
              uVar3 = 0;
              do {
                while (*(code **)(iVar5 + 0x14) != (code *)0x0) {
                  (**(code **)(iVar5 + 0x14))(iVar5,uVar13,unaff_r5,uVar3,0,0);
LAB_0c9f3c7c:
                  iVar5 = *(int *)(iVar5 + 4);
                  if (iVar5 == 0) goto LAB_0c9f3c9a;
                }
                if (*(code **)(iVar5 + 0x10) == (code *)0x0) goto LAB_0c9f3c7c;
                (**(code **)(iVar5 + 0x10))(iVar5,uVar13,unaff_r5);
                iVar5 = *(int *)(iVar5 + 4);
              } while (iVar5 != 0);
LAB_0c9f3c9a:
              pcVar7 = *(code **)(*(int *)(in_stack_ffffffd4 + 0x200ee3b0) + 8);
              goto joined_r0x0c9f3d78;
            }
          }
        }
        piVar6 = *(int **)(in_stack_ffffffd4 + 0x200ee2cc);
        if (piVar6 != (int *)0x0) {
          uVar3 = 0;
          do {
            while ((code *)piVar6[5] != (code *)0x0) {
              (*(code *)piVar6[5])(piVar6,uVar13,unaff_r5,uVar3,0,0);
LAB_0c9f3ce8:
              piVar6 = (int *)*piVar6;
              if (piVar6 == (int *)0x0) goto LAB_0c9f3d08;
            }
            if ((code *)piVar6[4] == (code *)0x0) goto LAB_0c9f3ce8;
            (*(code *)piVar6[4])(piVar6,uVar13,unaff_r5);
            piVar6 = (int *)*piVar6;
          } while (piVar6 != (int *)0x0);
        }
LAB_0c9f3d08:
        pcVar7 = *(code **)(*(int *)(in_stack_ffffffd4 + 0x200ee3b0) + 8);
        if (pcVar7 != (code *)0x0) {
          (*pcVar7)(uVar13,unaff_r5);
        }
        if (unaff_r5 == -1) goto LAB_0c9f3d1e;
      }
      else {
        FUN_0ca3dfe4(0x2ccf7700,0x1e0,0);
LAB_0c9f3d70:
        pcVar7 = *(code **)(*(int *)(unaff_r6 + 0xe8) + 8);
        uVar13 = unaff_r4;
joined_r0x0c9f3d78:
        if (pcVar7 != (code *)0x0) {
          (*pcVar7)(uVar13,unaff_r5);
        }
      }
      *(char *)(unaff_r11 + in_stack_ffffffd4) = (char)unaff_r5;
LAB_0c9f3d1e:
      FUN_0c9f3ffc(uVar13,in_stack_ffffffc8);
      return in_stack_ffffffcc;
    }
  }
  FUN_0ca3dfe4(0x2ccf76d4,0x199);
  puVar12 = (uint *)extraout_r1[4];
  uVar14 = extraout_r1[5];
  uVar15 = extraout_r1[6];
  uVar3 = extraout_r1[7];
  FUN_0ca3dfe4(*extraout_r1,extraout_r1[1],extraout_r1[2],extraout_r1[3] + -0x9a);
  iVar11 = 0;
  uVar16 = 0xc9f3389;
  iVar5 = FUN_0ca3dfe4(0x2ccf76d4,0x106);
  *(char *)(iVar11 + 0x1b) = (char)puVar12;
  if (iVar5 == 0) {
    uVar13 = FUN_0ca3dfe4(0x2ccf76d4,0x125,0);
    uVar13 = uVar13 >> 0x1c;
    do {
      if (uVar13 == 0) {
        return 0;
      }
      pcVar7 = *(code **)(unaff_r8 + 0xc);
      while (pcVar7 != (code *)0x0) {
        uVar13 = (*pcVar7)(unaff_r8,uVar15,uVar14);
        unaff_r8 = *(uint *)(unaff_r8 + 4);
        if (unaff_r8 == 0) {
          return uVar13;
        }
        if (uVar13 != 0) {
          return uVar13;
        }
        pcVar7 = *(code **)(unaff_r8 + 0xc);
      }
      unaff_r8 = *(uint *)(unaff_r8 + 4);
      uVar13 = unaff_r8;
    } while( true );
  }
  uVar13 = *(uint *)(iVar5 + 0x60);
  cVar1 = *(char *)(iVar5 + 100);
  uVar14 = FUN_0c9f3fd4(uVar13);
  if (*(int *)(iVar5 + 0x68) == 0) goto LAB_0c9f33c0;
  iVar11 = *(int *)(iVar5 + 0x6c);
  piVar6 = *(int **)(iVar5 + 0x70);
  if (piVar6 == (int *)0x0) {
    *(int *)(((int)cVar1 + uVar13 * 0x20) * 8 + 0x200ee2d4) = iVar11;
    if (iVar11 != 0) goto LAB_0c9f33b8;
LAB_0c9f3430:
    *(int **)(((int)cVar1 + uVar13 * 0x20) * 8 + 0x200ee2d8) = piVar6;
  }
  else {
    *piVar6 = iVar11;
    if (iVar11 == 0) goto LAB_0c9f3430;
LAB_0c9f33b8:
    *(int **)(iVar11 + 4) = piVar6;
  }
  *(undefined4 *)(iVar5 + 0x6c) = 0;
  *(undefined4 *)(iVar5 + 0x70) = 0;
LAB_0c9f33c0:
  *(undefined4 *)(iVar5 + 0x68) = 0;
  if (uVar13 == 0) {
    FUN_0ca6c034(iVar5 + 0x78);
    piVar6 = *(int **)(iVar5 + 0x94);
    iVar11 = *(int *)(iVar5 + 0x60);
    iVar10 = *(int *)(iVar5 + 0x90);
  }
  else {
    FUN_0ca6c348(0,iVar5 + 0x78);
    piVar6 = *(int **)(iVar5 + 0x94);
    iVar11 = *(int *)(iVar5 + 0x60);
    iVar10 = *(int *)(iVar5 + 0x90);
  }
  if (piVar6 == (int *)0x0) {
    *(int *)(iVar11 * 0x100 + 0x200ee2f4) = iVar10;
  }
  else {
    *piVar6 = iVar10;
  }
  if (iVar10 == 0) {
    *(int **)(iVar11 * 0x100 + 0x200ee2f8) = piVar6;
  }
  else {
    *(int **)(iVar10 + 4) = piVar6;
  }
  *(undefined4 *)(iVar5 + 0x90) = 0;
  *(undefined4 *)(iVar5 + 0x94) = 0;
  if (uVar13 == 0) {
    bVar17 = (bool)isCurrentModePrivileged();
    if (bVar17) {
      setBasePriority(uVar14);
    }
    return uVar13;
  }
  iVar5 = uVar13 * 0x100;
  puVar4 = (uint *)(iVar5 + 0x200ee3b4);
  uVar13 = *puVar4 & 0x7fffffff;
  if (uVar13 == 0x7fffffff) {
    uVar13 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) == uVar13) {
    puVar12 = puVar4;
    if (*(int *)(iVar5 + 0x200ee3c4) != 0) {
      iVar11 = *(int *)(iVar5 + 0x200ee3c4) + -1;
      *(int *)(iVar5 + 0x200ee3c4) = iVar11;
      if (iVar11 == 0) {
        ExclusiveAccess(puVar4);
        bVar17 = *puVar4 == (*puVar4 & 0x7fffffff);
        if (bVar17) {
          *puVar4 = 0x7fffffff;
          in_r12 = 0;
        }
        if (!bVar17 || in_r12 != 0) {
          uVar13 = FUN_0ca67ffc();
          if (-1 < (int)uVar13) {
            return uVar13;
          }
          *(int *)(iVar5 + 0x200ee3c4) = *(int *)(iVar5 + 0x200ee3c4) + 1;
          return uVar13;
        }
      }
      return 0;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccfc984,0x24e,0,uVar13,0x200ee3b4,puVar12,uVar3,uVar16);
  }
  uVar2 = FUN_0ca3dfe4(0x2ccfc984,0x24f);
  *(undefined2 *)((int)puVar12 + 2) = uVar2;
  puVar18 = (undefined4 *)(extraout_r1_00 + 8);
  *puVar18 = 0;
  uVar13 = uRam0000000b & 0x7fffffff;
  if (uVar13 == 0x7fffffff) {
    uVar13 = 0xffffffff;
  }
  uVar8 = *(uint *)(iRam200b8060 + 0x34);
  if (uVar8 == uVar13) {
    *puVar18 = uRam0000001b;
    uRam0000001b = 0;
    ExclusiveAccess(0xb);
    bVar17 = uRam0000000b == (uRam0000000b & 0x7fffffff);
    if (bVar17) {
      uRam0000000b = 0x7fffffff;
      uVar8 = 0;
    }
    if (!bVar17 || uVar8 != 0) {
      uVar13 = FUN_0ca67ffc();
      if (-1 < (int)uVar13) {
        return uVar13;
      }
      uRam0000001b = *puVar18;
      return uVar13;
    }
  }
  return 0;
}


