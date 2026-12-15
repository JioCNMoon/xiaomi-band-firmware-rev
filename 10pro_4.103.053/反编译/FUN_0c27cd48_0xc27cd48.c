// FUN_0c27cd48 @ 0xc27cd48  (thumb)

uint FUN_0c27cd48(uint param_1)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  int *piVar7;
  undefined4 extraout_r1;
  undefined4 *puVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  uint *unaff_r4;
  uint *unaff_r5;
  uint uVar13;
  uint uVar14;
  uint *unaff_r8;
  uint unaff_r9;
  int iVar15;
  int in_r12;
  undefined4 uVar16;
  int iVar17;
  bool bVar18;
  undefined8 uVar19;
  undefined1 auStack_1b0 [4];
  undefined1 auStack_1ac [8];
  uint *puStack_1a4;
  uint *puStack_1a0;
  uint *puStack_19c;
  uint *puStack_198;
  uint *puStack_194;
  uint uStack_18c;
  int iStack_188;
  uint uStack_184;
  undefined1 *puStack_180;
  uint uStack_17c;
  int iStack_178;
  undefined4 uStack_174;
  undefined1 auStack_170 [8];
  undefined1 auStack_168 [8];
  uint auStack_160 [64];
  uint uStack_60;
  uint *puStack_5c;
  uint uStack_58;
  undefined4 uStack_54;
  uint *puStack_50;
  uint uStack_4c;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [8];
  uint *puStack_34;
  uint *puStack_30;
  uint *puStack_2c;
  uint *puStack_28;
  uint *puStack_24;
  
  puVar10 = *(uint **)(param_1 + 0x38);
  if (puVar10 == (uint *)0x0) {
    return param_1;
  }
  iVar2 = FUN_0ca4650c(&puStack_34);
  if (iVar2 == 0) {
    FUN_0ca464f4(auStack_3c);
    iVar2 = FUN_0ca66264(3,&puStack_34,auStack_3c);
    if (iVar2 == 0) {
      while( true ) {
        iVar2 = FUN_0c27bb18();
        iVar2 = FUN_0ca28e80(*(undefined4 *)(iVar2 + 0x2d0),&puStack_34,1);
        if (-1 < iVar2) break;
        puVar10 = (uint *)FUN_0ca40254();
        uVar11 = *puVar10;
        if (uVar11 != 4) {
          FUN_0ca3dfe4(0x2cbe5ce4,0x8d,0);
          unaff_r4 = (uint *)0x0;
LAB_0c27c6aa:
          *(uint *)(in_r12 + 0x2cc) = uVar11;
LAB_0c27c50c:
          *(uint **)(uVar11 + 0x3c) = unaff_r4;
          unaff_r4[0x11] = uVar11;
          puVar10 = *(uint **)(in_r12 + 0x2cc);
          puVar6 = unaff_r5;
joined_r0x0c27c516:
          if (puVar10 != (uint *)0x0) {
            puVar10[0x12] = 0;
            goto LAB_0c27c490;
          }
LAB_0c27c3ba:
          puVar10 = (uint *)FUN_0c27c030(*(undefined4 *)(param_1 + 0x38));
          unaff_r5 = puVar6;
          puVar6 = puStack_34;
          do {
            puStack_34 = puVar10;
            if (puStack_34 == (uint *)0x0) {
              puStack_30 = puStack_34;
              puStack_2c = puStack_34;
              puStack_28 = puStack_34;
              puStack_24 = puStack_34;
              iVar2 = FUN_0ca68c84(*(undefined4 *)(param_1 + 0x38),&puStack_34,0);
              unaff_r4 = (uint *)0x0;
              if (iVar2 != 0) {
                FUN_0ca3dfe4(0x2cbe5ce4,0xf9,0);
                unaff_r4 = (uint *)0x0;
                goto LAB_0c27c4c0;
              }
LAB_0c27c3d6:
              puVar10 = (uint *)0x2a;
              puStack_34 = (uint *)CONCAT31(puStack_34._1_3_,0x2a);
              goto LAB_0c27c3e8;
            }
            puVar10 = (uint *)puStack_34[0xc];
            unaff_r4 = *(uint **)(param_1 + 0x30);
            puStack_34 = puVar6;
            if ((-1 < (int)puVar10 << 6) ||
               (unaff_r4 = (uint *)((uint)unaff_r4 & 0x2000000), unaff_r4 != (uint *)0x0))
            goto LAB_0c27c3d6;
            unaff_r8 = *(uint **)(param_1 + 0x38);
            puStack_34 = unaff_r4;
            puStack_30 = unaff_r4;
            puStack_2c = unaff_r4;
            puStack_28 = unaff_r4;
            puStack_24 = unaff_r4;
            unaff_r5 = (uint *)FUN_0ca4650c(&puStack_30);
            if (unaff_r5 != (uint *)0x0) goto LAB_0c27c6d2;
            puStack_34 = (uint *)0xc27c1f1;
            puStack_28 = (uint *)0x50;
            iVar2 = FUN_0ca68c84(unaff_r8,&puStack_34,0);
            if ((iVar2 == 0) || (piVar7 = (int *)FUN_0ca40254(), *piVar7 == 0)) goto LAB_0c27c3d6;
            puVar6 = (uint *)0xc27c5e7;
            FUN_0ca3dfe4(0x2cbe5ce4,0x223,0);
LAB_0c27c5e6:
            *(uint **)(in_r12 + 0x2cc) = unaff_r5;
LAB_0c27c36e:
            unaff_r8 = puVar6 + 0xf;
            if (param_1 == puVar6[0x11]) {
              unaff_r4 = puVar6;
            }
            uVar11 = *(uint *)(param_1 + 0x40);
            uVar13 = *(uint *)(param_1 + 0x44);
            uVar14 = *(uint *)(param_1 + 0x48);
            *unaff_r8 = *(uint *)(param_1 + 0x3c);
            puVar6[0x10] = uVar11;
            puVar6[0x11] = uVar13;
            puVar6[0x12] = uVar14;
            iVar2 = *(int *)(param_1 + 0x44);
            if (iVar2 == 0) {
              *(uint **)(in_r12 + 0x2cc) = puVar6;
            }
            else {
              bVar18 = param_1 == *(uint *)(iVar2 + 0x3c);
              if (bVar18) {
                *(uint **)(iVar2 + 0x3c) = puVar6;
              }
              if (!bVar18) {
                *(uint **)(iVar2 + 0x40) = puVar6;
              }
            }
            *(uint **)(*(int *)(param_1 + 0x3c) + 0x44) = puVar6;
            puVar10 = unaff_r4;
            if (*(int *)(param_1 + 0x40) != 0) {
              *(uint **)(*(int *)(param_1 + 0x40) + 0x44) = puVar6;
            }
            for (; puVar6 = unaff_r5, puVar10 != (uint *)0x0; puVar10 = (uint *)puVar10[0x11]) {
            }
joined_r0x0c27c44a:
            if (unaff_r9 != 0) goto LAB_0c27c3ba;
            unaff_r5 = puVar6;
            if (puVar6 != (uint *)0x0) goto LAB_0c27c484;
            do {
              puVar10 = *(uint **)(in_r12 + 0x2cc);
              puVar6 = unaff_r5;
              if (puVar10 == unaff_r5) goto joined_r0x0c27c516;
              puVar10 = (uint *)unaff_r4[0xf];
              if (puVar10 != unaff_r5) {
                if (puVar10[0x12] == 1) {
                  puVar10[0x12] = 0;
                  uVar11 = unaff_r4[0xf];
                  unaff_r4[0x12] = 1;
                  uVar13 = *(uint *)(uVar11 + 0x40);
                  unaff_r4[0xf] = uVar13;
                  if (uVar13 != 0) {
                    *(uint **)(uVar13 + 0x44) = unaff_r4;
                  }
                  uVar13 = unaff_r4[0x11];
                  *(uint *)(uVar11 + 0x44) = uVar13;
                  if (uVar13 == 0) {
                    *(uint *)(in_r12 + 0x2cc) = uVar11;
                  }
                  else {
                    bVar18 = *(uint **)(uVar13 + 0x3c) == unaff_r4;
                    if (bVar18) {
                      *(uint *)(uVar13 + 0x3c) = uVar11;
                    }
                    if (!bVar18) {
                      *(uint *)(uVar13 + 0x40) = uVar11;
                    }
                  }
                  *(uint **)(uVar11 + 0x40) = unaff_r4;
                  puVar10 = (uint *)unaff_r4[0xf];
                  unaff_r4[0x11] = uVar11;
                }
                uVar11 = puVar10[0xf];
                if ((uVar11 == 0) || (*(int *)(uVar11 + 0x48) == 0)) {
                  uVar13 = puVar10[0x10];
                  puVar6 = unaff_r4;
                  if ((uVar13 == 0) || (*(int *)(uVar13 + 0x48) == 0)) goto LAB_0c27c47a;
                  if ((uVar11 == 0) || (*(int *)(uVar11 + 0x48) == 0)) {
                    *(undefined4 *)(uVar13 + 0x48) = 0;
                    puVar10[0x12] = 1;
                    uVar13 = puVar10[0x10];
                    uVar11 = *(uint *)(uVar13 + 0x3c);
                    puVar10[0x10] = uVar11;
                    if (uVar11 != 0) {
                      *(uint **)(uVar11 + 0x44) = puVar10;
                    }
                    uVar11 = puVar10[0x11];
                    *(uint *)(uVar13 + 0x44) = uVar11;
                    if (uVar11 == 0) {
                      *(uint *)(in_r12 + 0x2cc) = uVar13;
                    }
                    else {
                      bVar18 = puVar10 == *(uint **)(uVar11 + 0x3c);
                      if (bVar18) {
                        *(uint *)(uVar11 + 0x3c) = uVar13;
                      }
                      if (!bVar18) {
                        *(uint *)(uVar11 + 0x40) = uVar13;
                      }
                    }
                    *(uint **)(uVar13 + 0x3c) = puVar10;
                    puVar10[0x11] = uVar13;
                    puVar10 = (uint *)unaff_r4[0xf];
                  }
                }
                puVar10[0x12] = unaff_r4[0x12];
                unaff_r4[0x12] = 0;
                if (puVar10[0xf] != 0) {
                  *(undefined4 *)(puVar10[0xf] + 0x48) = 0;
                }
                uVar13 = unaff_r4[0xf];
                uVar11 = *(uint *)(uVar13 + 0x40);
                unaff_r4[0xf] = uVar11;
                if (uVar11 != 0) {
                  *(uint **)(uVar11 + 0x44) = unaff_r4;
                }
                uVar11 = unaff_r4[0x11];
                *(uint *)(uVar13 + 0x44) = uVar11;
                if (uVar11 == 0) {
                  *(uint *)(in_r12 + 0x2cc) = uVar13;
                }
                else {
                  bVar18 = unaff_r4 == *(uint **)(uVar11 + 0x3c);
                  if (bVar18) {
                    *(uint *)(uVar11 + 0x3c) = uVar13;
                  }
                  if (!bVar18) {
                    *(uint *)(uVar11 + 0x40) = uVar13;
                  }
                }
                *(uint **)(uVar13 + 0x40) = unaff_r4;
                unaff_r4[0x11] = uVar13;
                puVar10 = *(uint **)(in_r12 + 0x2cc);
                puVar6 = unaff_r5;
                goto joined_r0x0c27c516;
              }
LAB_0c27c4c0:
              puVar10 = (uint *)unaff_r4[0x10];
              if (puVar10[0x12] == 1) {
                puVar10[0x12] = 0;
                uVar13 = unaff_r4[0x10];
                unaff_r4[0x12] = 1;
                uVar11 = *(uint *)(uVar13 + 0x3c);
                unaff_r4[0x10] = uVar11;
                if (uVar11 != 0) {
                  *(uint **)(uVar11 + 0x44) = unaff_r4;
                }
                uVar11 = unaff_r4[0x11];
                *(uint *)(uVar13 + 0x44) = uVar11;
                if (uVar11 == 0) {
                  *(uint *)(in_r12 + 0x2cc) = uVar13;
                }
                else {
                  bVar18 = *(uint **)(uVar11 + 0x3c) == unaff_r4;
                  if (bVar18) {
                    *(uint *)(uVar11 + 0x3c) = uVar13;
                  }
                  if (!bVar18) {
                    *(uint *)(uVar11 + 0x40) = uVar13;
                  }
                }
                *(uint **)(uVar13 + 0x3c) = unaff_r4;
                unaff_r4[0x11] = uVar13;
                puVar10 = (uint *)unaff_r4[0x10];
              }
              uVar11 = puVar10[0xf];
              if ((uVar11 != 0) && (*(int *)(uVar11 + 0x48) != 0)) {
                if ((puVar10[0x10] != 0) && (*(int *)(puVar10[0x10] + 0x48) != 0))
                goto LAB_0c27c4e0;
                *(undefined4 *)(uVar11 + 0x48) = 0;
                puVar10[0x12] = 1;
                uVar11 = puVar10[0xf];
                uVar13 = *(uint *)(uVar11 + 0x40);
                puVar10[0xf] = uVar13;
                if (uVar13 != 0) {
                  *(uint **)(uVar13 + 0x44) = puVar10;
                }
                uVar13 = puVar10[0x11];
                *(uint *)(uVar11 + 0x44) = uVar13;
                if (uVar13 == 0) goto LAB_0c27c6b4;
                bVar18 = puVar10 == *(uint **)(uVar13 + 0x3c);
                if (bVar18) {
                  *(uint *)(uVar13 + 0x3c) = uVar11;
                }
                if (!bVar18) {
                  *(uint *)(uVar13 + 0x40) = uVar11;
                }
                goto LAB_0c27c698;
              }
              puVar6 = unaff_r4;
              if ((puVar10[0x10] != 0) && (*(int *)(puVar10[0x10] + 0x48) != 0)) goto LAB_0c27c4e0;
LAB_0c27c47a:
              puVar10[0x12] = 1;
              unaff_r4 = (uint *)puVar6[0x11];
LAB_0c27c484:
              unaff_r5 = puVar6;
            } while (puVar6[0x12] == 0);
            puVar6[0x12] = 0;
LAB_0c27c490:
            puVar10 = (uint *)FUN_0c27c030(*(undefined4 *)(param_1 + 0x38));
            unaff_r5 = puVar6;
            puVar6 = puStack_34;
          } while( true );
        }
      }
      in_r12 = FUN_0c27bb18();
      puVar6 = *(uint **)(param_1 + 0x3c);
      if (puVar6 == (uint *)0x0) {
        unaff_r9 = *(uint *)(param_1 + 0x48);
        puVar6 = *(uint **)(param_1 + 0x40);
        unaff_r4 = *(uint **)(param_1 + 0x44);
        if (puVar6 == (uint *)0x0) goto joined_r0x0c27c586;
      }
      else {
        puVar10 = *(uint **)(param_1 + 0x40);
        if (*(uint **)(param_1 + 0x40) != (uint *)0x0) {
          do {
            puVar6 = puVar10;
            puVar10 = (uint *)puVar6[0xf];
          } while ((uint *)puVar6[0xf] != (uint *)0x0);
          unaff_r5 = (uint *)puVar6[0x10];
          unaff_r4 = (uint *)puVar6[0x11];
          unaff_r9 = puVar6[0x12];
          if (unaff_r5 != (uint *)0x0) {
            unaff_r5[0x11] = (uint)unaff_r4;
          }
          if (unaff_r4 == (uint *)0x0) goto LAB_0c27c5e6;
          puVar10 = (uint *)unaff_r4[0xf];
          if (puVar6 == puVar10) {
            unaff_r4[0xf] = (uint)unaff_r5;
          }
          if (puVar6 == puVar10) goto LAB_0c27c36e;
          unaff_r4[0x10] = (uint)unaff_r5;
          goto LAB_0c27c36e;
        }
        unaff_r4 = *(uint **)(param_1 + 0x44);
        unaff_r9 = *(uint *)(param_1 + 0x48);
      }
      puVar6[0x11] = (uint)unaff_r4;
joined_r0x0c27c586:
      if (unaff_r4 != (uint *)0x0) {
        uVar11 = unaff_r4[0xf];
        if (param_1 == uVar11) {
          unaff_r4[0xf] = (uint)puVar6;
        }
        if (param_1 == uVar11) goto joined_r0x0c27c44a;
        unaff_r4[0x10] = (uint)puVar6;
        goto joined_r0x0c27c44a;
      }
      *(uint **)(in_r12 + 0x2cc) = puVar6;
      goto joined_r0x0c27c44a;
    }
    FUN_0ca3dfe4(0x2cbe5ce4,0x87,0);
    unaff_r4 = (uint *)0x0;
  }
  FUN_0ca3dfe4(0x2cbe5ce4,0x82,0);
