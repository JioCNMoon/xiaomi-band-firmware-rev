// get_battery_present @ 0xc8289f4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9f2dc8) */
/* WARNING: Type propagation algorithm not settling */

uint get_battery_present(uint param_1)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  int *piVar7;
  uint *puVar8;
  int iVar9;
  undefined4 *extraout_r1;
  int extraout_r1_00;
  uint uVar10;
  code *pcVar11;
  int iVar12;
  char *pcVar13;
  int iVar14;
  uint unaff_r4;
  char *pcVar15;
  uint *puVar16;
  int unaff_r5;
  undefined4 uVar17;
  int unaff_r6;
  uint uVar18;
  undefined4 uVar19;
  int unaff_r11;
  int in_r12;
  undefined4 uVar20;
  bool bVar21;
  undefined4 *puVar22;
  undefined4 in_stack_ffffffc8;
  uint in_stack_ffffffcc;
  int in_stack_ffffffd4;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  
  if (piRam20115724 == (int *)0x0) {
    return param_1;
  }
  bVar1 = *(byte *)((int)piRam20115724 + 0xd);
  uVar10 = (uint)(char)bVar1;
  bVar2 = *(byte *)(piRam20115724 + 3);
  uVar18 = (uint)(char)bVar2;
  if ((uVar10 == 0xffffffff) || (uVar10 == uVar18)) {
    uStack_28 = uVar10;
    uVar10 = FUN_0ca4ef40(6,0,0x2ccb1ad8,0x2ccb1358,0x2cdecdd8,uVar18);
    return uVar10;
  }
  iVar12 = *(int *)(param_1 + 0x1c);
  if (iVar12 < 0) {
    iVar12 = -iVar12;
  }
  if (iVar12 < 0x1e0) {
    iVar12 = *piRam20115724;
    if (iVar12 == 0) {
      return 0;
    }
  }
  else {
    if (bVar2 < 8) {
      if (-1 < (int)((0x97U >> (uint)bVar2) << 0x1f)) {
        if (-1 < (int)((0x96U >> (uint)bVar2) << 0x1f)) {
LAB_0c828d6a:
          if (uVar18 != 0) goto LAB_0c828bb6;
        }
        if (bVar1 < 8) {
LAB_0c828ac8:
          if (-1 < (-0x98 >> bVar1) << 0x1f) goto LAB_0c828ad2;
        }
LAB_0c828b88:
        uVar4 = func_0x0c596828(0x90,0,0x1e0,0x4c,0xff);
        goto LAB_0c828ae8;
      }
      if (bVar1 < 8) {
        if (-1 < (int)((0x97U >> (uint)bVar1) << 0x1f)) {
          if (-1 < (int)((0x96U >> (uint)bVar2) << 0x1f)) goto LAB_0c828d6a;
          goto LAB_0c828ac8;
        }
      }
      else if (((int)((0x96U >> (uint)bVar2) << 0x1f) < 0) || (uVar18 == 0)) goto LAB_0c828b88;
LAB_0c828bc6:
      piVar7 = piRam20115724;
      if ((char)piRam20115724[3] == '\b') {
        iVar12 = piRam20115724[6];
        if (uVar10 == 8) {
          if (iVar12 == 0) {
            iVar12 = piRam20115724[1];
            goto joined_r0x0c828d7c;
          }
          uVar4 = func_0x0c596828(0xffffffa0,0,0xf0,0,0xff);
          func_0x0c5976d8(iVar12,0xc828089,uVar4);
          func_0x0c5964b8(iVar12,1);
          if (((char)piVar7[3] != '\b') || (iVar9 = piRam20115724[7], iVar9 == 0))
          goto LAB_0c828c60;
LAB_0c828c48:
          func_0x0c5976d8(iVar9,0xc828089,uVar4);
          func_0x0c5964b8(piRam20115724[7],1);
          if (iVar12 != 0) goto LAB_0c828c60;
        }
        else {
          if (iVar12 == 0) goto LAB_0c828bd4;
          uVar4 = func_0x0c596828(0xffffffa0,0,0xf0,0,0xff);
          func_0x0c5976d8(iVar12,0xc828089,uVar4);
          func_0x0c5964b8(iVar12,1);
          if (((char)piVar7[3] == '\b') && (iVar9 = piRam20115724[7], iVar9 != 0)) {
            iVar12 = 0;
            goto LAB_0c828c48;
          }
        }
LAB_0c828c8e:
        uVar10 = (uint)*(char *)((int)piRam20115724 + 0xd);
      }
      else if (uVar10 == 8) {
        iVar12 = piRam20115724[6];
        if (iVar12 == 0) {
          iVar12 = piRam20115724[1];
          *(undefined1 *)(piRam20115724 + 3) = 8;
joined_r0x0c828d7c:
          if (iVar12 != 0) goto LAB_0c828b02;
          uVar10 = 8;
          goto LAB_0c828b2a;
        }
LAB_0c828c60:
        uVar4 = func_0x0c596828(0x150,0,0xf0,0,0xff);
        func_0x0c5976d8(iVar12,0xc828089,uVar4);
        func_0x0c5964b8(iVar12,1);
        if ((*(char *)((int)piVar7 + 0xd) == '\b') && (piRam20115724[7] != 0)) {
          func_0x0c5976d8(piRam20115724[7],0xc828089,0x4c);
          func_0x0c5964b8(piRam20115724[7],1);
        }
        goto LAB_0c828c8e;
      }
LAB_0c828bd4:
      iVar12 = piRam20115724[1];
      *(char *)(piRam20115724 + 3) = (char)uVar10;
      if ((uVar10 == 7) || (uVar10 == 2)) {
        if (iVar12 != 0) {
          func_0x0c5964b8(iVar12,1);
          goto LAB_0c828b08;
        }
      }
      else {
        if (iVar12 != 0) {
LAB_0c828b02:
          func_0x0c596cf0(iVar12,1);
LAB_0c828b08:
          if ((piRam20115724[1] != 0) && (iVar12 = func_0x0c596490(piRam20115724[1],1), iVar12 == 0)
             ) {
            func_0x0c596708(piRam20115724[1],0xff,0);
          }
          uVar10 = (uint)(char)piRam20115724[3];
        }
        if (((uVar10 & 0xff) < 2) || (uVar10 == 4)) {
          func_0x0c595b00(uRam2011572c,0xff,0x20000);
          uVar10 = (uint)(char)piRam20115724[3];
        }
      }
    }
    else {
LAB_0c828bb6:
      if ((7 < bVar1) || ((-0x98 >> (uint)bVar1) << 0x1f < 0)) goto LAB_0c828bc6;
LAB_0c828ad2:
      uVar4 = func_0x0c596828(0x150,0,0x1e0,0x4c,0xff);
LAB_0c828ae8:
      func_0x0c596790(iRam20115734,uVar4,0);
      uVar10 = (uint)*(char *)((int)piRam20115724 + 0xd);
      if (uVar10 != 0xffffffff) goto LAB_0c828bc6;
      iVar12 = piRam20115724[1];
      *(char *)(piRam20115724 + 3) = *(char *)((int)piRam20115724 + 0xd);
      if (iVar12 != 0) goto LAB_0c828b02;
    }
LAB_0c828b2a:
    FUN_0c828174(uVar10);
    piVar7 = piRam20115724;
    iVar12 = piRam20115724[3];
    if (*(char *)((int)piRam20115724 + 0x16) != '\0') {
      func_0x0c596cf0(piRam20115724[6],1);
    }
    if ((char)iVar12 == '\b') {
      func_0x0c5964b8(piVar7[6],1);
      if (iRam20115740 != 0) {
        func_0x0c597208(iRam20115740,0);
      }
    }
    else if (iRam20115740 != 0) {
      func_0x0c597208(iRam20115740,0xff,0);
    }
    FUN_0c827e6c(0);
    in_stack_ffffffd4 = (int)(char)piRam20115724[3];
    FUN_0ca4ef40(6,0,0x2ccb1b1c,0x2ccb1358,0x2cdecdd8);
    iVar12 = *piRam20115724;
    if (iVar12 == 0) {
      return 0;
    }
  }
  if ((char)piRam20115724[3] == 0) {
    iVar9 = 0;
  }
  else {
    iVar9 = 0;
    pcVar13 = (char *)((int)piRam20115724 + 0xd);
    pcVar15 = pcVar13 + (char)piRam20115724[3];
    do {
      pcVar13 = pcVar13 + 1;
      if (*pcVar13 != '\0') {
        iVar9 = iVar9 + 1;
      }
    } while (pcVar13 != pcVar15);
  }
  FUN_0c88d3cc(iVar12,iVar9);
  (**(code **)(iRam2011571c + 0x84))(iRam2011571c,uRam20115744,1);
  (**(code **)(iRam2011571c + 0x84))(iRam2011571c,uRam20115744,0);
  (**(code **)(iRam2011571c + 0x84))(iRam2011571c,uRam20115744,2);
  iVar12 = iRam20115734;
  iVar9 = func_0x0c597720(*(undefined4 *)(iRam20115734 + 0x9c));
  if (iVar9 == 0) {
    return 0;
  }
  FUN_0c9f3454(0x200eafb8);
  *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(iVar12 + 0x9c);
  uVar6 = func_0x0c596650();
  func_0x0c596ac0(iVar9);
  func_0x0c595f88(uVar6);
  *(int *)(iVar9 + 0xc) = iVar12;
  uVar18 = uRam200eb018;
  uVar10 = (uint)cRam200eb01c;
  uVar6 = FUN_0c9f3fd4(uRam200eb018);
  if (iRam200eb020 != 0) {
    iRam200eb020 = iRam200eb020 + -1;
    if (iRam200eb020 == 0) {
      if (piRam200eb028 == (int *)0x0) {
        *(int *)((uVar10 + uVar18 * 0x20) * 8 + 0x200ee2d4) = iRam200eb024;
      }
      else {
        *piRam200eb028 = iRam200eb024;
      }
      if (iRam200eb024 == 0) {
        *(int **)((uVar10 + uVar18 * 0x20) * 8 + 0x200ee2d8) = piRam200eb028;
      }
      else {
        *(int **)(iRam200eb024 + 4) = piRam200eb028;
      }
      iRam200eb024 = 0;
      piRam200eb028 = (int *)0x0;
      FUN_0ca61c8c(&uStack_28);
      uVar10 = uStack_28 - uRam200eb050;
      iVar12 = (iStack_24 - iRam200eb054) - (uint)(uStack_28 < uRam200eb050);
      iStack_20 = iStack_20 - iRam200eb058;
      if (iStack_20 < 0) {
        bVar21 = uVar10 == 0;
        uVar10 = uVar10 - 1;
        iStack_20 = iStack_20 + 1000000000;
        iVar12 = iVar12 - (uint)bVar21;
      }
      if (iVar12 < 0) {
        iStack_20 = 0;
        uVar10 = 0;
        iVar12 = 0;
      }
      bVar21 = CARRY4(uVar10,uRam200eb060);
      uRam200eb060 = uVar10 + uRam200eb060;
      iRam200eb068 = iStack_20 + iRam200eb068;
      iRam200eb064 = iVar12 + iRam200eb064 + (uint)bVar21;
      if (999999999 < iRam200eb068) {
        bVar21 = 0xfffffffe < uRam200eb060;
        uRam200eb060 = uRam200eb060 + 1;
        iRam200eb068 = iRam200eb068 + -1000000000;
        iRam200eb064 = iRam200eb064 + (uint)bVar21;
      }
    }
    FUN_0c9f3ffc(uVar18,uVar6);
    if (*(char *)(uVar18 * 0x100 + 0x200ee391) == '\0') {
      return uVar18;
    }
    uVar10 = 0;
    bVar21 = (bool)isCurrentModePrivileged();
    if (bVar21) {
      uVar10 = getCurrentExceptionNumber();
      uVar10 = uVar10 & 0x1f;
    }
    if (uVar10 != 0) {
      uVar10 = FUN_0ca6c144(0,uVar18 * 0x100 + 0x200ee398,&UNK_0c9f3ef9,uVar18);
      return uVar10;
    }
    if (uVar18 < 2) {
      in_stack_ffffffc8 = FUN_0c9f3fd4();
      unaff_r11 = 0x200ee2c8;
      iVar12 = uVar18 * 0x100 + 0x200ee2c8;
      pcVar11 = *(code **)(*(int *)(uVar18 * 0x100 + 0x200ee3b0) + 0xc);
      in_stack_ffffffd4 = uVar18 << 8;
      if (pcVar11 == (code *)0x0) {
        in_stack_ffffffcc = FUN_0c9f395c(uVar18,0);
        if (in_stack_ffffffcc != 0) {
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
          in_stack_ffffffcc = 0;
        }
        else {
          in_stack_ffffffcc = FUN_0c9f395c(uVar18,unaff_r5,0);
          if (in_stack_ffffffcc != 0) goto LAB_0c9f3d30;
LAB_0c9f3c3e:
          iVar9 = uVar18 * 0x100;
          unaff_r6 = iVar9 + 0x200ee2c8;
          in_stack_ffffffd4 = iVar9;
          FUN_0c9f37a0(iVar12,*(undefined1 *)(iVar9 + 0x200ee2c8),unaff_r5);
          if ((int)(uint)*(byte *)(in_stack_ffffffd4 + 0x200ee2c8) < unaff_r5) {
            iVar12 = *(int *)(iVar9 + 0x200ee2d0);
            unaff_r4 = uVar18;
            if (iVar12 == 0) goto LAB_0c9f3d70;
            uVar6 = 0;
            do {
              while (*(code **)(iVar12 + 0x14) != (code *)0x0) {
                (**(code **)(iVar12 + 0x14))(iVar12,uVar18,unaff_r5,uVar6,0,0);
LAB_0c9f3c7c:
                iVar12 = *(int *)(iVar12 + 4);
                if (iVar12 == 0) goto LAB_0c9f3c9a;
              }
              if (*(code **)(iVar12 + 0x10) == (code *)0x0) goto LAB_0c9f3c7c;
              (**(code **)(iVar12 + 0x10))(iVar12,uVar18,unaff_r5);
              iVar12 = *(int *)(iVar12 + 4);
            } while (iVar12 != 0);
LAB_0c9f3c9a:
            pcVar11 = *(code **)(*(int *)(in_stack_ffffffd4 + 0x200ee3b0) + 8);
            goto joined_r0x0c9f3d78;
          }
        }
      }
      piVar7 = *(int **)(in_stack_ffffffd4 + 0x200ee2cc);
      if (piVar7 != (int *)0x0) {
        uVar6 = 0;
        do {
          while ((code *)piVar7[5] != (code *)0x0) {
            (*(code *)piVar7[5])(piVar7,uVar18,unaff_r5,uVar6,0,0);
LAB_0c9f3ce8:
            piVar7 = (int *)*piVar7;
            if (piVar7 == (int *)0x0) goto LAB_0c9f3d08;
          }
          if ((code *)piVar7[4] == (code *)0x0) goto LAB_0c9f3ce8;
          (*(code *)piVar7[4])(piVar7,uVar18,unaff_r5);
          piVar7 = (int *)*piVar7;
        } while (piVar7 != (int *)0x0);
      }
LAB_0c9f3d08:
      pcVar11 = *(code **)(*(int *)(in_stack_ffffffd4 + 0x200ee3b0) + 8);
      if (pcVar11 != (code *)0x0) {
        (*pcVar11)(uVar18,unaff_r5);
      }
      if (unaff_r5 == -1) goto LAB_0c9f3d1e;
    }
    else {
      FUN_0ca3dfe4(0x2ccf7700,0x1e0,0);
LAB_0c9f3d70:
      pcVar11 = *(code **)(*(int *)(unaff_r6 + 0xe8) + 8);
      uVar18 = unaff_r4;
joined_r0x0c9f3d78:
      if (pcVar11 != (code *)0x0) {
        (*pcVar11)(uVar18,unaff_r5);
      }
    }
    *(char *)(unaff_r11 + in_stack_ffffffd4) = (char)unaff_r5;
LAB_0c9f3d1e:
    FUN_0c9f3ffc(uVar18,in_stack_ffffffc8);
    return in_stack_ffffffcc;
  }
  FUN_0ca3dfe4(0x2ccf76d4,0x199);
  puVar16 = (uint *)extraout_r1[4];
  uVar17 = extraout_r1[5];
  uVar19 = extraout_r1[6];
  uVar6 = extraout_r1[7];
  FUN_0ca3dfe4(*extraout_r1,extraout_r1[1],extraout_r1[2],extraout_r1[3] + -0x9a);
  iVar9 = 0;
  uVar20 = 0xc9f3389;
  iVar12 = FUN_0ca3dfe4(0x2ccf76d4,0x106);
  *(char *)(iVar9 + 0x1b) = (char)puVar16;
  if (iVar12 == 0) {
    uVar18 = FUN_0ca3dfe4(0x2ccf76d4,0x125,0);
    uVar18 = uVar18 >> 0x1c;
    do {
      if (uVar18 == 0) {
        return 0;
      }
      pcVar11 = *(code **)(uVar10 + 0xc);
      while (pcVar11 != (code *)0x0) {
        uVar18 = (*pcVar11)(uVar10,uVar19,uVar17);
        uVar10 = *(uint *)(uVar10 + 4);
        if (uVar10 == 0) {
          return uVar18;
        }
        if (uVar18 != 0) {
          return uVar18;
        }
        pcVar11 = *(code **)(uVar10 + 0xc);
      }
      uVar10 = *(uint *)(uVar10 + 4);
      uVar18 = uVar10;
    } while( true );
  }
  uVar10 = *(uint *)(iVar12 + 0x60);
  cVar3 = *(char *)(iVar12 + 100);
  uVar17 = FUN_0c9f3fd4(uVar10);
  if (*(int *)(iVar12 + 0x68) == 0) goto LAB_0c9f33c0;
  iVar9 = *(int *)(iVar12 + 0x6c);
  piVar7 = *(int **)(iVar12 + 0x70);
  if (piVar7 == (int *)0x0) {
    *(int *)(((int)cVar3 + uVar10 * 0x20) * 8 + 0x200ee2d4) = iVar9;
    if (iVar9 != 0) goto LAB_0c9f33b8;
LAB_0c9f3430:
    *(int **)(((int)cVar3 + uVar10 * 0x20) * 8 + 0x200ee2d8) = piVar7;
  }
  else {
    *piVar7 = iVar9;
    if (iVar9 == 0) goto LAB_0c9f3430;
LAB_0c9f33b8:
    *(int **)(iVar9 + 4) = piVar7;
  }
  *(undefined4 *)(iVar12 + 0x6c) = 0;
  *(undefined4 *)(iVar12 + 0x70) = 0;
