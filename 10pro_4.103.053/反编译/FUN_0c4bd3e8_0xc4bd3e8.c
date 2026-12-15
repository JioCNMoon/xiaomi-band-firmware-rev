// FUN_0c4bd3e8 @ 0xc4bd3e8  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c4bd3e8(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar9;
  undefined4 extraout_r1_02;
  int *piVar10;
  undefined4 *puVar11;
  char *pcVar12;
  int *piVar13;
  uint uVar14;
  int *piVar15;
  int *unaff_r9;
  undefined4 uVar16;
  bool bVar17;
  undefined4 *in_stack_00000000;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_134;
  undefined1 *puStack_130;
  int *piStack_12c;
  int **ppiStack_128;
  undefined4 uStack_124;
  undefined4 *puStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  int *piStack_110;
  int *piStack_10c;
  int *piStack_108;
  int *piStack_104;
  int *piStack_100;
  int *piStack_fc;
  int *piStack_f8;
  uint uStack_f4;
  int *piStack_f0;
  undefined4 uStack_ec;
  char acStack_e4 [8];
  undefined1 auStack_dc [4];
  int *piStack_d8;
  int *piStack_d4;
  undefined1 auStack_d0 [4];
  int *piStack_cc;
  int *piStack_c8;
  undefined4 uStack_c0;
  int *piStack_bc;
  int iStack_b8;
  int aiStack_b0 [19];
  uint auStack_64 [13];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (in_stack_00000000 == (undefined4 *)0x0) {
    return;
  }
  uStack_ec = param_1;
  uVar1 = FUN_0c3a09f4();
  aiStack_b0[0] = 0x2cda4350;
  aiStack_b0[0xe] = 0x2cda4364;
  FUN_0c9b2158(aiStack_b0 + 0xe,aiStack_b0 + 1);
  uStack_30 = 0;
  uStack_2c = 0xffffffff;
  aiStack_b0[0xe] = 0x2cda439c;
  aiStack_b0[0] = 0x2cda4388;
  FUN_0c9b2530(aiStack_b0 + 1);
  aiStack_b0[0xd] = 0x10;
  aiStack_b0[10] = 0;
  aiStack_b0[0xb] = 0;
  aiStack_b0[1] = 0x2cda430c;
  aiStack_b0[9] = 0;
  puVar11 = (undefined4 *)in_stack_00000000[2];
  aiStack_b0[0xc] = 0;
  if (puVar11 != (undefined4 *)0x0) {
    iVar2 = FUN_0c3a0100(uVar1,extraout_r1,*puVar11,puVar11[1]);
    if ((iVar2 + 1U & 0xff) < 2) {
      FUN_0c9b2588(auStack_d0,aiStack_b0);
      if (auStack_d0[0] != '\0') {
        iVar2 = *(int *)(aiStack_b0[0] + -0xc);
        bVar17 = (*(uint *)((int)aiStack_b0 + iVar2 + 4U) & 0xb0) != 0x20;
        piVar15 = *(int **)((int)aiStack_b0 + iVar2 + 0x18U);
        uStack_f4 = 0x2cbe137c;
        if (!bVar17) {
          uStack_f4 = 0x2cbe137d;
        }
        piStack_f0 = (int *)(uint)bVar17;
        if (*(uint *)((int)auStack_64 + iVar2) == 0xffffffff) {
          piStack_fc = (int *)(uint)!bVar17;
          FUN_0c9b212c(&uStack_c0,(int)aiStack_b0 + iVar2);
          piVar13 = (int *)FUN_0c9b67e0(&uStack_c0,0x20120084);
          piVar13 = (int *)(**(code **)(*piVar13 + 0x1c))(piVar13,0x20);
          piStack_f8 = piVar13;
          FUN_0c9b60ec(&uStack_c0);
          *(int **)((int)auStack_64 + iVar2) = piVar13;
          piVar13 = piStack_fc;
        }
        else {
          piStack_f8 = (int *)(*(uint *)((int)auStack_64 + iVar2) & 0xff);
          piVar13 = (int *)(uint)!bVar17;
        }
        if (piVar15 != (int *)0x0) {
          iVar7 = *(int *)((int)aiStack_b0 + iVar2 + 0xcU);
          if (iVar7 < 2) {
            if ((piVar13 == (int *)0x0) ||
               (iVar7 = (**(code **)(*piVar15 + 0x30))(piVar15,0x2cbe137c,piVar13), iVar7 == 1)) {
LAB_0c4bdd34:
              if ((piStack_f0 == (int *)0x0) ||
                 (iVar7 = (**(code **)(*piVar15 + 0x30))(piVar15,uStack_f4), iVar7 == 1)) {
                *(undefined4 *)((int)aiStack_b0 + iVar2 + 0xcU) = 0;
                goto LAB_0c4bd8a8;
              }
            }
          }
          else if ((piVar13 == (int *)0x0) ||
                  (iVar9 = (**(code **)(*piVar15 + 0x30))(piVar15,0x2cbe137c,piVar13), iVar9 == 1))
          {
            piVar13 = (int *)(iVar7 + -1);
            if ((int)piVar13 < 0xb) {
              uStack_c0 = (int *)CONCAT31(uStack_c0._1_3_,(char)piVar13 * '\x02');
              iVar7 = (int)&uStack_c0 + 1;
            }
            else {
              uVar14 = iVar7 + 0xfU & 0xfffffff0;
              piStack_fc = piVar13;
              iVar7 = FUN_0c9c1e5c(uVar14);
              piStack_bc = piStack_fc;
              uStack_c0 = (int *)(uVar14 | 1);
              piVar13 = piStack_fc;
              iStack_b8 = iVar7;
            }
            piVar3 = piStack_f8;
            piStack_f8 = piVar13;
            iVar7 = func_0x0c596e18(iVar7,piVar3);
            *(char *)(iVar7 + (int)piStack_f8) = '\0';
            iVar9 = (int)uStack_c0 << 0x1f;
            iVar7 = iVar9;
            if (iVar9 < 0) {
              iVar7 = iStack_b8;
            }
            if (iVar9 >= 0) {
              iVar7 = (int)&uStack_c0 + 1;
            }
            piVar13 = (int *)(**(code **)(*piVar15 + 0x30))(piVar15,iVar7);
            if (piStack_f8 == piVar13) {
              if ((int)(((uint)uStack_c0 & 0xff) << 0x1f) < 0) {
                FUN_0c4baa5c(&uStack_c0);
              }
              goto LAB_0c4bdd34;
            }
            if ((int)(((uint)uStack_c0 & 0xff) << 0x1f) < 0) {
              FUN_0c9c1eac(iStack_b8,(uint)uStack_c0 & 0xfffffffe);
            }
          }
        }
        FUN_0c9b213c((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                     *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
      }
LAB_0c4bd8a8:
      FUN_0c9b27e8(auStack_d0);
      FUN_0c9b2588(auStack_d0,aiStack_b0);
      if (auStack_d0[0] == '\0') goto LAB_0c4bd944;
      iVar2 = *(int *)(aiStack_b0[0] + -0xc);
      piVar15 = *(int **)((int)aiStack_b0 + iVar2 + 0x18U);
      uStack_f4 = 0x2cc1e3a8;
      if ((*(uint *)((int)aiStack_b0 + iVar2 + 4U) & 0xb0) == 0x20) {
        piStack_f0 = (int *)0x0;
        piVar13 = (int *)0x17;
        uStack_f4 = 0x2cc1e3bf;
      }
      else {
        piStack_f0 = (int *)0x17;
        piVar13 = (int *)0x0;
      }
      if (*(uint *)((int)auStack_64 + iVar2) == 0xffffffff) {
        piStack_fc = piVar13;
        FUN_0c9b212c(&uStack_c0,(int)aiStack_b0 + iVar2);
        piVar13 = (int *)FUN_0c9b67e0(&uStack_c0,0x20120084);
        piVar13 = (int *)(**(code **)(*piVar13 + 0x1c))(piVar13,0x20);
        piStack_f8 = piVar13;
        FUN_0c9b60ec(&uStack_c0);
        *(int **)((int)auStack_64 + iVar2) = piVar13;
        piVar13 = piStack_fc;
      }
      else {
        piStack_f8 = (int *)(*(uint *)((int)auStack_64 + iVar2) & 0xff);
      }
      if (piVar15 == (int *)0x0) {
LAB_0c4bd92e:
        FUN_0c9b213c((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                     *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
      }
      else {
        iVar7 = *(int *)((int)aiStack_b0 + iVar2 + 0xcU);
        if (0x17 < iVar7) {
          if ((piVar13 == (int *)0x0) ||
             (iVar9 = (**(code **)(*piVar15 + 0x30))(piVar15,0x2cc1e3a8,0x17), iVar9 == 0x17)) {
            piVar13 = (int *)(iVar7 + -0x17);
            if ((int)piVar13 < 0xb) {
              uStack_c0 = (int *)CONCAT31(uStack_c0._1_3_,(char)piVar13 * '\x02');
              iVar7 = (int)&uStack_c0 + 1;
            }
            else {
              uVar14 = iVar7 - 7U & 0xfffffff0;
              piStack_fc = piVar13;
              iVar7 = FUN_0c9c1e5c(uVar14);
              piStack_bc = piStack_fc;
              uStack_c0 = (int *)(uVar14 | 1);
              piVar13 = piStack_fc;
              iStack_b8 = iVar7;
            }
            piVar3 = piStack_f8;
            piStack_f8 = piVar13;
            iVar7 = func_0x0c596e18(iVar7,piVar3);
            *(char *)(iVar7 + (int)piStack_f8) = '\0';
            iVar9 = (int)uStack_c0 << 0x1f;
            iVar7 = iVar9;
            if (iVar9 < 0) {
              iVar7 = iStack_b8;
            }
            if (iVar9 >= 0) {
              iVar7 = (int)&uStack_c0 + 1;
            }
            piVar13 = (int *)(**(code **)(*piVar15 + 0x30))(piVar15,iVar7);
            if (piStack_f8 == piVar13) {
              if ((int)(((uint)uStack_c0 & 0xff) << 0x1f) < 0) {
                FUN_0c4baa5c(&uStack_c0);
              }
              goto LAB_0c4bdd68;
            }
            if ((int)(((uint)uStack_c0 & 0xff) << 0x1f) < 0) {
              FUN_0c9c1eac(iStack_b8,(uint)uStack_c0 & 0xfffffffe);
            }
          }
          goto LAB_0c4bd92e;
        }
        if ((piVar13 != (int *)0x0) &&
           (iVar7 = (**(code **)(*piVar15 + 0x30))(piVar15,0x2cc1e3a8,0x17), iVar7 != 0x17))
        goto LAB_0c4bd92e;
LAB_0c4bdd68:
        if (piStack_f0 == (int *)0x0) {
          *(undefined4 *)((int)aiStack_b0 + iVar2 + 0xcU) = 0;
        }
        else {
          iVar7 = (**(code **)(*piVar15 + 0x30))(piVar15,uStack_f4,0x17);
          if (iVar7 != 0x17) goto LAB_0c4bd92e;
          *(undefined4 *)((int)aiStack_b0 + iVar2 + 0xcU) = 0;
        }
      }
LAB_0c4bd944:
      FUN_0c9b27e8(auStack_d0);
      FUN_0c9b2588(auStack_d0,aiStack_b0);
      if (auStack_d0[0] == '\0') goto LAB_0c4bd714;
      iVar2 = *(int *)(aiStack_b0[0] + -0xc);
      iVar7 = (int)aiStack_b0 + iVar2;
      bVar17 = (*(uint *)((int)aiStack_b0 + iVar2 + 4U) & 0xb0) != 0x20;
      piVar15 = *(int **)((int)aiStack_b0 + iVar2 + 0x18U);
      uStack_f4 = 0x2cd12d35;
      if (bVar17) {
        uStack_f4 = 0x2cd12d34;
      }
      piStack_f0 = (int *)(uint)bVar17;
      if (*(uint *)((int)auStack_64 + iVar2) == 0xffffffff) {
        piStack_fc = (int *)(uint)!bVar17;
        FUN_0c9b212c(&uStack_c0,iVar7);
        piVar13 = (int *)FUN_0c9b67e0(&uStack_c0,0x20120084);
        piVar13 = (int *)(**(code **)(*piVar13 + 0x1c))(piVar13,0x20);
        piStack_f8 = piVar13;
        FUN_0c9b60ec(&uStack_c0);
        *(int **)((int)auStack_64 + iVar2) = piVar13;
        piVar13 = piStack_fc;
      }
      else {
        piStack_f8 = (int *)(*(uint *)((int)auStack_64 + iVar2) & 0xff);
        piVar13 = (int *)(uint)!bVar17;
      }
      if (piVar15 == (int *)0x0) goto LAB_0c4bd874;
      iVar2 = *(int *)((int)aiStack_b0 + iVar2 + 0xcU);
      if (iVar2 < 2) {
        if ((piVar13 == (int *)0x0) ||
           (iVar2 = (**(code **)(*piVar15 + 0x30))(piVar15,0x2cd12d34,piVar13), iVar2 == 1)) {
LAB_0c4bdd02:
          if ((piStack_f0 != (int *)0x0) &&
             (iVar2 = (**(code **)(*piVar15 + 0x30))(piVar15,uStack_f4), iVar2 != 1))
          goto LAB_0c4bd874;
LAB_0c4bd70e:
          *(undefined4 *)(iVar7 + 0xc) = 0;
          goto LAB_0c4bd714;
        }
      }
      else {
        if ((piVar13 != (int *)0x0) &&
           (iVar9 = (**(code **)(*piVar15 + 0x30))(piVar15,0x2cd12d34,piVar13), iVar9 != 1))
        goto LAB_0c4bd874;
        piVar13 = (int *)(iVar2 + -1);
        if ((int)piVar13 < 0xb) {
          uStack_c0 = (int *)CONCAT31(uStack_c0._1_3_,(char)piVar13 * '\x02');
          iVar2 = (int)&uStack_c0 + 1;
        }
        else {
          uVar14 = iVar2 + 0xfU & 0xfffffff0;
          piStack_fc = piVar13;
          iVar2 = FUN_0c9c1e5c(uVar14);
          piStack_bc = piStack_fc;
          uStack_c0 = (int *)(uVar14 | 1);
          piVar13 = piStack_fc;
          iStack_b8 = iVar2;
        }
        piVar3 = piStack_f8;
        piStack_f8 = piVar13;
        iVar2 = func_0x0c596e18(iVar2,piVar3);
        *(char *)(iVar2 + (int)piStack_f8) = '\0';
        bVar17 = (int)uStack_c0 << 0x1f < 0;
        iVar2 = 0;
        if (bVar17) {
          iVar2 = iStack_b8;
        }
        if (!bVar17) {
          iVar2 = (int)&uStack_c0 + 1;
        }
        piVar13 = (int *)(**(code **)(*piVar15 + 0x30))(piVar15,iVar2);
        uVar14 = (uint)uStack_c0 & 0xff;
        if (piStack_f8 == piVar13) {
          if ((int)(uVar14 << 0x1f) < 0) {
            FUN_0c4baa5c(&uStack_c0);
          }
          goto LAB_0c4bdd02;
        }
LAB_0c4bda18:
        if ((int)(uVar14 << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_b8,(uint)uStack_c0 & 0xfffffffe);
        }
      }
LAB_0c4bd874:
      FUN_0c9b213c((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                   *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
      goto LAB_0c4bd714;
    }
    if (iVar2 != 7) goto LAB_0c4bd47c;
    FUN_0c4bac28(auStack_dc,uStack_ec,in_stack_00000000[2]);
    uStack_f4 = (uint)auStack_dc & 1;
    if (((uint)auStack_dc & 1) == 0) {
      piVar15 = (int *)((uint)auStack_dc >> 1 & 0x7f);
      if (((uint)auStack_dc & 0xff) < 0xe) goto LAB_0c4be290;
      piVar13 = (int *)(auStack_dc + 1);
    }
    else {
      piVar13 = piStack_d4;
      piVar15 = piStack_d8;
      if ((int)piStack_d8 < 7) goto LAB_0c4be4ee;
    }
    pcVar12 = (char *)((int)piVar13 + (int)piVar15);
    piVar3 = piVar13;
    piVar10 = piVar15;
    while (pcVar4 = (char *)func_0x0c596668(piVar3,0x22,(char *)((int)piVar10 + -6)),
          pcVar4 != (char *)0x0) {
      iVar2 = FUN_0ca4ed90(pcVar4,0x2cc1e3c0,7);
      if (iVar2 == 0) {
        if ((pcVar12 != pcVar4) &&
           (piStack_f0 = (int *)(pcVar4 + -(int)piVar13), piVar3 = piVar13, piVar10 = piVar15,
           piStack_f0 != (int *)0xffffffff)) goto LAB_0c4bdc9c;
        break;
      }
      piVar3 = (int *)(pcVar4 + 1);
      piVar10 = (int *)(pcVar12 + -(int)piVar3);
      if ((int)piVar10 < 7) break;
    }
    goto LAB_0c4bda88;
  }
  FUN_0c9b2588(auStack_d0,aiStack_b0);
  if (auStack_d0[0] != '\0') {
    iVar2 = *(int *)(aiStack_b0[0] + -0xc);
    bVar17 = (*(uint *)((int)aiStack_b0 + iVar2 + 4U) & 0xb0) == 0x20;
    uStack_f4 = 0x2cbe137d;
    if (bVar17) {
      unaff_r9 = (int *)0x0;
    }
    bVar17 = !bVar17;
    if (bVar17) {
      unaff_r9 = (int *)0x1;
      uStack_f4 = 0x2cbe137c;
    }
    piVar15 = (int *)(uint)!bVar17;
    piVar13 = *(int **)((int)aiStack_b0 + iVar2 + 0x18U);
    if (*(uint *)((int)auStack_64 + iVar2) == 0xffffffff) {
      piStack_f8 = piVar15;
      FUN_0c9b212c(&uStack_c0,(int)aiStack_b0 + iVar2);
      piVar15 = (int *)FUN_0c9b67e0(&uStack_c0,0x20120084);
      piStack_f0 = (int *)(**(code **)(*piVar15 + 0x1c))(piVar15,0x20);
      FUN_0c9b60ec(&uStack_c0);
      *(int **)((int)auStack_64 + iVar2) = piStack_f0;
      piVar15 = piStack_f8;
    }
    else {
      piStack_f0 = (int *)(*(uint *)((int)auStack_64 + iVar2) & 0xff);
    }
    if (piVar13 != (int *)0x0) {
      piVar3 = *(int **)((int)aiStack_b0 + iVar2 + 0xcU);
      if ((int)piVar3 < 2) {
        if ((piVar15 == (int *)0x0) ||
           (iVar7 = (**(code **)(*piVar13 + 0x30))(piVar13,0x2cbe137c), iVar7 == 1)) {
LAB_0c4bdb7c:
          if ((unaff_r9 == (int *)0x0) ||
             (iVar7 = (**(code **)(*piVar13 + 0x30))(piVar13,uStack_f4,unaff_r9), iVar7 == 1)) {
            *(undefined4 *)((int)aiStack_b0 + iVar2 + 0xcU) = 0;
            goto LAB_0c4bd52c;
          }
        }
      }
      else if ((piVar15 == (int *)0x0) ||
              (piStack_f8 = piVar3, iVar7 = (**(code **)(*piVar13 + 0x30))(piVar13,0x2cbe137c),
              piVar3 = piStack_f8, iVar7 == 1)) {
        piVar15 = (int *)((int)piVar3 + -1);
        if ((int)piVar15 < 0xb) {
          uStack_c0 = (int *)CONCAT31(uStack_c0._1_3_,(char)piVar15 * '\x02');
          iVar7 = (int)&uStack_c0 + 1;
        }
        else {
          piStack_f8 = (int *)((uint)((int)piVar3 + 0xf) & 0xfffffff0);
          piStack_fc = piVar15;
          iVar7 = FUN_0c9c1e5c(piStack_f8);
          piStack_bc = piStack_fc;
          uStack_c0 = (int *)((uint)piStack_f8 | 1);
          piVar15 = piStack_fc;
          iStack_b8 = iVar7;
        }
        piVar3 = piStack_f0;
        piStack_f0 = piVar15;
        iVar7 = func_0x0c596e18(iVar7,piVar3);
        *(char *)(iVar7 + (int)piStack_f0) = '\0';
        iVar9 = (int)uStack_c0 << 0x1f;
        iVar7 = iVar9;
        if (iVar9 < 0) {
          iVar7 = iStack_b8;
        }
        if (iVar9 >= 0) {
          iVar7 = (int)&uStack_c0 + 1;
        }
        piVar15 = (int *)(**(code **)(*piVar13 + 0x30))(piVar13,iVar7);
        if (piStack_f0 == piVar15) {
          if ((int)(((uint)uStack_c0 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_b8,(uint)uStack_c0 & 0xfffffffe);
          }
          goto LAB_0c4bdb7c;
        }
        if ((int)(((uint)uStack_c0 & 0xff) << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_b8,(uint)uStack_c0 & 0xfffffffe);
        }
      }
    }
    FUN_0c9b213c((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                 *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
  }
LAB_0c4bd52c:
  FUN_0c9b27e8(auStack_d0);
  FUN_0c9b2588(auStack_d0,aiStack_b0);
  if (auStack_d0[0] == '\0') goto LAB_0c4bd61e;
  iVar2 = *(int *)(aiStack_b0[0] + -0xc);
  piVar15 = *(int **)((int)aiStack_b0 + iVar2 + 0x18U);
  uStack_f4 = 0x2cc1e3a8;
  if ((*(uint *)((int)aiStack_b0 + iVar2 + 4U) & 0xb0) == 0x20) {
    piStack_f0 = (int *)0x0;
    piVar13 = (int *)0x17;
    uStack_f4 = 0x2cc1e3bf;
  }
  else {
    piStack_f0 = (int *)0x17;
    piVar13 = (int *)0x0;
  }
  if (*(uint *)((int)auStack_64 + iVar2) == 0xffffffff) {
    piStack_fc = piVar13;
    FUN_0c9b212c(&uStack_c0,(int)aiStack_b0 + iVar2);
    piVar13 = (int *)FUN_0c9b67e0(&uStack_c0,0x20120084);
    unaff_r9 = (int *)(**(code **)(*piVar13 + 0x1c))(piVar13,0x20);
    piStack_f8 = unaff_r9;
    FUN_0c9b60ec(&uStack_c0);
    *(int **)((int)auStack_64 + iVar2) = unaff_r9;
    piVar13 = piStack_fc;
  }
  else {
    piStack_f8 = (int *)(*(uint *)((int)auStack_64 + iVar2) & 0xff);
  }
  if (piVar15 == (int *)0x0) {
LAB_0c4bd608:
    FUN_0c9b213c((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                 *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
  }
  else {
    unaff_r9 = *(int **)((int)aiStack_b0 + iVar2 + 0xcU);
    if (0x17 < (int)unaff_r9) {
      if ((piVar13 == (int *)0x0) ||
         (iVar7 = (**(code **)(*piVar15 + 0x30))(piVar15,0x2cc1e3a8,0x17), iVar7 == 0x17)) {
        piVar13 = (int *)((int)unaff_r9 + -0x17);
        if ((int)piVar13 < 0xb) {
          uStack_c0 = (int *)CONCAT31(uStack_c0._1_3_,(char)piVar13 * '\x02');
          iVar7 = (int)&uStack_c0 + 1;
        }
        else {
          unaff_r9 = (int *)((uint)((int)unaff_r9 + -7) & 0xfffffff0);
          piStack_fc = piVar13;
          iVar7 = FUN_0c9c1e5c(unaff_r9);
          piStack_bc = piStack_fc;
          uStack_c0 = (int *)((uint)unaff_r9 | 1);
          piVar13 = piStack_fc;
          iStack_b8 = iVar7;
        }
        piVar3 = piStack_f8;
        piStack_f8 = piVar13;
        iVar7 = func_0x0c596e18(iVar7,piVar3);
        *(char *)(iVar7 + (int)piStack_f8) = '\0';
        iVar9 = (int)uStack_c0 << 0x1f;
        iVar7 = iVar9;
        if (iVar9 < 0) {
          iVar7 = iStack_b8;
        }
        if (iVar9 >= 0) {
          iVar7 = (int)&uStack_c0 + 1;
        }
        piVar13 = (int *)(**(code **)(*piVar15 + 0x30))(piVar15,iVar7);
        if (piStack_f8 == piVar13) {
          if ((int)(((uint)uStack_c0 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_b8,(uint)uStack_c0 & 0xfffffffe);
          }
          goto LAB_0c4bdbb4;
        }
        if ((int)(((uint)uStack_c0 & 0xff) << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_b8,(uint)uStack_c0 & 0xfffffffe);
        }
      }
      goto LAB_0c4bd608;
    }
    if ((piVar13 != (int *)0x0) &&
       (iVar7 = (**(code **)(*piVar15 + 0x30))(piVar15,0x2cc1e3a8,0x17), iVar7 != 0x17))
    goto LAB_0c4bd608;
LAB_0c4bdbb4:
    if (piStack_f0 == (int *)0x0) {
      *(undefined4 *)((int)aiStack_b0 + iVar2 + 0xcU) = 0;
    }
    else {
      iVar7 = (**(code **)(*piVar15 + 0x30))(piVar15,uStack_f4,0x17);
      if (iVar7 != 0x17) goto LAB_0c4bd608;
      *(undefined4 *)((int)aiStack_b0 + iVar2 + 0xcU) = 0;
    }
  }
LAB_0c4bd61e:
  FUN_0c9b27e8(auStack_d0);
  FUN_0c9b2588(auStack_d0,aiStack_b0);
  if (auStack_d0[0] != '\0') {
    iVar2 = *(int *)(aiStack_b0[0] + -0xc);
    iVar7 = (int)aiStack_b0 + iVar2;
    bVar17 = (*(uint *)((int)aiStack_b0 + iVar2 + 4U) & 0xb0) == 0x20;
    uStack_f4 = 0x2cd12d35;
    if (bVar17) {
      unaff_r9 = (int *)0x0;
    }
    bVar17 = !bVar17;
    if (bVar17) {
      unaff_r9 = (int *)0x1;
      uStack_f4 = 0x2cd12d34;
    }
    piVar15 = (int *)(uint)!bVar17;
    piVar13 = *(int **)((int)aiStack_b0 + iVar2 + 0x18U);
    if (*(uint *)((int)auStack_64 + iVar2) == 0xffffffff) {
      piStack_f8 = piVar15;
      FUN_0c9b212c(&uStack_c0,iVar7);
      piVar15 = (int *)FUN_0c9b67e0(&uStack_c0,0x20120084);
      piStack_f0 = (int *)(**(code **)(*piVar15 + 0x1c))(piVar15,0x20);
      FUN_0c9b60ec(&uStack_c0);
      *(int **)((int)auStack_64 + iVar2) = piStack_f0;
      piVar15 = piStack_f8;
    }
    else {
      piStack_f0 = (int *)(*(uint *)((int)auStack_64 + iVar2) & 0xff);
    }
    if (piVar13 != (int *)0x0) {
      piVar3 = *(int **)((int)aiStack_b0 + iVar2 + 0xcU);
      if ((int)piVar3 < 2) {
        if ((piVar15 == (int *)0x0) ||
           (iVar2 = (**(code **)(*piVar13 + 0x30))(piVar13,0x2cd12d34), iVar2 == 1))
        goto LAB_0c4bd6f4;
      }
      else if ((piVar15 == (int *)0x0) ||
              (piStack_f8 = piVar3, iVar2 = (**(code **)(*piVar13 + 0x30))(piVar13,0x2cd12d34),
              piVar3 = piStack_f8, iVar2 == 1)) {
        piVar15 = (int *)((int)piVar3 + -1);
        if ((int)piVar15 < 0xb) {
          uStack_c0 = (int *)CONCAT31(uStack_c0._1_3_,(char)piVar15 * '\x02');
          iVar2 = (int)&uStack_c0 + 1;
        }
        else {
          piStack_f8 = (int *)((uint)((int)piVar3 + 0xf) & 0xfffffff0);
          piStack_fc = piVar15;
          iVar2 = FUN_0c9c1e5c(piStack_f8);
          piStack_bc = piStack_fc;
          uStack_c0 = (int *)((uint)piStack_f8 | 1);
          piVar15 = piStack_fc;
          iStack_b8 = iVar2;
        }
        piVar3 = piStack_f0;
        piStack_f0 = piVar15;
        iVar2 = func_0x0c596e18(iVar2,piVar3);
        *(char *)(iVar2 + (int)piStack_f0) = '\0';
        iVar9 = (int)uStack_c0 << 0x1f;
        iVar2 = iVar9;
        if (iVar9 < 0) {
          iVar2 = iStack_b8;
        }
        if (iVar9 >= 0) {
          iVar2 = (int)&uStack_c0 + 1;
        }
        piVar15 = (int *)(**(code **)(*piVar13 + 0x30))(piVar13,iVar2);
        uVar14 = (uint)uStack_c0 & 0xff;
        if (piStack_f0 != piVar15) goto LAB_0c4bda18;
        if ((int)(uVar14 << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_b8,(uint)uStack_c0 & 0xfffffffe);
        }
LAB_0c4bd6f4:
        if ((unaff_r9 == (int *)0x0) ||
           (iVar2 = (**(code **)(*piVar13 + 0x30))(piVar13,uStack_f4,unaff_r9), iVar2 == 1))
        goto LAB_0c4bd70e;
      }
    }
    goto LAB_0c4bd874;
  }
LAB_0c4bd714:
  FUN_0c9b27e8(auStack_d0);
  FUN_0c3b0f18(&uStack_c0,aiStack_b0 + 1);
  iVar2 = iStack_b8;
  if (-1 < (int)uStack_c0 << 0x1f) {
    iVar2 = (int)&uStack_c0 + 1;
  }
  FUN_0c3a0150(auStack_d0,uVar1,iVar2);
  if ((int)uStack_c0 << 0x1f < 0) {
    FUN_0c9c1eac(iStack_b8,(uint)uStack_c0 & 0xfffffffe);
  }
LAB_0c4bd47c:
  FUN_0c3a0150(&uStack_c0,uVar1,0x2ccef414);
  uStack_118 = 0xffffffff;
  uStack_114 = 1;
  uStack_11c = 0xffffffff;
  puStack_120 = (undefined4 *)auStack_d0;
  FUN_0c4bb128(uStack_ec,*in_stack_00000000,&uStack_c0,in_stack_00000000[1]);
  FUN_0c3a0250(uVar1,extraout_r1_00,auStack_d0,piStack_cc);
  FUN_0c3a0250(uVar1,extraout_r1_01,uStack_c0,piStack_bc);
LAB_0c4bd4bc:
  aiStack_b0[0xe] = 0x2cda439c;
  aiStack_b0[0] = 0x2cda4388;
  aiStack_b0[1] = 0x2cda430c;
  if (aiStack_b0[9] << 0x1f < 0) {
    FUN_0c9c1eac(aiStack_b0[0xb],aiStack_b0[9] & 0xfffffffe);
  }
  FUN_0c9b240c(aiStack_b0 + 1);
  FUN_0c9b2570(aiStack_b0,0x2cda4370);
  FUN_0c9b2284(aiStack_b0 + 0xe);
  return;
LAB_0c4bdc9c:
  pcVar5 = (char *)func_0x0c596668(piVar3,0x2c,piVar10);
  if (pcVar5 == (char *)0x0) goto LAB_0c4bdca8;
  if (*pcVar5 == ',') {
    if ((pcVar12 != pcVar5) &&
       (piStack_f8 = (int *)(pcVar5 + -(int)piVar13), piStack_f8 != (int *)0xffffffff))
    goto LAB_0c4bde3a;
    goto LAB_0c4bdca8;
  }
  piVar3 = (int *)(pcVar5 + 1);
  piVar10 = (int *)(pcVar12 + -(int)(pcVar5 + 1));
  if ((int)(pcVar12 + -(int)(pcVar5 + 1)) < 1) goto LAB_0c4bdca8;
  goto LAB_0c4bdc9c;
LAB_0c4bdca8:
  pcVar5 = pcVar4;
  if (uStack_f4 == 0) {
    if (((piVar15 < piStack_f0) || ((int)piVar15 <= (int)piStack_f0)) ||
       ((int)pcVar12 - (int)pcVar4 < 1)) {
LAB_0c4be290:
      FUN_0c45f594(1,0x2cc1e3dc,0x2cc1e3c8);
      goto LAB_0c4bd4bc;
    }
LAB_0c4bdce0:
    while (pcVar6 = (char *)func_0x0c596668(pcVar5,0x7d), pcVar6 != (char *)0x0) {
      if (*pcVar6 == '}') {
        if ((pcVar12 != pcVar6) &&
           (piStack_f8 = (int *)(pcVar6 + -(int)piVar13), piStack_f8 != (int *)0xffffffff))
        goto LAB_0c4bde3a;
        break;
      }
      pcVar5 = pcVar6 + 1;
      if ((int)pcVar12 - (int)(pcVar6 + 1) < 1) break;
    }
LAB_0c4bda88:
    FUN_0c45f594(1,0x2cc1e3dc,0x2cc1e3c8);
    if (uStack_f4 == 0) goto LAB_0c4bd4bc;
  }
  else {
    if (((piStack_f0 <= piVar15) && ((int)piStack_f0 < (int)piVar15)) &&
       (0 < (int)pcVar12 - (int)pcVar4)) goto LAB_0c4bdce0;
LAB_0c4be4ee:
    FUN_0c45f594(1,0x2cc1e3dc,0x2cc1e3c8);
  }
  FUN_0c9c1eac(piStack_d4,(uint)auStack_dc & 0xfffffffe);
  goto LAB_0c4bd4bc;
LAB_0c4bde3a:
  FUN_0c9b2588(auStack_d0,aiStack_b0);
  if (auStack_d0[0] != '\0') {
    iVar2 = *(int *)(aiStack_b0[0] + -0xc);
    piStack_100 = (int *)((int)aiStack_b0 + iVar2);
    bVar17 = (*(uint *)((int)aiStack_b0 + iVar2 + 4U) & 0xb0) != 0x20;
    piStack_108 = (int *)0x2cbe137c;
    if (!bVar17) {
      piStack_108 = (int *)0x2cbe137d;
    }
    piStack_104 = (int *)(uint)bVar17;
    piStack_fc = *(int **)((int)aiStack_b0 + iVar2 + 0x18U);
    piVar13 = (int *)(*(uint *)((int)auStack_64 + iVar2) + 1);
    if (piVar13 == (int *)0x0) {
      piStack_110 = (int *)(uint)!bVar17;
      FUN_0c9b212c(&uStack_c0,piStack_100);
      piVar13 = (int *)FUN_0c9b67e0(&uStack_c0,0x20120084);
      piVar13 = (int *)(**(code **)(*piVar13 + 0x1c))(piVar13,0x20);
      piStack_10c = piVar13;
      FUN_0c9b60ec(&uStack_c0);
      piStack_100[0x13] = (int)piVar13;
      piVar3 = piStack_110;
    }
    else {
      piStack_10c = (int *)(*(uint *)((int)auStack_64 + iVar2) & 0xff);
      piVar3 = (int *)(uint)!bVar17;
    }
    if (piStack_fc != (int *)0x0) {
      piVar13 = (int *)piStack_100[3];
      if ((int)piVar13 < 2) {
        if ((piVar3 == (int *)0x0) ||
           (iVar2 = (**(code **)(*piStack_fc + 0x30))(piStack_fc,0x2cbe137c,piVar3), iVar2 == 1)) {
LAB_0c4be49a:
          if ((piStack_104 == (int *)0x0) ||
             (iVar2 = (**(code **)(*piStack_fc + 0x30))(piStack_fc,piStack_108), iVar2 == 1)) {
            piStack_100[3] = 0;
            goto LAB_0c4bdeca;
          }
        }
      }
      else if ((piVar3 == (int *)0x0) ||
              (iVar2 = (**(code **)(*piStack_fc + 0x30))(piStack_fc,0x2cbe137c,piVar3), iVar2 == 1))
      {
        piVar3 = (int *)((int)piVar13 + -1);
        if ((int)piVar3 < 0xb) {
          uStack_c0 = (int *)CONCAT31(uStack_c0._1_3_,(char)piVar3 * '\x02');
          iVar2 = (int)&uStack_c0 + 1;
        }
        else {
          uVar14 = (uint)((int)piVar13 + 0xf) & 0xfffffff0;
          piStack_110 = piVar3;
          iVar2 = FUN_0c9c1e5c(uVar14);
          piStack_bc = piStack_110;
          piVar13 = (int *)(uVar14 | 1);
          piVar3 = piStack_110;
          uStack_c0 = piVar13;
          iStack_b8 = iVar2;
        }
        piVar10 = piStack_10c;
        piStack_10c = piVar3;
        iVar2 = func_0x0c596e18(iVar2,piVar10);
        *(char *)(iVar2 + (int)piStack_10c) = '\0';
        iVar7 = (int)uStack_c0 << 0x1f;
        iVar2 = iVar7;
        if (iVar7 < 0) {
          iVar2 = iStack_b8;
        }
        if (iVar7 >= 0) {
          iVar2 = (int)&uStack_c0 + 1;
        }
        piVar3 = (int *)(**(code **)(*piStack_fc + 0x30))(piStack_fc,iVar2);
        if (piStack_10c == piVar3) {
          piVar13 = (int *)(((uint)uStack_c0 & 0xff) << 0x1f);
          if ((int)piVar13 < 0) {
            FUN_0c4baa5c(&uStack_c0);
          }
          goto LAB_0c4be49a;
        }
        if ((int)(((uint)uStack_c0 & 0xff) << 0x1f) < 0) {
          FUN_0c4baa5c(&uStack_c0);
        }
      }
    }
    FUN_0c9b213c((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                 *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
  }
LAB_0c4bdeca:
  FUN_0c9b27e8(auStack_d0);
  if (piVar15 < piStack_f0) {
LAB_0c4be978:
    uVar16 = 0xc4be97d;
    uVar8 = FUN_0ca47fd4();
    if (puStack_120 != (undefined4 *)0x0) {
      uStack_134 = uVar1;
      puStack_130 = auStack_d0;
      piStack_12c = piVar13;
      ppiStack_128 = &piStack_110;
      uStack_124 = uVar16;
      uVar1 = FUN_0c3a09f4();
      FUN_0c3a0150(&uStack_140,uVar1,0x2ccef414);
      FUN_0c4bb128(uVar8,*puStack_120,&uStack_140,puStack_120[1],puStack_120[2],puStack_120[3],
                   puStack_120[4],0);
      FUN_0c3a0250(uVar1,extraout_r1_02,uStack_140,uStack_13c);
    }
    return;
  }
  piVar13 = (int *)((int)piVar15 - (int)piStack_f0);
  if ((int *)((int)piStack_f8 - (int)piStack_f0) <= (int *)((int)piVar15 - (int)piStack_f0)) {
    piVar13 = (int *)((int)piStack_f8 - (int)piStack_f0);
  }
  if ((int *)0xffffffef < piVar13) goto LAB_0c4be978;
  if (piVar13 < (int *)0xb) {
    auStack_d0[0] = (char)((int)piVar13 << 1);
    piVar15 = (int *)(auStack_d0 + 1);
    if (piVar13 != (int *)0x0) goto LAB_0c4be24a;
  }
  else {
    piVar15 = (int *)FUN_0c9c1e5c((uint)(piVar13 + 4) & 0xfffffff0);
    auStack_d0 = (undefined1  [4])((uint)(piVar13 + 4) & 0xfffffff0 | 1);
    piStack_cc = piVar13;
    piStack_c8 = piVar15;
LAB_0c4be24a:
    piVar15 = (int *)func_0x0c595c58(piVar15,pcVar4,piVar13);
  }
  *(char *)((int)piVar15 + (int)piVar13) = '\0';
  if (((uint)auStack_d0 & 1) == 0) {
    piStack_f0 = (int *)((uint)auStack_d0 >> 1 & 0x7f);
    piVar15 = (int *)(auStack_d0 + 1);
  }
  else {
    piStack_f0 = piStack_cc;
    piVar15 = piStack_c8;
  }
  FUN_0c9b2588(acStack_e4,aiStack_b0);
  if (acStack_e4[0] != '\0') {
    iVar2 = *(int *)(aiStack_b0[0] + -0xc);
    piStack_100 = (int *)((int)piStack_f0 + (int)piVar15);
    piStack_fc = piStack_100;
    if ((*(uint *)((int)aiStack_b0 + iVar2 + 4U) & 0xb0) != 0x20) {
      piStack_fc = piVar15;
    }
    piStack_f8 = *(int **)((int)aiStack_b0 + iVar2 + 0x18U);
    if (*(uint *)((int)auStack_64 + iVar2) == 0xffffffff) {
      FUN_0c9b212c(&uStack_c0,(int)aiStack_b0 + iVar2);
      piVar13 = (int *)FUN_0c9b67e0(&uStack_c0,0x20120084);
      piStack_104 = (int *)(**(code **)(*piVar13 + 0x1c))(piVar13,0x20);
      FUN_0c9b60ec(&uStack_c0);
      *(int **)((int)auStack_64 + iVar2) = piStack_104;
    }
    else {
      piStack_104 = (int *)(*(uint *)((int)auStack_64 + iVar2) & 0xff);
    }
    if (piStack_f8 != (int *)0x0) {
      piVar13 = *(int **)((int)aiStack_b0 + iVar2 + 0xcU);
      piVar3 = (int *)((int)piStack_fc - (int)piVar15);
      if ((int)piStack_f0 < (int)piVar13) {
        if (((int)piVar3 < 1) ||
           (piStack_10c = piVar13, piStack_108 = piVar3,
           piVar15 = (int *)(**(code **)(*piStack_f8 + 0x30))(piStack_f8,piVar15),
           piVar13 = piStack_10c, piVar15 == piStack_108)) {
          piVar13 = (int *)((int)piVar13 - (int)piStack_f0);
          if ((int)piVar13 < 0xb) {
            uStack_c0 = (int *)CONCAT31(uStack_c0._1_3_,(char)piVar13 * '\x02');
            iVar7 = (int)&uStack_c0 + 1;
          }
          else {
            piStack_f0 = (int *)((uint)(piVar13 + 4) & 0xfffffff0);
            iVar7 = FUN_0c9c1e5c(piStack_f0);
            uStack_c0 = (int *)((uint)piStack_f0 | 1);
            piStack_bc = piVar13;
            iStack_b8 = iVar7;
          }
          iVar7 = func_0x0c596e18(iVar7,piStack_104,piVar13);
          *(char *)(iVar7 + (int)piVar13) = '\0';
          iVar9 = (int)uStack_c0 << 0x1f;
          iVar7 = iVar9;
          if (iVar9 < 0) {
            iVar7 = iStack_b8;
          }
          if (iVar9 >= 0) {
            iVar7 = (int)&uStack_c0 + 1;
          }
          piVar15 = (int *)(**(code **)(*piStack_f8 + 0x30))(piStack_f8,iVar7,piVar13);
          if (piVar13 == piVar15) {
            if ((int)(((uint)uStack_c0 & 0xff) << 0x1f) < 0) {
              FUN_0c4baa5c(&uStack_c0);
            }
            goto LAB_0c4be4c0;
          }
          if ((int)(((uint)uStack_c0 & 0xff) << 0x1f) < 0) {
            FUN_0c4baa5c(&uStack_c0);
          }
        }
      }
      else if (((int)piVar3 < 1) ||
              (piStack_f0 = piVar3,
              piVar15 = (int *)(**(code **)(*piStack_f8 + 0x30))(piStack_f8,piVar15),
              piVar15 == piStack_f0)) {
LAB_0c4be4c0:
        iVar7 = (int)piStack_100 - (int)piStack_fc;
        if ((iVar7 < 1) ||
           (iVar9 = (**(code **)(*piStack_f8 + 0x30))(piStack_f8,piStack_fc,iVar7), iVar7 == iVar9))
        {
          *(undefined4 *)((int)aiStack_b0 + iVar2 + 0xcU) = 0;
          goto LAB_0c4bdf38;
        }
      }
    }
    FUN_0c9b213c((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                 *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
  }
LAB_0c4bdf38:
  FUN_0c9b27e8(acStack_e4);
  FUN_0c9b2588(acStack_e4,aiStack_b0);
  if (acStack_e4[0] != '\0') {
    iVar2 = *(int *)(aiStack_b0[0] + -0xc);
    bVar17 = (*(uint *)((int)aiStack_b0 + iVar2 + 4U) & 0xb0) != 0x20;
    piVar15 = *(int **)((int)aiStack_b0 + iVar2 + 0x18U);
    piStack_100 = (int *)0x2cce0c81;
    if (bVar17) {
      piStack_100 = (int *)0x2cce0c80;
    }
    piStack_f0 = (int *)(uint)!bVar17;
    piStack_f8 = (int *)(uint)bVar17;
    if (*(uint *)((int)auStack_64 + iVar2) == 0xffffffff) {
      FUN_0c9b212c(&uStack_c0,(int)aiStack_b0 + iVar2);
      piVar13 = (int *)FUN_0c9b67e0(&uStack_c0,0x20120084);
      piStack_fc = (int *)(**(code **)(*piVar13 + 0x1c))(piVar13,0x20);
      FUN_0c9b60ec(&uStack_c0);
      *(int **)((int)auStack_64 + iVar2) = piStack_fc;
    }
    else {
      piStack_fc = (int *)(*(uint *)((int)auStack_64 + iVar2) & 0xff);
    }
    if (piVar15 != (int *)0x0) {
      piVar13 = *(int **)((int)aiStack_b0 + iVar2 + 0xcU);
      if ((int)piVar13 < 2) {
        if ((piStack_f0 == (int *)0x0) ||
           (iVar7 = (**(code **)(*piVar15 + 0x30))(piVar15,0x2cce0c80,piStack_f0), iVar7 == 1)) {
LAB_0c4be468:
          if ((piStack_f8 == (int *)0x0) ||
             (iVar7 = (**(code **)(*piVar15 + 0x30))(piVar15,piStack_100), iVar7 == 1)) {
            *(undefined4 *)((int)aiStack_b0 + iVar2 + 0xcU) = 0;
            goto LAB_0c4bdfde;
          }
        }
      }
      else if ((piStack_f0 == (int *)0x0) ||
              (piStack_104 = piVar13, iVar7 = (**(code **)(*piVar15 + 0x30))(piVar15,0x2cce0c80),
              piVar13 = piStack_104, iVar7 == 1)) {
        piVar3 = (int *)((int)piVar13 + -1);
        if ((int)piVar3 < 0xb) {
          uStack_c0 = (int *)CONCAT31(uStack_c0._1_3_,(char)piVar3 * '\x02');
          iVar7 = (int)&uStack_c0 + 1;
          piStack_f0 = piVar3;
        }
        else {
          piStack_f0 = (int *)((uint)((int)piVar13 + 0xf) & 0xfffffff0);
          piStack_104 = piVar3;
          iVar7 = FUN_0c9c1e5c(piStack_f0);
          piStack_bc = piStack_104;
          uStack_c0 = (int *)((uint)piStack_f0 | 1);
          piStack_f0 = piStack_104;
          iStack_b8 = iVar7;
        }
        iVar7 = func_0x0c596e18(iVar7,piStack_fc);
        *(char *)(iVar7 + (int)piStack_f0) = '\0';
        iVar9 = (int)uStack_c0 << 0x1f;
        iVar7 = iVar9;
        if (iVar9 < 0) {
          iVar7 = iStack_b8;
        }
        if (iVar9 >= 0) {
          iVar7 = (int)&uStack_c0 + 1;
        }
        piVar13 = (int *)(**(code **)(*piVar15 + 0x30))(piVar15,iVar7);
        if (piStack_f0 == piVar13) {
          if ((int)(((uint)uStack_c0 & 0xff) << 0x1f) < 0) {
            FUN_0c4baa5c(&uStack_c0);
          }
          goto LAB_0c4be468;
        }
        if ((int)(((uint)uStack_c0 & 0xff) << 0x1f) < 0) {
          FUN_0c4baa5c(&uStack_c0);
        }
      }
    }
    FUN_0c9b213c((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                 *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
  }
LAB_0c4bdfde:
  FUN_0c9b27e8(acStack_e4);
  FUN_0c9b2588(acStack_e4,aiStack_b0);
  if (acStack_e4[0] == '\0') goto LAB_0c4be086;
  iVar2 = *(int *)(aiStack_b0[0] + -0xc);
  piVar15 = *(int **)((int)aiStack_b0 + iVar2 + 0x18U);
  piStack_100 = (int *)0x2cc1e3a8;
  if ((*(uint *)((int)aiStack_b0 + iVar2 + 4U) & 0xb0) == 0x20) {
    piStack_f0 = (int *)0x17;
    piStack_f8 = (int *)0x0;
    piStack_100 = (int *)0x2cc1e3bf;
  }
  else {
    piStack_f0 = (int *)0x0;
    piStack_f8 = (int *)0x17;
  }
  if (*(uint *)((int)auStack_64 + iVar2) == 0xffffffff) {
    FUN_0c9b212c(&uStack_c0,(int)aiStack_b0 + iVar2);
    piVar13 = (int *)FUN_0c9b67e0(&uStack_c0,0x20120084);
    piStack_fc = (int *)(**(code **)(*piVar13 + 0x1c))(piVar13,0x20);
    FUN_0c9b60ec(&uStack_c0);
    *(int **)((int)auStack_64 + iVar2) = piStack_fc;
  }
  else {
    piStack_fc = (int *)(*(uint *)((int)auStack_64 + iVar2) & 0xff);
  }
  if (piVar15 == (int *)0x0) {
LAB_0c4be070:
    FUN_0c9b213c((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                 *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
  }
  else {
    piVar13 = *(int **)((int)aiStack_b0 + iVar2 + 0xcU);
    if (0x17 < (int)piVar13) {
      bVar17 = piStack_f0 == (int *)0x0;
      piStack_f0 = piVar13;
      if ((bVar17) ||
         (iVar7 = (**(code **)(*piVar15 + 0x30))(piVar15,0x2cc1e3a8,0x17), iVar7 == 0x17)) {
        piVar13 = (int *)((int)piStack_f0 + -0x17);
        if ((int)piVar13 < 0xb) {
          uStack_c0 = (int *)CONCAT31(uStack_c0._1_3_,(char)piVar13 * '\x02');
          iVar7 = (int)&uStack_c0 + 1;
          piStack_f0 = piVar13;
        }
        else {
          piStack_f0 = (int *)((uint)((int)piStack_f0 + -7) & 0xfffffff0);
          piStack_104 = piVar13;
          iVar7 = FUN_0c9c1e5c(piStack_f0);
          piStack_bc = piStack_104;
          uStack_c0 = (int *)((uint)piStack_f0 | 1);
          piStack_f0 = piStack_104;
          iStack_b8 = iVar7;
        }
        iVar7 = func_0x0c596e18(iVar7,piStack_fc);
        *(char *)(iVar7 + (int)piStack_f0) = '\0';
        iVar9 = (int)uStack_c0 << 0x1f;
        iVar7 = iVar9;
        if (iVar9 < 0) {
          iVar7 = iStack_b8;
        }
        if (iVar9 >= 0) {
          iVar7 = (int)&uStack_c0 + 1;
        }
        piVar13 = (int *)(**(code **)(*piVar15 + 0x30))(piVar15,iVar7);
        if (piStack_f0 == piVar13) {
          if ((int)(((uint)uStack_c0 & 0xff) << 0x1f) < 0) {
            FUN_0c4baa5c(&uStack_c0);
          }
          goto LAB_0c4be42c;
        }
        if ((int)(((uint)uStack_c0 & 0xff) << 0x1f) < 0) {
          FUN_0c4baa5c(&uStack_c0);
        }
      }
      goto LAB_0c4be070;
    }
    if ((piStack_f0 != (int *)0x0) &&
       (iVar7 = (**(code **)(*piVar15 + 0x30))(piVar15,0x2cc1e3a8,0x17), iVar7 != 0x17))
    goto LAB_0c4be070;
LAB_0c4be42c:
    if (piStack_f8 == (int *)0x0) {
      *(undefined4 *)((int)aiStack_b0 + iVar2 + 0xcU) = 0;
    }
    else {
      iVar7 = (**(code **)(*piVar15 + 0x30))(piVar15,piStack_100,0x17);
      if (iVar7 != 0x17) goto LAB_0c4be070;
      *(undefined4 *)((int)aiStack_b0 + iVar2 + 0xcU) = 0;
    }
  }
LAB_0c4be086:
  FUN_0c9b27e8(acStack_e4);
  FUN_0c9b2588(acStack_e4,aiStack_b0);
  if (acStack_e4[0] != '\0') {
    iVar2 = *(int *)(aiStack_b0[0] + -0xc);
    bVar17 = (*(uint *)((int)aiStack_b0 + iVar2 + 4U) & 0xb0) != 0x20;
    piStack_fc = (int *)0x2cd12d35;
    if (bVar17) {
      piStack_fc = (int *)0x2cd12d34;
    }
    piStack_f0 = (int *)(uint)!bVar17;
    piVar15 = *(int **)((int)aiStack_b0 + iVar2 + 0x18U);
    if (*(uint *)((int)auStack_64 + iVar2) == 0xffffffff) {
      FUN_0c9b212c(&uStack_c0,(int)aiStack_b0 + iVar2);
      piVar13 = (int *)FUN_0c9b67e0(&uStack_c0,0x20120084);
      piStack_f8 = (int *)(**(code **)(*piVar13 + 0x1c))(piVar13,0x20);
      FUN_0c9b60ec(&uStack_c0);
      *(int **)((int)auStack_64 + iVar2) = piStack_f8;
    }
    else {
      piStack_f8 = (int *)(*(uint *)((int)auStack_64 + iVar2) & 0xff);
    }
    if (piVar15 != (int *)0x0) {
      piVar13 = *(int **)((int)aiStack_b0 + iVar2 + 0xcU);
      if ((int)piVar13 < 2) {
        if ((piStack_f0 == (int *)0x0) ||
           (iVar7 = (**(code **)(*piVar15 + 0x30))(piVar15,0x2cd12d34,piStack_f0), iVar7 == 1)) {
LAB_0c4be3f2:
          if ((!bVar17) ||
             (iVar7 = (**(code **)(*piVar15 + 0x30))(piVar15,piStack_fc,1), iVar7 == 1)) {
            *(undefined4 *)((int)aiStack_b0 + iVar2 + 0xcU) = 0;
            goto LAB_0c4be12a;
          }
        }
      }
      else if ((piStack_f0 == (int *)0x0) ||
              (piStack_100 = piVar13, iVar7 = (**(code **)(*piVar15 + 0x30))(piVar15,0x2cd12d34),
              piVar13 = piStack_100, iVar7 == 1)) {
        piVar3 = (int *)((int)piVar13 + -1);
        if ((int)piVar3 < 0xb) {
          uStack_c0 = (int *)CONCAT31(uStack_c0._1_3_,(char)piVar3 * '\x02');
          iVar7 = (int)&uStack_c0 + 1;
          piStack_f0 = piVar3;
        }
        else {
          piStack_f0 = (int *)((uint)((int)piVar13 + 0xf) & 0xfffffff0);
          piStack_100 = piVar3;
          iVar7 = FUN_0c9c1e5c(piStack_f0);
          piStack_bc = piStack_100;
          uStack_c0 = (int *)((uint)piStack_f0 | 1);
          piStack_f0 = piStack_100;
          iStack_b8 = iVar7;
        }
        iVar7 = func_0x0c596e18(iVar7,piStack_f8);
        *(char *)(iVar7 + (int)piStack_f0) = '\0';
        iVar9 = (int)uStack_c0 << 0x1f;
        iVar7 = iVar9;
        if (iVar9 < 0) {
          iVar7 = iStack_b8;
        }
        if (iVar9 >= 0) {
          iVar7 = (int)&uStack_c0 + 1;
        }
        piVar13 = (int *)(**(code **)(*piVar15 + 0x30))(piVar15,iVar7);
        if (piStack_f0 == piVar13) {
          if ((int)(((uint)uStack_c0 & 0xff) << 0x1f) < 0) {
            FUN_0c4baa5c(&uStack_c0);
          }
          goto LAB_0c4be3f2;
        }
        if ((int)(((uint)uStack_c0 & 0xff) << 0x1f) < 0) {
          FUN_0c4baa5c(&uStack_c0);
        }
      }
    }
    FUN_0c9b213c((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                 *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
  }
LAB_0c4be12a:
  FUN_0c9b27e8(acStack_e4);
  if ((int)auStack_d0 << 0x1f < 0) {
    FUN_0c9c1eac(piStack_c8,(uint)auStack_d0 & 0xfffffffe);
  }
  FUN_0c3b0f18(&uStack_c0,aiStack_b0 + 1);
  FUN_0c3a0150(auStack_d0,uVar1);
  if ((int)uStack_c0 << 0x1f < 0) {
    FUN_0c9c1eac(iStack_b8,(uint)uStack_c0 & 0xfffffffe);
  }
  if (uStack_f4 != 0) {
    FUN_0c9c1eac(piStack_d4,(uint)auStack_dc & 0xfffffffe);
  }
  goto LAB_0c4bd47c;
}