LAB_0c27c6ce:
  FUN_0c27c008();
LAB_0c27c6d2:
  uVar19 = FUN_0ca3dfe4(0x2cbe5ce4,0xdf,unaff_r4);
  piVar7 = (int *)((ulonglong)uVar19 >> 0x20);
  iVar2 = (int)uVar19;
  uVar11 = (uint)*(byte *)((int)unaff_r4 + (int)puVar10);
  *piVar7 = iVar2;
  piVar7[1] = uVar11;
  piVar7[2] = (int)unaff_r5;
  piVar7[3] = param_1;
  piVar7[4] = (int)auStack_40;
  piVar7 = piVar7 + 5;
  uStack_54 = 0;
  uVar13 = 0;
  uVar14 = 0;
  uStack_60 = uVar11;
  puStack_5c = unaff_r5;
  uStack_58 = param_1;
  puStack_50 = unaff_r8;
  uStack_4c = unaff_r9;
  while (iVar3 = FUN_0ca4650c(auStack_168,piVar7), iVar3 == 0) {
    FUN_0ca464f4(auStack_170);
    uVar11 = FUN_0ca66264(3,auStack_168,auStack_170);
    if (uVar11 != 0) {
      FUN_0ca3dfe4(0x2cbe5ce4,0x87,0);
      break;
    }
    puVar10 = auStack_160;
    iVar3 = FUN_0ca28e80(*(undefined4 *)(iVar2 + 0x160),(int)puVar10 + uVar14,0x100 - uVar14);
    iVar4 = FUN_0ca66264(3,auStack_170,0);
    if (iVar4 != 0) goto LAB_0c27c806;
    uVar5 = 0;
    if (iVar3 == -1) {
      uVar19 = FUN_0ca40254();
      puVar10 = (uint *)*(uint *)uVar19;
      if (puVar10 != (uint *)0x4) {
        uVar19 = FUN_0ca40254();
        puVar10 = (uint *)*(uint *)uVar19;
        if (puVar10 != (uint *)0xb) {
LAB_0c27c7c8:
          uVar19 = FUN_0ca40254();
          puVar10 = (uint *)*(uint *)uVar19;
          if (puVar10 != (uint *)0xb) {
            FUN_0ca3dfe4(0x2cbe5ce4,0x1be,uVar5);
            goto LAB_0c27c7de;
          }
        }
        if (uVar14 == 0) {
          return (uint)uVar19;
        }
      }
    }
    else {
      uVar14 = uVar14 + iVar3;
      uVar13 = uVar14 & 0xfffffff8;
      if (uVar13 == 0) {
        return 0;
      }
      puVar6 = auStack_160;
      uVar12 = uVar5;
      do {
        uVar11 = *puVar6;
        uVar19 = CONCAT44(puVar6[1],uVar5);
        iVar3 = *(int *)(uVar11 + 0x30);
        if (puVar6[1] == *(uint *)(uVar11 + 0x38)) {
          if (iVar3 << 0x1f < 0) {
            FUN_0ca3dfe4(0x2cbe5ce4,0x1ca,0);
            uVar5 = uVar12;
            goto LAB_0c27c7c8;
          }
          uVar19 = (**(code **)(uVar11 + 0x34))(uVar11);
          iVar3 = *(int *)(uVar11 + 0x30);
        }
        *(int *)(uVar11 + 0x50) = *(int *)(uVar11 + 0x50) + 1;
        puVar10 = (uint *)(iVar3 << 6);
        if (((int)puVar10 < 0) && (puVar10 = *(uint **)(uVar11 + 0x38), puVar10 != (uint *)0x0)) {
          uVar19 = FUN_0c27c2e4(uVar11);
        }
        uVar5 = (uint)uVar19;
        uVar12 = uVar12 + 8;
        puVar6 = puVar6 + 2;
      } while (uVar12 < uVar13);
      uVar14 = uVar14 - uVar13;
      if (uVar14 != 0) {
LAB_0c27c7de:
        uVar19 = func_0x0c595c58(auStack_160,(int)auStack_160 + uVar13,uVar14);
      }
    }
    piVar7 = (int *)((ulonglong)uVar19 >> 0x20);
    if (uVar13 != 0x100) {
      return (uint)uVar19;
    }
  }
  FUN_0ca3dfe4(0x2cbe5ce4,0x82,0);
