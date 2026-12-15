// FUN_0c8fda14 @ 0xc8fda14  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9f2dc8) */
/* WARNING: Type propagation algorithm not settling */

uint FUN_0c8fda14(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  undefined4 *extraout_r1;
  int extraout_r1_00;
  code *pcVar8;
  int iVar9;
  int iVar10;
  undefined4 unaff_r4;
  uint *puVar11;
  undefined4 unaff_r5;
  undefined4 uVar12;
  int unaff_r6;
  undefined4 uVar13;
  uint uVar14;
  int unaff_r11;
  int iVar15;
  undefined4 uVar16;
  bool bVar17;
  undefined4 *puVar18;
  undefined4 in_stack_ffffffc8;
  uint in_stack_ffffffcc;
  int in_stack_ffffffd4;
  uint uStack_28;
  uint uStack_24;
  int iStack_20;
  undefined8 uStack_18;
  
  uRam20119180 = param_3;
  FUN_0c9f3454(0x200eb4a0);
  uVar3 = func_0x0c595ca0();
  iVar15 = 10000;
  if (9999 < uVar3) {
    uVar3 = 10000;
  }
  uStack_18 = 0;
  if (uVar3 == 0) {
    uVar3 = 1;
  }
  FUN_0c280bc0(param_1,0xc8fda11,uVar3,0);
  uVar14 = uRam200eb500;
  uStack_18 = CONCAT44(unaff_r5,unaff_r4);
  uVar3 = (uint)cRam200eb504;
  uVar4 = FUN_0c9f3fd4(uRam200eb500);
  if (iRam200eb508 != 0) {
    iRam200eb508 = iRam200eb508 + -1;
    if (iRam200eb508 == 0) {
      if (piRam200eb510 == (int *)0x0) {
        *(int *)((uVar3 + uVar14 * 0x20) * 8 + 0x200ee2d4) = iRam200eb50c;
      }
      else {
        *piRam200eb510 = iRam200eb50c;
      }
      if (iRam200eb50c == 0) {
        *(int **)((uVar3 + uVar14 * 0x20) * 8 + 0x200ee2d8) = piRam200eb510;
      }
      else {
        *(int **)(iRam200eb50c + 4) = piRam200eb510;
      }
      iRam200eb50c = 0;
      piRam200eb510 = (int *)0x0;
      FUN_0ca61c8c(&uStack_28);
      uVar3 = uStack_28 - uRam200eb538;
      iVar15 = (uStack_24 - iRam200eb53c) - (uint)(uStack_28 < uRam200eb538);
      iStack_20 = iStack_20 - iRam200eb540;
      if (iStack_20 < 0) {
        bVar17 = uVar3 == 0;
        uVar3 = uVar3 - 1;
        iStack_20 = iStack_20 + 1000000000;
        iVar15 = iVar15 - (uint)bVar17;
      }
      if (iVar15 < 0) {
        iStack_20 = 0;
        uVar3 = 0;
        iVar15 = 0;
      }
      bVar17 = CARRY4(uVar3,uRam200eb548);
      uRam200eb548 = uVar3 + uRam200eb548;
      iRam200eb550 = iStack_20 + iRam200eb550;
      iRam200eb54c = iVar15 + iRam200eb54c + (uint)bVar17;
      if (999999999 < iRam200eb550) {
        bVar17 = 0xfffffffe < uRam200eb548;
        uRam200eb548 = uRam200eb548 + 1;
        iRam200eb550 = iRam200eb550 + -1000000000;
        iRam200eb54c = iRam200eb54c + (uint)bVar17;
      }
    }
    FUN_0c9f3ffc(uVar14,uVar4);
    if (*(char *)(uVar14 * 0x100 + 0x200ee391) == '\0') {
      return uVar14;
    }
    uVar3 = 0;
    bVar17 = (bool)isCurrentModePrivileged();
    if (bVar17) {
      uVar3 = getCurrentExceptionNumber();
      uVar3 = uVar3 & 0x1f;
    }
    if (uVar3 != 0) {
      uVar3 = FUN_0ca6c144(0,uVar14 * 0x100 + 0x200ee398,&UNK_0c9f3ef9,uVar14);
      return uVar3;
    }
    iStack_20 = uStack_18._4_4_;
    uStack_24 = (uint)uStack_18;
    if (uVar14 < 2) {
      in_stack_ffffffc8 = FUN_0c9f3fd4();
      unaff_r11 = 0x200ee2c8;
      iVar15 = uVar14 * 0x100 + 0x200ee2c8;
      pcVar8 = *(code **)(*(int *)(uVar14 * 0x100 + 0x200ee3b0) + 0xc);
      in_stack_ffffffd4 = uVar14 << 8;
      if (pcVar8 == (code *)0x0) {
        in_stack_ffffffcc = FUN_0c9f395c(uVar14,0);
        if (in_stack_ffffffcc != 0) {
LAB_0c9f3d30:
          iVar5 = (int)*(char *)(uVar14 * 0x100 + 0x200ee2c8);
          FUN_0c9f395c(uVar14,iVar5,1);
          goto LAB_0c9f3c3e;
        }
        FUN_0c9f37a0(iVar15,*(undefined1 *)(uVar14 * 0x100 + 0x200ee2c8),0);
        iVar5 = 0;
      }
      else {
        iVar5 = (*pcVar8)(uVar14);
        if (iVar5 == -1) {
          FUN_0c9f37a0(iVar15,*(undefined1 *)(uVar14 * 0x100 + 0x200ee2c8),0xffffffff);
          in_stack_ffffffcc = 0;
        }
        else {
          in_stack_ffffffcc = FUN_0c9f395c(uVar14,iVar5,0);
          if (in_stack_ffffffcc != 0) goto LAB_0c9f3d30;
LAB_0c9f3c3e:
          iVar10 = uVar14 * 0x100;
          unaff_r6 = iVar10 + 0x200ee2c8;
          in_stack_ffffffd4 = iVar10;
          FUN_0c9f37a0(iVar15,*(undefined1 *)(iVar10 + 0x200ee2c8),iVar5);
          if ((int)(uint)*(byte *)(in_stack_ffffffd4 + 0x200ee2c8) < iVar5) {
            iVar15 = *(int *)(iVar10 + 0x200ee2d0);
            uStack_18._0_4_ = uVar14;
            uStack_18._4_4_ = iVar5;
            if (iVar15 == 0) goto LAB_0c9f3d70;
            uVar4 = 0;
            do {
              while (*(code **)(iVar15 + 0x14) != (code *)0x0) {
                (**(code **)(iVar15 + 0x14))(iVar15,uVar14,iVar5,uVar4,0,0);
LAB_0c9f3c7c:
                iVar15 = *(int *)(iVar15 + 4);
                if (iVar15 == 0) goto LAB_0c9f3c9a;
              }
              if (*(code **)(iVar15 + 0x10) == (code *)0x0) goto LAB_0c9f3c7c;
              (**(code **)(iVar15 + 0x10))(iVar15,uVar14,iVar5);
              iVar15 = *(int *)(iVar15 + 4);
            } while (iVar15 != 0);
LAB_0c9f3c9a:
            pcVar8 = *(code **)(*(int *)(in_stack_ffffffd4 + 0x200ee3b0) + 8);
            goto joined_r0x0c9f3d78;
          }
        }
      }
      piVar6 = *(int **)(in_stack_ffffffd4 + 0x200ee2cc);
      if (piVar6 != (int *)0x0) {
        uVar4 = 0;
        do {
          while ((code *)piVar6[5] != (code *)0x0) {
            (*(code *)piVar6[5])(piVar6,uVar14,iVar5,uVar4,0,0);
LAB_0c9f3ce8:
            piVar6 = (int *)*piVar6;
            if (piVar6 == (int *)0x0) goto LAB_0c9f3d08;
          }
          if ((code *)piVar6[4] == (code *)0x0) goto LAB_0c9f3ce8;
          (*(code *)piVar6[4])(piVar6,uVar14,iVar5);
          piVar6 = (int *)*piVar6;
        } while (piVar6 != (int *)0x0);
      }
LAB_0c9f3d08:
      pcVar8 = *(code **)(*(int *)(in_stack_ffffffd4 + 0x200ee3b0) + 8);
      if (pcVar8 != (code *)0x0) {
        (*pcVar8)(uVar14,iVar5);
      }
      if (iVar5 == -1) goto LAB_0c9f3d1e;
    }
    else {
      FUN_0ca3dfe4(0x2ccf7700,0x1e0,0);
LAB_0c9f3d70:
      pcVar8 = *(code **)(*(int *)(unaff_r6 + 0xe8) + 8);
      uVar14 = (uint)uStack_18;
      iVar5 = uStack_18._4_4_;
joined_r0x0c9f3d78:
      if (pcVar8 != (code *)0x0) {
        (*pcVar8)(uVar14,iVar5);
      }
    }
    *(char *)(unaff_r11 + in_stack_ffffffd4) = (char)iVar5;
LAB_0c9f3d1e:
    FUN_0c9f3ffc(uVar14,in_stack_ffffffc8);
    return in_stack_ffffffcc;
  }
  FUN_0ca3dfe4(0x2ccf76d4,0x199);
  puVar11 = (uint *)extraout_r1[4];
  uVar12 = extraout_r1[5];
  uVar13 = extraout_r1[6];
  uVar4 = extraout_r1[7];
  FUN_0ca3dfe4(*extraout_r1,extraout_r1[1],extraout_r1[2],extraout_r1[3] + -0x9a);
  iVar10 = 0;
  uVar16 = 0xc9f3389;
  iVar5 = FUN_0ca3dfe4(0x2ccf76d4,0x106);
  *(char *)(iVar10 + 0x1b) = (char)puVar11;
  if (iVar5 == 0) {
    uVar14 = FUN_0ca3dfe4(0x2ccf76d4,0x125,0);
    uVar14 = uVar14 >> 0x1c;
    do {
      if (uVar14 == 0) {
        return 0;
      }
      pcVar8 = *(code **)(uVar3 + 0xc);
      while (pcVar8 != (code *)0x0) {
        uVar14 = (*pcVar8)(uVar3,uVar13,uVar12);
        uVar3 = *(uint *)(uVar3 + 4);
        if (uVar3 == 0) {
          return uVar14;
        }
        if (uVar14 != 0) {
          return uVar14;
        }
        pcVar8 = *(code **)(uVar3 + 0xc);
      }
      uVar3 = *(uint *)(uVar3 + 4);
      uVar14 = uVar3;
    } while( true );
  }
  uVar3 = *(uint *)(iVar5 + 0x60);
  cVar1 = *(char *)(iVar5 + 100);
  uVar12 = FUN_0c9f3fd4(uVar3);
  if (*(int *)(iVar5 + 0x68) == 0) goto LAB_0c9f33c0;
  iVar10 = *(int *)(iVar5 + 0x6c);
  piVar6 = *(int **)(iVar5 + 0x70);
  if (piVar6 == (int *)0x0) {
    *(int *)(((int)cVar1 + uVar3 * 0x20) * 8 + 0x200ee2d4) = iVar10;
    if (iVar10 != 0) goto LAB_0c9f33b8;
LAB_0c9f3430:
    *(int **)(((int)cVar1 + uVar3 * 0x20) * 8 + 0x200ee2d8) = piVar6;
  }
  else {
    *piVar6 = iVar10;
    if (iVar10 == 0) goto LAB_0c9f3430;
LAB_0c9f33b8:
    *(int **)(iVar10 + 4) = piVar6;
  }
  *(undefined4 *)(iVar5 + 0x6c) = 0;
  *(undefined4 *)(iVar5 + 0x70) = 0;
LAB_0c9f33c0:
  *(undefined4 *)(iVar5 + 0x68) = 0;
  if (uVar3 == 0) {
    FUN_0ca6c034(iVar5 + 0x78);
    piVar6 = *(int **)(iVar5 + 0x94);
    iVar10 = *(int *)(iVar5 + 0x60);
    iVar9 = *(int *)(iVar5 + 0x90);
  }
  else {
    FUN_0ca6c348(0,iVar5 + 0x78);
    piVar6 = *(int **)(iVar5 + 0x94);
    iVar10 = *(int *)(iVar5 + 0x60);
    iVar9 = *(int *)(iVar5 + 0x90);
  }
  if (piVar6 == (int *)0x0) {
    *(int *)(iVar10 * 0x100 + 0x200ee2f4) = iVar9;
  }
  else {
    *piVar6 = iVar9;
  }
  if (iVar9 == 0) {
    *(int **)(iVar10 * 0x100 + 0x200ee2f8) = piVar6;
  }
  else {
    *(int **)(iVar9 + 4) = piVar6;
  }
  *(undefined4 *)(iVar5 + 0x90) = 0;
  *(undefined4 *)(iVar5 + 0x94) = 0;
  if (uVar3 != 0) {
    iVar5 = uVar3 * 0x100;
    puVar7 = (uint *)(iVar5 + 0x200ee3b4);
    uVar3 = *puVar7 & 0x7fffffff;
    if (uVar3 == 0x7fffffff) {
      uVar3 = 0xffffffff;
    }
    if (*(uint *)(iRam200b8060 + 0x34) == uVar3) {
      puVar11 = puVar7;
      if (*(int *)(iVar5 + 0x200ee3c4) != 0) {
        iVar10 = *(int *)(iVar5 + 0x200ee3c4) + -1;
        *(int *)(iVar5 + 0x200ee3c4) = iVar10;
        if (iVar10 == 0) {
          ExclusiveAccess(puVar7);
          bVar17 = *puVar7 == (*puVar7 & 0x7fffffff);
          if (bVar17) {
            *puVar7 = 0x7fffffff;
            iVar15 = 0;
          }
          if (!bVar17 || iVar15 != 0) {
            uVar3 = FUN_0ca67ffc();
            if (-1 < (int)uVar3) {
              return uVar3;
            }
            *(int *)(iVar5 + 0x200ee3c4) = *(int *)(iVar5 + 0x200ee3c4) + 1;
            return uVar3;
          }
        }
        return 0;
      }
    }
    else {
      FUN_0ca3dfe4(0x2ccfc984,0x24e,0,uVar3,0x200ee3b4,puVar11,uVar4,uVar16);
    }
    uVar2 = FUN_0ca3dfe4(0x2ccfc984,0x24f);
    *(undefined2 *)((int)puVar11 + 2) = uVar2;
    puVar18 = (undefined4 *)(extraout_r1_00 + 8);
    *puVar18 = 0;
    uVar3 = uRam0000000b & 0x7fffffff;
    if (uVar3 == 0x7fffffff) {
      uVar3 = 0xffffffff;
    }
    uVar14 = *(uint *)(iRam200b8060 + 0x34);
    if (uVar14 == uVar3) {
      *puVar18 = uRam0000001b;
      uRam0000001b = 0;
      ExclusiveAccess(0xb);
      bVar17 = uRam0000000b == (uRam0000000b & 0x7fffffff);
      if (bVar17) {
        uRam0000000b = 0x7fffffff;
        uVar14 = 0;
      }
      if (!bVar17 || uVar14 != 0) {
        uVar3 = FUN_0ca67ffc();
        if (-1 < (int)uVar3) {
          return uVar3;
        }
        uRam0000001b = *puVar18;
        return uVar3;
      }
    }
    return 0;
  }
  bVar17 = (bool)isCurrentModePrivileged();
  if (bVar17) {
    setBasePriority(uVar12);
  }
  return uVar3;
}


