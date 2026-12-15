// FUN_0c8fdb20 @ 0xc8fdb20  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9f2dc8) */
/* WARNING: Type propagation algorithm not settling */

uint FUN_0c8fdb20(void)

{
  char cVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  uint *puVar6;
  int iVar7;
  undefined4 *extraout_r1;
  int extraout_r1_00;
  code *pcVar8;
  int iVar9;
  int iVar10;
  uint unaff_r4;
  uint *puVar11;
  int unaff_r5;
  undefined4 uVar12;
  int unaff_r6;
  undefined4 uVar13;
  uint uVar14;
  int unaff_r11;
  int in_r12;
  undefined4 uVar15;
  bool bVar16;
  undefined4 *puVar17;
  undefined4 in_stack_ffffffc8;
  uint in_stack_ffffffcc;
  int in_stack_ffffffd4;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  
  uVar3 = norflash_calib_seq_pattern_valid_4();
  if (uVar3 != 1) {
    return uVar3;
  }
  FUN_0c9f3454(0x200eb4a0);
  func_0x0c595ca0();
  if (cRam201191e4 != '\0') {
    FUN_0c27ea2c(0x201191a0);
  }
  uVar14 = uRam200eb500;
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
      iVar7 = (iStack_24 - iRam200eb53c) - (uint)(uStack_28 < uRam200eb538);
      iStack_20 = iStack_20 - iRam200eb540;
      if (iStack_20 < 0) {
        bVar16 = uVar3 == 0;
        uVar3 = uVar3 - 1;
        iStack_20 = iStack_20 + 1000000000;
        iVar7 = iVar7 - (uint)bVar16;
      }
      if (iVar7 < 0) {
        iStack_20 = 0;
        uVar3 = 0;
        iVar7 = 0;
      }
      bVar16 = CARRY4(uVar3,uRam200eb548);
      uRam200eb548 = uVar3 + uRam200eb548;
      iRam200eb550 = iStack_20 + iRam200eb550;
      iRam200eb54c = iVar7 + iRam200eb54c + (uint)bVar16;
      if (999999999 < iRam200eb550) {
        bVar16 = 0xfffffffe < uRam200eb548;
        uRam200eb548 = uRam200eb548 + 1;
        iRam200eb550 = iRam200eb550 + -1000000000;
        iRam200eb54c = iRam200eb54c + (uint)bVar16;
      }
    }
    FUN_0c9f3ffc(uVar14,uVar4);
    if (*(char *)(uVar14 * 0x100 + 0x200ee391) == '\0') {
      return uVar14;
    }
    uVar3 = 0;
    bVar16 = (bool)isCurrentModePrivileged();
    if (bVar16) {
      uVar3 = getCurrentExceptionNumber();
      uVar3 = uVar3 & 0x1f;
    }
    if (uVar3 != 0) {
      uVar3 = FUN_0ca6c144(0,uVar14 * 0x100 + 0x200ee398,&UNK_0c9f3ef9,uVar14);
      return uVar3;
    }
    if (uVar14 < 2) {
      in_stack_ffffffc8 = FUN_0c9f3fd4();
      unaff_r11 = 0x200ee2c8;
      iVar7 = uVar14 * 0x100 + 0x200ee2c8;
      pcVar8 = *(code **)(*(int *)(uVar14 * 0x100 + 0x200ee3b0) + 0xc);
      in_stack_ffffffd4 = uVar14 << 8;
      if (pcVar8 == (code *)0x0) {
        in_stack_ffffffcc = FUN_0c9f395c(uVar14,0);
        if (in_stack_ffffffcc != 0) {
LAB_0c9f3d30:
          unaff_r5 = (int)*(char *)(uVar14 * 0x100 + 0x200ee2c8);
          FUN_0c9f395c(uVar14,unaff_r5,1);
          goto LAB_0c9f3c3e;
        }
        FUN_0c9f37a0(iVar7,*(undefined1 *)(uVar14 * 0x100 + 0x200ee2c8),0);
        unaff_r5 = 0;
      }
      else {
        unaff_r5 = (*pcVar8)(uVar14);
        if (unaff_r5 == -1) {
          FUN_0c9f37a0(iVar7,*(undefined1 *)(uVar14 * 0x100 + 0x200ee2c8),0xffffffff);
          in_stack_ffffffcc = 0;
        }
        else {
          in_stack_ffffffcc = FUN_0c9f395c(uVar14,unaff_r5,0);
          if (in_stack_ffffffcc != 0) goto LAB_0c9f3d30;
LAB_0c9f3c3e:
          iVar10 = uVar14 * 0x100;
          unaff_r6 = iVar10 + 0x200ee2c8;
          in_stack_ffffffd4 = iVar10;
          FUN_0c9f37a0(iVar7,*(undefined1 *)(iVar10 + 0x200ee2c8),unaff_r5);
          if ((int)(uint)*(byte *)(in_stack_ffffffd4 + 0x200ee2c8) < unaff_r5) {
            iVar7 = *(int *)(iVar10 + 0x200ee2d0);
            unaff_r4 = uVar14;
            if (iVar7 == 0) goto LAB_0c9f3d70;
            uVar4 = 0;
            do {
              while (*(code **)(iVar7 + 0x14) != (code *)0x0) {
                (**(code **)(iVar7 + 0x14))(iVar7,uVar14,unaff_r5,uVar4,0,0);
LAB_0c9f3c7c:
                iVar7 = *(int *)(iVar7 + 4);
                if (iVar7 == 0) goto LAB_0c9f3c9a;
              }
              if (*(code **)(iVar7 + 0x10) == (code *)0x0) goto LAB_0c9f3c7c;
              (**(code **)(iVar7 + 0x10))(iVar7,uVar14,unaff_r5);
              iVar7 = *(int *)(iVar7 + 4);
            } while (iVar7 != 0);
LAB_0c9f3c9a:
            pcVar8 = *(code **)(*(int *)(in_stack_ffffffd4 + 0x200ee3b0) + 8);
            goto joined_r0x0c9f3d78;
          }
        }
      }
      piVar5 = *(int **)(in_stack_ffffffd4 + 0x200ee2cc);
      if (piVar5 != (int *)0x0) {
        uVar4 = 0;
        do {
          while ((code *)piVar5[5] != (code *)0x0) {
            (*(code *)piVar5[5])(piVar5,uVar14,unaff_r5,uVar4,0,0);
LAB_0c9f3ce8:
            piVar5 = (int *)*piVar5;
            if (piVar5 == (int *)0x0) goto LAB_0c9f3d08;
          }
          if ((code *)piVar5[4] == (code *)0x0) goto LAB_0c9f3ce8;
          (*(code *)piVar5[4])(piVar5,uVar14,unaff_r5);
          piVar5 = (int *)*piVar5;
        } while (piVar5 != (int *)0x0);
      }
LAB_0c9f3d08:
      pcVar8 = *(code **)(*(int *)(in_stack_ffffffd4 + 0x200ee3b0) + 8);
      if (pcVar8 != (code *)0x0) {
        (*pcVar8)(uVar14,unaff_r5);
      }
      if (unaff_r5 == -1) goto LAB_0c9f3d1e;
    }
    else {
      FUN_0ca3dfe4(0x2ccf7700,0x1e0,0);
LAB_0c9f3d70:
      pcVar8 = *(code **)(*(int *)(unaff_r6 + 0xe8) + 8);
      uVar14 = unaff_r4;
joined_r0x0c9f3d78:
      if (pcVar8 != (code *)0x0) {
        (*pcVar8)(uVar14,unaff_r5);
      }
    }
    *(char *)(unaff_r11 + in_stack_ffffffd4) = (char)unaff_r5;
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
  uVar15 = 0xc9f3389;
  iVar7 = FUN_0ca3dfe4(0x2ccf76d4,0x106);
  *(char *)(iVar10 + 0x1b) = (char)puVar11;
  if (iVar7 == 0) {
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
  uVar3 = *(uint *)(iVar7 + 0x60);
  cVar1 = *(char *)(iVar7 + 100);
  uVar12 = FUN_0c9f3fd4(uVar3);
  if (*(int *)(iVar7 + 0x68) == 0) goto LAB_0c9f33c0;
  iVar10 = *(int *)(iVar7 + 0x6c);
  piVar5 = *(int **)(iVar7 + 0x70);
  if (piVar5 == (int *)0x0) {
    *(int *)(((int)cVar1 + uVar3 * 0x20) * 8 + 0x200ee2d4) = iVar10;
    if (iVar10 != 0) goto LAB_0c9f33b8;
LAB_0c9f3430:
    *(int **)(((int)cVar1 + uVar3 * 0x20) * 8 + 0x200ee2d8) = piVar5;
  }
  else {
    *piVar5 = iVar10;
    if (iVar10 == 0) goto LAB_0c9f3430;
LAB_0c9f33b8:
    *(int **)(iVar10 + 4) = piVar5;
  }
  *(undefined4 *)(iVar7 + 0x6c) = 0;
  *(undefined4 *)(iVar7 + 0x70) = 0;
LAB_0c9f33c0:
  *(undefined4 *)(iVar7 + 0x68) = 0;
  if (uVar3 == 0) {
    FUN_0ca6c034(iVar7 + 0x78);
    piVar5 = *(int **)(iVar7 + 0x94);
    iVar10 = *(int *)(iVar7 + 0x60);
    iVar9 = *(int *)(iVar7 + 0x90);
  }
  else {
    FUN_0ca6c348(0,iVar7 + 0x78);
    piVar5 = *(int **)(iVar7 + 0x94);
    iVar10 = *(int *)(iVar7 + 0x60);
    iVar9 = *(int *)(iVar7 + 0x90);
  }
  if (piVar5 == (int *)0x0) {
    *(int *)(iVar10 * 0x100 + 0x200ee2f4) = iVar9;
  }
  else {
    *piVar5 = iVar9;
  }
  if (iVar9 == 0) {
    *(int **)(iVar10 * 0x100 + 0x200ee2f8) = piVar5;
  }
  else {
    *(int **)(iVar9 + 4) = piVar5;
  }
  *(undefined4 *)(iVar7 + 0x90) = 0;
  *(undefined4 *)(iVar7 + 0x94) = 0;
  if (uVar3 != 0) {
    iVar7 = uVar3 * 0x100;
    puVar6 = (uint *)(iVar7 + 0x200ee3b4);
    uVar3 = *puVar6 & 0x7fffffff;
    if (uVar3 == 0x7fffffff) {
      uVar3 = 0xffffffff;
    }
    if (*(uint *)(iRam200b8060 + 0x34) == uVar3) {
      puVar11 = puVar6;
      if (*(int *)(iVar7 + 0x200ee3c4) != 0) {
        iVar10 = *(int *)(iVar7 + 0x200ee3c4) + -1;
        *(int *)(iVar7 + 0x200ee3c4) = iVar10;
        if (iVar10 == 0) {
          ExclusiveAccess(puVar6);
          bVar16 = *puVar6 == (*puVar6 & 0x7fffffff);
          if (bVar16) {
            *puVar6 = 0x7fffffff;
            in_r12 = 0;
          }
          if (!bVar16 || in_r12 != 0) {
            uVar3 = FUN_0ca67ffc();
            if (-1 < (int)uVar3) {
              return uVar3;
            }
            *(int *)(iVar7 + 0x200ee3c4) = *(int *)(iVar7 + 0x200ee3c4) + 1;
            return uVar3;
          }
        }
        return 0;
      }
    }
    else {
      FUN_0ca3dfe4(0x2ccfc984,0x24e,0,uVar3,0x200ee3b4,puVar11,uVar4,uVar15);
    }
    uVar2 = FUN_0ca3dfe4(0x2ccfc984,0x24f);
    *(undefined2 *)((int)puVar11 + 2) = uVar2;
    puVar17 = (undefined4 *)(extraout_r1_00 + 8);
    *puVar17 = 0;
    uVar3 = uRam0000000b & 0x7fffffff;
    if (uVar3 == 0x7fffffff) {
      uVar3 = 0xffffffff;
    }
    uVar14 = *(uint *)(iRam200b8060 + 0x34);
    if (uVar14 == uVar3) {
      *puVar17 = uRam0000001b;
      uRam0000001b = 0;
      ExclusiveAccess(0xb);
      bVar16 = uRam0000000b == (uRam0000000b & 0x7fffffff);
      if (bVar16) {
        uRam0000000b = 0x7fffffff;
        uVar14 = 0;
      }
      if (!bVar16 || uVar14 != 0) {
        uVar3 = FUN_0ca67ffc();
        if (-1 < (int)uVar3) {
          return uVar3;
        }
        uRam0000001b = *puVar17;
        return uVar3;
      }
    }
    return 0;
  }
  bVar16 = (bool)isCurrentModePrivileged();
  if (bVar16) {
    setBasePriority(uVar12);
  }
  return uVar3;
}