LAB_0c27c806:
  uVar16 = 0xc27c811;
  uVar5 = uVar11;
  uVar19 = FUN_0ca3dfe4(0x2cbe5ce4,0x92);
  uVar12 = (uint)uVar19;
  uStack_18c = (uint)*(byte *)(uVar11 + (int)puVar10);
  iVar4 = *(int *)(uVar12 + 0x30);
  uVar11 = iVar4 << 0x1e;
  iStack_188 = iVar3;
  uStack_184 = uVar13;
  uStack_17c = uVar14;
  iStack_178 = iVar2;
  uStack_174 = uVar16;
  if (uVar11 != 0) {
    iVar9 = 0;
    puStack_180 = auStack_170;
    FUN_0ca3dfe4(0x2cbe5ce4,0x163);
    uVar19 = CONCAT44(uVar14,extraout_r1);
    goto LAB_0c27cb78;
  }
  if (uVar5 == 0) {
    return 0xffffffea;
  }
  if (*(uint *)(uVar12 + 0x38) == uVar5) {
    *(int *)(uVar12 + 0x34) = (int)((ulonglong)uVar19 >> 0x20);
    return 0;
  }
  puStack_180 = auStack_170;
  if (*(uint *)(uVar12 + 0x38) != 0) {
    puStack_180 = auStack_170;
    FUN_0c27c2e4();
  }
  iVar2 = FUN_0ca4650c(&puStack_1a4);
  if (iVar2 == 0) {
    FUN_0ca464f4(auStack_1ac);
    iVar2 = FUN_0ca66264(3,&puStack_1a4,auStack_1ac);
    if (iVar2 == 0) {
      do {
        iVar2 = FUN_0c27bb18();
        iVar2 = FUN_0ca28e80(*(undefined4 *)(iVar2 + 0x2d0),&puStack_1a4,1);
        if (-1 < iVar2) {
          puVar6 = (uint *)FUN_0c27c030(uVar5);
          if (puVar6 == (uint *)0x0) {
            puStack_1a4 = puVar6;
            puStack_1a0 = puVar6;
            puStack_19c = puVar6;
            puStack_198 = puVar6;
            puStack_194 = puVar6;
            iVar2 = FUN_0ca4650c(&puStack_1a0);
            if (iVar2 != 0) goto LAB_0c27cbc8;
            puStack_198 = (uint *)0x50;
            if (puVar10 == (uint *)0x0) {
LAB_0c27c95e:
              puStack_198 = (uint *)0x10;
            }
            puStack_1a4 = (uint *)0xc27c1f1;
            iVar2 = FUN_0ca68c84(uVar5,&puStack_1a4,0);
            if (iVar2 != 0) {
              piVar7 = (int *)FUN_0ca40254();
              iVar2 = *piVar7;
              if (iVar2 != 0) {
                puStack_1a4 = (uint *)CONCAT31(puStack_1a4._1_3_,0x2a);
                goto LAB_0c27cb9e;
              }
            }
            *(uint *)(uVar12 + 0x38) = uVar5;
            if (puVar10 != (uint *)0x0) {
LAB_0c27c89a:
              *(uint *)(uVar12 + 0x30) = *(uint *)(uVar12 + 0x30) | 0x2000000;
            }
          }
          else {
            if (puVar10 != (uint *)0x0) {
              *(uint *)(uVar12 + 0x38) = uVar5;
              goto LAB_0c27c89a;
            }
            if ((int)(puVar6[0xc] << 6) < 0) {
              puStack_1a4 = puVar10;
              puStack_1a0 = puVar10;
              puStack_19c = puVar10;
              puStack_198 = puVar10;
              puStack_194 = puVar10;
              iVar2 = FUN_0ca4650c(&puStack_1a0);
              if (iVar2 == 0) goto LAB_0c27c95e;
              goto LAB_0c27cbc8;
            }
            *(uint *)(uVar12 + 0x38) = uVar5;
          }
          iVar2 = FUN_0c27bb18();
          uVar11 = *(uint *)(iVar2 + 0x2cc);
          if (uVar11 == 0) {
            *(undefined4 *)(uVar12 + 0x3c) = 0;
            *(undefined4 *)(uVar12 + 0x40) = 0;
            *(undefined4 *)(uVar12 + 0x44) = 0;
            *(undefined4 *)(uVar12 + 0x48) = 1;
            *(uint *)(iVar2 + 0x2cc) = uVar12;
            goto LAB_0c27c9ac;
          }
          iVar3 = *(int *)(uVar11 + 0x38);
          goto joined_r0x0c27c8b8;
        }
        piVar7 = (int *)FUN_0ca40254();
      } while (*piVar7 == 4);
LAB_0c27cbd2:
      FUN_0ca3dfe4(0x2cbe5ce4,0x8d,0);
      goto LAB_0c27cbdc;
    }
    FUN_0ca3dfe4(0x2cbe5ce4,0x87,0);
  }
  uVar19 = FUN_0ca3dfe4(0x2cbe5ce4,0x82,0);
  puVar8 = (undefined4 *)((ulonglong)uVar19 >> 0x20);
  *puVar8 = (int)uVar19;
  puVar8[1] = uVar12;
  puVar8[2] = uVar5;
  puVar8[3] = puVar10;
  puVar8[4] = auStack_1b0;
  iVar2 = FUN_0c27bb18((int)uVar19,puVar8 + 5);
  if (*(int *)(iVar2 + 0x2d0) != -1) {
    iVar2 = FUN_0c27bb18();
    FUN_0c278c40(*(undefined4 *)(iVar2 + 0x2d0));
    iVar2 = FUN_0c27bb18();
    *(undefined4 *)(iVar2 + 0x2d0) = 0xffffffff;
  }
  uVar11 = FUN_0c27bb18();
  if (*(int *)(uVar11 + 0x2d4) != -1) {
    iVar2 = FUN_0c27bb18();
    FUN_0c278c40(*(undefined4 *)(iVar2 + 0x2d4));
    uVar11 = FUN_0c27bb18();
    *(undefined4 *)(uVar11 + 0x2d4) = 0xffffffff;
    return uVar11;
  }
  return uVar11;
  while( true ) {
    puVar10 = (uint *)FUN_0ca40254();
    puVar10 = (uint *)*puVar10;
    if (puVar10 != (uint *)0x4) break;
LAB_0c27c3e8:
    iVar2 = FUN_0c27bb18();
    uVar11 = 1;
    iVar2 = FUN_0ca2a76c(*(undefined4 *)(iVar2 + 0x2d4),&puStack_34);
    if (-1 < iVar2) {
      iVar2 = FUN_0ca66264(3,auStack_3c,0);
      if (iVar2 == 0) {
        uVar11 = *(uint *)(param_1 + 0x30);
        *(undefined4 *)(param_1 + 0x38) = 0;
        if (((int)(uVar11 << 0x1d) < 0) &&
           (*(uint *)(param_1 + 0x30) = uVar11 & 0xfffffffb, (int)(uVar11 << 0x1c) < 0)) {
          *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(*(int *)(param_1 + 4) + 4) + -1;
        }
        return 0;
      }
      goto LAB_0c27c6ce;
    }
  }
  FUN_0c27c01c();