LAB_0c9f33c0:
  *(undefined4 *)(iVar12 + 0x68) = 0;
  if (uVar10 == 0) {
    FUN_0ca6c034(iVar12 + 0x78);
    piVar7 = *(int **)(iVar12 + 0x94);
    iVar9 = *(int *)(iVar12 + 0x60);
    iVar14 = *(int *)(iVar12 + 0x90);
  }
  else {
    FUN_0ca6c348(0,iVar12 + 0x78);
    piVar7 = *(int **)(iVar12 + 0x94);
    iVar9 = *(int *)(iVar12 + 0x60);
    iVar14 = *(int *)(iVar12 + 0x90);
  }
  if (piVar7 == (int *)0x0) {
    *(int *)(iVar9 * 0x100 + 0x200ee2f4) = iVar14;
  }
  else {
    *piVar7 = iVar14;
  }
  if (iVar14 == 0) {
    *(int **)(iVar9 * 0x100 + 0x200ee2f8) = piVar7;
  }
  else {
    *(int **)(iVar14 + 4) = piVar7;
  }
  *(undefined4 *)(iVar12 + 0x90) = 0;
  *(undefined4 *)(iVar12 + 0x94) = 0;
  if (uVar10 == 0) {
    bVar21 = (bool)isCurrentModePrivileged();
    if (bVar21) {
      setBasePriority(uVar17);
    }
    return uVar10;
  }
  iVar12 = uVar10 * 0x100;
  puVar8 = (uint *)(iVar12 + 0x200ee3b4);
  uVar10 = *puVar8 & 0x7fffffff;
  if (uVar10 == 0x7fffffff) {
    uVar10 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) == uVar10) {
    puVar16 = puVar8;
    if (*(int *)(iVar12 + 0x200ee3c4) != 0) {
      iVar9 = *(int *)(iVar12 + 0x200ee3c4) + -1;
      *(int *)(iVar12 + 0x200ee3c4) = iVar9;
      if (iVar9 == 0) {
        ExclusiveAccess(puVar8);
        bVar21 = *puVar8 == (*puVar8 & 0x7fffffff);
        if (bVar21) {
          *puVar8 = 0x7fffffff;
          in_r12 = 0;
        }
        if (!bVar21 || in_r12 != 0) {
          uVar10 = FUN_0ca67ffc();
          if (-1 < (int)uVar10) {
            return uVar10;
          }
          *(int *)(iVar12 + 0x200ee3c4) = *(int *)(iVar12 + 0x200ee3c4) + 1;
          return uVar10;
        }
      }
      return 0;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccfc984,0x24e,0,uVar10,0x200ee3b4,puVar16,uVar6,uVar20);
  }
  uVar5 = FUN_0ca3dfe4(0x2ccfc984,0x24f);
  *(undefined2 *)((int)puVar16 + 2) = uVar5;
  puVar22 = (undefined4 *)(extraout_r1_00 + 8);
  *puVar22 = 0;
  uVar10 = uRam0000000b & 0x7fffffff;
  if (uVar10 == 0x7fffffff) {
    uVar10 = 0xffffffff;
  }
  uVar18 = *(uint *)(iRam200b8060 + 0x34);
  if (uVar18 == uVar10) {
    *puVar22 = uRam0000001b;
    uRam0000001b = 0;
    ExclusiveAccess(0xb);
    bVar21 = uRam0000000b == (uRam0000000b & 0x7fffffff);
    if (bVar21) {
      uRam0000000b = 0x7fffffff;
      uVar18 = 0;
    }
    if (!bVar21 || uVar18 != 0) {
      uVar10 = FUN_0ca67ffc();
      if (-1 < (int)uVar10) {
        return uVar10;
      }
      uRam0000001b = *puVar22;
      return uVar10;
    }
  }
  return 0;
}


