// FUN_0c9e4ddc @ 0xc9e4ddc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9f2dc8) */
/* WARNING: Type propagation algorithm not settling */

uint FUN_0c9e4ddc(int param_1,undefined4 param_2,int param_3,int param_4)

{
  char cVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int *piVar4;
  uint *puVar5;
  int iVar6;
  undefined4 *extraout_r1;
  int extraout_r1_00;
  code *pcVar7;
  int iVar8;
  int iVar9;
  uint unaff_r4;
  uint *puVar10;
  int unaff_r5;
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
  int iStack_24;
  int iStack_20;
  
  FUN_0c9f3454(0x200edd30);
  cVar1 = *(char *)(param_1 + 0x38);
  if (cVar1 == '\0') {
    if (param_3 == 0) {
      func_0x0cbbb160(param_2,(uint)(param_4 * *(char *)(param_1 + 5)) >> 3);
    }
    else {
      func_0x0cbbb130(param_2,param_3);
    }
  }
  else if (cVar1 == '\x01') {
    if (param_3 == 0) {
      func_0x0cbbb1c0(param_2,(uint)(param_4 * *(char *)(param_1 + 5)) >> 3);
    }
    else {
      func_0x0cbbadc0(param_2,param_3);
    }
  }
  else if (cVar1 == '\x02') {
    if (param_3 == 0) {
      func_0x0cbbadb8(param_2,(uint)(param_4 * *(char *)(param_1 + 5)) >> 3);
    }
    else {
      func_0x0cbbb3c8(param_2,param_3);
    }
  }
  uVar13 = uRam200edd90;
  uVar14 = (uint)cRam200edd94;
  uVar3 = FUN_0c9f3fd4(uRam200edd90);
  if (iRam200edd98 != 0) {
    iRam200edd98 = iRam200edd98 + -1;
    if (iRam200edd98 == 0) {
      if (piRam200edda0 == (int *)0x0) {
        *(int *)((uVar14 + uVar13 * 0x20) * 8 + 0x200ee2d4) = iRam200edd9c;
      }
      else {
        *piRam200edda0 = iRam200edd9c;
      }
      if (iRam200edd9c == 0) {
        *(int **)((uVar14 + uVar13 * 0x20) * 8 + 0x200ee2d8) = piRam200edda0;
      }
      else {
        *(int **)(iRam200edd9c + 4) = piRam200edda0;
      }
      iRam200edd9c = 0;
      piRam200edda0 = (int *)0x0;
      FUN_0ca61c8c(&uStack_28);
      uVar14 = uStack_28 - uRam200eddc8;
      iVar6 = (iStack_24 - iRam200eddcc) - (uint)(uStack_28 < uRam200eddc8);
      iStack_20 = iStack_20 - iRam200eddd0;
      if (iStack_20 < 0) {
        bVar16 = uVar14 == 0;
        uVar14 = uVar14 - 1;
        iStack_20 = iStack_20 + 1000000000;
        iVar6 = iVar6 - (uint)bVar16;
      }
      if (iVar6 < 0) {
        iStack_20 = 0;
        uVar14 = 0;
        iVar6 = 0;
      }
      bVar16 = CARRY4(uVar14,uRam200eddd8);
      uRam200eddd8 = uVar14 + uRam200eddd8;
      iRam200edde0 = iStack_20 + iRam200edde0;
      iRam200edddc = iVar6 + iRam200edddc + (uint)bVar16;
      if (999999999 < iRam200edde0) {
        bVar16 = 0xfffffffe < uRam200eddd8;
        uRam200eddd8 = uRam200eddd8 + 1;
        iRam200edde0 = iRam200edde0 + -1000000000;
        iRam200edddc = iRam200edddc + (uint)bVar16;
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
    if (uVar13 < 2) {
      in_stack_ffffffc8 = FUN_0c9f3fd4();
      unaff_r11 = 0x200ee2c8;
      iVar6 = uVar13 * 0x100 + 0x200ee2c8;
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
        FUN_0c9f37a0(iVar6,*(undefined1 *)(uVar13 * 0x100 + 0x200ee2c8),0);
        unaff_r5 = 0;
      }
      else {
        unaff_r5 = (*pcVar7)(uVar13);
        if (unaff_r5 == -1) {
          FUN_0c9f37a0(iVar6,*(undefined1 *)(uVar13 * 0x100 + 0x200ee2c8),0xffffffff);
          in_stack_ffffffcc = 0;
        }
        else {
          in_stack_ffffffcc = FUN_0c9f395c(uVar13,unaff_r5,0);
          if (in_stack_ffffffcc != 0) goto LAB_0c9f3d30;
LAB_0c9f3c3e:
          iVar9 = uVar13 * 0x100;
          unaff_r6 = iVar9 + 0x200ee2c8;
          in_stack_ffffffd4 = iVar9;
          FUN_0c9f37a0(iVar6,*(undefined1 *)(iVar9 + 0x200ee2c8),unaff_r5);
          if ((int)(uint)*(byte *)(in_stack_ffffffd4 + 0x200ee2c8) < unaff_r5) {
            iVar6 = *(int *)(iVar9 + 0x200ee2d0);
            unaff_r4 = uVar13;
            if (iVar6 == 0) goto LAB_0c9f3d70;
            uVar3 = 0;
            do {
              while (*(code **)(iVar6 + 0x14) != (code *)0x0) {
                (**(code **)(iVar6 + 0x14))(iVar6,uVar13,unaff_r5,uVar3,0,0);
LAB_0c9f3c7c:
                iVar6 = *(int *)(iVar6 + 4);
                if (iVar6 == 0) goto LAB_0c9f3c9a;
              }
              if (*(code **)(iVar6 + 0x10) == (code *)0x0) goto LAB_0c9f3c7c;
              (**(code **)(iVar6 + 0x10))(iVar6,uVar13,unaff_r5);
              iVar6 = *(int *)(iVar6 + 4);
            } while (iVar6 != 0);
LAB_0c9f3c9a:
            pcVar7 = *(code **)(*(int *)(in_stack_ffffffd4 + 0x200ee3b0) + 8);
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
  FUN_0ca3dfe4(0x2ccf76d4,0x199);
  puVar10 = (uint *)extraout_r1[4];
  uVar11 = extraout_r1[5];
  uVar12 = extraout_r1[6];
  uVar3 = extraout_r1[7];
  FUN_0ca3dfe4(*extraout_r1,extraout_r1[1],extraout_r1[2],extraout_r1[3] + -0x9a);
  iVar9 = 0;
  uVar15 = 0xc9f3389;
  iVar6 = FUN_0ca3dfe4(0x2ccf76d4,0x106);
  *(char *)(iVar9 + 0x1b) = (char)puVar10;
  if (iVar6 == 0) {
    uVar13 = FUN_0ca3dfe4(0x2ccf76d4,0x125,0);
    uVar13 = uVar13 >> 0x1c;
    do {
      if (uVar13 == 0) {
        return 0;
      }
      pcVar7 = *(code **)(uVar14 + 0xc);
      while (pcVar7 != (code *)0x0) {
        uVar13 = (*pcVar7)(uVar14,uVar12,uVar11);
        uVar14 = *(uint *)(uVar14 + 4);
        if (uVar14 == 0) {
          return uVar13;
        }
        if (uVar13 != 0) {
          return uVar13;
        }
        pcVar7 = *(code **)(uVar14 + 0xc);
      }
      uVar14 = *(uint *)(uVar14 + 4);
      uVar13 = uVar14;
    } while( true );
  }
  uVar14 = *(uint *)(iVar6 + 0x60);
  cVar1 = *(char *)(iVar6 + 100);
  uVar11 = FUN_0c9f3fd4(uVar14);
  if (*(int *)(iVar6 + 0x68) == 0) goto LAB_0c9f33c0;
  iVar9 = *(int *)(iVar6 + 0x6c);
  piVar4 = *(int **)(iVar6 + 0x70);
  if (piVar4 == (int *)0x0) {
    *(int *)(((int)cVar1 + uVar14 * 0x20) * 8 + 0x200ee2d4) = iVar9;
    if (iVar9 != 0) goto LAB_0c9f33b8;
LAB_0c9f3430:
    *(int **)(((int)cVar1 + uVar14 * 0x20) * 8 + 0x200ee2d8) = piVar4;
  }
  else {
    *piVar4 = iVar9;
    if (iVar9 == 0) goto LAB_0c9f3430;
LAB_0c9f33b8:
    *(int **)(iVar9 + 4) = piVar4;
  }
  *(undefined4 *)(iVar6 + 0x6c) = 0;
  *(undefined4 *)(iVar6 + 0x70) = 0;
LAB_0c9f33c0:
  *(undefined4 *)(iVar6 + 0x68) = 0;
  if (uVar14 == 0) {
    FUN_0ca6c034(iVar6 + 0x78);
    piVar4 = *(int **)(iVar6 + 0x94);
    iVar9 = *(int *)(iVar6 + 0x60);
    iVar8 = *(int *)(iVar6 + 0x90);
  }
  else {
    FUN_0ca6c348(0,iVar6 + 0x78);
    piVar4 = *(int **)(iVar6 + 0x94);
    iVar9 = *(int *)(iVar6 + 0x60);
    iVar8 = *(int *)(iVar6 + 0x90);
  }
  if (piVar4 == (int *)0x0) {
    *(int *)(iVar9 * 0x100 + 0x200ee2f4) = iVar8;
  }
  else {
    *piVar4 = iVar8;
  }
  if (iVar8 == 0) {
    *(int **)(iVar9 * 0x100 + 0x200ee2f8) = piVar4;
  }
  else {
    *(int **)(iVar8 + 4) = piVar4;
  }
  *(undefined4 *)(iVar6 + 0x90) = 0;
  *(undefined4 *)(iVar6 + 0x94) = 0;
  if (uVar14 != 0) {
    iVar6 = uVar14 * 0x100;
    puVar5 = (uint *)(iVar6 + 0x200ee3b4);
    uVar14 = *puVar5 & 0x7fffffff;
    if (uVar14 == 0x7fffffff) {
      uVar14 = 0xffffffff;
    }
    if (*(uint *)(iRam200b8060 + 0x34) == uVar14) {
      puVar10 = puVar5;
      if (*(int *)(iVar6 + 0x200ee3c4) != 0) {
        iVar9 = *(int *)(iVar6 + 0x200ee3c4) + -1;
        *(int *)(iVar6 + 0x200ee3c4) = iVar9;
        if (iVar9 == 0) {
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
            *(int *)(iVar6 + 0x200ee3c4) = *(int *)(iVar6 + 0x200ee3c4) + 1;
            return uVar14;
          }
        }
        return 0;
      }
    }
    else {
      FUN_0ca3dfe4(0x2ccfc984,0x24e,0,uVar14,0x200ee3b4,puVar10,uVar3,uVar15);
    }
    uVar2 = FUN_0ca3dfe4(0x2ccfc984,0x24f);
    *(undefined2 *)((int)puVar10 + 2) = uVar2;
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