LAB_0c27c6b4:
  *(uint *)(in_r12 + 0x2cc) = uVar11;
LAB_0c27c698:
  *(uint **)(uVar11 + 0x40) = puVar10;
  puVar10[0x11] = uVar11;
  puVar10 = (uint *)unaff_r4[0x10];
LAB_0c27c4e0:
  puVar10[0x12] = unaff_r4[0x12];
  unaff_r4[0x12] = 0;
  if (puVar10[0x10] != 0) {
    *(undefined4 *)(puVar10[0x10] + 0x48) = 0;
  }
  uVar11 = unaff_r4[0x10];
  uVar13 = *(uint *)(uVar11 + 0x3c);
  unaff_r4[0x10] = uVar13;
  if (uVar13 != 0) {
    *(uint **)(uVar13 + 0x44) = unaff_r4;
  }
  uVar13 = unaff_r4[0x11];
  *(uint *)(uVar11 + 0x44) = uVar13;
  if (uVar13 != 0) {
    bVar18 = *(uint **)(uVar13 + 0x3c) == unaff_r4;
    if (bVar18) {
      *(uint *)(uVar13 + 0x3c) = uVar11;
    }
    if (!bVar18) {
      *(uint *)(uVar13 + 0x40) = uVar11;
    }
    goto LAB_0c27c50c;
  }
  goto LAB_0c27c6aa;
