// FUN_0c4bb128 @ 0xc4bb128  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c4bb128(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,uint param_7,undefined1 param_8)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  code *pcVar5;
  code *pcVar6;
  int iVar7;
  code *pcVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 *puVar11;
  undefined4 uVar12;
  code *pcVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  undefined4 *unaff_r7;
  int *piVar17;
  code *unaff_r10;
  uint uVar18;
  code *unaff_r11;
  bool bVar19;
  undefined8 uVar20;
  undefined1 uVar21;
  undefined4 uStack_110;
  uint uStack_10c;
  code *pcStack_108;
  undefined4 uStack_104;
  uint uStack_100;
  code *pcStack_fc;
  undefined4 uStack_f8;
  uint uStack_f4;
  code *pcStack_f0;
  uint uStack_ec;
  code *pcStack_e8;
  uint uStack_e4;
  undefined4 uStack_e0;
  code *pcStack_dc;
  undefined1 auStack_d8 [4];
  uint uStack_d4;
  undefined4 *puStack_d0;
  undefined1 uStack_cc;
  undefined4 uStack_c8;
  code *pcStack_c4;
  uint uStack_c0;
  int aiStack_bc [3];
  int aiStack_b0 [19];
  uint auStack_64 [13];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  FUN_0c4bac28(&uStack_110,param_1);
  FUN_0c4bac28(&uStack_104,param_1,param_4);
  FUN_0c4bac28(&uStack_f8,param_1,param_5);
  aiStack_b0[0xe] = 0x2cda4364;
  aiStack_b0[0] = 0x2cda4350;
  FUN_0c9b2158(aiStack_b0 + 0xe,aiStack_b0 + 1);
  uStack_30 = 0;
  uStack_2c = 0xffffffff;
  aiStack_b0[0] = 0x2cda4388;
  aiStack_b0[0xe] = 0x2cda439c;
  FUN_0c9b2530(aiStack_b0 + 1);
  aiStack_b0[10] = 0;
  aiStack_b0[0xb] = 0;
  aiStack_b0[0xd] = 0x10;
  aiStack_b0[9] = 0;
  aiStack_b0[0xc] = 0;
  aiStack_b0[1] = 0x2cda430c;
  FUN_0c9b2588(&uStack_e0,aiStack_b0);
  if ((char)uStack_e0 != '\0') {
    iVar14 = *(int *)(aiStack_b0[0] + -0xc);
    bVar19 = (*(uint *)((int)aiStack_b0 + iVar14 + 4U) & 0xb0) == 0x20;
    if (bVar19) {
      unaff_r11 = (code *)0x0;
    }
    uVar12 = 0x2cbe137c;
    bVar19 = !bVar19;
    if (bVar19) {
      unaff_r11 = (code *)0x1;
    }
    else {
      uVar12 = 0x2cbe137d;
    }
    uVar16 = (uint)!bVar19;
    piVar17 = *(int **)((int)aiStack_b0 + iVar14 + 0x18U);
    if (*(uint *)((int)auStack_64 + iVar14) == 0xffffffff) {
      FUN_0c9b212c(&uStack_c8,(int)aiStack_b0 + iVar14);
      piVar9 = (int *)FUN_0c9b67e0(&uStack_c8,0x20120084);
      uVar15 = (**(code **)(*piVar9 + 0x1c))(piVar9,0x20);
      FUN_0c9b60ec(&uStack_c8);
      *(uint *)((int)auStack_64 + iVar14) = uVar15;
    }
    else {
      uVar15 = *(uint *)((int)auStack_64 + iVar14) & 0xff;
    }
    if (piVar17 != (int *)0x0) {
      unaff_r10 = *(code **)((int)aiStack_b0 + iVar14 + 0xcU);
      if ((int)unaff_r10 < 2) {
        if ((uVar16 == 0) ||
           (iVar2 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2cbe137c), iVar2 == 1)) {
LAB_0c4bc2f6:
          if ((unaff_r11 == (code *)0x0) ||
             (iVar2 = (**(code **)(*piVar17 + 0x30))(piVar17,uVar12,unaff_r11), iVar2 == 1)) {
            *(undefined4 *)((int)aiStack_b0 + iVar14 + 0xcU) = 0;
            goto LAB_0c4bb242;
          }
        }
      }
      else if ((uVar16 == 0) ||
              (iVar2 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2cbe137c), iVar2 == 1)) {
        pcVar13 = unaff_r10 + -1;
        if ((int)pcVar13 < 0xb) {
          uStack_c8 = (code *)CONCAT31(uStack_c8._1_3_,(char)pcVar13 * '\x02');
          uVar16 = (int)&uStack_c8 + 1;
        }
        else {
          unaff_r10 = (code *)((uint)(unaff_r10 + 0xf) & 0xfffffff0);
          uVar16 = FUN_0c9c1e5c(unaff_r10);
          uStack_c8 = (code *)((uint)unaff_r10 | 1);
          pcStack_c4 = pcVar13;
          uStack_c0 = uVar16;
        }
        iVar2 = func_0x0c596e18(uVar16,uVar15);
        pcVar13[iVar2] = (code)0x0;
        bVar19 = (int)uStack_c8 << 0x1f < 0;
        uVar16 = 0;
        if (bVar19) {
          uVar16 = uStack_c0;
        }
        if (!bVar19) {
          uVar16 = (int)&uStack_c8 + 1;
        }
        pcVar6 = (code *)(**(code **)(*piVar17 + 0x30))(piVar17,uVar16);
        if (pcVar13 == pcVar6) {
          if ((int)(((uint)uStack_c8 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(uStack_c0,(uint)uStack_c8 & 0xfffffffe);
          }
          goto LAB_0c4bc2f6;
        }
        if ((int)(((uint)uStack_c8 & 0xff) << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_c0,(uint)uStack_c8 & 0xfffffffe);
        }
      }
    }
    FUN_0c9b213c((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                 *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
  }
LAB_0c4bb242:
  FUN_0c9b27e8(&uStack_e0);
  uVar16 = uStack_10c;
  if (-1 < (int)((uStack_110 & 0xff) << 0x1f)) {
    uVar16 = (uStack_110 & 0xff) >> 1;
  }
  if (uVar16 == 0) {
    if ((int)(uStack_104 << 0x1f) < 0) {
      if (uStack_100 != 0) {
LAB_0c4bb486:
        FUN_0c9b2588(&uStack_e0,aiStack_b0);
        if ((char)uStack_e0 != '\0') {
          iVar14 = *(int *)(aiStack_b0[0] + -0xc);
          bVar19 = (*(uint *)((int)aiStack_b0 + iVar14 + 4U) & 0xb0) == 0x20;
          if (bVar19) {
            unaff_r11 = (code *)0x0;
          }
          uVar12 = 0x2cc04d94;
          bVar19 = !bVar19;
          if (bVar19) {
            unaff_r11 = (code *)0x1;
          }
          else {
            uVar12 = 0x2cc04d95;
          }
          uVar16 = (uint)!bVar19;
          piVar17 = *(int **)((int)aiStack_b0 + iVar14 + 0x18U);
          if (*(uint *)((int)auStack_64 + iVar14) == 0xffffffff) {
            FUN_0c9b212c(&uStack_c8,(int)aiStack_b0 + iVar14);
            piVar9 = (int *)FUN_0c9b67e0(&uStack_c8,0x20120084);
            uVar15 = (**(code **)(*piVar9 + 0x1c))(piVar9,0x20);
            FUN_0c9b60ec(&uStack_c8);
            *(uint *)((int)auStack_64 + iVar14) = uVar15;
          }
          else {
            uVar15 = *(uint *)((int)auStack_64 + iVar14) & 0xff;
          }
          if (piVar17 != (int *)0x0) {
            unaff_r10 = *(code **)((int)aiStack_b0 + iVar14 + 0xcU);
            if ((int)unaff_r10 < 2) {
              if ((uVar16 == 0) ||
                 (iVar2 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2cc04d94), iVar2 == 1)) {
joined_r0x0c4bc77e:
                if ((unaff_r11 == (code *)0x0) ||
                   (iVar2 = (**(code **)(*piVar17 + 0x30))(piVar17,uVar12,unaff_r11), iVar2 == 1)) {
                  *(undefined4 *)((int)aiStack_b0 + iVar14 + 0xcU) = 0;
                  goto LAB_0c4bb516;
                }
              }
            }
            else if ((uVar16 == 0) ||
                    (iVar2 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2cc04d94), iVar2 == 1)) {
              pcVar13 = unaff_r10 + -1;
              if ((int)pcVar13 < 0xb) {
                uStack_c8 = (code *)CONCAT31(uStack_c8._1_3_,(char)pcVar13 * '\x02');
                uVar16 = (int)&uStack_c8 + 1;
              }
              else {
                unaff_r10 = (code *)((uint)(unaff_r10 + 0xf) & 0xfffffff0);
                uVar16 = FUN_0c9c1e5c(unaff_r10);
                uStack_c8 = (code *)((uint)unaff_r10 | 1);
                pcStack_c4 = pcVar13;
                uStack_c0 = uVar16;
              }
              iVar2 = func_0x0c596e18(uVar16,uVar15);
              pcVar13[iVar2] = (code)0x0;
              bVar19 = (int)uStack_c8 << 0x1f < 0;
              uVar16 = 0;
              if (bVar19) {
                uVar16 = uStack_c0;
              }
              if (!bVar19) {
                uVar16 = (int)&uStack_c8 + 1;
              }
              pcVar6 = (code *)(**(code **)(*piVar17 + 0x30))(piVar17,uVar16);
              if (pcVar13 == pcVar6) {
                if ((int)(((uint)uStack_c8 & 0xff) << 0x1f) < 0) {
                  FUN_0c9c1eac(uStack_c0,(uint)uStack_c8 & 0xfffffffe);
                }
                goto joined_r0x0c4bc77e;
              }
              if ((int)(((uint)uStack_c8 & 0xff) << 0x1f) < 0) {
                FUN_0c9c1eac(uStack_c0,(uint)uStack_c8 & 0xfffffffe);
              }
            }
          }
          FUN_0c9b213c((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                       *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
        }
LAB_0c4bb516:
        FUN_0c9b27e8(&uStack_e0);
        FUN_0c9b2588(&uStack_e0,aiStack_b0);
        if ((char)uStack_e0 != '\0') {
          iVar14 = *(int *)(aiStack_b0[0] + -0xc);
          bVar19 = (*(uint *)((int)aiStack_b0 + iVar14 + 4U) & 0xb0) == 0x20;
          if (bVar19) {
            unaff_r11 = (code *)0x0;
          }
          uVar12 = 0x2cc092a8;
          if (bVar19) {
            uVar12 = 0x2cc092af;
            iVar2 = 7;
          }
          else {
            iVar2 = 0;
            unaff_r11 = (code *)0x7;
          }
          piVar17 = *(int **)((int)aiStack_b0 + iVar14 + 0x18U);
          if (*(uint *)((int)auStack_64 + iVar14) == 0xffffffff) {
            FUN_0c9b212c(&uStack_c8,(int)aiStack_b0 + iVar14);
            piVar9 = (int *)FUN_0c9b67e0(&uStack_c8,0x20120084);
            uVar16 = (**(code **)(*piVar9 + 0x1c))(piVar9,0x20);
            FUN_0c9b60ec(&uStack_c8);
            *(uint *)((int)auStack_64 + iVar14) = uVar16;
          }
          else {
            uVar16 = *(uint *)((int)auStack_64 + iVar14) & 0xff;
          }
          if (piVar17 != (int *)0x0) {
            unaff_r10 = *(code **)((int)aiStack_b0 + iVar14 + 0xcU);
            if ((int)unaff_r10 < 8) {
              if ((iVar2 == 0) ||
                 (iVar2 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2cc092a8,7), iVar2 == 7)) {
LAB_0c4bc65e:
                if (unaff_r11 == (code *)0x0) {
LAB_0c4bcab2:
                  *(code **)((int)aiStack_b0 + iVar14 + 0xcU) = unaff_r11;
                  goto LAB_0c4bb5ae;
                }
LAB_0c4bc666:
                iVar2 = (**(code **)(*piVar17 + 0x30))(piVar17,uVar12,7);
                if (iVar2 == 7) {
                  *(undefined4 *)((int)aiStack_b0 + iVar14 + 0xcU) = 0;
                  goto LAB_0c4bb5ae;
                }
              }
            }
            else if ((iVar2 == 0) ||
                    (iVar2 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2cc092a8,7), iVar2 == 7)) {
              pcVar13 = unaff_r10 + -7;
              if ((int)pcVar13 < 0xb) {
                uStack_c8 = (code *)CONCAT31(uStack_c8._1_3_,(char)pcVar13 * '\x02');
                uVar15 = (int)&uStack_c8 + 1;
              }
              else {
                unaff_r10 = (code *)((uint)(unaff_r10 + 9) & 0xfffffff0);
                uVar15 = FUN_0c9c1e5c(unaff_r10);
                uStack_c8 = (code *)((uint)unaff_r10 | 1);
                pcStack_c4 = pcVar13;
                uStack_c0 = uVar15;
              }
              iVar2 = func_0x0c596e18(uVar15,uVar16);
              pcVar13[iVar2] = (code)0x0;
              bVar19 = (int)uStack_c8 << 0x1f < 0;
              uVar16 = 0;
              if (bVar19) {
                uVar16 = uStack_c0;
              }
              if (!bVar19) {
                uVar16 = (int)&uStack_c8 + 1;
              }
              pcVar6 = (code *)(**(code **)(*piVar17 + 0x30))(piVar17,uVar16);
              if (pcVar13 == pcVar6) {
                if (-1 < (int)(((uint)uStack_c8 & 0xff) << 0x1f)) goto LAB_0c4bc65e;
                FUN_0c9c1eac(uStack_c0,(uint)uStack_c8 & 0xfffffffe);
                if (unaff_r11 != (code *)0x0) goto LAB_0c4bc666;
                goto LAB_0c4bcab2;
              }
              if ((int)(((uint)uStack_c8 & 0xff) << 0x1f) < 0) {
                FUN_0c9c1eac(uStack_c0,(uint)uStack_c8 & 0xfffffffe);
              }
            }
          }
          FUN_0c9b213c((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                       *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
        }
LAB_0c4bb5ae:
        FUN_0c9b27e8(&uStack_e0);
        FUN_0c9b2588(&uStack_e0,aiStack_b0);
        if ((char)uStack_e0 != '\0') {
          iVar14 = *(int *)(aiStack_b0[0] + -0xc);
          bVar19 = (*(uint *)((int)aiStack_b0 + iVar14 + 4U) & 0xb0) == 0x20;
          if (bVar19) {
            unaff_r11 = (code *)0x0;
          }
          uVar12 = 0x2cc04d94;
          bVar19 = !bVar19;
          if (bVar19) {
            unaff_r11 = (code *)0x1;
          }
          else {
            uVar12 = 0x2cc04d95;
          }
          uVar16 = (uint)!bVar19;
          piVar17 = *(int **)((int)aiStack_b0 + iVar14 + 0x18U);
          if (*(uint *)((int)auStack_64 + iVar14) == 0xffffffff) {
            FUN_0c9b212c(&uStack_c8,(int)aiStack_b0 + iVar14);
            piVar9 = (int *)FUN_0c9b67e0(&uStack_c8,0x20120084);
            uVar15 = (**(code **)(*piVar9 + 0x1c))(piVar9,0x20);
            FUN_0c9b60ec(&uStack_c8);
            *(uint *)((int)auStack_64 + iVar14) = uVar15;
          }
          else {
            uVar15 = *(uint *)((int)auStack_64 + iVar14) & 0xff;
          }
          if (piVar17 != (int *)0x0) {
            unaff_r10 = *(code **)((int)aiStack_b0 + iVar14 + 0xcU);
            if ((int)unaff_r10 < 2) {
              if ((uVar16 == 0) ||
                 (iVar2 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2cc04d94), iVar2 == 1)) {
joined_r0x0c4bc712:
                if ((unaff_r11 == (code *)0x0) ||
                   (iVar2 = (**(code **)(*piVar17 + 0x30))(piVar17,uVar12,unaff_r11), iVar2 == 1)) {
                  *(undefined4 *)((int)aiStack_b0 + iVar14 + 0xcU) = 0;
                  goto LAB_0c4bb644;
                }
              }
            }
            else if ((uVar16 == 0) ||
                    (iVar2 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2cc04d94), iVar2 == 1)) {
              pcVar13 = unaff_r10 + -1;
              if ((int)pcVar13 < 0xb) {
                uStack_c8 = (code *)CONCAT31(uStack_c8._1_3_,(char)pcVar13 * '\x02');
                uVar16 = (int)&uStack_c8 + 1;
              }
              else {
                unaff_r10 = (code *)((uint)(unaff_r10 + 0xf) & 0xfffffff0);
                uVar16 = FUN_0c9c1e5c(unaff_r10);
                uStack_c8 = (code *)((uint)unaff_r10 | 1);
                pcStack_c4 = pcVar13;
                uStack_c0 = uVar16;
              }
              iVar2 = func_0x0c596e18(uVar16,uVar15);
              pcVar13[iVar2] = (code)0x0;
              bVar19 = (int)uStack_c8 << 0x1f < 0;
              uVar16 = 0;
              if (bVar19) {
                uVar16 = uStack_c0;
              }
              if (!bVar19) {
                uVar16 = (int)&uStack_c8 + 1;
              }
              pcVar6 = (code *)(**(code **)(*piVar17 + 0x30))(piVar17,uVar16);
              if (pcVar13 == pcVar6) {
                if ((int)(((uint)uStack_c8 & 0xff) << 0x1f) < 0) {
                  FUN_0c9c1eac(uStack_c0,(uint)uStack_c8 & 0xfffffffe);
                }
                goto joined_r0x0c4bc712;
              }
              if ((int)(((uint)uStack_c8 & 0xff) << 0x1f) < 0) {
                FUN_0c9c1eac(uStack_c0,(uint)uStack_c8 & 0xfffffffe);
              }
            }
          }
          FUN_0c9b213c((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                       *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
        }
LAB_0c4bb644:
        FUN_0c9b27e8(&uStack_e0);
        FUN_0c9b2588(&uStack_e0,aiStack_b0);
        if ((char)uStack_e0 != '\0') {
          iVar14 = *(int *)(aiStack_b0[0] + -0xc);
          bVar19 = (*(uint *)((int)aiStack_b0 + iVar14 + 4U) & 0xb0) == 0x20;
          if (bVar19) {
            unaff_r11 = (code *)0x0;
          }
          uVar12 = 0x2cd054b0;
          bVar19 = !bVar19;
          if (bVar19) {
            unaff_r11 = (code *)0x1;
          }
          else {
            uVar12 = 0x2cd054b1;
          }
          uVar16 = (uint)!bVar19;
          piVar17 = *(int **)((int)aiStack_b0 + iVar14 + 0x18U);
          if (*(uint *)((int)auStack_64 + iVar14) == 0xffffffff) {
            FUN_0c9b212c(&uStack_c8,(int)aiStack_b0 + iVar14);
            piVar9 = (int *)FUN_0c9b67e0(&uStack_c8,0x20120084);
            uVar15 = (**(code **)(*piVar9 + 0x1c))(piVar9,0x20);
            FUN_0c9b60ec(&uStack_c8);
            *(uint *)((int)auStack_64 + iVar14) = uVar15;
          }
          else {
            uVar15 = *(uint *)((int)auStack_64 + iVar14) & 0xff;
          }
          if (piVar17 != (int *)0x0) {
            unaff_r10 = *(code **)((int)aiStack_b0 + iVar14 + 0xcU);
            if ((int)unaff_r10 < 2) {
              if ((uVar16 == 0) ||
                 (iVar2 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2cd054b0), iVar2 == 1)) {
joined_r0x0c4bc748:
                if ((unaff_r11 == (code *)0x0) ||
                   (iVar2 = (**(code **)(*piVar17 + 0x30))(piVar17,uVar12,unaff_r11), iVar2 == 1)) {
                  *(undefined4 *)((int)aiStack_b0 + iVar14 + 0xcU) = 0;
                  goto LAB_0c4bb6da;
                }
              }
            }
            else if ((uVar16 == 0) ||
                    (iVar2 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2cd054b0), iVar2 == 1)) {
              pcVar13 = unaff_r10 + -1;
              if ((int)pcVar13 < 0xb) {
                uStack_c8 = (code *)CONCAT31(uStack_c8._1_3_,(char)pcVar13 * '\x02');
                uVar16 = (int)&uStack_c8 + 1;
              }
              else {
                unaff_r10 = (code *)((uint)(unaff_r10 + 0xf) & 0xfffffff0);
                uVar16 = FUN_0c9c1e5c(unaff_r10);
                uStack_c8 = (code *)((uint)unaff_r10 | 1);
                pcStack_c4 = pcVar13;
                uStack_c0 = uVar16;
              }
              iVar2 = func_0x0c596e18(uVar16,uVar15);
              pcVar13[iVar2] = (code)0x0;
              bVar19 = (int)uStack_c8 << 0x1f < 0;
              uVar16 = 0;
              if (bVar19) {
                uVar16 = uStack_c0;
              }
              if (!bVar19) {
                uVar16 = (int)&uStack_c8 + 1;
              }
              pcVar6 = (code *)(**(code **)(*piVar17 + 0x30))(piVar17,uVar16);
              if (pcVar13 == pcVar6) {
                if ((int)(((uint)uStack_c8 & 0xff) << 0x1f) < 0) {
                  FUN_0c9c1eac(uStack_c0,(uint)uStack_c8 & 0xfffffffe);
                }
                goto joined_r0x0c4bc748;
              }
              if ((int)(((uint)uStack_c8 & 0xff) << 0x1f) < 0) {
                FUN_0c9c1eac(uStack_c0,(uint)uStack_c8 & 0xfffffffe);
              }
            }
          }
          FUN_0c9b213c((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                       *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
        }
LAB_0c4bb6da:
        FUN_0c9b27e8(&uStack_e0);
        uVar16 = uStack_100;
        pcVar13 = pcStack_fc;
        if (-1 < (int)(uStack_104 << 0x1f)) {
          uVar16 = uStack_104 >> 1 & 0x7f;
          pcVar13 = (code *)((int)&uStack_104 + 1);
        }
        FUN_0c9b2588(&uStack_e0,aiStack_b0);
        if ((char)uStack_e0 != '\0') {
          iVar14 = *(int *)(aiStack_b0[0] + -0xc);
          unaff_r10 = pcVar13 + uVar16;
          unaff_r11 = unaff_r10;
          if ((*(uint *)((int)aiStack_b0 + iVar14 + 4U) & 0xb0) != 0x20) {
            unaff_r11 = pcVar13;
          }
          piVar17 = *(int **)((int)aiStack_b0 + iVar14 + 0x18U);
          if (*(uint *)((int)auStack_64 + iVar14) == 0xffffffff) {
            FUN_0c9b212c(&uStack_c8,(int)aiStack_b0 + iVar14);
            piVar9 = (int *)FUN_0c9b67e0(&uStack_c8,0x20120084);
            uVar15 = (**(code **)(*piVar9 + 0x1c))(piVar9,0x20);
            FUN_0c9b60ec(&uStack_c8);
            *(uint *)((int)auStack_64 + iVar14) = uVar15;
          }
          else {
            uVar15 = *(uint *)((int)auStack_64 + iVar14) & 0xff;
          }
          if (piVar17 != (int *)0x0) {
            iVar3 = *(int *)((int)aiStack_b0 + iVar14 + 0xcU);
            iVar2 = (int)unaff_r11 - (int)pcVar13;
            if ((int)uVar16 < iVar3) {
              if ((iVar2 < 1) ||
                 (iVar7 = (**(code **)(*piVar17 + 0x30))(piVar17,pcVar13), iVar7 == iVar2)) {
                pcVar13 = (code *)(iVar3 - uVar16);
                if ((int)pcVar13 < 0xb) {
                  uStack_c8 = (code *)CONCAT31(uStack_c8._1_3_,(char)pcVar13 * '\x02');
                  uVar16 = (int)&uStack_c8 + 1;
                }
                else {
                  uVar16 = FUN_0c9c1e5c((uint)(pcVar13 + 0x10) & 0xfffffff0);
                  uStack_c8 = (code *)((uint)(pcVar13 + 0x10) & 0xfffffff0 | 1);
                  pcStack_c4 = pcVar13;
                  uStack_c0 = uVar16;
                }
                uVar20 = func_0x0c596e18(uVar16,uVar15,pcVar13);
                pcVar13[(int)uVar20] = (code)0x0;
                bVar19 = (int)uStack_c8 << 0x1f < 0;
                uVar16 = (uint)((ulonglong)uVar20 >> 0x20);
                if (bVar19) {
                  uVar16 = uStack_c0;
                }
                if (!bVar19) {
                  uVar16 = (int)&uStack_c8 + 1;
                }
                pcVar6 = (code *)(**(code **)(*piVar17 + 0x30))(piVar17,uVar16,pcVar13);
                if (pcVar13 == pcVar6) {
                  if ((int)(((uint)uStack_c8 & 0xff) << 0x1f) < 0) {
                    FUN_0c9c1eac(uStack_c0,(uint)uStack_c8 & 0xfffffffe);
                  }
                  goto LAB_0c4bc4fe;
                }
                if ((int)(((uint)uStack_c8 & 0xff) << 0x1f) < 0) {
                  FUN_0c9c1eac(uStack_c0,(uint)uStack_c8 & 0xfffffffe);
                }
              }
            }
            else if ((iVar2 < 1) ||
                    (iVar3 = (**(code **)(*piVar17 + 0x30))(piVar17,pcVar13), iVar3 == iVar2)) {
LAB_0c4bc4fe:
              unaff_r10 = unaff_r10 + -(int)unaff_r11;
              if (((int)unaff_r10 < 1) ||
                 (pcVar13 = (code *)(**(code **)(*piVar17 + 0x30))(piVar17,unaff_r11,unaff_r10),
                 unaff_r10 == pcVar13)) {
                *(undefined4 *)((int)aiStack_b0 + iVar14 + 0xcU) = 0;
                goto LAB_0c4bb778;
              }
            }
          }
          FUN_0c9b213c((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                       *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
        }
LAB_0c4bb778:
        FUN_0c9b27e8(&uStack_e0);
      }
    }
    else if ((byte)uStack_104 >> 1 != 0) goto LAB_0c4bb486;
  }
  else {
    FUN_0c9b2588(&uStack_e0,aiStack_b0);
    if ((char)uStack_e0 != '\0') {
      iVar14 = *(int *)(aiStack_b0[0] + -0xc);
      bVar19 = (*(uint *)((int)aiStack_b0 + iVar14 + 4U) & 0xb0) == 0x20;
      if (bVar19) {
        unaff_r10 = (code *)0x0;
      }
      unaff_r11 = (code *)0x2cc04d94;
      bVar19 = !bVar19;
      if (bVar19) {
        unaff_r10 = (code *)0x1;
      }
      else {
        unaff_r11 = (code *)0x2cc04d95;
      }
      uVar16 = (uint)!bVar19;
      piVar17 = *(int **)((int)aiStack_b0 + iVar14 + 0x18U);
      if (*(uint *)((int)auStack_64 + iVar14) == 0xffffffff) {
        FUN_0c9b212c(&uStack_c8,(int)aiStack_b0 + iVar14);
        piVar9 = (int *)FUN_0c9b67e0(&uStack_c8,0x20120084);
        uVar15 = (**(code **)(*piVar9 + 0x1c))(piVar9,0x20);
        FUN_0c9b60ec(&uStack_c8);
        *(uint *)((int)auStack_64 + iVar14) = uVar15;
      }
      else {
        uVar15 = *(uint *)((int)auStack_64 + iVar14) & 0xff;
      }
      if (piVar17 != (int *)0x0) {
        iVar2 = *(int *)((int)aiStack_b0 + iVar14 + 0xcU);
        if (iVar2 < 2) {
          if ((uVar16 == 0) ||
             (iVar2 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2cc04d94), iVar2 == 1)) {
joined_r0x0c4bc9ba:
            if ((unaff_r10 == (code *)0x0) ||
               (iVar2 = (**(code **)(*piVar17 + 0x30))(piVar17,unaff_r11,unaff_r10), iVar2 == 1)) {
              *(undefined4 *)((int)aiStack_b0 + iVar14 + 0xcU) = 0;
              goto LAB_0c4bb8aa;
            }
          }
        }
        else if ((uVar16 == 0) ||
                (iVar3 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2cc04d94), iVar3 == 1)) {
          pcVar13 = (code *)(iVar2 - 1);
          if ((int)pcVar13 < 0xb) {
            uStack_c8 = (code *)CONCAT31(uStack_c8._1_3_,(char)pcVar13 * '\x02');
            uVar16 = (int)&uStack_c8 + 1;
          }
          else {
            uVar18 = iVar2 + 0xfU & 0xfffffff0;
            uVar16 = FUN_0c9c1e5c(uVar18);
            uStack_c8 = (code *)(uVar18 | 1);
            pcStack_c4 = pcVar13;
            uStack_c0 = uVar16;
          }
          iVar2 = func_0x0c596e18(uVar16,uVar15);
          pcVar13[iVar2] = (code)0x0;
          bVar19 = (int)uStack_c8 << 0x1f < 0;
          uVar16 = 0;
          if (bVar19) {
            uVar16 = uStack_c0;
          }
          if (!bVar19) {
            uVar16 = (int)&uStack_c8 + 1;
          }
          pcVar6 = (code *)(**(code **)(*piVar17 + 0x30))(piVar17,uVar16);
          if (pcVar13 == pcVar6) {
            if ((int)(((uint)uStack_c8 & 0xff) << 0x1f) < 0) {
              FUN_0c9c1eac(uStack_c0,(uint)uStack_c8 & 0xfffffffe);
            }
            goto joined_r0x0c4bc9ba;
          }
          if ((int)(((uint)uStack_c8 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(uStack_c0,(uint)uStack_c8 & 0xfffffffe);
          }
        }
      }
      FUN_0c9b213c((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                   *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
    }
LAB_0c4bb8aa:
    FUN_0c9b27e8(&uStack_e0);
    FUN_0c9b2588(&uStack_e0,aiStack_b0);
    if ((char)uStack_e0 != '\0') {
      iVar14 = *(int *)(aiStack_b0[0] + -0xc);
      bVar19 = (*(uint *)((int)aiStack_b0 + iVar14 + 4U) & 0xb0) == 0x20;
      if (bVar19) {
        unaff_r10 = (code *)0x0;
      }
      unaff_r11 = (code *)0x2cc0929c;
      if (bVar19) {
        unaff_r11 = (code *)0x2cc092a5;
        iVar2 = 9;
      }
      else {
        iVar2 = 0;
        unaff_r10 = (code *)0x9;
      }
      piVar17 = *(int **)((int)aiStack_b0 + iVar14 + 0x18U);
      if (*(uint *)((int)auStack_64 + iVar14) == 0xffffffff) {
        FUN_0c9b212c(&uStack_c8,(int)aiStack_b0 + iVar14);
        piVar9 = (int *)FUN_0c9b67e0(&uStack_c8,0x20120084);
        uVar16 = (**(code **)(*piVar9 + 0x1c))(piVar9,0x20);
        FUN_0c9b60ec(&uStack_c8);
        *(uint *)((int)auStack_64 + iVar14) = uVar16;
      }
      else {
        uVar16 = *(uint *)((int)auStack_64 + iVar14) & 0xff;
      }
      if (piVar17 != (int *)0x0) {
        iVar3 = *(int *)((int)aiStack_b0 + iVar14 + 0xcU);
        if (iVar3 < 10) {
          if ((iVar2 == 0) ||
             (iVar2 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2cc0929c,9), iVar2 == 9)) {
LAB_0c4bca90:
            if (unaff_r10 == (code *)0x0) {
LAB_0c4bcb28:
              *(code **)((int)aiStack_b0 + iVar14 + 0xcU) = unaff_r10;
              goto LAB_0c4bb998;
            }
LAB_0c4bca96:
            iVar2 = (**(code **)(*piVar17 + 0x30))(piVar17,unaff_r11,9);
            if (iVar2 == 9) {
              *(undefined4 *)((int)aiStack_b0 + iVar14 + 0xcU) = 0;
              goto LAB_0c4bb998;
            }
          }
        }
        else if ((iVar2 == 0) ||
                (iVar2 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2cc0929c,9), iVar2 == 9)) {
          pcVar13 = (code *)(iVar3 - 9);
          if ((int)pcVar13 < 0xb) {
            uStack_c8 = (code *)CONCAT31(uStack_c8._1_3_,(char)pcVar13 * '\x02');
            uVar15 = (int)&uStack_c8 + 1;
          }
          else {
            uVar18 = iVar3 + 7U & 0xfffffff0;
            uVar15 = FUN_0c9c1e5c(uVar18);
            uStack_c8 = (code *)(uVar18 | 1);
            pcStack_c4 = pcVar13;
            uStack_c0 = uVar15;
          }
          iVar2 = func_0x0c596e18(uVar15,uVar16);
          pcVar13[iVar2] = (code)0x0;
          bVar19 = (int)uStack_c8 << 0x1f < 0;
          uVar16 = 0;
          if (bVar19) {
            uVar16 = uStack_c0;
          }
          if (!bVar19) {
            uVar16 = (int)&uStack_c8 + 1;
          }
          pcVar6 = (code *)(**(code **)(*piVar17 + 0x30))(piVar17,uVar16);
          if (pcVar13 == pcVar6) {
            if (-1 < (int)(((uint)uStack_c8 & 0xff) << 0x1f)) goto LAB_0c4bca90;
            FUN_0c9c1eac(uStack_c0,(uint)uStack_c8 & 0xfffffffe);
            if (unaff_r10 != (code *)0x0) goto LAB_0c4bca96;
            goto LAB_0c4bcb28;
          }
          if ((int)(((uint)uStack_c8 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(uStack_c0,(uint)uStack_c8 & 0xfffffffe);
          }
        }
      }
      FUN_0c9b213c((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                   *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
    }
LAB_0c4bb998:
    FUN_0c9b27e8(&uStack_e0);
    FUN_0c9b2588(&uStack_e0,aiStack_b0);
    if ((char)uStack_e0 != '\0') {
      iVar14 = *(int *)(aiStack_b0[0] + -0xc);
      bVar19 = (*(uint *)((int)aiStack_b0 + iVar14 + 4U) & 0xb0) == 0x20;
      if (bVar19) {
        unaff_r10 = (code *)0x0;
      }
      unaff_r11 = (code *)0x2cc04d94;
      bVar19 = !bVar19;
      if (bVar19) {
        unaff_r10 = (code *)0x1;
      }
      else {
        unaff_r11 = (code *)0x2cc04d95;
      }
      uVar16 = (uint)!bVar19;
      piVar17 = *(int **)((int)aiStack_b0 + iVar14 + 0x18U);
      if (*(uint *)((int)auStack_64 + iVar14) == 0xffffffff) {
        FUN_0c9b212c(&uStack_c8,(int)aiStack_b0 + iVar14);
        piVar9 = (int *)FUN_0c9b67e0(&uStack_c8,0x20120084);
        uVar15 = (**(code **)(*piVar9 + 0x1c))(piVar9,0x20);
        FUN_0c9b60ec(&uStack_c8);
        *(uint *)((int)auStack_64 + iVar14) = uVar15;
      }
      else {
        uVar15 = *(uint *)((int)auStack_64 + iVar14) & 0xff;
      }
      if (piVar17 != (int *)0x0) {
        iVar2 = *(int *)((int)aiStack_b0 + iVar14 + 0xcU);
        if (iVar2 < 2) {
          if ((uVar16 == 0) ||
             (iVar2 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2cc04d94), iVar2 == 1)) {
joined_r0x0c4bc7da:
            if ((unaff_r10 == (code *)0x0) ||
               (iVar2 = (**(code **)(*piVar17 + 0x30))(piVar17,unaff_r11,unaff_r10), iVar2 == 1)) {
              *(undefined4 *)((int)aiStack_b0 + iVar14 + 0xcU) = 0;
              goto LAB_0c4bba84;
            }
          }
        }
        else if ((uVar16 == 0) ||
                (iVar3 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2cc04d94), iVar3 == 1)) {
          pcVar13 = (code *)(iVar2 - 1);
          if ((int)pcVar13 < 0xb) {
            uStack_c8 = (code *)CONCAT31(uStack_c8._1_3_,(char)pcVar13 * '\x02');
            uVar16 = (int)&uStack_c8 + 1;
          }
          else {
            uVar18 = iVar2 + 0xfU & 0xfffffff0;
            uVar16 = FUN_0c9c1e5c(uVar18);
            uStack_c8 = (code *)(uVar18 | 1);
            pcStack_c4 = pcVar13;
            uStack_c0 = uVar16;
          }
          iVar2 = func_0x0c596e18(uVar16,uVar15);
          pcVar13[iVar2] = (code)0x0;
          bVar19 = (int)uStack_c8 << 0x1f < 0;
          uVar16 = 0;
          if (bVar19) {
            uVar16 = uStack_c0;
          }
          if (!bVar19) {
            uVar16 = (int)&uStack_c8 + 1;
          }
          pcVar6 = (code *)(**(code **)(*piVar17 + 0x30))(piVar17,uVar16);
          if (pcVar13 == pcVar6) {
            if ((int)(((uint)uStack_c8 & 0xff) << 0x1f) < 0) {
              FUN_0c9c1eac(uStack_c0,(uint)uStack_c8 & 0xfffffffe);
            }
            goto joined_r0x0c4bc7da;
          }
          if ((int)(((uint)uStack_c8 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(uStack_c0,(uint)uStack_c8 & 0xfffffffe);
          }
        }
      }
      FUN_0c9b213c((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                   *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
    }
LAB_0c4bba84:
    FUN_0c9b27e8(&uStack_e0);
    FUN_0c9b2588(&uStack_e0,aiStack_b0);
    if ((char)uStack_e0 != '\0') {
      iVar14 = *(int *)(aiStack_b0[0] + -0xc);
      bVar19 = (*(uint *)((int)aiStack_b0 + iVar14 + 4U) & 0xb0) == 0x20;
      if (bVar19) {
        unaff_r10 = (code *)0x0;
      }
      unaff_r11 = (code *)0x2cd054b0;
      bVar19 = !bVar19;
      if (bVar19) {
        unaff_r10 = (code *)0x1;
      }
      else {
        unaff_r11 = (code *)0x2cd054b1;
      }
      uVar16 = (uint)!bVar19;
      piVar17 = *(int **)((int)aiStack_b0 + iVar14 + 0x18U);
      if (*(uint *)((int)auStack_64 + iVar14) == 0xffffffff) {
        FUN_0c9b212c(&uStack_c8,(int)aiStack_b0 + iVar14);
        piVar9 = (int *)FUN_0c9b67e0(&uStack_c8,0x20120084);
        uVar15 = (**(code **)(*piVar9 + 0x1c))(piVar9,0x20);
        FUN_0c9b60ec(&uStack_c8);
        *(uint *)((int)auStack_64 + iVar14) = uVar15;
      }
      else {
        uVar15 = *(uint *)((int)auStack_64 + iVar14) & 0xff;
      }
      if (piVar17 != (int *)0x0) {
        iVar2 = *(int *)((int)aiStack_b0 + iVar14 + 0xcU);
        if (iVar2 < 2) {
          if ((uVar16 == 0) ||
             (iVar2 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2cd054b0), iVar2 == 1)) {
joined_r0x0c4bca26:
            if ((unaff_r10 == (code *)0x0) ||
               (iVar2 = (**(code **)(*piVar17 + 0x30))(piVar17,unaff_r11,unaff_r10), iVar2 == 1)) {
              *(undefined4 *)((int)aiStack_b0 + iVar14 + 0xcU) = 0;
              goto LAB_0c4bbb86;
            }
          }
        }
        else if ((uVar16 == 0) ||
                (iVar3 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2cd054b0), iVar3 == 1)) {
          pcVar13 = (code *)(iVar2 - 1);
          if ((int)pcVar13 < 0xb) {
            uStack_c8 = (code *)CONCAT31(uStack_c8._1_3_,(char)pcVar13 * '\x02');
            uVar16 = (int)&uStack_c8 + 1;
          }
          else {
            uVar18 = iVar2 + 0xfU & 0xfffffff0;
            uVar16 = FUN_0c9c1e5c(uVar18);
            uStack_c8 = (code *)(uVar18 | 1);
            pcStack_c4 = pcVar13;
            uStack_c0 = uVar16;
          }
          iVar2 = func_0x0c596e18(uVar16,uVar15);
          pcVar13[iVar2] = (code)0x0;
          bVar19 = (int)uStack_c8 << 0x1f < 0;
          uVar16 = 0;
          if (bVar19) {
            uVar16 = uStack_c0;
          }
          if (!bVar19) {
            uVar16 = (int)&uStack_c8 + 1;
          }
          pcVar6 = (code *)(**(code **)(*piVar17 + 0x30))(piVar17,uVar16);
          if (pcVar13 == pcVar6) {
            if ((int)(((uint)uStack_c8 & 0xff) << 0x1f) < 0) {
              FUN_0c9c1eac(uStack_c0,(uint)uStack_c8 & 0xfffffffe);
            }
            goto joined_r0x0c4bca26;
          }
          if ((int)(((uint)uStack_c8 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(uStack_c0,(uint)uStack_c8 & 0xfffffffe);
          }
        }
      }
      FUN_0c9b213c((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                   *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
    }
LAB_0c4bbb86:
    FUN_0c9b27e8(&uStack_e0);
    uVar16 = uStack_10c;
    pcVar13 = pcStack_108;
    if (-1 < (int)(uStack_110 << 0x1f)) {
      uVar16 = uStack_110 >> 1 & 0x7f;
      pcVar13 = (code *)((int)&uStack_110 + 1);
    }
    FUN_0c9b2588(&uStack_e0,aiStack_b0);
    if ((char)uStack_e0 != '\0') {
      iVar14 = *(int *)(aiStack_b0[0] + -0xc);
      unaff_r10 = pcVar13 + uVar16;
      unaff_r11 = unaff_r10;
      if ((*(uint *)((int)aiStack_b0 + iVar14 + 4U) & 0xb0) != 0x20) {
        unaff_r11 = pcVar13;
      }
      piVar17 = *(int **)((int)aiStack_b0 + iVar14 + 0x18U);
      if (*(uint *)((int)auStack_64 + iVar14) == 0xffffffff) {
        FUN_0c9b212c(&uStack_c8,(int)aiStack_b0 + iVar14);
        piVar9 = (int *)FUN_0c9b67e0(&uStack_c8,0x20120084);
        uVar15 = (**(code **)(*piVar9 + 0x1c))(piVar9,0x20);
        FUN_0c9b60ec(&uStack_c8);
        *(uint *)((int)auStack_64 + iVar14) = uVar15;
      }
      else {
        uVar15 = *(uint *)((int)auStack_64 + iVar14) & 0xff;
      }
      if (piVar17 != (int *)0x0) {
        iVar3 = *(int *)((int)aiStack_b0 + iVar14 + 0xcU);
        iVar2 = (int)unaff_r11 - (int)pcVar13;
        if ((int)uVar16 < iVar3) {
          if ((iVar2 < 1) ||
             (iVar7 = (**(code **)(*piVar17 + 0x30))(piVar17,pcVar13), iVar7 == iVar2)) {
            pcVar13 = (code *)(iVar3 - uVar16);
            if ((int)pcVar13 < 0xb) {
              uStack_c8 = (code *)CONCAT31(uStack_c8._1_3_,(char)pcVar13 * '\x02');
              uVar16 = (int)&uStack_c8 + 1;
            }
            else {
              uVar16 = FUN_0c9c1e5c((uint)(pcVar13 + 0x10) & 0xfffffff0);
              uStack_c8 = (code *)((uint)(pcVar13 + 0x10) & 0xfffffff0 | 1);
              pcStack_c4 = pcVar13;
              uStack_c0 = uVar16;
            }
            uVar20 = func_0x0c596e18(uVar16,uVar15,pcVar13);
            pcVar13[(int)uVar20] = (code)0x0;
            bVar19 = (int)uStack_c8 << 0x1f < 0;
            uVar16 = (uint)((ulonglong)uVar20 >> 0x20);
            if (bVar19) {
              uVar16 = uStack_c0;
            }
            if (!bVar19) {
              uVar16 = (int)&uStack_c8 + 1;
            }
            pcVar6 = (code *)(**(code **)(*piVar17 + 0x30))(piVar17,uVar16,pcVar13);
            if (pcVar6 == pcVar13) {
              if ((int)(((uint)uStack_c8 & 0xff) << 0x1f) < 0) {
                FUN_0c9c1eac(uStack_c0,(uint)uStack_c8 & 0xfffffffe);
              }
              goto LAB_0c4bc568;
            }
            if ((int)(((uint)uStack_c8 & 0xff) << 0x1f) < 0) {
              FUN_0c9c1eac(uStack_c0,(uint)uStack_c8 & 0xfffffffe);
            }
          }
        }
        else if ((iVar2 < 1) ||
                (iVar3 = (**(code **)(*piVar17 + 0x30))(piVar17,pcVar13), iVar3 == iVar2)) {
LAB_0c4bc568:
          unaff_r10 = unaff_r10 + -(int)unaff_r11;
          if (((int)unaff_r10 < 1) ||
             (pcVar13 = (code *)(**(code **)(*piVar17 + 0x30))(piVar17,unaff_r11,unaff_r10),
             unaff_r10 == pcVar13)) {
            *(undefined4 *)((int)aiStack_b0 + iVar14 + 0xcU) = 0;
            goto LAB_0c4bbc22;
          }
        }
      }
      FUN_0c9b213c((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                   *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
    }
LAB_0c4bbc22:
    FUN_0c9b27e8(&uStack_e0);
    if ((int)(uStack_104 << 0x1f) < 0) {
      if (uStack_100 != 0) {
LAB_0c4bbc3a:
        FUN_0c9b2588(&uStack_e0,aiStack_b0);
        if ((char)uStack_e0 != '\0') {
          iVar14 = *(int *)(aiStack_b0[0] + -0xc);
          bVar19 = (*(uint *)((int)aiStack_b0 + iVar14 + 4U) & 0xb0) == 0x20;
          uVar12 = 0x2cce0c81;
          if (bVar19) {
            unaff_r10 = (code *)0x1;
          }
          bVar19 = !bVar19;
          if (bVar19) {
            unaff_r10 = (code *)0x0;
            uVar12 = 0x2cce0c80;
          }
          unaff_r11 = (code *)(uint)bVar19;
          piVar17 = *(int **)((int)aiStack_b0 + iVar14 + 0x18U);
          if (*(uint *)((int)auStack_64 + iVar14) == 0xffffffff) {
            FUN_0c9b212c(&uStack_c8,(int)aiStack_b0 + iVar14);
            piVar9 = (int *)FUN_0c9b67e0(&uStack_c8,0x20120084);
            uVar16 = (**(code **)(*piVar9 + 0x1c))(piVar9,0x20);
            FUN_0c9b60ec(&uStack_c8);
            *(uint *)((int)auStack_64 + iVar14) = uVar16;
          }
          else {
            uVar16 = *(uint *)((int)auStack_64 + iVar14) & 0xff;
          }
          if (piVar17 != (int *)0x0) {
            iVar2 = *(int *)((int)aiStack_b0 + iVar14 + 0xcU);
            if (iVar2 < 2) {
              if ((unaff_r10 == (code *)0x0) ||
                 (iVar2 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2cce0c80,unaff_r10), iVar2 == 1))
              {
LAB_0c4bcad4:
                if ((unaff_r11 == (code *)0x0) ||
                   (iVar2 = (**(code **)(*piVar17 + 0x30))(piVar17,uVar12,unaff_r11), iVar2 == 1)) {
                  *(undefined4 *)((int)aiStack_b0 + iVar14 + 0xcU) = 0;
                  goto LAB_0c4bbd2a;
                }
              }
            }
            else if ((unaff_r10 == (code *)0x0) ||
                    (iVar3 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2cce0c80,unaff_r10),
                    iVar3 == 1)) {
              unaff_r10 = (code *)(iVar2 - 1);
              if ((int)unaff_r10 < 0xb) {
                uStack_c8 = (code *)CONCAT31(uStack_c8._1_3_,(char)unaff_r10 * '\x02');
                uVar15 = (int)&uStack_c8 + 1;
              }
              else {
                uVar18 = iVar2 + 0xfU & 0xfffffff0;
                uVar15 = FUN_0c9c1e5c(uVar18);
                uStack_c8 = (code *)(uVar18 | 1);
                pcStack_c4 = unaff_r10;
                uStack_c0 = uVar15;
              }
              uVar20 = func_0x0c596e18(uVar15,uVar16,unaff_r10);
              unaff_r10[(int)uVar20] = (code)0x0;
              bVar19 = (int)uStack_c8 << 0x1f < 0;
              uVar16 = (uint)((ulonglong)uVar20 >> 0x20);
              if (bVar19) {
                uVar16 = uStack_c0;
              }
              if (!bVar19) {
                uVar16 = (int)&uStack_c8 + 1;
              }
              pcVar13 = (code *)(**(code **)(*piVar17 + 0x30))(piVar17,uVar16,unaff_r10);
              if (unaff_r10 == pcVar13) {
                if ((int)(((uint)uStack_c8 & 0xff) << 0x1f) < 0) {
                  FUN_0c9c1eac(uStack_c0,(uint)uStack_c8 & 0xfffffffe);
                }
                goto LAB_0c4bcad4;
              }
              if ((int)(((uint)uStack_c8 & 0xff) << 0x1f) < 0) {
                FUN_0c9c1eac(uStack_c0,(uint)uStack_c8 & 0xfffffffe);
              }
            }
          }
          FUN_0c9b213c((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                       *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
        }
LAB_0c4bbd2a:
        FUN_0c9b27e8(&uStack_e0);
        goto LAB_0c4bb486;
      }
    }
    else if ((byte)uStack_104 >> 1 != 0) goto LAB_0c4bbc3a;
  }
  pcVar13 = (code *)((uStack_f8 & 0xff) << 0x1f);
  uVar16 = uStack_f4;
  if (-1 < (int)pcVar13) {
    uVar16 = (uStack_f8 & 0xff) >> 1;
  }
  if (uVar16 != 0) {
    FUN_0c9b2588(&uStack_e0,aiStack_b0);
    if ((char)uStack_e0 != '\0') {
      iVar14 = *(int *)(aiStack_b0[0] + -0xc);
      bVar19 = (*(uint *)((int)aiStack_b0 + iVar14 + 4U) & 0xb0) == 0x20;
      if (bVar19) {
        unaff_r10 = (code *)0x0;
      }
      unaff_r11 = (code *)0x2cce0c80;
      bVar19 = !bVar19;
      if (bVar19) {
        unaff_r10 = (code *)0x1;
      }
      else {
        unaff_r11 = (code *)0x2cce0c81;
      }
      uVar16 = (uint)!bVar19;
      piVar17 = *(int **)((int)aiStack_b0 + iVar14 + 0x18U);
      if (*(uint *)((int)auStack_64 + iVar14) == 0xffffffff) {
        FUN_0c9b212c(&uStack_c8,(int)aiStack_b0 + iVar14);
        piVar9 = (int *)FUN_0c9b67e0(&uStack_c8,0x20120084);
        uVar15 = (**(code **)(*piVar9 + 0x1c))(piVar9,0x20);
        FUN_0c9b60ec(&uStack_c8);
        *(uint *)((int)auStack_64 + iVar14) = uVar15;
      }
      else {
        uVar15 = *(uint *)((int)auStack_64 + iVar14) & 0xff;
      }
      if (piVar17 != (int *)0x0) {
        iVar2 = *(int *)((int)aiStack_b0 + iVar14 + 0xcU);
        if (iVar2 < 2) {
          if ((uVar16 == 0) ||
             (iVar2 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2cce0c80), iVar2 == 1)) {
joined_r0x0c4bc8c2:
            if ((unaff_r10 == (code *)0x0) ||
               (iVar2 = (**(code **)(*piVar17 + 0x30))(piVar17,unaff_r11,unaff_r10), iVar2 == 1)) {
              *(undefined4 *)((int)aiStack_b0 + iVar14 + 0xcU) = 0;
              goto LAB_0c4bbe26;
            }
          }
        }
        else if ((uVar16 == 0) ||
                (iVar3 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2cce0c80), iVar3 == 1)) {
          pcVar13 = (code *)(iVar2 - 1);
          if ((int)pcVar13 < 0xb) {
            uStack_c8 = (code *)CONCAT31(uStack_c8._1_3_,(char)pcVar13 * '\x02');
            uVar16 = (int)&uStack_c8 + 1;
          }
          else {
            uVar18 = iVar2 + 0xfU & 0xfffffff0;
            uVar16 = FUN_0c9c1e5c(uVar18);
            uStack_c8 = (code *)(uVar18 | 1);
            pcStack_c4 = pcVar13;
            uStack_c0 = uVar16;
          }
          iVar2 = func_0x0c596e18(uVar16,uVar15);
          pcVar13[iVar2] = (code)0x0;
          bVar19 = (int)uStack_c8 << 0x1f < 0;
          uVar16 = 0;
          if (bVar19) {
            uVar16 = uStack_c0;
          }
          if (!bVar19) {
            uVar16 = (int)&uStack_c8 + 1;
          }
          pcVar6 = (code *)(**(code **)(*piVar17 + 0x30))(piVar17,uVar16);
          if (pcVar13 == pcVar6) {
            if ((int)(((uint)uStack_c8 & 0xff) << 0x1f) < 0) {
              FUN_0c9c1eac(uStack_c0,(uint)uStack_c8 & 0xfffffffe);
            }
            goto joined_r0x0c4bc8c2;
          }
          if ((int)(((uint)uStack_c8 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(uStack_c0,(uint)uStack_c8 & 0xfffffffe);
          }
        }
      }
      FUN_0c9b213c((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                   *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
    }
LAB_0c4bbe26:
    FUN_0c9b27e8(&uStack_e0);
    FUN_0c9b2588(&uStack_e0,aiStack_b0);
    if ((char)uStack_e0 != '\0') {
      iVar14 = *(int *)(aiStack_b0[0] + -0xc);
      bVar19 = (*(uint *)((int)aiStack_b0 + iVar14 + 4U) & 0xb0) == 0x20;
      if (bVar19) {
        unaff_r10 = (code *)0x0;
      }
      unaff_r11 = (code *)0x2cc04d94;
      bVar19 = !bVar19;
      if (bVar19) {
        unaff_r10 = (code *)0x1;
      }
      else {
        unaff_r11 = (code *)0x2cc04d95;
      }
      uVar16 = (uint)!bVar19;
      piVar17 = *(int **)((int)aiStack_b0 + iVar14 + 0x18U);
      if (*(uint *)((int)auStack_64 + iVar14) == 0xffffffff) {
        FUN_0c9b212c(&uStack_c8,(int)aiStack_b0 + iVar14);
        piVar9 = (int *)FUN_0c9b67e0(&uStack_c8,0x20120084);
        uVar15 = (**(code **)(*piVar9 + 0x1c))(piVar9,0x20);
        FUN_0c9b60ec(&uStack_c8);
        *(uint *)((int)auStack_64 + iVar14) = uVar15;
      }
      else {
        uVar15 = *(uint *)((int)auStack_64 + iVar14) & 0xff;
      }
      if (piVar17 != (int *)0x0) {
        iVar2 = *(int *)((int)aiStack_b0 + iVar14 + 0xcU);
        if (iVar2 < 2) {
          if ((uVar16 == 0) ||
             (iVar2 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2cc04d94), iVar2 == 1)) {
joined_r0x0c4bc9f0:
            if ((unaff_r10 == (code *)0x0) ||
               (iVar2 = (**(code **)(*piVar17 + 0x30))(piVar17,unaff_r11,unaff_r10), iVar2 == 1)) {
              *(undefined4 *)((int)aiStack_b0 + iVar14 + 0xcU) = 0;
              goto LAB_0c4bbf12;
            }
          }
        }
        else if ((uVar16 == 0) ||
                (iVar3 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2cc04d94), iVar3 == 1)) {
          pcVar13 = (code *)(iVar2 - 1);
          if ((int)pcVar13 < 0xb) {
            uStack_c8 = (code *)CONCAT31(uStack_c8._1_3_,(char)pcVar13 * '\x02');
            uVar16 = (int)&uStack_c8 + 1;
          }
          else {
            uVar18 = iVar2 + 0xfU & 0xfffffff0;
            uVar16 = FUN_0c9c1e5c(uVar18);
            uStack_c8 = (code *)(uVar18 | 1);
            pcStack_c4 = pcVar13;
            uStack_c0 = uVar16;
          }
          iVar2 = func_0x0c596e18(uVar16,uVar15);
          pcVar13[iVar2] = (code)0x0;
          bVar19 = (int)uStack_c8 << 0x1f < 0;
          uVar16 = 0;
          if (bVar19) {
            uVar16 = uStack_c0;
          }
          if (!bVar19) {
            uVar16 = (int)&uStack_c8 + 1;
          }
          pcVar6 = (code *)(**(code **)(*piVar17 + 0x30))(piVar17,uVar16);
          if (pcVar13 == pcVar6) {
            if ((int)(((uint)uStack_c8 & 0xff) << 0x1f) < 0) {
              FUN_0c9c1eac(uStack_c0,(uint)uStack_c8 & 0xfffffffe);
            }
            goto joined_r0x0c4bc9f0;
          }
          if ((int)(((uint)uStack_c8 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(uStack_c0,(uint)uStack_c8 & 0xfffffffe);
          }
        }
      }
      FUN_0c9b213c((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                   *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
    }
LAB_0c4bbf12:
    FUN_0c9b27e8(&uStack_e0);
    FUN_0c9b2588(&uStack_e0,aiStack_b0);
    if ((char)uStack_e0 != '\0') {
      iVar14 = *(int *)(aiStack_b0[0] + -0xc);
      bVar19 = (*(uint *)((int)aiStack_b0 + iVar14 + 4U) & 0xb0) == 0x20;
      if (bVar19) {
        unaff_r10 = (code *)0x0;
      }
      unaff_r11 = (code *)0x2ccefb70;
      if (bVar19) {
        unaff_r11 = (code *)0x2ccefb76;
        iVar2 = 6;
      }
      else {
        iVar2 = 0;
        unaff_r10 = (code *)0x6;
      }
      piVar17 = *(int **)((int)aiStack_b0 + iVar14 + 0x18U);
      if (*(uint *)((int)auStack_64 + iVar14) == 0xffffffff) {
        FUN_0c9b212c(&uStack_c8,(int)aiStack_b0 + iVar14);
        piVar9 = (int *)FUN_0c9b67e0(&uStack_c8,0x20120084);
        uVar16 = (**(code **)(*piVar9 + 0x1c))(piVar9,0x20);
        FUN_0c9b60ec(&uStack_c8);
        *(uint *)((int)auStack_64 + iVar14) = uVar16;
      }
      else {
        uVar16 = *(uint *)((int)auStack_64 + iVar14) & 0xff;
      }
      if (piVar17 != (int *)0x0) {
        iVar3 = *(int *)((int)aiStack_b0 + iVar14 + 0xcU);
        if (iVar3 < 7) {
          if ((iVar2 == 0) ||
             (iVar2 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2ccefb70,6), iVar2 == 6)) {
LAB_0c4bc886:
            if (unaff_r10 == (code *)0x0) {
LAB_0c4bcb20:
              *(code **)((int)aiStack_b0 + iVar14 + 0xcU) = unaff_r10;
              goto LAB_0c4bc000;
            }
LAB_0c4bc88e:
            iVar2 = (**(code **)(*piVar17 + 0x30))(piVar17,unaff_r11,6);
            if (iVar2 == 6) {
              *(undefined4 *)((int)aiStack_b0 + iVar14 + 0xcU) = 0;
              goto LAB_0c4bc000;
            }
          }
        }
        else if ((iVar2 == 0) ||
                (iVar2 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2ccefb70,6), iVar2 == 6)) {
          pcVar13 = (code *)(iVar3 - 6);
          if ((int)pcVar13 < 0xb) {
            uStack_c8 = (code *)CONCAT31(uStack_c8._1_3_,(char)pcVar13 * '\x02');
            uVar15 = (int)&uStack_c8 + 1;
          }
          else {
            uVar18 = iVar3 + 10U & 0xfffffff0;
            uVar15 = FUN_0c9c1e5c(uVar18);
            uStack_c8 = (code *)(uVar18 | 1);
            pcStack_c4 = pcVar13;
            uStack_c0 = uVar15;
          }
          iVar2 = func_0x0c596e18(uVar15,uVar16);
          pcVar13[iVar2] = (code)0x0;
          bVar19 = (int)uStack_c8 << 0x1f < 0;
          uVar16 = 0;
          if (bVar19) {
            uVar16 = uStack_c0;
          }
          if (!bVar19) {
            uVar16 = (int)&uStack_c8 + 1;
          }
          pcVar6 = (code *)(**(code **)(*piVar17 + 0x30))(piVar17,uVar16);
          if (pcVar13 == pcVar6) {
            if (-1 < (int)(((uint)uStack_c8 & 0xff) << 0x1f)) goto LAB_0c4bc886;
            FUN_0c9c1eac(uStack_c0,(uint)uStack_c8 & 0xfffffffe);
            if (unaff_r10 != (code *)0x0) goto LAB_0c4bc88e;
            goto LAB_0c4bcb20;
          }
          if ((int)(((uint)uStack_c8 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(uStack_c0,(uint)uStack_c8 & 0xfffffffe);
          }
        }
      }
      FUN_0c9b213c((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                   *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
    }
LAB_0c4bc000:
    FUN_0c9b27e8(&uStack_e0);
    FUN_0c9b2588(&uStack_e0,aiStack_b0);
    if ((char)uStack_e0 != '\0') {
      iVar14 = *(int *)(aiStack_b0[0] + -0xc);
      bVar19 = (*(uint *)((int)aiStack_b0 + iVar14 + 4U) & 0xb0) == 0x20;
      if (bVar19) {
        unaff_r10 = (code *)0x0;
      }
      unaff_r11 = (code *)0x2cc04d94;
      bVar19 = !bVar19;
      if (bVar19) {
        unaff_r10 = (code *)0x1;
      }
      else {
        unaff_r11 = (code *)0x2cc04d95;
      }
      uVar16 = (uint)!bVar19;
      piVar17 = *(int **)((int)aiStack_b0 + iVar14 + 0x18U);
      if (*(uint *)((int)auStack_64 + iVar14) == 0xffffffff) {
        FUN_0c9b212c(&uStack_c8,(int)aiStack_b0 + iVar14);
        piVar9 = (int *)FUN_0c9b67e0(&uStack_c8,0x20120084);
        uVar15 = (**(code **)(*piVar9 + 0x1c))(piVar9,0x20);
        FUN_0c9b60ec(&uStack_c8);
        *(uint *)((int)auStack_64 + iVar14) = uVar15;
      }
      else {
        uVar15 = *(uint *)((int)auStack_64 + iVar14) & 0xff;
      }
      if (piVar17 != (int *)0x0) {
        iVar2 = *(int *)((int)aiStack_b0 + iVar14 + 0xcU);
        if (iVar2 < 2) {
          if ((uVar16 == 0) ||
             (iVar2 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2cc04d94), iVar2 == 1)) {
joined_r0x0c4bca5c:
            if ((unaff_r10 == (code *)0x0) ||
               (iVar2 = (**(code **)(*piVar17 + 0x30))(piVar17,unaff_r11,unaff_r10), iVar2 == 1)) {
              *(undefined4 *)((int)aiStack_b0 + iVar14 + 0xcU) = 0;
              goto LAB_0c4bc106;
            }
          }
        }
        else if ((uVar16 == 0) ||
                (iVar3 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2cc04d94), iVar3 == 1)) {
          pcVar13 = (code *)(iVar2 - 1);
          if ((int)pcVar13 < 0xb) {
            uStack_c8 = (code *)CONCAT31(uStack_c8._1_3_,(char)pcVar13 * '\x02');
            uVar16 = (int)&uStack_c8 + 1;
          }
          else {
            uVar18 = iVar2 + 0xfU & 0xfffffff0;
            uVar16 = FUN_0c9c1e5c(uVar18);
            uStack_c8 = (code *)(uVar18 | 1);
            pcStack_c4 = pcVar13;
            uStack_c0 = uVar16;
          }
          iVar2 = func_0x0c596e18(uVar16,uVar15);
          pcVar13[iVar2] = (code)0x0;
          bVar19 = (int)uStack_c8 << 0x1f < 0;
          uVar16 = 0;
          if (bVar19) {
            uVar16 = uStack_c0;
          }
          if (!bVar19) {
            uVar16 = (int)&uStack_c8 + 1;
          }
          pcVar6 = (code *)(**(code **)(*piVar17 + 0x30))(piVar17,uVar16);
          if (pcVar13 == pcVar6) {
            if ((int)(((uint)uStack_c8 & 0xff) << 0x1f) < 0) {
              FUN_0c9c1eac(uStack_c0,(uint)uStack_c8 & 0xfffffffe);
            }
            goto joined_r0x0c4bca5c;
          }
          if ((int)(((uint)uStack_c8 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(uStack_c0,(uint)uStack_c8 & 0xfffffffe);
          }
        }
      }
      FUN_0c9b213c((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                   *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
    }
LAB_0c4bc106:
    FUN_0c9b27e8(&uStack_e0);
    FUN_0c9b2588(&uStack_e0,aiStack_b0);
    if ((char)uStack_e0 != '\0') {
      iVar14 = *(int *)(aiStack_b0[0] + -0xc);
      bVar19 = (*(uint *)((int)aiStack_b0 + iVar14 + 4U) & 0xb0) == 0x20;
      if (bVar19) {
        unaff_r10 = (code *)0x0;
      }
      unaff_r11 = (code *)0x2cd054b0;
      bVar19 = !bVar19;
      if (bVar19) {
        unaff_r10 = (code *)0x1;
      }
      else {
        unaff_r11 = (code *)0x2cd054b1;
      }
      uVar16 = (uint)!bVar19;
      piVar17 = *(int **)((int)aiStack_b0 + iVar14 + 0x18U);
      if (*(uint *)((int)auStack_64 + iVar14) == 0xffffffff) {
        FUN_0c9b212c(&uStack_c8,(int)aiStack_b0 + iVar14);
        piVar9 = (int *)FUN_0c9b67e0(&uStack_c8,0x20120084);
        uVar15 = (**(code **)(*piVar9 + 0x1c))(piVar9,0x20);
        FUN_0c9b60ec(&uStack_c8);
        *(uint *)((int)auStack_64 + iVar14) = uVar15;
      }
      else {
        uVar15 = *(uint *)((int)auStack_64 + iVar14) & 0xff;
      }
      if (piVar17 != (int *)0x0) {
        iVar2 = *(int *)((int)aiStack_b0 + iVar14 + 0xcU);
        if (iVar2 < 2) {
          if ((uVar16 == 0) ||
             (iVar2 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2cd054b0), iVar2 == 1)) {
joined_r0x0c4bc986:
            if ((unaff_r10 == (code *)0x0) ||
               (iVar2 = (**(code **)(*piVar17 + 0x30))(piVar17,unaff_r11,unaff_r10), iVar2 == 1)) {
              *(undefined4 *)((int)aiStack_b0 + iVar14 + 0xcU) = 0;
              goto LAB_0c4bc1f2;
            }
          }
        }
        else if ((uVar16 == 0) ||
                (iVar3 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2cd054b0), iVar3 == 1)) {
          pcVar13 = (code *)(iVar2 - 1);
          if ((int)pcVar13 < 0xb) {
            uStack_c8 = (code *)CONCAT31(uStack_c8._1_3_,(char)pcVar13 * '\x02');
            uVar16 = (int)&uStack_c8 + 1;
          }
          else {
            uVar18 = iVar2 + 0xfU & 0xfffffff0;
            uVar16 = FUN_0c9c1e5c(uVar18);
            uStack_c8 = (code *)(uVar18 | 1);
            pcStack_c4 = pcVar13;
            uStack_c0 = uVar16;
          }
          iVar2 = func_0x0c596e18(uVar16,uVar15);
          pcVar13[iVar2] = (code)0x0;
          bVar19 = (int)uStack_c8 << 0x1f < 0;
          uVar16 = 0;
          if (bVar19) {
            uVar16 = uStack_c0;
          }
          if (!bVar19) {
            uVar16 = (int)&uStack_c8 + 1;
          }
          pcVar6 = (code *)(**(code **)(*piVar17 + 0x30))(piVar17,uVar16);
          if (pcVar13 == pcVar6) {
            if ((int)(((uint)uStack_c8 & 0xff) << 0x1f) < 0) {
              FUN_0c9c1eac(uStack_c0,(uint)uStack_c8 & 0xfffffffe);
            }
            goto joined_r0x0c4bc986;
          }
          if ((int)(((uint)uStack_c8 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(uStack_c0,(uint)uStack_c8 & 0xfffffffe);
          }
        }
      }
      FUN_0c9b213c((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                   *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
    }
LAB_0c4bc1f2:
    FUN_0c9b27e8(&uStack_e0);
    uVar16 = uStack_f4;
    pcVar6 = pcStack_f0;
    if (-1 < (int)(uStack_f8 << 0x1f)) {
      uVar16 = uStack_f8 >> 1 & 0x7f;
      pcVar6 = (code *)((int)&uStack_f8 + 1);
    }
    FUN_0c9b2588(&uStack_e0,aiStack_b0);
    pcVar13 = (code *)(uStack_e0 & 0xff);
    if (pcVar13 != (code *)0x0) {
      iVar14 = *(int *)(aiStack_b0[0] + -0xc);
      unaff_r11 = pcVar6 + uVar16;
      if ((*(uint *)((int)aiStack_b0 + iVar14 + 4U) & 0xb0) != 0x20) {
        unaff_r11 = pcVar6;
      }
      pcVar13 = (code *)(*(uint *)((int)auStack_64 + iVar14) + 1);
      piVar17 = *(int **)((int)aiStack_b0 + iVar14 + 0x18U);
      if (pcVar13 == (code *)0x0) {
        FUN_0c9b212c(&uStack_c8,(int)aiStack_b0 + iVar14);
        piVar9 = (int *)FUN_0c9b67e0(&uStack_c8,0x20120084);
        pcVar13 = *(code **)(*piVar9 + 0x1c);
        uVar15 = (*pcVar13)(piVar9,0x20);
        FUN_0c9b60ec(&uStack_c8);
        *(uint *)((int)auStack_64 + iVar14) = uVar15;
      }
      else {
        uVar15 = *(uint *)((int)auStack_64 + iVar14) & 0xff;
      }
      if (piVar17 != (int *)0x0) {
        iVar2 = *(int *)((int)aiStack_b0 + iVar14 + 0xcU);
        pcVar13 = unaff_r11 + -(int)pcVar6;
        if ((int)uVar16 < iVar2) {
          if (((int)pcVar13 < 1) ||
             (pcVar5 = (code *)(**(code **)(*piVar17 + 0x30))(piVar17,pcVar6), pcVar5 == pcVar13)) {
            pcVar5 = (code *)(iVar2 - uVar16);
            if ((int)pcVar5 < 0xb) {
              uStack_c8 = (code *)CONCAT31(uStack_c8._1_3_,(char)pcVar5 * '\x02');
              uVar18 = (int)&uStack_c8 + 1;
            }
            else {
              uVar18 = FUN_0c9c1e5c((uint)(pcVar5 + 0x10) & 0xfffffff0);
              uStack_c8 = (code *)((uint)(pcVar5 + 0x10) & 0xfffffff0 | 1);
              pcStack_c4 = pcVar5;
              uStack_c0 = uVar18;
            }
            uVar20 = func_0x0c596e18(uVar18,uVar15,pcVar5);
            pcVar5[(int)uVar20] = (code)0x0;
            bVar19 = (int)uStack_c8 << 0x1f < 0;
            uVar15 = (uint)((ulonglong)uVar20 >> 0x20);
            if (bVar19) {
              uVar15 = uStack_c0;
            }
            if (!bVar19) {
              uVar15 = (int)&uStack_c8 + 1;
            }
            pcVar13 = pcVar5;
            pcVar8 = (code *)(**(code **)(*piVar17 + 0x30))(piVar17,uVar15);
            if (pcVar8 == pcVar5) {
              if ((int)(((uint)uStack_c8 & 0xff) << 0x1f) < 0) {
                FUN_0c9c1eac(uStack_c0,(uint)uStack_c8 & 0xfffffffe);
              }
              goto LAB_0c4bc534;
            }
            if ((int)(((uint)uStack_c8 & 0xff) << 0x1f) < 0) {
              FUN_0c9c1eac(uStack_c0,(uint)uStack_c8 & 0xfffffffe);
            }
          }
        }
        else if (((int)pcVar13 < 1) ||
                (pcVar5 = (code *)(**(code **)(*piVar17 + 0x30))(piVar17,pcVar6), pcVar5 == pcVar13)
                ) {
LAB_0c4bc534:
          pcVar6 = pcVar6 + uVar16 + -(int)unaff_r11;
          if (((int)pcVar6 < 1) ||
             (pcVar13 = pcVar6, pcVar5 = (code *)(**(code **)(*piVar17 + 0x30))(piVar17,unaff_r11),
             pcVar6 == pcVar5)) {
            *(undefined4 *)((int)aiStack_b0 + iVar14 + 0xcU) = 0;
            goto LAB_0c4bc28e;
          }
        }
      }
      FUN_0c9b213c((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                   *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
    }
LAB_0c4bc28e:
    FUN_0c9b27e8(&uStack_e0);
  }
  FUN_0c9b2588(&uStack_e0,aiStack_b0);
  if ((char)uStack_e0 != '\0') {
    iVar14 = *(int *)(aiStack_b0[0] + -0xc);
    bVar19 = (*(uint *)((int)aiStack_b0 + iVar14 + 4U) & 0xb0) == 0x20;
    if (bVar19) {
      unaff_r11 = (code *)0x0;
    }
    uVar12 = 0x2cd12d34;
    bVar19 = !bVar19;
    if (bVar19) {
      unaff_r11 = (code *)0x1;
    }
    else {
      uVar12 = 0x2cd12d35;
    }
    pcVar13 = (code *)(uint)!bVar19;
    piVar17 = *(int **)((int)aiStack_b0 + iVar14 + 0x18U);
    if (*(uint *)((int)auStack_64 + iVar14) == 0xffffffff) {
      FUN_0c9b212c(&uStack_c8,(int)aiStack_b0 + iVar14);
      piVar9 = (int *)FUN_0c9b67e0(&uStack_c8,0x20120084);
      uVar16 = (**(code **)(*piVar9 + 0x1c))(piVar9,0x20);
      FUN_0c9b60ec(&uStack_c8);
      *(uint *)((int)auStack_64 + iVar14) = uVar16;
    }
    else {
      uVar16 = *(uint *)((int)auStack_64 + iVar14) & 0xff;
    }
    if (piVar17 != (int *)0x0) {
      iVar2 = *(int *)((int)aiStack_b0 + iVar14 + 0xcU);
      if (iVar2 < 2) {
        if ((pcVar13 == (code *)0x0) ||
           (iVar2 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2cd12d34), iVar2 == 1)) {
LAB_0c4bc32c:
          if ((unaff_r11 == (code *)0x0) ||
             (pcVar13 = unaff_r11, iVar2 = (**(code **)(*piVar17 + 0x30))(piVar17,uVar12),
             iVar2 == 1)) {
            *(undefined4 *)((int)aiStack_b0 + iVar14 + 0xcU) = 0;
            goto LAB_0c4bb30c;
          }
        }
      }
      else if ((pcVar13 == (code *)0x0) ||
              (iVar3 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2cd12d34), iVar3 == 1)) {
        pcVar13 = (code *)(iVar2 - 1);
        if ((int)pcVar13 < 0xb) {
          uStack_c8 = (code *)CONCAT31(uStack_c8._1_3_,(char)pcVar13 * '\x02');
          uVar15 = (int)&uStack_c8 + 1;
        }
        else {
          uVar18 = iVar2 + 0xfU & 0xfffffff0;
          uVar15 = FUN_0c9c1e5c(uVar18);
          uStack_c8 = (code *)(uVar18 | 1);
          pcStack_c4 = pcVar13;
          uStack_c0 = uVar15;
        }
        iVar2 = func_0x0c596e18(uVar15,uVar16);
        pcVar13[iVar2] = (code)0x0;
        uVar15 = (int)uStack_c8 << 0x1f;
        uVar16 = uVar15;
        if ((int)uVar15 < 0) {
          uVar16 = uStack_c0;
        }
        if ((int)uVar15 >= 0) {
          uVar16 = (int)&uStack_c8 + 1;
        }
        pcVar6 = (code *)(**(code **)(*piVar17 + 0x30))(piVar17,uVar16);
        if (pcVar13 == pcVar6) {
          if ((int)(((uint)uStack_c8 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(uStack_c0,(uint)uStack_c8 & 0xfffffffe);
          }
          goto LAB_0c4bc32c;
        }
        if ((int)(((uint)uStack_c8 & 0xff) << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_c0,(uint)uStack_c8 & 0xfffffffe);
        }
      }
    }
    FUN_0c9b213c((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                 *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
  }
LAB_0c4bb30c:
  FUN_0c9b27e8(&uStack_e0);
  FUN_0c3b0f18(&uStack_ec,aiStack_b0 + 1);
  uVar16 = FUN_0c4bace0(param_1,param_2);
  if ((uVar16 == 0) || (4 < *(byte *)(uVar16 + 0x38))) {
    FUN_0c45f594(2,0x2cc1e354,0x2cc1e2e0);
LAB_0c4bb78a:
    if (-1 < (int)(uStack_ec << 0x1f)) goto LAB_0c4bb3f6;
  }
  else {
    puVar4 = (undefined4 *)FUN_0c9c1e84(0xc,0x2ce1343c);
    uVar15 = uStack_ec & 1;
    uVar18 = uStack_ec & 1;
    if (puVar4 == (undefined4 *)0x0) {
      FUN_0c45f594(2,0x2cc1e354,0x2cc1e2c0);
      goto LAB_0c4bb78a;
    }
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    uStack_cc = param_8;
    uVar12 = FUN_0c3a1168(param_1);
    *puVar4 = uVar12;
    puVar4[1] = param_6;
    puVar4[2] = param_7;
    uVar12 = FUN_0c3a0a48(param_1,0x2cc39684);
    uVar1 = uStack_e4;
    pcVar6 = pcStack_e8;
    if (uVar15 == 0) {
      uStack_e0 = uStack_ec;
      pcStack_dc = pcStack_e8;
      auStack_d8 = (undefined1  [4])uStack_e4;
    }
    else {
      if (pcStack_e8 < (code *)0xb) {
        uStack_e0 = CONCAT31(uStack_e0._1_3_,(char)((int)pcStack_e8 << 1));
        uVar15 = (int)&uStack_e0 + 1;
      }
      else {
        if ((code *)0xffffffef < pcStack_e8) {
          FUN_0ca47fd4();
          piVar17 = *(int **)(pcVar6 + 0x18);
          uStack_10c = 0x2cc1e3a8;
          if ((param_7 & 0xb0) == 0x20) {
            pcStack_108 = (code *)0x0;
            iVar14 = 0x17;
            uStack_10c = 0x2cc1e3bf;
          }
          else {
            pcStack_108 = (code *)0x17;
            iVar14 = 0;
          }
          if (pcVar13 == (code *)0xffffffff) {
            FUN_0c9b212c(puVar4,pcVar6);
            piVar9 = (int *)FUN_0c9b67e0(puVar4,0x20120084);
            uVar15 = (**(code **)(*piVar9 + 0x1c))(piVar9,0x20);
            uStack_110 = uVar15;
            FUN_0c9b60ec(puVar4);
            *(uint *)(pcVar6 + 0x4c) = uVar15;
          }
          else {
            uStack_110 = (uint)pcVar13 & 0xff;
          }
          if (piVar17 == (int *)0x0) {
LAB_0c4bd92e:
            FUN_0c9b213c((int)&uStack_c8 + *(int *)((int)uStack_c8 + -0xc),
                         *(uint *)((int)aiStack_bc + *(int *)((int)uStack_c8 + -0xc) + 4) | 5);
          }
          else {
            iVar2 = *(int *)(pcVar6 + 0xc);
            if (0x17 < iVar2) {
              if ((iVar14 == 0) ||
                 (iVar14 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2cc1e3a8,0x17), iVar14 == 0x17))
              {
                uVar15 = iVar2 - 0x17;
                if ((int)uVar15 < 0xb) {
                  auStack_d8[0] = (char)uVar15 * '\x02';
                  puVar10 = (undefined4 *)(auStack_d8 + 1);
                }
                else {
                  uVar18 = iVar2 - 7U & 0xfffffff0;
                  puVar10 = (undefined4 *)FUN_0c9c1e5c(uVar18);
                  auStack_d8 = (undefined1  [4])(uVar18 | 1);
                  uStack_d4 = uVar15;
                  puStack_d0 = puVar10;
                }
                uVar18 = uStack_110;
                uStack_110 = uVar15;
                iVar14 = func_0x0c596e18(puVar10,uVar18);
                *(undefined1 *)(iVar14 + uStack_110) = 0;
                puVar11 = (undefined4 *)((int)auStack_d8 << 0x1f);
                puVar10 = puVar11;
                if ((int)puVar11 < 0) {
                  puVar10 = puStack_d0;
                }
                if ((int)puVar11 >= 0) {
                  puVar10 = (undefined4 *)(auStack_d8 + 1);
                }
                uVar15 = (**(code **)(*piVar17 + 0x30))(piVar17,puVar10);
                if (uStack_110 == uVar15) {
                  if ((int)(((uint)auStack_d8 & 0xff) << 0x1f) < 0) {
                    FUN_0c4baa5c(puVar4);
                  }
                  goto LAB_0c4bdd68;
                }
                if ((int)(((uint)auStack_d8 & 0xff) << 0x1f) < 0) {
                  FUN_0c9c1eac(puStack_d0,(uint)auStack_d8 & 0xfffffffe);
                }
              }
              goto LAB_0c4bd92e;
            }
            if ((iVar14 != 0) &&
               (iVar14 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2cc1e3a8,0x17), iVar14 != 0x17))
            goto LAB_0c4bd92e;
LAB_0c4bdd68:
            if (pcStack_108 == (code *)0x0) {
              *(undefined4 *)(pcVar6 + 0xc) = 0;
            }
            else {
              iVar14 = (**(code **)(*piVar17 + 0x30))(piVar17,uStack_10c,0x17);
              if (iVar14 != 0x17) goto LAB_0c4bd92e;
              *(undefined4 *)(pcVar6 + 0xc) = 0;
            }
          }
          FUN_0c9b27e8(uVar16);
          FUN_0c9b2588(uVar16,&uStack_c8);
          if ((char)pcStack_e8 == '\0') goto LAB_0c4bd714;
          iVar14 = *(int *)((int)uStack_c8 + -0xc);
          uVar15 = *(uint *)((int)aiStack_b0 + iVar14 + 0x34U);
          bVar19 = (*(uint *)((int)&pcStack_c4 + iVar14) & 0xb0) != 0x20;
          piVar17 = *(int **)((int)aiStack_b0 + iVar14);
          uStack_10c = 0x2cd12d35;
          if (bVar19) {
            uStack_10c = 0x2cd12d34;
          }
          pcStack_108 = (code *)(uint)bVar19;
          bVar19 = !bVar19;
          if (uVar15 == 0xffffffff) {
            FUN_0c9b212c(puVar4,(int)&uStack_c8 + iVar14);
            piVar9 = (int *)FUN_0c9b67e0(puVar4,0x20120084);
            uVar15 = (**(code **)(*piVar9 + 0x1c))(piVar9,0x20);
            uStack_110 = uVar15;
            FUN_0c9b60ec(puVar4);
            *(uint *)((int)aiStack_b0 + iVar14 + 0x34U) = uVar15;
          }
          else {
            uStack_110 = uVar15 & 0xff;
          }
          if (piVar17 != (int *)0x0) {
            iVar2 = *(int *)((int)aiStack_bc + iVar14);
            if (iVar2 < 2) {
              if ((!bVar19) ||
                 (iVar2 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2cd12d34,bVar19), iVar2 == 1)) {
LAB_0c4bdd02:
                if ((pcStack_108 == (code *)0x0) ||
                   (iVar2 = (**(code **)(*piVar17 + 0x30))(piVar17,uStack_10c), iVar2 == 1)) {
                  *(undefined4 *)((int)aiStack_bc + iVar14) = 0;
                  goto LAB_0c4bd714;
                }
              }
            }
            else if ((!bVar19) ||
                    (iVar3 = (**(code **)(*piVar17 + 0x30))(piVar17,0x2cd12d34,bVar19), iVar3 == 1))
            {
              uVar15 = iVar2 - 1;
              if ((int)uVar15 < 0xb) {
                auStack_d8[0] = (char)uVar15 * '\x02';
                puVar10 = (undefined4 *)(auStack_d8 + 1);
              }
              else {
                uVar18 = iVar2 + 0xfU & 0xfffffff0;
                puVar10 = (undefined4 *)FUN_0c9c1e5c(uVar18);
                auStack_d8 = (undefined1  [4])(uVar18 | 1);
                uStack_d4 = uVar15;
                puStack_d0 = puVar10;
              }
              uVar18 = uStack_110;
              uStack_110 = uVar15;
              iVar2 = func_0x0c596e18(puVar10,uVar18);
              *(undefined1 *)(iVar2 + uStack_110) = 0;
              bVar19 = (int)auStack_d8 << 0x1f < 0;
              puVar10 = (undefined4 *)0x0;
              if (bVar19) {
                puVar10 = puStack_d0;
              }
              if (!bVar19) {
                puVar10 = (undefined4 *)(auStack_d8 + 1);
              }
              uVar15 = (**(code **)(*piVar17 + 0x30))(piVar17,puVar10);
              if (uStack_110 == uVar15) {
                if ((int)(((uint)auStack_d8 & 0xff) << 0x1f) < 0) {
                  FUN_0c4baa5c(puVar4);
                }
                goto LAB_0c4bdd02;
              }
              if ((int)(((uint)auStack_d8 & 0xff) << 0x1f) < 0) {
                FUN_0c9c1eac(puStack_d0,(uint)auStack_d8 & 0xfffffffe);
              }
            }
          }
          FUN_0c9b213c((int)&uStack_c8 + *(int *)((int)uStack_c8 + -0xc),
                       *(uint *)((int)aiStack_bc + *(int *)((int)uStack_c8 + -0xc) + 4) | 5);
LAB_0c4bd714:
          FUN_0c9b27e8(uVar16);
          FUN_0c3b0f18(puVar4,&pcStack_c4);
          puVar10 = puStack_d0;
          if (-1 < (int)auStack_d8 << 0x1f) {
            puVar10 = (undefined4 *)(auStack_d8 + 1);
          }
          FUN_0c3a0150(uVar16,&uStack_e0,puVar10);
          if ((int)auStack_d8 << 0x1f < 0) {
            FUN_0c9c1eac(puStack_d0,(uint)auStack_d8 & 0xfffffffe);
          }
          FUN_0c3a0150(puVar4,&uStack_e0,0x2ccef414);
          FUN_0c4bb128(uStack_104,*unaff_r7,puVar4,unaff_r7[1],uVar16,0xffffffff,0xffffffff,1);
          FUN_0c3a0250(&uStack_e0,extraout_r1,pcStack_e8,uStack_e4);
          FUN_0c3a0250(&uStack_e0,extraout_r1_00,auStack_d8,uStack_d4);
          aiStack_b0[8] = 0x2cda439c;
          pcStack_c4 = (code *)0x2cda430c;
          uStack_c8 = unaff_r11;
          if (aiStack_b0[3] << 0x1f < 0) {
            FUN_0c9c1eac(aiStack_b0[5],aiStack_b0[3] & 0xfffffffe);
          }
          FUN_0c9b240c(&pcStack_c4);
          FUN_0c9b2570(&uStack_c8,0x2cda4370);
          FUN_0c9b2284(aiStack_b0 + 8);
          return;
        }
        uVar15 = FUN_0c9c1e5c((uint)(pcStack_e8 + 0x10) & 0xfffffff0);
        uStack_e0 = (uint)(pcStack_e8 + 0x10) & 0xfffffff0 | 1;
        pcStack_dc = pcStack_e8;
        auStack_d8 = (undefined1  [4])uVar15;
      }
      func_0x0c595c58(uVar15,uVar1,pcStack_e8 + 1);
    }
    uStack_d4 = uVar16;
    puStack_d0 = puVar4;
    uVar21 = uStack_cc;
    piVar17 = (int *)FUN_0c9c1e5c(0x1c);
    uVar15 = uStack_e0;
    uStack_c8 = (code *)piVar17;
    if (piVar17 == (int *)0x0) {
      FUN_0c4ede98(uVar12,&uStack_c8);
      if (uStack_c8 != (code *)0x0) {
        iVar14 = *(int *)uStack_c8;
        uStack_c8 = (code *)piVar17;
        (**(code **)(iVar14 + 4))();
        piVar17 = (int *)uStack_c8;
      }
      uStack_c8 = (code *)piVar17;
      if ((uVar15 & 1) != 0) {
        FUN_0c9c1eac(auStack_d8,uStack_e0 & 0xfffffffe);
      }
    }
    else {
      *piVar17 = 0x2cdb3ccc;
      piVar17[1] = uStack_e0;
      piVar17[2] = (int)pcStack_dc;
      piVar17[3] = (int)auStack_d8;
      pcStack_c4 = pcStack_dc;
      uStack_c0 = (uint)auStack_d8;
      uStack_e0 = 0;
      pcStack_dc = (code *)0x0;
      auStack_d8 = (undefined1  [4])0x0;
      piVar17[4] = uVar16;
      piVar17[5] = (int)puVar4;
      *(undefined1 *)(piVar17 + 6) = uVar21;
      FUN_0c4ede98(uVar12,&uStack_c8);
      piVar17 = (int *)uStack_c8;
      uStack_c8 = (code *)0x0;
      if (piVar17 != (int *)0x0) {
        (**(code **)(*piVar17 + 4))();
      }
    }
    if (uVar18 == 0) goto LAB_0c4bb3f6;
  }
  FUN_0c9c1eac(uStack_e4,uStack_ec & 0xfffffffe);
LAB_0c4bb3f6:
  aiStack_b0[0] = 0x2cda4388;
  aiStack_b0[0xe] = 0x2cda439c;
  aiStack_b0[1] = 0x2cda430c;
  if (aiStack_b0[9] << 0x1f < 0) {
    FUN_0c9c1eac(aiStack_b0[0xb],aiStack_b0[9] & 0xfffffffe);
  }
  FUN_0c9b240c(aiStack_b0 + 1);
  FUN_0c9b2570(aiStack_b0,0x2cda4370);
  FUN_0c9b2284(aiStack_b0 + 0xe);
  if ((int)(uStack_f8 << 0x1f) < 0) {
    FUN_0c9c1eac(pcStack_f0,uStack_f8 & 0xfffffffe);
  }
  if ((int)(uStack_104 << 0x1f) < 0) {
    FUN_0c9c1eac(pcStack_fc,uStack_104 & 0xfffffffe);
  }
  if ((int)(uStack_110 << 0x1f) < 0) {
    FUN_0c9c1eac(pcStack_108,uStack_110 & 0xfffffffe);
    return;
  }
  return;
}


