// FUN_0c9e2480 @ 0xc9e2480  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

uint FUN_0c9e2480(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  short sVar2;
  undefined2 uVar3;
  int *piVar4;
  undefined4 uVar5;
  uint *puVar6;
  undefined4 *extraout_r1;
  int extraout_r1_00;
  int iVar7;
  uint uVar8;
  code *pcVar9;
  uint uVar10;
  int iVar11;
  uint unaff_r4;
  uint *puVar12;
  byte bVar13;
  int unaff_r5;
  undefined1 *puVar14;
  undefined4 uVar15;
  int unaff_r6;
  uint uVar16;
  undefined4 uVar17;
  uint unaff_r8;
  int iVar18;
  int unaff_r11;
  int in_r12;
  undefined4 uVar19;
  bool bVar20;
  undefined4 *puVar21;
  undefined4 in_stack_ffffffc8;
  uint in_stack_ffffffcc;
  int in_stack_ffffffd4;
  undefined1 *puStack_28;
  int iStack_24;
  int iStack_20;
  
  puVar14 = *(undefined1 **)(param_1 + 0xb4);
  uVar10 = (uint)(byte)puVar14[0x58];
  iVar18 = *(int *)(puVar14 + 0x34);
  uVar8 = *(uint *)(puVar14 + 0x2c);
  if ((uVar10 == 0) || (puVar14[0x3c] != '\0')) {
    return *(uint *)(param_1 + 0x94);
  }
  iStack_20 = param_4;
  if (iVar18 == 0) {
    uVar5 = 0xc9e2555;
    iVar18 = FUN_0ca3dfe4(0x2ccf5ac0,0x657,0);
    puStack_28 = *(undefined1 **)(*(ushort *)(iVar18 + uVar10) + 0xb4);
    if ((puStack_28[0x58] != '\0') &&
       (uVar8 = (uint)*(byte *)(*(ushort *)(iVar18 + uVar10) + 3), uVar8 != 0)) {
      return uVar8;
    }
    iStack_24 = uVar5;
    uVar8 = FUN_0c9dfbf0(*puStack_28);
    return ((uVar8 ^ 0x10) << 0x1b) >> 0x1f;
  }
  uVar16 = *(int *)(param_1 + 0x90) + *(uint *)(param_1 + 0x94);
  uVar10 = func_0x0cbbb510(iVar18,0,uVar8 & 0xffff);
  if ((uVar8 & 0xffff) < uVar16) {
    return uVar10;
  }
  if (*(uint *)(param_1 + 0x90) < uVar16) {
    func_0x0cbbb388(iVar18,*(undefined4 *)(param_1 + 0x88));
    func_0x0cbbb388(*(int *)(param_1 + 0x90) + iVar18,*(undefined4 *)(param_1 + 0x8c),
                    uVar16 - *(int *)(param_1 + 0x90));
  }
  else {
    func_0x0cbbb388(iVar18,*(undefined4 *)(param_1 + 0x88),uVar16);
  }
  *(uint *)(param_1 + 0x98) = uVar16;
  if (*(char *)(param_1 + 3) != '\0') {
    FUN_0c9cb780(iVar18,uVar16);
    func_0x0cbbae68();
    iVar18 = *(int *)(param_1 + 0x98);
    if (*(int *)(param_1 + 0x88) == (int)*(short *)(param_1 + 0x62) + *(int *)(param_1 + 0x68)) {
      uVar8 = *(short *)(param_1 + 0x62) + iVar18;
      *(short *)(param_1 + 0x62) =
           (short)uVar8 -
           *(short *)(param_1 + 100) * (short)(uVar8 / (uint)(int)*(short *)(param_1 + 100));
    }
    *(undefined4 *)(param_1 + 0x90) = 0;
    *(undefined4 *)(param_1 + 0x94) = 0;
    *(undefined4 *)(param_1 + 0x98) = 0;
    if (iVar18 == 0) {
      return param_1;
    }
    bVar13 = 0;
    bVar20 = (bool)isCurrentModePrivileged();
    if (bVar20) {
      uVar5 = getBasePriority();
      bVar13 = (byte)uVar5;
    }
    bVar20 = (bool)isCurrentModePrivileged();
    if (bVar20) {
      setBasePriority(0x80);
    }
    iVar18 = *(int *)(param_1 + 0x4c) + 1;
    *(int *)(param_1 + 0x4c) = iVar18;
    if (iVar18 == 0) {
      FUN_0ca3dfe4(0x2ccf6e50,0x2fb,0,0x80);
    }
    else {
      if (uRam200b8060 == 0) goto LAB_0c9f9842;
      if (0x7e < *(short *)(uRam200b8060 + 0x50)) goto LAB_0c9f9842;
      *(short *)(uRam200b8060 + 0x50) = *(short *)(uRam200b8060 + 0x50) + 1;
      FUN_0ca28594(param_1 + 0xbc,4);
      unaff_r4 = param_1;
      if (*(int *)(param_1 + 0x4c) != 0) {
        *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + -1;
        uVar8 = uRam200b8060;
        bVar20 = (bool)isCurrentModePrivileged();
        if (bVar20) {
          setBasePriority((uint)bVar13);
        }
        if (uRam200b8060 == 0) goto LAB_0c9f9836;
        sVar2 = *(short *)(uRam200b8060 + 0x50);
        if (sVar2 < 1) goto LAB_0c9f9836;
        if (sVar2 == 1) goto LAB_0c9f984e;
        *(short *)(uRam200b8060 + 0x50) = sVar2 + -1;
        do {
          piVar4 = (int *)(param_1 + 0x1c);
          iVar18 = *piVar4 + 1;
          if (0 < *piVar4) {
            return uVar8;
          }
          while (iVar7 = *piVar4, -1 < *(int *)(param_1 + 0x20) << 0x1d) {
            if (iVar7 < 0) {
LAB_0c9f981a:
              uVar8 = FUN_0ca67ffc(piVar4);
            }
            else if (iVar7 != 0x7fffffff) {
              ExclusiveAccess(piVar4);
              iVar11 = *piVar4;
              if (iVar11 == iVar7) {
                *piVar4 = iVar7 + 1;
                uVar8 = 0;
              }
              if (iVar11 != iVar7 || uVar8 != 0) goto LAB_0c9f981a;
            }
            iVar18 = iVar18 + 1;
            if (iVar18 == 2) {
              return uVar8;
            }
          }
          FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
LAB_0c9f9836:
          FUN_0ca3dfe4(0x2ccf7d04,0x925,0);
          unaff_r4 = param_1;
LAB_0c9f9842:
          param_1 = unaff_r4;
          FUN_0ca3dfe4(0x2ccf6e50,0x30d,0);
LAB_0c9f984e:
          uVar8 = FUN_0ca670d4();
        } while( true );
      }
    }
    uVar3 = FUN_0ca3dfe4(0x2ccf6e50,0x48a);
    *(undefined2 *)(unaff_r4 + 2) = uVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  FUN_0c9f3454(puVar14 + 0x60);
  *(undefined2 *)(puVar14 + 0x3c) = 1;
  iVar18 = FUN_0c9cb784(*puVar14,iVar18,uVar16);
  if (iVar18 == 0) {
    piVar4 = (int *)(puVar14 + 0x48);
    iVar18 = *piVar4;
    uVar8 = *(uint *)(puVar14 + 0x4c);
    do {
      if ((uVar8 & 4) != 0) {
        FUN_0ca3dfe4(0x2ccdfc00,0x274,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (0 < iVar18) {
        iVar7 = *piVar4;
        if (iVar7 == iVar18) {
          bVar20 = (bool)hasExclusiveAccess(piVar4);
          in_r12 = 1;
          if (bVar20) {
            in_r12 = 0;
            *piVar4 = iVar18 + -1;
          }
        }
        if (iVar7 == iVar18 && in_r12 == 0) {
          return 0;
        }
      }
      uVar8 = FUN_0ca67ca8(piVar4);
      if (uVar8 != 0xfffffffc) {
        return uVar8;
      }
      iVar18 = *piVar4;
      uVar8 = *(uint *)(puVar14 + 0x4c);
    } while( true );
  }
  puVar14[0x3c] = 0;
  if (puVar14 + 0x60 == (undefined1 *)0x0) {
    FUN_0ca3dfe4(0x2ccf76d4,399,0,iStack_20);
  }
  else {
    uVar8 = *(uint *)(puVar14 + 0xc0);
    unaff_r8 = (uint)(char)puVar14[0xc4];
    uVar5 = FUN_0c9f3fd4(uVar8);
    if (*(int *)(puVar14 + 200) != 0) {
      iVar18 = *(int *)(puVar14 + 200) + -1;
      *(int *)(puVar14 + 200) = iVar18;
      if (iVar18 == 0) {
        iVar18 = *(int *)(puVar14 + 0xcc);
        piVar4 = *(int **)(puVar14 + 0xd0);
        if (piVar4 == (int *)0x0) {
          *(int *)((unaff_r8 + uVar8 * 0x20) * 8 + 0x200ee2d4) = iVar18;
        }
        else {
          *piVar4 = iVar18;
        }
        if (iVar18 == 0) {
          *(int **)((unaff_r8 + uVar8 * 0x20) * 8 + 0x200ee2d8) = piVar4;
        }
        else {
          *(int **)(iVar18 + 4) = piVar4;
        }
        *(undefined4 *)(puVar14 + 0xcc) = 0;
        *(undefined4 *)(puVar14 + 0xd0) = 0;
        FUN_0ca61c8c(&puStack_28);
        uVar10 = (int)puStack_28 - (int)*(undefined1 **)(puVar14 + 0xf8);
        iVar18 = (iStack_24 - *(int *)(puVar14 + 0xfc)) -
                 (uint)(puStack_28 < *(undefined1 **)(puVar14 + 0xf8));
        iVar7 = iStack_20 - *(int *)(puVar14 + 0x100);
        if (iVar7 < 0) {
          bVar20 = uVar10 == 0;
          uVar10 = uVar10 - 1;
          iVar7 = iVar7 + 1000000000;
          iVar18 = iVar18 - (uint)bVar20;
        }
        if (iVar18 < 0) {
          iVar7 = 0;
          uVar10 = 0;
          iVar18 = 0;
        }
        uVar16 = uVar10 + *(uint *)(puVar14 + 0x108);
        iVar7 = iVar7 + *(int *)(puVar14 + 0x110);
        iVar18 = iVar18 + *(int *)(puVar14 + 0x10c) +
                          (uint)CARRY4(uVar10,*(uint *)(puVar14 + 0x108));
        if (999999999 < iVar7) {
          bVar20 = 0xfffffffe < uVar16;
          uVar16 = uVar16 + 1;
          iVar7 = iVar7 + -1000000000;
          iVar18 = iVar18 + (uint)bVar20;
        }
        *(uint *)(puVar14 + 0x108) = uVar16;
        *(int *)(puVar14 + 0x10c) = iVar18;
        *(int *)(puVar14 + 0x110) = iVar7;
      }
      FUN_0c9f3ffc(uVar8,uVar5);
      if (*(char *)(uVar8 * 0x100 + 0x200ee391) == '\0') {
        return uVar8;
      }
      uVar10 = 0;
      bVar20 = (bool)isCurrentModePrivileged();
      if (bVar20) {
        uVar10 = getCurrentExceptionNumber();
        uVar10 = uVar10 & 0x1f;
      }
      if (uVar10 != 0) {
        uVar8 = FUN_0ca6c144(0,uVar8 * 0x100 + 0x200ee398,&UNK_0c9f3ef9,uVar8);
        return uVar8;
      }
      if (uVar8 < 2) {
        in_stack_ffffffc8 = FUN_0c9f3fd4();
        unaff_r11 = 0x200ee2c8;
        iVar18 = uVar8 * 0x100 + 0x200ee2c8;
        pcVar9 = *(code **)(*(int *)(uVar8 * 0x100 + 0x200ee3b0) + 0xc);
        in_stack_ffffffd4 = uVar8 << 8;
        if (pcVar9 == (code *)0x0) {
          in_stack_ffffffcc = FUN_0c9f395c(uVar8,0);
          if (in_stack_ffffffcc != 0) {
LAB_0c9f3d30:
            unaff_r5 = (int)*(char *)(uVar8 * 0x100 + 0x200ee2c8);
            FUN_0c9f395c(uVar8,unaff_r5,1);
            goto LAB_0c9f3c3e;
          }
          FUN_0c9f37a0(iVar18,*(undefined1 *)(uVar8 * 0x100 + 0x200ee2c8),0);
          unaff_r5 = 0;
        }
        else {
          unaff_r5 = (*pcVar9)(uVar8);
          if (unaff_r5 == -1) {
            FUN_0c9f37a0(iVar18,*(undefined1 *)(uVar8 * 0x100 + 0x200ee2c8),0xffffffff);
            in_stack_ffffffcc = 0;
          }
          else {
            in_stack_ffffffcc = FUN_0c9f395c(uVar8,unaff_r5,0);
            if (in_stack_ffffffcc != 0) goto LAB_0c9f3d30;
LAB_0c9f3c3e:
            iVar7 = uVar8 * 0x100;
            unaff_r6 = iVar7 + 0x200ee2c8;
            in_stack_ffffffd4 = iVar7;
            FUN_0c9f37a0(iVar18,*(undefined1 *)(iVar7 + 0x200ee2c8),unaff_r5);
            if ((int)(uint)*(byte *)(in_stack_ffffffd4 + 0x200ee2c8) < unaff_r5) {
              iVar18 = *(int *)(iVar7 + 0x200ee2d0);
              unaff_r4 = uVar8;
              if (iVar18 == 0) goto LAB_0c9f3d70;
              uVar5 = 0;
              do {
                while (*(code **)(iVar18 + 0x14) != (code *)0x0) {
                  (**(code **)(iVar18 + 0x14))(iVar18,uVar8,unaff_r5,uVar5,0,0);
LAB_0c9f3c7c:
                  iVar18 = *(int *)(iVar18 + 4);
                  if (iVar18 == 0) goto LAB_0c9f3c9a;
                }
                if (*(code **)(iVar18 + 0x10) == (code *)0x0) goto LAB_0c9f3c7c;
                (**(code **)(iVar18 + 0x10))(iVar18,uVar8,unaff_r5);
                iVar18 = *(int *)(iVar18 + 4);
              } while (iVar18 != 0);
LAB_0c9f3c9a:
              pcVar9 = *(code **)(*(int *)(in_stack_ffffffd4 + 0x200ee3b0) + 8);
              goto joined_r0x0c9f3d78;
            }
          }
        }
        piVar4 = *(int **)(in_stack_ffffffd4 + 0x200ee2cc);
        if (piVar4 != (int *)0x0) {
          uVar5 = 0;
          do {
            while ((code *)piVar4[5] != (code *)0x0) {
              (*(code *)piVar4[5])(piVar4,uVar8,unaff_r5,uVar5,0,0);
LAB_0c9f3ce8:
              piVar4 = (int *)*piVar4;
              if (piVar4 == (int *)0x0) goto LAB_0c9f3d08;
            }
            if ((code *)piVar4[4] == (code *)0x0) goto LAB_0c9f3ce8;
            (*(code *)piVar4[4])(piVar4,uVar8,unaff_r5);
            piVar4 = (int *)*piVar4;
          } while (piVar4 != (int *)0x0);
        }
LAB_0c9f3d08:
        pcVar9 = *(code **)(*(int *)(in_stack_ffffffd4 + 0x200ee3b0) + 8);
        if (pcVar9 != (code *)0x0) {
          (*pcVar9)(uVar8,unaff_r5);
        }
        if (unaff_r5 == -1) goto LAB_0c9f3d1e;
      }
      else {
        FUN_0ca3dfe4(0x2ccf7700,0x1e0,0);
LAB_0c9f3d70:
        pcVar9 = *(code **)(*(int *)(unaff_r6 + 0xe8) + 8);
        uVar8 = unaff_r4;
joined_r0x0c9f3d78:
        if (pcVar9 != (code *)0x0) {
          (*pcVar9)(uVar8,unaff_r5);
        }
      }
      *(char *)(unaff_r11 + in_stack_ffffffd4) = (char)unaff_r5;
LAB_0c9f3d1e:
      FUN_0c9f3ffc(uVar8,in_stack_ffffffc8);
      return in_stack_ffffffcc;
    }
  }
  FUN_0ca3dfe4(0x2ccf76d4,0x199);
  puVar12 = (uint *)extraout_r1[4];
  uVar15 = extraout_r1[5];
  uVar17 = extraout_r1[6];
  uVar5 = extraout_r1[7];
  FUN_0ca3dfe4(*extraout_r1,extraout_r1[1],extraout_r1[2],extraout_r1[3] + -0x9a);
  iVar7 = 0;
  uVar19 = 0xc9f3389;
  iVar18 = FUN_0ca3dfe4(0x2ccf76d4,0x106);
  *(char *)(iVar7 + 0x1b) = (char)puVar12;
  if (iVar18 == 0) {
    uVar8 = FUN_0ca3dfe4(0x2ccf76d4,0x125,0);
    uVar8 = uVar8 >> 0x1c;
    do {
      if (uVar8 == 0) {
        return 0;
      }
      pcVar9 = *(code **)(unaff_r8 + 0xc);
      while (pcVar9 != (code *)0x0) {
        uVar8 = (*pcVar9)(unaff_r8,uVar17,uVar15);
        unaff_r8 = *(uint *)(unaff_r8 + 4);
        if (unaff_r8 == 0) {
          return uVar8;
        }
        if (uVar8 != 0) {
          return uVar8;
        }
        pcVar9 = *(code **)(unaff_r8 + 0xc);
      }
      unaff_r8 = *(uint *)(unaff_r8 + 4);
      uVar8 = unaff_r8;
    } while( true );
  }
  uVar8 = *(uint *)(iVar18 + 0x60);
  cVar1 = *(char *)(iVar18 + 100);
  uVar15 = FUN_0c9f3fd4(uVar8);
  if (*(int *)(iVar18 + 0x68) == 0) goto LAB_0c9f33c0;
  iVar7 = *(int *)(iVar18 + 0x6c);
  piVar4 = *(int **)(iVar18 + 0x70);
  if (piVar4 == (int *)0x0) {
    *(int *)(((int)cVar1 + uVar8 * 0x20) * 8 + 0x200ee2d4) = iVar7;
    if (iVar7 != 0) goto LAB_0c9f33b8;
LAB_0c9f3430:
    *(int **)(((int)cVar1 + uVar8 * 0x20) * 8 + 0x200ee2d8) = piVar4;
  }
  else {
    *piVar4 = iVar7;
    if (iVar7 == 0) goto LAB_0c9f3430;
LAB_0c9f33b8:
    *(int **)(iVar7 + 4) = piVar4;
  }
  *(undefined4 *)(iVar18 + 0x6c) = 0;
  *(undefined4 *)(iVar18 + 0x70) = 0;
LAB_0c9f33c0:
  *(undefined4 *)(iVar18 + 0x68) = 0;
  if (uVar8 == 0) {
    FUN_0ca6c034(iVar18 + 0x78);
    piVar4 = *(int **)(iVar18 + 0x94);
    iVar7 = *(int *)(iVar18 + 0x60);
    iVar11 = *(int *)(iVar18 + 0x90);
  }
  else {
    FUN_0ca6c348(0,iVar18 + 0x78);
    piVar4 = *(int **)(iVar18 + 0x94);
    iVar7 = *(int *)(iVar18 + 0x60);
    iVar11 = *(int *)(iVar18 + 0x90);
  }
  if (piVar4 == (int *)0x0) {
    *(int *)(iVar7 * 0x100 + 0x200ee2f4) = iVar11;
  }
  else {
    *piVar4 = iVar11;
  }
  if (iVar11 == 0) {
    *(int **)(iVar7 * 0x100 + 0x200ee2f8) = piVar4;
  }
  else {
    *(int **)(iVar11 + 4) = piVar4;
  }
  *(undefined4 *)(iVar18 + 0x90) = 0;
  *(undefined4 *)(iVar18 + 0x94) = 0;
  if (uVar8 == 0) {
    bVar20 = (bool)isCurrentModePrivileged();
    if (bVar20) {
      setBasePriority(uVar15);
    }
    return uVar8;
  }
  iVar18 = uVar8 * 0x100;
  puVar6 = (uint *)(iVar18 + 0x200ee3b4);
  uVar8 = *puVar6 & 0x7fffffff;
  if (uVar8 == 0x7fffffff) {
    uVar8 = 0xffffffff;
  }
  if (*(uint *)(uRam200b8060 + 0x34) == uVar8) {
    puVar12 = puVar6;
    if (*(int *)(iVar18 + 0x200ee3c4) != 0) {
      iVar7 = *(int *)(iVar18 + 0x200ee3c4) + -1;
      *(int *)(iVar18 + 0x200ee3c4) = iVar7;
      if (iVar7 == 0) {
        ExclusiveAccess(puVar6);
        bVar20 = *puVar6 == (*puVar6 & 0x7fffffff);
        if (bVar20) {
          *puVar6 = 0x7fffffff;
          in_r12 = 0;
        }
        if (!bVar20 || in_r12 != 0) {
          uVar8 = FUN_0ca67ffc();
          if (-1 < (int)uVar8) {
            return uVar8;
          }
          *(int *)(iVar18 + 0x200ee3c4) = *(int *)(iVar18 + 0x200ee3c4) + 1;
          return uVar8;
        }
      }
      return 0;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccfc984,0x24e,0,uVar8,0x200ee3b4,puVar12,uVar5,uVar19);
  }
  uVar3 = FUN_0ca3dfe4(0x2ccfc984,0x24f);
  *(undefined2 *)((int)puVar12 + 2) = uVar3;
  puVar21 = (undefined4 *)(extraout_r1_00 + 8);
  *puVar21 = 0;
  uVar8 = uRam0000000b & 0x7fffffff;
  if (uVar8 == 0x7fffffff) {
    uVar8 = 0xffffffff;
  }
  uVar10 = *(uint *)(uRam200b8060 + 0x34);
  if (uVar10 == uVar8) {
    *puVar21 = uRam0000001b;
    uRam0000001b = 0;
    ExclusiveAccess(0xb);
    bVar20 = uRam0000000b == (uRam0000000b & 0x7fffffff);
    if (bVar20) {
      uRam0000000b = 0x7fffffff;
      uVar10 = 0;
    }
    if (!bVar20 || uVar10 != 0) {
      uVar8 = FUN_0ca67ffc();
      if (-1 < (int)uVar8) {
        return uVar8;
      }
      uRam0000001b = *puVar21;
      return uVar8;
    }
  }
  return 0;
}


