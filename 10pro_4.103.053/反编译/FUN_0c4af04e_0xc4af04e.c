// FUN_0c4af04e @ 0xc4af04e  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c4af04e(uint *param_1)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint *puVar7;
  int iVar8;
  undefined1 uVar9;
  uint uVar10;
  uint *puVar11;
  byte *pbVar12;
  uint unaff_r4;
  uint uVar13;
  undefined4 unaff_r5;
  int *piVar14;
  uint *unaff_r6;
  int iVar15;
  int unaff_r7;
  uint uVar16;
  int *piVar17;
  int *piVar18;
  uint uVar19;
  undefined1 in_ZR;
  bool bVar20;
  undefined1 in_CY;
  bool bVar21;
  undefined8 uVar22;
  char *pcStack_e0;
  uint uStack_d8;
  char cStack_cd;
  char acStack_cc [8];
  undefined4 uStack_c4;
  uint uStack_c0;
  uint uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int aiStack_b0 [19];
  uint auStack_64 [11];
  undefined4 *puStack_38;
  undefined4 uStack_30;
  uint *puStack_2c;
  undefined4 uStack_28;
  uint **ppuStack_24;
  undefined4 uStack_20;
  uint *puStack_1c;
  uint uStack_4;
  
code_r0x0c4af04e:
  if (!(bool)in_CY || (bool)in_ZR) {
    if (unaff_r4 < 0xb) {
      *(char *)(param_1 + 4) = (char)(unaff_r4 << 1);
      uVar10 = (int)param_1 + 0x11;
      if (unaff_r4 != 0) goto LAB_0c4b052e;
    }
    else {
      uVar19 = unaff_r4 + 0x10 & 0xfffffff0;
      uVar10 = FUN_0c9c1e5c(uVar19);
      unaff_r6[4] = uVar19 | 1;
      unaff_r6[5] = unaff_r4;
      unaff_r6[6] = uVar10;
LAB_0c4b052e:
      uVar10 = func_0x0c595c58(uVar10,unaff_r5,unaff_r4);
    }
    *(undefined1 *)(uVar10 + unaff_r4) = 0;
    piVar14 = *(int **)(unaff_r7 + 8);
    piVar17 = *(int **)(*(int *)(unaff_r7 + 0xc) + 0x10);
    piVar18 = piVar14;
    if (piVar17 != (int *)0x0) {
      if (((byte)unaff_r6[4] & 1) == 0) {
        uVar10 = (uint)(byte)((byte)unaff_r6[4] >> 1);
        *(uint **)(unaff_r7 + 0x10) = unaff_r6;
LAB_0c4b0412:
        do {
          piVar18 = piVar17;
          if ((int)((uint)*(byte *)(piVar18 + 4) << 0x1f) < 0) {
            uVar19 = piVar18[5];
            iVar15 = piVar18[6];
          }
          else {
            uVar19 = (uint)(*(byte *)(piVar18 + 4) >> 1);
            iVar15 = (int)piVar18 + 0x11;
          }
          uVar13 = uVar10;
          if (uVar19 <= uVar10) {
            uVar13 = uVar19;
          }
          iVar1 = FUN_0ca4ed90((int)unaff_r6 + 0x11,iVar15,uVar13);
          if (iVar1 == 0) {
            if (uVar19 <= uVar10) {
LAB_0c4b043e:
              iVar15 = FUN_0ca4ed90(iVar15,(int)unaff_r6 + 0x11,uVar13);
              if (iVar15 == 0) {
                if (uVar10 <= uVar19) {
LAB_0c4b0450:
                  unaff_r6 = *(uint **)(unaff_r7 + 0x10);
                  if (*piVar14 != 0) goto LAB_0c4af0ea;
                  goto LAB_0c4b045a;
                }
              }
              else if (-1 < iVar15) goto LAB_0c4b0450;
              if ((int *)piVar18[1] == (int *)0x0) goto LAB_0c4b069e;
              piVar14 = piVar18 + 1;
              piVar17 = (int *)piVar18[1];
              goto LAB_0c4b0412;
            }
          }
          else if (-1 < iVar1) goto LAB_0c4b043e;
          piVar14 = piVar18;
          piVar17 = (int *)*piVar18;
        } while ((int *)*piVar18 != (int *)0x0);
      }
      else {
        uVar10 = unaff_r6[5];
        uVar19 = unaff_r6[6];
        *(uint **)(unaff_r7 + 0x10) = unaff_r6;
LAB_0c4af08e:
        do {
          piVar18 = piVar17;
          if ((int)((uint)*(byte *)(piVar18 + 4) << 0x1f) < 0) {
            uVar13 = piVar18[5];
            iVar15 = piVar18[6];
          }
          else {
            uVar13 = (uint)(*(byte *)(piVar18 + 4) >> 1);
            iVar15 = (int)piVar18 + 0x11;
          }
          uVar16 = uVar13;
          if (uVar10 <= uVar13) {
            uVar16 = uVar10;
          }
          iVar1 = FUN_0ca4ed90(uVar19,iVar15,uVar16);
          if (iVar1 == 0) {
            if (uVar10 < uVar13) goto LAB_0c4b00dc;
LAB_0c4af0be:
            iVar15 = FUN_0ca4ed90(iVar15,uVar19,uVar16);
            if (iVar15 == 0) {
              if (uVar13 < uVar10) {
LAB_0c4b00c4:
                if ((int *)piVar18[1] == (int *)0x0) goto LAB_0c4b069e;
                piVar14 = piVar18 + 1;
                piVar17 = (int *)piVar18[1];
                goto LAB_0c4af08e;
              }
            }
            else if (iVar15 < 0) goto LAB_0c4b00c4;
            unaff_r6 = *(uint **)(unaff_r7 + 0x10);
            if (*piVar14 != 0) {
              FUN_0c9c1eac(uVar19,unaff_r6[4] & 0xfffffffe);
LAB_0c4af0ea:
              puVar2 = (uint *)FUN_0c9c1eac(unaff_r6,0x1c);
              goto LAB_0c4af0f2;
            }
            goto LAB_0c4b045a;
          }
          if (-1 < iVar1) goto LAB_0c4af0be;
LAB_0c4b00dc:
          piVar14 = piVar18;
          piVar17 = (int *)*piVar18;
        } while ((int *)*piVar18 != (int *)0x0);
      }
      unaff_r6 = *(uint **)(unaff_r7 + 0x10);
      piVar18 = piVar14;
    }
    goto LAB_0c4b045a;
  }
  uVar10 = 0xc4b1075;
  uVar22 = FUN_0ca47fd4();
  puVar2 = (uint *)((ulonglong)uVar22 >> 0x20);
  iVar15 = 0;
  aiStack_b0[0xe] = 0x2cda9d54;
  uStack_b8 = 0x2cda9d40;
  uStack_b4 = 0;
  ppuStack_24 = (uint **)unaff_r4;
  uStack_20 = unaff_r5;
  puStack_1c = unaff_r6;
  uStack_4 = uVar10;
  FUN_0c9b2158(aiStack_b0 + 0xe,aiStack_b0 + 1);
  uStack_30 = 0;
  puStack_2c = (uint *)0xffffffff;
  uStack_b8 = 0x2cda9dcc;
  aiStack_b0[0xe] = 0x2cda9df4;
  aiStack_b0[0] = 0x2cda9de0;
  FUN_0c9b2530(aiStack_b0 + 1);
  aiStack_b0[0xd] = 0x18;
  aiStack_b0[1] = 0x2cda430c;
  cStack_cd = *(char *)((int)uVar22 + 0xa9);
  aiStack_b0[10] = 0;
  aiStack_b0[0xb] = 0;
  aiStack_b0[9] = 0;
  aiStack_b0[0xc] = 0;
  FUN_0c9b2588(acStack_cc,aiStack_b0);
  if (acStack_cc[0] != '\0') {
    iVar1 = *(int *)(aiStack_b0[0] + -0xc);
    piVar14 = *(int **)((int)aiStack_b0 + iVar1 + 0x18U);
    if ((*(uint *)((int)aiStack_b0 + iVar1 + 4U) & 0xb0) == 0x20) {
      pcStack_e0 = acStack_cc;
      uStack_d8 = *(uint *)((int)auStack_64 + iVar1);
      bVar21 = false;
      iVar8 = 1;
      iVar15 = 1;
      if (uStack_d8 != 0xffffffff) goto LAB_0c4b1194;
LAB_0c4b1256:
      FUN_0c9b212c(&uStack_c4,(int)aiStack_b0 + iVar1);
      piVar17 = (int *)FUN_0c9b67e0(&uStack_c4,0x20120084);
      uStack_d8 = (**(code **)(*piVar17 + 0x1c))(piVar17,0x20);
      FUN_0c9b60ec(&uStack_c4);
      *(uint *)((int)auStack_64 + iVar1) = uStack_d8;
    }
    else {
      bVar21 = true;
      pcStack_e0 = &cStack_cd;
      uStack_d8 = *(uint *)((int)auStack_64 + iVar1);
      iVar8 = iVar15;
      if (uStack_d8 == 0xffffffff) goto LAB_0c4b1256;
LAB_0c4b1194:
      uStack_d8 = uStack_d8 & 0xff;
      iVar15 = iVar8;
    }
    if (piVar14 != (int *)0x0) {
      iVar8 = *(int *)((int)aiStack_b0 + iVar1 + 0xcU);
      if (iVar8 < 2) {
        if ((iVar15 == 0) ||
           (iVar15 = (**(code **)(*piVar14 + 0x30))(piVar14,&cStack_cd,iVar15), iVar15 == 1)) {
LAB_0c4b1228:
          if ((!bVar21) ||
             (iVar15 = (**(code **)(*piVar14 + 0x30))(piVar14,pcStack_e0), iVar15 == 1)) {
            *(undefined4 *)((int)aiStack_b0 + iVar1 + 0xcU) = 0;
            goto LAB_0c4b10f2;
          }
        }
      }
      else if ((iVar15 == 0) ||
              (iVar15 = (**(code **)(*piVar14 + 0x30))(piVar14,&cStack_cd,iVar15), iVar15 == 1)) {
        uVar10 = iVar8 - 1;
        if ((int)uVar10 < 0xb) {
          uStack_c4 = (uint *)CONCAT31(uStack_c4._1_3_,(char)uVar10 * '\x02');
          uVar19 = (int)&uStack_c4 + 1;
        }
        else {
          uVar13 = iVar8 + 0xfU & 0xfffffff0;
          uVar19 = FUN_0c9c1e5c(uVar13);
          uStack_c4 = (uint *)(uVar13 | 1);
          uStack_c0 = uVar10;
          uStack_bc = uVar19;
        }
        func_0x0c596e18(uVar19,uStack_d8);
        *(undefined1 *)(uVar19 + uVar10) = 0;
        bVar20 = ((uint)uStack_c4 & 1) != 0;
        uVar19 = (uint)uStack_c4 & 0xff;
        if (bVar20) {
          uVar19 = uStack_bc;
        }
        if (!bVar20) {
          uVar19 = (int)&uStack_c4 + 1;
        }
        uVar19 = (**(code **)(*piVar14 + 0x30))(piVar14,uVar19);
        if (uVar10 == uVar19) {
          if ((int)uStack_c4 << 0x1f < 0) {
            FUN_0c9c1eac(uStack_bc,(uint)uStack_c4 & 0xfffffffe);
          }
          goto LAB_0c4b1228;
        }
        if ((int)uStack_c4 << 0x1f < 0) {
          FUN_0c9c1eac(uStack_bc,(uint)uStack_c4 & 0xfffffffe);
        }
      }
    }
    FUN_0c9b213c((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                 *(uint *)((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc) + 0x10U) | 5);
  }
LAB_0c4b10f2:
  FUN_0c9b27e8(acStack_cc);
  FUN_0c3b0f18(&uStack_c4,aiStack_b0 + 1);
  uStack_b8 = 0x2cda9dcc;
  aiStack_b0[1] = 0x2cda430c;
  aiStack_b0[0xe] = 0x2cda9df4;
  aiStack_b0[0] = 0x2cda9de0;
  if (aiStack_b0[9] << 0x1f < 0) {
    FUN_0c9c1eac(aiStack_b0[0xb],aiStack_b0[9] & 0xfffffffe);
  }
  FUN_0c9b240c(aiStack_b0 + 1);
  FUN_0c9b30c8(&uStack_b8,0x2cda9d9c);
  FUN_0c9b2284(aiStack_b0 + 0xe);
  if ((int)((uint)(byte)*puVar2 << 0x1f) < 0) {
    FUN_0c9c1eac(puVar2[2],*puVar2 & 0xfffffffe);
  }
  *puVar2 = (uint)uStack_c4;
  puVar2[1] = uStack_c0;
  puVar2[2] = uStack_bc;
  uVar10 = (uint)*(byte *)((int)uVar22 + 0xa9);
  if (4 < uVar10) {
    puVar2 = (uint *)0x1;
    puStack_1c = (uint *)ppuStack_24;
    if (iRam200d7038 < 2) {
      puStack_38 = &uStack_28;
      puStack_2c = &uStack_4;
      ppuStack_24 = &puStack_2c;
      uStack_28 = 0x2cc1c6f0;
      uStack_4 = uVar10;
      puVar2 = (uint *)FUN_0ca4ef40(iRam2cdae828,iRam2cdae828 >> 0x1f,0x2cc1d08c,0x2cc1dcd4);
    }
    return puVar2;
  }
  if (*(int *)(uVar10 * 8 + 0x2cdb32c0) == 0) {
    return uStack_c4;
  }
  uVar6 = *(undefined4 *)(uVar10 * 8 + 0x2cdb32bc);
  uVar10 = func_0x0cbbb1f8(uVar6);
  if ((int)((uint)(byte)*puVar2 << 0x1f) < 0) {
    uVar19 = *puVar2 & 0xfffffffe;
    uVar13 = uVar19 - 1;
    if (uVar10 <= uVar13) {
      pbVar12 = (byte *)puVar2[2];
      if (uVar10 != 0) {
LAB_0c9c2e0e:
        pbVar12 = (byte *)func_0x0cbbb490(pbVar12,uVar6,uVar10);
        if (-1 < (int)((uint)(byte)*puVar2 << 0x1f)) goto LAB_0c9c2e08;
      }
      puVar2[1] = uVar10;
LAB_0c9c2d9e:
      pbVar12[uVar10] = 0;
      return puVar2;
    }
    if (-uVar13 - 0x12 < uVar10 - uVar13) {
      FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    puStack_2c = (uint *)puVar2[2];
    if (uVar13 < 0x7fffffe7) {
      uVar19 = uVar13 * 2;
      if (uVar13 * 2 < uVar10) {
        uVar19 = uVar10;
      }
      if (10 < uVar19) goto LAB_0c9c2e34;
      uVar3 = FUN_0c9c1e5c(0xb);
      uVar16 = 5;
      goto LAB_0c9c2e48;
    }
    uVar3 = FUN_0c9c1e5c(0xffffffef);
    func_0x0cbbb388(uVar3,uVar6,uVar10);
    uVar16 = 0x7ffffff7;
  }
  else {
    if (uVar10 < 0xb) {
      pbVar12 = (byte *)((int)puVar2 + 1);
      if (uVar10 != 0) goto LAB_0c9c2e0e;
LAB_0c9c2e08:
      *(byte *)puVar2 = (byte)(uVar10 << 1);
      goto LAB_0c9c2d9e;
    }
    uVar13 = 10;
    uVar19 = uVar10;
    if (uVar10 < 0x14) {
      uVar19 = 0x14;
    }
    puStack_2c = (uint *)((int)puVar2 + 1);
LAB_0c9c2e34:
    uVar16 = uVar19 + 0x10 & 0xfffffff0;
    uVar3 = FUN_0c9c1e5c(uVar16);
    uVar16 = uVar16 >> 1;
LAB_0c9c2e48:
    func_0x0cbbb388(uVar3,uVar6,uVar10);
    if (uVar13 == 10) goto LAB_0c9c2de4;
    uVar19 = uVar13 + 1;
  }
  FUN_0c9c1eac(puStack_2c,uVar19);
LAB_0c9c2de4:
  *puVar2 = uVar16 << 1 | 1;
  puVar2[1] = uVar10;
  puVar2[2] = uVar3;
  *(undefined1 *)(uVar3 + uVar10) = 0;
  return puVar2;
LAB_0c4b069e:
  unaff_r6 = *(uint **)(unaff_r7 + 0x10);
  piVar14 = piVar18 + 1;
LAB_0c4b045a:
  *unaff_r6 = 0;
  unaff_r6[1] = 0;
  iVar15 = *(int *)(unaff_r7 + 0xc);
  unaff_r6[2] = (uint)piVar18;
  *piVar14 = (int)unaff_r6;
  iVar1 = **(int **)(iVar15 + 0xc);
  if (iVar1 != 0) {
    *(int *)(iVar15 + 0xc) = iVar1;
    unaff_r6 = (uint *)*piVar14;
  }
  iVar15 = *(int *)(unaff_r7 + 0xc);
  puVar2 = *(uint **)(iVar15 + 0x10);
  bVar21 = puVar2 == unaff_r6;
  if (bVar21) {
    iVar15 = 1;
  }
  uVar9 = (undefined1)iVar15;
  if (!bVar21) {
    uVar9 = 0;
  }
  *(undefined1 *)(unaff_r6 + 3) = uVar9;
  if (!bVar21) {
    do {
      puVar7 = (uint *)unaff_r6[2];
      if ((char)puVar7[3] != '\0') break;
      puVar11 = (uint *)puVar7[2];
      puVar4 = (uint *)*puVar11;
      if (puVar7 == puVar4) {
        uVar10 = puVar11[1];
        if ((uVar10 == 0) || (*(char *)(uVar10 + 0xc) != '\0')) {
          if ((uint *)*puVar7 != unaff_r6) {
            puVar2 = (uint *)puVar7[1];
            uVar10 = *puVar2;
            puVar7[1] = uVar10;
            if (uVar10 != 0) {
              *(uint **)(uVar10 + 8) = puVar7;
              puVar11 = (uint *)puVar7[2];
            }
            puVar2[2] = (uint)puVar11;
            puVar4 = (uint *)*puVar11;
            if (puVar7 == puVar4) {
              *puVar11 = (uint)puVar2;
            }
            if (puVar7 != puVar4) {
              puVar11[1] = (uint)puVar2;
            }
            *puVar2 = (uint)puVar7;
            puVar7[2] = (uint)puVar2;
            puVar11 = (uint *)puVar2[2];
            puVar7 = puVar2;
          }
          *(undefined1 *)(puVar7 + 3) = 1;
          *(undefined1 *)(puVar11 + 3) = 0;
          uVar19 = *puVar11;
          uVar10 = *(uint *)(uVar19 + 4);
          *puVar11 = uVar10;
          if (uVar10 != 0) {
            *(uint **)(uVar10 + 8) = puVar11;
          }
          puVar7 = (uint *)puVar11[2];
          *(uint **)(uVar19 + 8) = puVar7;
          puVar2 = (uint *)*puVar7;
          if (puVar2 == puVar11) {
            *puVar7 = uVar19;
          }
          if (puVar2 != puVar11) {
            puVar7[1] = uVar19;
          }
          *(uint **)(uVar19 + 4) = puVar11;
          puVar11[2] = uVar19;
          break;
        }
        *(undefined1 *)(puVar7 + 3) = 1;
        *(bool *)(puVar11 + 3) = puVar2 == puVar11;
        *(undefined1 *)(uVar10 + 0xc) = 1;
      }
      else {
        if ((puVar4 == (uint *)0x0) || ((char)puVar4[3] != '\0')) {
          if ((uint *)*puVar7 == unaff_r6) {
            uVar10 = unaff_r6[1];
            *puVar7 = uVar10;
            if (uVar10 != 0) {
              *(uint **)(uVar10 + 8) = puVar7;
              puVar11 = (uint *)puVar7[2];
            }
            unaff_r6[2] = (uint)puVar11;
            puVar2 = (uint *)*puVar11;
            if (puVar7 == puVar2) {
              *puVar11 = (uint)unaff_r6;
            }
            if (puVar7 != puVar2) {
              puVar11[1] = (uint)unaff_r6;
            }
            unaff_r6[1] = (uint)puVar7;
            puVar7[2] = (uint)unaff_r6;
            puVar11 = (uint *)unaff_r6[2];
            puVar7 = unaff_r6;
          }
          *(undefined1 *)(puVar7 + 3) = 1;
          *(undefined1 *)(puVar11 + 3) = 0;
          puVar7 = (uint *)puVar11[1];
          uVar10 = *puVar7;
          puVar11[1] = uVar10;
          if (uVar10 != 0) {
            *(uint **)(uVar10 + 8) = puVar11;
          }
          puVar5 = (undefined4 *)puVar11[2];
          puVar7[2] = (uint)puVar5;
          puVar2 = (uint *)*puVar5;
          if (puVar2 == puVar11) {
            *puVar5 = puVar7;
          }
          if (puVar2 != puVar11) {
            puVar5[1] = puVar7;
          }
          *puVar7 = (uint)puVar11;
          puVar11[2] = (uint)puVar7;
          *(int *)(*(int *)(unaff_r7 + 0xc) + 0x14) = *(int *)(*(int *)(unaff_r7 + 0xc) + 0x14) + 1;
          goto LAB_0c4af0f2;
        }
        *(undefined1 *)(puVar7 + 3) = 1;
        *(bool *)(puVar11 + 3) = puVar2 == puVar11;
        *(undefined1 *)(puVar4 + 3) = 1;
      }
      unaff_r6 = puVar11;
    } while (puVar2 != puVar11);
  }
  *(int *)(*(int *)(unaff_r7 + 0xc) + 0x14) = *(int *)(*(int *)(unaff_r7 + 0xc) + 0x14) + 1;
LAB_0c4af0f2:
  iVar15 = *(int *)(unaff_r7 + 0x14) + 8;
  *(int *)(unaff_r7 + 0x14) = iVar15;
  if (iVar15 == 0x2cdb3460) {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f) < 0) {
      *(undefined4 *)(unaff_r7 + 0x13c) = *(undefined4 *)(unaff_r7 + 0x13c);
      *(undefined4 *)(unaff_r7 + 0x138) = *(undefined4 *)(unaff_r7 + 0x128);
      puVar2 = (uint *)FUN_0c9c1e9c(*(undefined4 *)(unaff_r7 + 0x38),
                                    *(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
      return puVar2;
    }
    return puVar2;
  }
  unaff_r5 = *(undefined4 *)(*(int *)(unaff_r7 + 0x14) + -8);
  unaff_r4 = *(uint *)(*(int *)(unaff_r7 + 0x14) + -4);
  param_1 = (uint *)FUN_0c9c1e5c(0x1c);
  in_CY = 0xffffffee < unaff_r4;
  in_ZR = unaff_r4 == 0xffffffef;
  unaff_r6 = param_1;
  goto code_r0x0c4af04e;
}