joined_r0x0c27c8b8:
  if (*(int *)(uVar12 + 0x38) < iVar3) {
LAB_0c27c990:
    uVar13 = *(uint *)(uVar11 + 0x3c);
    iVar3 = -1;
  }
  else {
    if (*(int *)(uVar12 + 0x38) <= iVar3) {
      uVar13 = *(uint *)(uVar12 + 0x30) & 0x2000000;
      uVar14 = *(uint *)(uVar11 + 0x30) & 0x2000000;
      if (uVar13 < uVar14) goto LAB_0c27c990;
      if (uVar13 <= uVar14) {
        if (*(uint *)(uVar12 + 4) < *(uint *)(uVar11 + 4)) goto LAB_0c27c990;
        if (*(uint *)(uVar12 + 4) <= *(uint *)(uVar11 + 4)) {
          if (uVar12 < uVar11) goto LAB_0c27c990;
          if (uVar12 <= uVar11) goto LAB_0c27c8de;
        }
      }
    }
    uVar13 = *(uint *)(uVar11 + 0x40);
    iVar3 = 1;
  }
  if (uVar13 == 0) goto LAB_0c27c99a;
  iVar3 = *(int *)(uVar13 + 0x38);
  uVar11 = uVar13;
  goto joined_r0x0c27c8b8;
