// FUN_0c8757ac @ 0xc8757ac  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9f2dc8) */
/* WARNING: Type propagation algorithm not settling */

uint FUN_0c8757ac(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int *piVar4;
  uint *puVar5;
  undefined4 *extraout_r1;
  int extraout_r1_00;
  code *pcVar6;
  int iVar7;
  int iVar8;
  uint unaff_r4;
  uint *puVar9;
  int unaff_r5;
  int iVar10;
  undefined4 uVar11;
  int unaff_r6;
  undefined4 uVar12;
  uint uVar13;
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
  uint uStack_24;
  int iStack_20;
  uint uStack_18;
  
  iVar10 = *(int *)(param_1 + 0xc);
  if ((int)((uint)*(byte *)(iVar10 + 0xa0) << 0x1f) < 0) {
    return param_1;
  }
  uStack_18 = param_4;
  FUN_0c9f3454(0x200eafb8);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar10 + 0x9c);
  uVar3 = func_0x0c596650();
  func_0x0c596ac0(param_1);
  func_0x0c595f88(uVar3);
  *(int *)(param_1 + 0xc) = iVar10;
  uVar13 = uRam200eb018;
  uVar14 = (uint)cRam200eb01c;
  uStack_18 = unaff_r4;
  uVar3 = FUN_0c9f3fd4(uRam200eb018);
  if (iRam200eb020 != 0) {
    iRam200eb020 = iRam200eb020 + -1;
    if (iRam200eb020 == 0) {
      if (piRam200eb028 == (int *)0x0) {
        *(int *)((uVar14 + uVar13 * 0x20) * 8 + 0x200ee2d4) = iRam200eb024;
      }
      else {
        *piRam200eb028 = iRam200eb024;
      }
      if (iRam200eb024 == 0) {
        *(int **)((uVar14 + uVar13 * 0x20) * 8 + 0x200ee2d8) = piRam200eb028;
      }
      else {
        *(int **)(iRam200eb024 + 4) = piRam200eb028;
      }
      iRam200eb024 = 0;
      piRam200eb028 = (int *)0x0;
      FUN_0ca61c8c(&uStack_28);
      uVar14 = uStack_28 - uRam200eb050;
      iVar10 = (uStack_24 - iRam200eb054) - (uint)(uStack_28 < uRam200eb050);
      iStack_20 = iStack_20 - iRam200eb058;
      if (iStack_20 < 0) {
        bVar16 = uVar14 == 0;
        uVar14 = uVar14 - 1;
        iStack_20 = iStack_20 + 1000000000;
        iVar10 = iVar10 - (uint)bVar16;
      }
      if (iVar10 < 0) {
        iStack_20 = 0;
        uVar14 = 0;
        iVar10 = 0;
      }
      bVar16 = CARRY4(uVar14,uRam200eb060);
      uRam200eb060 = uVar14 + uRam200eb060;
      iRam200eb068 = iStack_20 + iRam200eb068;
      iRam200eb064 = iVar10 + iRam200eb064 + (uint)bVar16;
      if (999999999 < iRam200eb068) {
        bVar16 = 0xfffffffe < uRam200eb060;
        uRam200eb060 = uRam200eb060 + 1;
        iRam200eb068 = iRam200eb068 + -1000000000;
        iRam200eb064 = iRam200eb064 + (uint)bVar16;
      }
    }
    FUN_0c9f3ffc(uVar13,uVar3);
    if (*(char *)(uVar13 * 0x100 + 0x200ee391) == '\0') {
      return uVar13;
    }
    uVar14 = 0;
    bVar16 = (bool)isCurrentModePrivileged();
    if (bVar16) {
      uVar14 = getCurrentExceptionNumber();
      uVar14 = uVar14 & 0x1f;
    }
    if (uVar14 != 0) {
      uVar14 = FUN_0ca6c144(0,uVar13 * 0x100 + 0x200ee398,&UNK_0c9f3ef9,uVar13);
      return uVar14;
    }
    uStack_24 = uStack_18;
    if (uVar13 < 2) {
      in_stack_ffffffc8 = FUN_0c9f3fd4();
      unaff_r11 = 0x200ee2c8;
      iVar10 = uVar13 * 0x100 + 0x200ee2c8;
      pcVar6 = *(code **)(*(int *)(uVar13 * 0x100 + 0x200ee3b0) + 0xc);
      in_stack_ffffffd4 = uVar13 << 8;
      if (pcVar6 == (code *)0x0) {
        in_stack_ffffffcc = FUN_0c9f395c(uVar13,0);
        if (in_stack_ffffffcc != 0) {
LAB_0c9f3d30:
          unaff_r5 = (int)*(char *)(uVar13 * 0x100 + 0x200ee2c8);
          FUN_0c9f395c(uVar13,unaff_r5,1);
          goto LAB_0c9f3c3e;
        }
        FUN_0c9f37a0(iVar10,*(undefined1 *)(uVar13 * 0x100 + 0x200ee2c8),0);
        unaff_r5 = 0;
      }
      else {
        unaff_r5 = (*pcVar6)(uVar13);
        if (unaff_r5 == -1) {
          FUN_0c9f37a0(iVar10,*(undefined1 *)(uVar13 * 0x100 + 0x200ee2c8),0xffffffff);
          in_stack_ffffffcc = 0;
        }
        else {
          in_stack_ffffffcc = FUN_0c9f395c(uVar13,unaff_r5,0);
          if (in_stack_ffffffcc != 0) goto LAB_0c9f3d30;
LAB_0c9f3c3e:
          iVar8 = uVar13 * 0x100;
          unaff_r6 = iVar8 + 0x200ee2c8;
          in_stack_ffffffd4 = iVar8;
          FUN_0c9f37a0(iVar10,*(undefined1 *)(iVar8 + 0x200ee2c8),unaff_r5);
          if ((int)(uint)*(byte *)(in_stack_ffffffd4 + 0x200ee2c8) < unaff_r5) {
            iVar10 = *(int *)(iVar8 + 0x200ee2d0);
            uStack_18 = uVar13;
            if (iVar10 == 0) goto LAB_0c9f3d70;
            uVar3 = 0;
            do {
              while (*(code **)(iVar10 + 0x14) != (code *)0x0) {
                (**(code **)(iVar10 + 0x14))(iVar10,uVar13,unaff_r5,uVar3,0,0);
LAB_0c9f3c7c:
                iVar10 = *(int *)(iVar10 + 4);
                if (iVar10 == 0) goto LAB_0c9f3c9a;
              }
              if (*(code **)(iVar10 + 0x10) == (code *)0x0) goto LAB_0c9f3c7c;
              (**(code **)(iVar10 + 0x10))(iVar10,uVar13,unaff_r5);
              iVar10 = *(int *)(iVar10 + 4);
            } while (iVar10 != 0);
LAB_0c9f3c9a:
            pcVar6 = *(code **)(*(int *)(in_stack_ffffffd4 + 0x200ee3b0) + 8);
            goto joined_r0x0c9f3d78;
          }
        }
      }
      piVar4 = *(int **)(in_stack_ffffffd4 + 0x200ee2cc);
      if (piVar4 != (int *)0x0) {
        uVar3 = 0;
        do {
          while ((code *)piVar4[5] != (code *)0x0) {
            (*(code *)piVar4[5])(piVar4,uVar13,unaff_r5,uVar3,0,0);
LAB_0c9f3ce8:
            piVar4 = (int *)*piVar4;
            if (piVar4 == (int *)0x0) goto LAB_0c9f3d08;
          }
          if ((code *)piVar4[4] == (code *)0x0) goto LAB_0c9f3ce8;
          (*(code *)piVar4[4])(piVar4,uVar13,unaff_r5);
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
LAB_0c9f3d08:
      pcVar6 = *(code **)(*(int *)(in_stack_ffffffd4 + 0x200ee3b0) + 8);
      if (pcVar6 != (code *)0x0) {
        (*pcVar6)(uVar13,unaff_r5);
      }
      if (unaff_r5 == -1) goto LAB_0c9f3d1e;
    }
    else {
      FUN_0ca3dfe4(0x2ccf7700,0x1e0,0);
LAB_0c9f3d70:
      pcVar6 = *(code **)(*(int *)(unaff_r6 + 0xe8) + 8);
      uVar13 = uStack_18;
joined_r0x0c9f3d78:
      if (pcVar6 != (code *)0x0) {
        (*pcVar6)(uVar13,unaff_r5);
      }
    }
    *(char *)(unaff_r11 + in_stack_ffffffd4) = (char)unaff_r5;
LAB_0c9f3d1e:
    FUN_0c9f3ffc(uVar13,in_stack_ffffffc8);
    return in_stack_ffffffcc;
  }
  FUN_0ca3dfe4(0x2ccf76d4,0x199);
  puVar9 = (uint *)extraout_r1[4];
  uVar11 = extraout_r1[5];
  uVar12 = extraout_r1[6];
  uVar3 = extraout_r1[7];
  FUN_0ca3dfe4(*extraout_r1,extraout_r1[1],extraout_r1[2],extraout_r1[3] + -0x9a);
  iVar8 = 0;
  uVar15 = 0xc9f3389;
  iVar10 = FUN_0ca3dfe4(0x2ccf76d4,0x106);
  *(char *)(iVar8 + 0x1b) = (char)puVar9;
  if (iVar10 == 0) {
    uVar13 = FUN_0ca3dfe4(0x2ccf76d4,0x125,0);
    uVar13 = uVar13 >> 0x1c;
    do {
      if (uVar13 == 0) {
        return 0;
      }
      pcVar6 = *(code **)(uVar14 + 0xc);
      while (pcVar6 != (code *)0x0) {
        uVar13 = (*pcVar6)(uVar14,uVar12,uVar11);
        uVar14 = *(uint *)(uVar14 + 4);
        if (uVar14 == 0) {
          return uVar13;
        }
        if (uVar13 != 0) {
          return uVar13;
        }
        pcVar6 = *(code **)(uVar14 + 0xc);
      }
      uVar14 = *(uint *)(uVar14 + 4);
      uVar13 = uVar14;
    } while( true );
  }
  uVar14 = *(uint *)(iVar10 + 0x60);
  cVar1 = *(char *)(iVar10 + 100);
  uVar11 = FUN_0c9f3fd4(uVar14);
  if (*(int *)(iVar10 + 0x68) == 0) goto LAB_0c9f33c0;
  iVar8 = *(int *)(iVar10 + 0x6c);
  piVar4 = *(int **)(iVar10 + 0x70);
  if (piVar4 == (int *)0x0) {
    *(int *)(((int)cVar1 + uVar14 * 0x20) * 8 + 0x200ee2d4) = iVar8;
    if (iVar8 != 0) goto LAB_0c9f33b8;
LAB_0c9f3430:
    *(int **)(((int)cVar1 + uVar14 * 0x20) * 8 + 0x200ee2d8) = piVar4;
  }
  else {
    *piVar4 = iVar8;
    if (iVar8 == 0) goto LAB_0c9f3430;
LAB_0c9f33b8:
    *(int **)(iVar8 + 4) = piVar4;
  }
  *(undefined4 *)(iVar10 + 0x6c) = 0;
  *(undefined4 *)(iVar10 + 0x70) = 0;
LAB_0c9f33c0:
  *(undefined4 *)(iVar10 + 0x68) = 0;
  if (uVar14 == 0) {
    FUN_0ca6c034(iVar10 + 0x78);
    piVar4 = *(int **)(iVar10 + 0x94);
    iVar8 = *(int *)(iVar10 + 0x60);
    iVar7 = *(int *)(iVar10 + 0x90);
  }
  else {
    FUN_0ca6c348(0,iVar10 + 0x78);
    piVar4 = *(int **)(iVar10 + 0x94);
    iVar8 = *(int *)(iVar10 + 0x60);
    iVar7 = *(int *)(iVar10 + 0x90);
  }
  if (piVar4 == (int *)0x0) {
    *(int *)(iVar8 * 0x100 + 0x200ee2f4) = iVar7;
  }
  else {
    *piVar4 = iVar7;
  }
  if (iVar7 == 0) {
    *(int **)(iVar8 * 0x100 + 0x200ee2f8) = piVar4;
  }
  else {
    *(int **)(iVar7 + 4) = piVar4;
  }
  *(undefined4 *)(iVar10 + 0x90) = 0;
  *(undefined4 *)(iVar10 + 0x94) = 0;
  if (uVar14 != 0) {
    iVar10 = uVar14 * 0x100;
    puVar5 = (uint *)(iVar10 + 0x200ee3b4);
    uVar14 = *puVar5 & 0x7fffffff;
    if (uVar14 == 0x7fffffff) {
      uVar14 = 0xffffffff;
    }
    if (*(uint *)(iRam200b8060 + 0x34) == uVar14) {
      puVar9 = puVar5;
      if (*(int *)(iVar10 + 0x200ee3c4) != 0) {
        iVar8 = *(int *)(iVar10 + 0x200ee3c4) + -1;
        *(int *)(iVar10 + 0x200ee3c4) = iVar8;
        if (iVar8 == 0) {
          ExclusiveAccess(puVar5);
          bVar16 = *puVar5 == (*puVar5 & 0x7fffffff);
          if (bVar16) {
            *puVar5 = 0x7fffffff;
            in_r12 = 0;
          }
          if (!bVar16 || in_r12 != 0) {
            uVar14 = FUN_0ca67ffc();
            if (-1 < (int)uVar14) {
              return uVar14;
            }
            *(int *)(iVar10 + 0x200ee3c4) = *(int *)(iVar10 + 0x200ee3c4) + 1;
            return uVar14;
          }
        }
        return 0;
      }
    }
    else {
      FUN_0ca3dfe4(0x2ccfc984,0x24e,0,uVar14,0x200ee3b4,puVar9,uVar3,uVar15);
    }
    uVar2 = FUN_0ca3dfe4(0x2ccfc984,0x24f);
    *(undefined2 *)((int)puVar9 + 2) = uVar2;
    puVar17 = (undefined4 *)(extraout_r1_00 + 8);
    *puVar17 = 0;
    uVar14 = uRam0000000b & 0x7fffffff;
    if (uVar14 == 0x7fffffff) {
      uVar14 = 0xffffffff;
    }
    uVar13 = *(uint *)(iRam200b8060 + 0x34);
    if (uVar13 == uVar14) {
      *puVar17 = uRam0000001b;
      uRam0000001b = 0;
      ExclusiveAccess(0xb);
      bVar16 = uRam0000000b == (uRam0000000b & 0x7fffffff);
      if (bVar16) {
        uRam0000000b = 0x7fffffff;
        uVar13 = 0;
      }
      if (!bVar16 || uVar13 != 0) {
        uVar14 = FUN_0ca67ffc();
        if (-1 < (int)uVar14) {
          return uVar14;
        }
        uRam0000001b = *puVar17;
        return uVar14;
      }
    }
    return 0;
  }
  bVar16 = (bool)isCurrentModePrivileged();
  if (bVar16) {
    setBasePriority(uVar11);
  }
  return uVar14;
}