LAB_0c27c99a:
  *(undefined4 *)(uVar12 + 0x3c) = 0;
  *(undefined4 *)(uVar12 + 0x40) = 0;
  *(uint *)(uVar12 + 0x44) = uVar11;
  *(undefined4 *)(uVar12 + 0x48) = 1;
  if (iVar3 == -1) {
    *(uint *)(uVar11 + 0x3c) = uVar12;
  }
  else {
    *(uint *)(uVar11 + 0x40) = uVar12;
  }
LAB_0c27c9ac:
  iVar9 = *(int *)(uVar12 + 0x44);
  uVar1 = uVar19;
  if (iVar9 != 0) {
    puVar10 = (uint *)0x0;
    iVar3 = 1;
    do {
      while( true ) {
        uVar16 = (undefined4)((ulonglong)uVar19 >> 0x20);
        iVar15 = (int)uVar19;
        uVar1 = CONCAT44(uVar16,uVar12);
        if (*(int *)(iVar9 + 0x48) != 1) goto LAB_0c27ca6a;
        iVar4 = *(int *)(iVar9 + 0x44);
        in_r12 = *(int *)(iVar4 + 0x3c);
        if (iVar9 == in_r12) break;
        if ((in_r12 == 0) || (*(int *)(in_r12 + 0x48) != 1)) {
          iVar17 = iVar15;
          if (*(int *)(iVar9 + 0x3c) == iVar15) {
            iVar17 = *(int *)(iVar15 + 0x40);
            *(int *)(iVar9 + 0x3c) = iVar17;
            if (iVar17 == 0) {
              *(int *)(iVar15 + 0x44) = iVar4;
              iVar17 = iVar4;
LAB_0c27ca94:
              bVar18 = iVar9 == *(int *)(iVar17 + 0x3c);
              if (bVar18) {
                *(int *)(iVar17 + 0x3c) = iVar15;
              }
              if (!bVar18) {
                *(int *)(iVar17 + 0x40) = iVar15;
              }
            }
            else {
              *(int *)(iVar17 + 0x44) = iVar9;
              iVar17 = *(int *)(iVar9 + 0x44);
              *(int *)(iVar15 + 0x44) = iVar17;
              if (iVar17 != 0) goto LAB_0c27ca94;
              *(int *)(iVar2 + 0x2cc) = iVar15;
            }
            *(int *)(iVar15 + 0x40) = iVar9;
            *(int *)(iVar9 + 0x44) = iVar15;
            iVar17 = iVar9;
            iVar9 = iVar15;
          }
          *(uint **)(iVar9 + 0x48) = puVar10;
          iVar15 = *(int *)(iVar4 + 0x40);
          *(int *)(iVar4 + 0x48) = iVar3;
          iVar9 = *(int *)(iVar15 + 0x3c);
          *(int *)(iVar4 + 0x40) = iVar9;
          if (iVar9 != 0) {
            *(int *)(iVar9 + 0x44) = iVar4;
          }
          iVar9 = *(int *)(iVar4 + 0x44);
          *(int *)(iVar15 + 0x44) = iVar9;
          if (iVar9 == 0) {
            *(int *)(iVar2 + 0x2cc) = iVar15;
          }
          else {
            bVar18 = iVar4 == *(int *)(iVar9 + 0x3c);
            if (bVar18) {
              *(int *)(iVar9 + 0x3c) = iVar15;
            }
            if (!bVar18) {
              *(int *)(iVar9 + 0x40) = iVar15;
            }
          }
          *(int *)(iVar15 + 0x3c) = iVar4;
          *(int *)(iVar4 + 0x44) = iVar15;
        }
        else {
          *(undefined4 *)(in_r12 + 0x48) = 0;
LAB_0c27cabc:
          *(undefined4 *)(iVar9 + 0x48) = 0;
          *(undefined4 *)(iVar4 + 0x48) = 1;
          iVar17 = iVar4;
        }
        uVar19 = CONCAT44(uVar16,iVar17);
        iVar9 = *(int *)(iVar17 + 0x44);
        uVar1 = CONCAT44(uVar16,uVar12);
        if (iVar9 == 0) goto LAB_0c27ca6a;
      }
      iVar17 = *(int *)(iVar4 + 0x40);
      if ((iVar17 != 0) && (*(int *)(iVar17 + 0x48) == 1)) {
        *(undefined4 *)(iVar17 + 0x48) = 0;
        goto LAB_0c27cabc;
      }
      iVar17 = in_r12;
      if (*(int *)(iVar9 + 0x40) == iVar15) {
        iVar17 = *(int *)(iVar15 + 0x3c);
        *(int *)(iVar9 + 0x40) = iVar17;
        uVar11 = uVar12;
        if (iVar17 == 0) {
          *(int *)(iVar15 + 0x44) = iVar4;
          iVar17 = iVar4;
LAB_0c27cae8:
          bVar18 = iVar9 == *(int *)(iVar17 + 0x3c);
          if (bVar18) {
            *(int *)(iVar17 + 0x3c) = iVar15;
          }
          if (!bVar18) {
            *(int *)(iVar17 + 0x40) = iVar15;
          }
        }
        else {
          *(int *)(iVar17 + 0x44) = iVar9;
          iVar17 = *(int *)(iVar9 + 0x44);
          *(int *)(iVar15 + 0x44) = iVar17;
          if (iVar17 != 0) goto LAB_0c27cae8;
LAB_0c27cb78:
          *(int *)(iVar2 + 0x2cc) = (int)uVar19;
        }
        iVar17 = (int)uVar19;
        uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),in_r12);
        *(int *)(iVar17 + 0x3c) = iVar9;
        *(int *)(iVar9 + 0x44) = iVar17;
        uVar12 = uVar11;
      }
      *(uint **)(iVar17 + 0x48) = puVar10;
      iVar15 = *(int *)(iVar4 + 0x3c);
      *(int *)(iVar4 + 0x48) = iVar3;
      iVar9 = *(int *)(iVar15 + 0x40);
      *(int *)(iVar4 + 0x3c) = iVar9;
      if (iVar9 != 0) {
        *(int *)(iVar9 + 0x44) = iVar4;
      }
      iVar9 = *(int *)(iVar4 + 0x44);
      *(int *)(iVar15 + 0x44) = iVar9;
      if (iVar9 == 0) {
        *(int *)(iVar2 + 0x2cc) = iVar15;
      }
      else {
        bVar18 = iVar4 == *(int *)(iVar9 + 0x3c);
        if (bVar18) {
          *(int *)(iVar9 + 0x3c) = iVar15;
        }
        if (!bVar18) {
          *(int *)(iVar9 + 0x40) = iVar15;
        }
      }
      *(int *)(iVar15 + 0x40) = iVar4;
      *(int *)(iVar4 + 0x44) = iVar15;
      iVar9 = *(int *)((int)uVar19 + 0x44);
      uVar1 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),uVar12);
    } while (iVar9 != 0);
  }
LAB_0c27ca6a:
  uVar19 = uVar1;
  *(undefined4 *)(*(int *)(iVar2 + 0x2cc) + 0x48) = 0;
LAB_0c27c8de:
  iVar2 = (int)uVar19;
  puStack_1a4 = (uint *)CONCAT31(puStack_1a4._1_3_,0x2a);
LAB_0c27c8f0:
  iVar3 = FUN_0c27bb18();
  iVar3 = FUN_0ca2a76c(*(undefined4 *)(iVar3 + 0x2d4),&puStack_1a4,1);
  if (iVar3 < 0) goto LAB_0c27c8e4;
  iVar3 = FUN_0ca66264(3,auStack_1ac,0);
  if (iVar3 == 0) {
    uVar11 = *(uint *)(iVar2 + 0x30);
    *(int *)(iVar2 + 0x34) = (int)((ulonglong)uVar19 >> 0x20);
    if ((int)(uVar11 << 0x1d) < 0) {
      return 0;
    }
    *(uint *)(iVar2 + 0x30) = uVar11 | 4;
    if (-1 < (int)(uVar11 << 0x1c)) {
      return 0;
    }
    *(int *)(*(int *)(iVar2 + 4) + 4) = *(int *)(*(int *)(iVar2 + 4) + 4) + 1;
    return 0;
  }
LAB_0c27cbc4:
  FUN_0c27c008();
LAB_0c27cbc8:
  FUN_0ca3dfe4(0x2cbe5ce4,0xdf,0);
  goto LAB_0c27cbd2;
LAB_0c27c8e4:
  piVar7 = (int *)FUN_0ca40254();
  if (*piVar7 != 4) goto LAB_0c27cbdc;
  goto LAB_0c27c8f0;
  while (piVar7 = (int *)FUN_0ca40254(), *piVar7 == 4) {
LAB_0c27cb9e:
    iVar3 = FUN_0c27bb18();
    iVar3 = FUN_0ca2a76c(*(undefined4 *)(iVar3 + 0x2d4),&puStack_1a4,1);
    if (-1 < iVar3) {
      iVar3 = FUN_0ca66264(3,auStack_1ac,0);
      if (iVar3 == 0) {
        return -iVar2;
      }
      goto LAB_0c27cbc4;
    }
  }
LAB_0c27cbdc:
  FUN_0c27c01c();
  return 0xffffffea;
}


