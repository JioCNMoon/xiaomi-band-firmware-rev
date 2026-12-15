// FUN_0c4fe9c8 @ 0xc4fe9c8  (thumb)

void FUN_0c4fe9c8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  int *piVar8;
  int iVar9;
  uint uVar10;
  undefined1 uVar11;
  int iVar12;
  int *piVar13;
  undefined1 *puVar14;
  uint *puVar15;
  int iVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  uint uVar19;
  undefined2 uVar20;
  uint uVar21;
  int *piVar22;
  int *piVar23;
  undefined4 uVar24;
  undefined4 *puVar25;
  uint *puVar26;
  uint uVar27;
  bool bVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined4 auStack_108 [15];
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_88;
  undefined1 uStack_84;
  undefined2 uStack_83;
  undefined1 uStack_81;
  undefined4 uStack_80;
  undefined1 auStack_7c [4];
  undefined4 uStack_78;
  undefined1 uStack_74;
  undefined2 uStack_73;
  undefined1 uStack_71;
  undefined1 uStack_6c;
  undefined4 uStack_68;
  undefined1 uStack_64;
  undefined2 uStack_63;
  undefined1 uStack_61;
  undefined1 uStack_60;
  undefined1 uStack_5c;
  undefined4 uStack_58;
  undefined1 uStack_54;
  undefined4 uStack_53;
  undefined1 uStack_4f;
  undefined1 uStack_4c;
  undefined4 uStack_48;
  undefined1 uStack_44;
  undefined2 uStack_43;
  undefined1 uStack_41;
  undefined1 uStack_3c;
  undefined4 uStack_38;
  undefined1 uStack_34;
  undefined1 uStack_33;
  undefined1 uStack_32;
  undefined1 uStack_2c;
  
  puVar25 = auStack_108;
  uStack_c0 = param_1;
  if (((uRam20103f0c & 1) == 0) && (iVar16 = FUN_0c9ca63c(0x20103f0c), iVar16 != 0)) {
    auStack_7c[0] = 2;
    uStack_4c = 3;
    uStack_83 = uRam2cbe42d4;
    uStack_88 = CONCAT31((int3)uRam2cbe42d0,0xc);
    uStack_84 = (undefined1)((uint)uRam2cbe42d0 >> 0x18);
    uStack_78 = CONCAT31((int3)uRam2cbbd9fc,0xc);
    uStack_74 = (undefined1)((uint)uRam2cbbd9fc >> 0x18);
    uStack_73 = uRam2cbbda00;
    uStack_68 = CONCAT31((int3)uRam2cbe40b4,0xe);
    uStack_64 = (undefined1)((uint)uRam2cbe40b4 >> 0x18);
    uStack_6c = 1;
    uStack_63 = uRam2cbe40b8;
    uStack_61 = uRam2cbe40ba;
    uStack_53 = uRam2cc23a24;
    uStack_81 = 0;
    uStack_71 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_4f = 0;
    uStack_c4 = 0x20103f14;
    uStack_58 = CONCAT31((int3)uRam2cc23a20,0x10);
    uStack_54 = (undefined1)((uint)uRam2cc23a20 >> 0x18);
    uStack_41 = 0;
    uStack_32 = 0;
    uStack_48 = CONCAT31((int3)uRam2cc1cb60,0xc);
    uStack_44 = (undefined1)((uint)uRam2cc1cb60 >> 0x18);
    uStack_43 = uRam2cc1cb64;
    uStack_3c = 4;
    uStack_33 = uRam2cc10158;
    uStack_cc = param_4;
    uStack_c8 = param_3;
    uStack_2c = 5;
    piRam20103f10 = (int *)0x20103f14;
    iVar16 = (int)&uStack_88 + 1;
    uStack_38 = CONCAT31((int3)uRam2cc10154,10);
    uStack_34 = (undefined1)((uint)uRam2cc10154 >> 0x18);
    iRam20103f18 = 0;
    piVar23 = (int *)0x0;
    piVar8 = (int *)0x20103f14;
    piRam20103f14 = piVar23;
LAB_0c4ff3b4:
    if (piVar23 == (int *)0x0) goto LAB_0c4ff3d0;
    iVar2 = piVar8[1];
    piVar6 = piVar8 + 1;
LAB_0c4ff398:
    iVar12 = iVar16;
    if (iVar2 != 0) goto LAB_0c4ff39a;
LAB_0c4ff3d4:
    do {
      piVar23 = (int *)FUN_0c9c1e5c(0x20);
      puVar26 = (uint *)(piVar23 + 4);
      if (puVar26 != (uint *)0x0) {
        puVar15 = (uint *)(uint)*(byte *)(iVar12 + -1);
        if ((int)puVar15 << 0x1f < 0) {
          uVar21 = *(uint *)(iVar12 + 3);
          uVar17 = *(undefined4 *)(iVar12 + 7);
          if (uVar21 < 0xb) {
            *(char *)puVar26 = (char)(uVar21 << 1);
            iVar16 = (int)piVar23 + 0x11;
          }
          else {
            if (0xffffffef < uVar21) {
              FUN_0ca47fd4();
              puVar25 = puVar25 + -5;
              goto LAB_0c4ff3f0;
            }
            uVar27 = uVar21 + 0x10 & 0xfffffff0;
            puVar25[0xc] = uVar17;
            puVar25[0xd] = uVar21;
            puVar25[0xe] = uVar27;
            iVar16 = FUN_0c9c1e5c(uVar27);
            uVar27 = puVar25[0xe];
            uVar21 = puVar25[0xd];
            piVar23[5] = uVar21;
            piVar23[6] = iVar16;
            uVar17 = puVar25[0xc];
            *puVar26 = uVar27 | 1;
          }
          func_0x0c595c58(iVar16,uVar17,uVar21 + 1);
        }
        else {
          puVar15 = (uint *)(iVar12 + -1);
LAB_0c4ff3f0:
          uVar21 = puVar15[1];
          uVar27 = puVar15[2];
          *puVar26 = *puVar15;
          piVar23[5] = uVar21;
          piVar23[6] = uVar27;
        }
        *(undefined1 *)(piVar23 + 7) = *(undefined1 *)(iVar12 + 0xb);
      }
      *piVar23 = 0;
      piVar23[1] = 0;
      piVar23[2] = (int)piVar8;
      *piVar6 = (int)piVar23;
      piVar8 = piRam20103f14;
      if ((int *)*piRam20103f10 != (int *)0x0) {
        piVar23 = (int *)*piVar6;
        piRam20103f10 = (int *)*piRam20103f10;
      }
      bVar28 = piRam20103f14 == piVar23;
      *(bool *)(piVar23 + 3) = bVar28;
      if (!bVar28) {
        do {
          piVar6 = (int *)piVar23[2];
          if ((char)piVar6[3] != '\0') break;
          piVar3 = (int *)piVar6[2];
          piVar22 = (int *)*piVar3;
          if (piVar6 == piVar22) {
            piVar22 = (int *)piVar3[1];
            if ((piVar22 == (int *)0x0) || ((char)piVar22[3] != '\0')) {
              piVar8 = piVar6;
              if ((int *)*piVar6 != piVar23) {
                piVar8 = (int *)piVar6[1];
                iVar16 = *piVar8;
                piVar6[1] = iVar16;
                if (iVar16 != 0) {
                  *(int **)(iVar16 + 8) = piVar6;
                  piVar3 = (int *)piVar6[2];
                }
                piVar8[2] = (int)piVar3;
                piVar23 = (int *)*piVar3;
                if (piVar6 == piVar23) {
                  *piVar3 = (int)piVar8;
                }
                if (piVar6 != piVar23) {
                  piVar3[1] = (int)piVar8;
                }
                *piVar8 = (int)piVar6;
                piVar6[2] = (int)piVar8;
                piVar3 = (int *)piVar8[2];
              }
              *(undefined1 *)(piVar8 + 3) = 1;
              *(undefined1 *)(piVar3 + 3) = 0;
              iVar2 = *piVar3;
              iVar16 = *(int *)(iVar2 + 4);
              *piVar3 = iVar16;
              if (iVar16 != 0) {
                *(int **)(iVar16 + 8) = piVar3;
              }
              piVar8 = (int *)piVar3[2];
              *(int **)(iVar2 + 8) = piVar8;
              piVar23 = (int *)*piVar8;
              if (piVar23 == piVar3) {
                *piVar8 = iVar2;
              }
              if (piVar23 != piVar3) {
                piVar8[1] = iVar2;
              }
              *(int **)(iVar2 + 4) = piVar3;
              piVar3[2] = iVar2;
              break;
            }
          }
          else if ((piVar22 == (int *)0x0) || ((char)piVar22[3] != '\0')) {
            if ((int *)*piVar6 == piVar23) {
              iVar16 = piVar23[1];
              *piVar6 = iVar16;
              if (iVar16 != 0) {
                *(int **)(iVar16 + 8) = piVar6;
                piVar3 = (int *)piVar6[2];
              }
              piVar23[2] = (int)piVar3;
              piVar8 = (int *)*piVar3;
              if (piVar6 == piVar8) {
                *piVar3 = (int)piVar23;
              }
              if (piVar6 != piVar8) {
                piVar3[1] = (int)piVar23;
              }
              piVar23[1] = (int)piVar6;
              piVar6[2] = (int)piVar23;
              piVar3 = (int *)piVar23[2];
              piVar6 = piVar23;
            }
            *(undefined1 *)(piVar6 + 3) = 1;
            *(undefined1 *)(piVar3 + 3) = 0;
            piVar23 = (int *)piVar3[1];
            iVar16 = *piVar23;
            piVar3[1] = iVar16;
            if (iVar16 != 0) {
              *(int **)(iVar16 + 8) = piVar3;
            }
            puVar5 = (undefined4 *)piVar3[2];
            piVar23[2] = (int)puVar5;
            piVar8 = (int *)*puVar5;
            if (piVar8 == piVar3) {
              *puVar5 = piVar23;
            }
            if (piVar8 != piVar3) {
              puVar5[1] = piVar23;
            }
            *piVar23 = (int)piVar3;
            piVar3[2] = (int)piVar23;
            break;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          *(bool *)(piVar3 + 3) = piVar8 == piVar3;
          *(undefined1 *)(piVar22 + 3) = 1;
          piVar23 = piVar3;
        } while (piVar8 != piVar3);
      }
      iRam20103f18 = iRam20103f18 + 1;
LAB_0c4ff39a:
      piVar23 = piRam20103f14;
      iVar16 = iVar12 + 0x10;
      if (iVar16 == (int)puVar25 + 0xe1) {
        param_4 = puVar25[0xf];
        param_3 = puVar25[0x10];
        FUN_0ca41f00(0x20103f10,0xc4fcd49,0x200ee6fc);
        FUN_0c9ca6a0(0x20103f0c);
        break;
      }
      piVar8 = piRam20103f10;
      if (piRam20103f10 == (int *)puVar25[0x11]) goto LAB_0c4ff3b4;
      piVar6 = piRam20103f14;
      if (piRam20103f14 == (int *)0x0) {
        piVar6 = (int *)0x20103f14;
        do {
          piVar8 = (int *)piVar6[2];
          bVar28 = piVar6 == (int *)*piVar8;
          piVar6 = piVar8;
        } while (bVar28);
      }
      else {
        do {
          piVar8 = piVar6;
          piVar6 = (int *)piVar8[1];
        } while ((int *)piVar8[1] != (int *)0x0);
      }
      if ((*(byte *)(iVar12 + 0xf) & 1) == 0) {
        uVar21 = (uint)(*(byte *)(iVar12 + 0xf) >> 1);
        iVar2 = iVar16;
      }
      else {
        uVar21 = *(uint *)(iVar12 + 0x13);
        iVar2 = *(int *)(iVar12 + 0x17);
      }
      if ((int)((uint)*(byte *)(piVar8 + 4) << 0x1f) < 0) {
        uVar27 = piVar8[5];
        iVar12 = piVar8[6];
      }
      else {
        uVar27 = (uint)(*(byte *)(piVar8 + 4) >> 1);
        iVar12 = (int)piVar8 + 0x11;
      }
      uVar19 = uVar21;
      if (uVar27 <= uVar21) {
        uVar19 = uVar27;
      }
      iVar12 = FUN_0ca4ed90(iVar12,iVar2,uVar19);
      if (iVar12 == 0) {
        if (uVar27 < uVar21) goto LAB_0c4ff3b4;
      }
      else if (iVar12 < 0) goto LAB_0c4ff3b4;
      if (piVar23 == (int *)0x0) {
LAB_0c4ff3d0:
        piVar8 = (int *)0x20103f14;
        piVar6 = (int *)0x20103f14;
        iVar12 = iVar16;
      }
      else {
        piVar6 = (int *)0x20103f14;
        do {
          while( true ) {
            piVar8 = piVar23;
            if ((int)((uint)*(byte *)(piVar8 + 4) << 0x1f) < 0) {
              uVar27 = piVar8[5];
              iVar12 = piVar8[6];
            }
            else {
              uVar27 = (uint)(*(byte *)(piVar8 + 4) >> 1);
              iVar12 = (int)piVar8 + 0x11;
            }
            uVar19 = uVar21;
            if (uVar27 <= uVar21) {
              uVar19 = uVar27;
            }
            iVar9 = FUN_0ca4ed90(iVar2,iVar12,uVar19);
            iVar12 = iVar16;
            if (iVar9 != 0) break;
            if (uVar21 < uVar27) goto LAB_0c4ff4cc;
LAB_0c4ff36e:
            if ((int)((uint)*(byte *)(piVar8 + 4) << 0x1f) < 0) {
              uVar27 = piVar8[5];
              iVar9 = piVar8[6];
            }
            else {
              uVar27 = (uint)(*(byte *)(piVar8 + 4) >> 1);
              iVar9 = (int)piVar8 + 0x11;
            }
            uVar19 = uVar21;
            if (uVar27 <= uVar21) {
              uVar19 = uVar27;
            }
            iVar9 = FUN_0ca4ed90(iVar9,iVar2,uVar19);
            if (iVar9 == 0) {
              if (uVar21 <= uVar27) {
LAB_0c4ff396:
                iVar2 = *piVar6;
                goto LAB_0c4ff398;
              }
            }
            else if (-1 < iVar9) goto LAB_0c4ff396;
            piVar6 = piVar8 + 1;
            piVar23 = (int *)piVar8[1];
            if ((int *)piVar8[1] == (int *)0x0) goto LAB_0c4ff3d4;
          }
          if (-1 < iVar9) goto LAB_0c4ff36e;
LAB_0c4ff4cc:
          piVar23 = (int *)*piVar8;
          piVar6 = piVar8;
        } while ((int *)*piVar8 != (int *)0x0);
      }
    } while( true );
  }
  iVar16 = puVar25[0x12];
  FUN_0c4c0444(puVar25 + 0x20,*(undefined4 *)(iVar16 + 0x14),param_3,param_4);
LAB_0c4fe9f6:
  iVar2 = FUN_0c4c04a8(puVar25 + 0x20);
  do {
    if (iVar2 == 0) {
      FUN_0c4c051c(puVar25 + 0x20);
      return;
    }
    iVar2 = puVar25[0x27];
    if (iVar2 == 0) {
      iVar2 = FUN_0c4c1b0c(puVar25[0x20],*(undefined4 *)(puVar25[0x24] + puVar25[0x26] * 8 + 4));
      puVar25[0x27] = iVar2;
    }
    uVar17 = puVar25[0x28];
    uVar18 = puVar25[0x29];
    FUN_0c530d4c(puVar25 + 0x14,iVar2);
    uVar21 = uRam20103f1c & 1;
    if ((uVar21 == 0) && (iVar2 = FUN_0c9ca63c(0x20103f1c), iVar2 != 0)) {
      uRam20103f20 = 0x20103f24;
      uRam20103f24 = uVar21;
      uRam20103f28 = uVar21;
      uRam20103f2c = uVar21;
      uRam20103f30 = uVar21;
      uRam20103f34 = uVar21;
      FUN_0ca41f00(0x20103f20,0xc4fd8f9,0x200ee6fc);
      FUN_0c9ca6a0(0x20103f1c);
    }
    if ((int)((uint)*(byte *)(puVar25 + 0x14) << 0x1f) < 0) {
      iVar2 = puVar25[0x16];
    }
    else {
      iVar2 = (int)puVar25 + 0x51;
    }
    iVar2 = FUN_0c4fddb0(0x20103f20,iVar2);
    uVar29 = ps_record_2(1,0x18);
    piVar6 = (int *)((ulonglong)uVar29 >> 0x20);
    piVar23 = (int *)(iVar16 + 0x2c);
    piVar22 = (int *)*piVar23;
    puVar25[10] = (int)uVar29;
    piVar8 = piVar23;
    if (piVar22 != (int *)0x0) {
      iVar12 = piVar22[4];
      piVar23 = piVar22;
      do {
        if (iVar2 < iVar12) {
          piVar22 = (int *)*piVar23;
          piVar8 = piVar23;
        }
        else {
          if (iVar2 <= iVar12) {
            if (*piVar8 != 0) {
              piVar22 = (int *)(*piVar8 + 0x10);
              goto LAB_0c4febb6;
            }
            break;
          }
          piVar22 = (int *)piVar23[1];
          piVar8 = piVar23 + 1;
        }
        if (piVar22 == (int *)0x0) break;
        iVar12 = piVar22[4];
        piVar23 = piVar22;
      } while( true );
    }
    uVar29 = FUN_0c9c1e5c(0x18);
    piVar6 = (int *)((ulonglong)uVar29 >> 0x20);
    piVar3 = (int *)uVar29;
    piVar22 = piVar3 + 4;
    if (piVar22 != (int *)0x0) {
      piVar3[4] = iVar2;
      piVar3[5] = 0;
    }
    piVar3[2] = (int)piVar23;
    *piVar3 = 0;
    piVar3[1] = 0;
    *piVar8 = (int)piVar3;
    iVar12 = **(int **)(iVar16 + 0x28);
    if (iVar12 != 0) {
      *(int *)(iVar16 + 0x28) = iVar12;
      piVar3 = (int *)*piVar8;
    }
    piVar23 = *(int **)(iVar16 + 0x2c);
    bVar28 = piVar23 == piVar3;
    if (bVar28) {
      iVar12 = 1;
    }
    uVar11 = (undefined1)iVar12;
    if (!bVar28) {
      uVar11 = 0;
    }
    *(undefined1 *)(piVar3 + 3) = uVar11;
    if (bVar28) {
LAB_0c4feb56:
      *(int *)(iVar16 + 0x30) = *(int *)(iVar16 + 0x30) + 1;
    }
    else {
      puVar25[0x12] = uVar17;
      puVar25[0x13] = uVar18;
      do {
        piVar8 = (int *)piVar3[2];
        if ((char)piVar8[3] != '\0') break;
        piVar13 = (int *)piVar8[2];
        piVar6 = (int *)*piVar13;
        if (piVar8 == piVar6) {
          piVar6 = (int *)piVar13[1];
          if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
            uVar17 = puVar25[0x12];
            uVar18 = puVar25[0x13];
            if ((int *)*piVar8 != piVar3) {
              piVar23 = (int *)piVar8[1];
              iVar12 = *piVar23;
              piVar8[1] = iVar12;
              if (iVar12 != 0) {
                *(int **)(iVar12 + 8) = piVar8;
                piVar13 = (int *)piVar8[2];
              }
              piVar23[2] = (int)piVar13;
              piVar6 = (int *)*piVar13;
              if (piVar8 == piVar6) {
                *piVar13 = (int)piVar23;
              }
              if (piVar8 != piVar6) {
                piVar13[1] = (int)piVar23;
              }
              *piVar23 = (int)piVar8;
              piVar8[2] = (int)piVar23;
              piVar13 = (int *)piVar23[2];
              piVar8 = piVar23;
            }
            *(undefined1 *)(piVar8 + 3) = 1;
            *(undefined1 *)(piVar13 + 3) = 0;
            iVar9 = *piVar13;
            iVar12 = *(int *)(iVar9 + 4);
            *piVar13 = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar13;
            }
            piVar23 = (int *)piVar13[2];
            *(int **)(iVar9 + 8) = piVar23;
            piVar6 = (int *)*piVar23;
            if (piVar6 == piVar13) {
              *piVar23 = iVar9;
            }
            if (piVar6 != piVar13) {
              piVar23[1] = iVar9;
            }
            *(int **)(iVar9 + 4) = piVar13;
            piVar13[2] = iVar9;
            goto LAB_0c4feb56;
          }
        }
        else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          uVar17 = puVar25[0x12];
          uVar18 = puVar25[0x13];
          if ((int *)*piVar8 == piVar3) {
            iVar12 = piVar3[1];
            *piVar8 = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar8;
              piVar13 = (int *)piVar8[2];
            }
            piVar3[2] = (int)piVar13;
            piVar23 = (int *)*piVar13;
            if (piVar8 == piVar23) {
              *piVar13 = (int)piVar3;
            }
            if (piVar8 != piVar23) {
              piVar13[1] = (int)piVar3;
            }
            piVar3[1] = (int)piVar8;
            piVar8[2] = (int)piVar3;
            piVar13 = (int *)piVar3[2];
            piVar8 = piVar3;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          *(undefined1 *)(piVar13 + 3) = 0;
          piVar23 = (int *)piVar13[1];
          iVar12 = *piVar23;
          piVar13[1] = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar13;
          }
          puVar5 = (undefined4 *)piVar13[2];
          piVar23[2] = (int)puVar5;
          piVar6 = (int *)*puVar5;
          if (piVar6 == piVar13) {
            *puVar5 = piVar23;
          }
          if (piVar6 != piVar13) {
            puVar5[1] = piVar23;
          }
          *piVar23 = (int)piVar13;
          piVar13[2] = (int)piVar23;
          *(int *)(iVar16 + 0x30) = *(int *)(iVar16 + 0x30) + 1;
          goto LAB_0c4febb6;
        }
        *(undefined1 *)(piVar8 + 3) = 1;
        *(bool *)(piVar13 + 3) = piVar23 == piVar13;
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar3 = piVar13;
      } while (piVar23 != piVar13);
      uVar17 = puVar25[0x12];
      uVar18 = puVar25[0x13];
      *(int *)(iVar16 + 0x30) = *(int *)(iVar16 + 0x30) + 1;
    }
LAB_0c4febb6:
    piVar23 = (int *)puVar25[10];
    piVar22[1] = (int)piVar23;
    uVar4 = *(undefined4 *)(iVar16 + 0x14);
    *piVar23 = iVar2;
    uVar29 = FUN_0c4c0550(uVar4,piVar6,uVar17,uVar18);
    if ((int)uVar29 == 0) {
      uVar17 = FUN_0c4c1968(*(undefined4 *)(iVar16 + 0x14),(int)((ulonglong)uVar29 >> 0x20),uVar17,
                            uVar18);
      puVar25[0x12] = uVar17;
      uVar21 = func_0x0c5975d8();
      if (uVar21 < 0xb) {
        *(char *)(puVar25 + 0x17) = (char)(uVar21 << 1);
        iVar2 = (int)puVar25 + 0x5d;
        if (uVar21 != 0) goto LAB_0c4ff184;
      }
      else {
        uVar27 = uVar21 + 0x10 & 0xfffffff0;
        iVar2 = FUN_0c9c1e5c(uVar27);
        puVar25[0x18] = uVar21;
        puVar25[0x19] = iVar2;
        puVar25[0x17] = uVar27 | 1;
LAB_0c4ff184:
        iVar2 = func_0x0c595c58(iVar2,puVar25[0x12],uVar21);
      }
      *(undefined1 *)(iVar2 + uVar21) = 0;
      FUN_0c4fe770(puVar25 + 0x1a,puVar25 + 0x17);
      if ((*(byte *)(puVar25 + 0x1a) & 1) == 0) {
        iVar2 = (int)puVar25 + 0x69;
      }
      else {
        iVar2 = puVar25[0x1c];
      }
      puVar25[0x11] = *(byte *)(puVar25 + 0x1a) & 1;
      uVar21 = func_0x0c5975d8(iVar2);
      if (uVar21 < 0xb) {
        *(char *)(puVar25 + 0x1d) = (char)(uVar21 << 1);
        puVar14 = (undefined1 *)((int)puVar25 + 0x75);
        if (uVar21 != 0) goto LAB_0c4ff142;
        *puVar14 = 0;
        if (piRam20103f14 == (int *)0x0) goto LAB_0c4ff15c;
LAB_0c4fefdc:
        bVar1 = *(byte *)(puVar25 + 0x1d);
        bVar28 = (bVar1 & 1) != 0;
        if (bVar28) {
          uVar21 = puVar25[0x1e];
        }
        uVar27 = (uint)(bVar1 >> 1);
        puVar25[0xd] = puVar25[0x1e];
        puVar25[0xf] = puVar25[0x1f];
        puVar25[0x10] = bVar1 & 1;
        iVar2 = (int)puVar25 + 0x75;
        if (bVar28) {
          iVar2 = puVar25[0x1f];
          uVar27 = uVar21;
        }
        puVar25[0xe] = 0x20103f14;
        piVar8 = piRam20103f14;
        piVar23 = (int *)0x20103f14;
        do {
          while( true ) {
            piVar6 = piVar8;
            if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
              uVar21 = piVar6[5];
              iVar12 = piVar6[6];
            }
            else {
              uVar21 = (uint)(*(byte *)(piVar6 + 4) >> 1);
              iVar12 = (int)piVar6 + 0x11;
            }
            uVar19 = uVar21;
            if (uVar27 <= uVar21) {
              uVar19 = uVar27;
            }
            iVar12 = FUN_0ca4ed90(iVar12,iVar2,uVar19);
            if (iVar12 != 0) break;
            if (uVar21 < uVar27) goto LAB_0c4ff0c0;
LAB_0c4ff034:
            piVar8 = (int *)*piVar6;
            piVar23 = piVar6;
            if ((int *)*piVar6 == (int *)0x0) goto LAB_0c4ff03c;
          }
          if (-1 < iVar12) goto LAB_0c4ff034;
LAB_0c4ff0c0:
          piVar8 = (int *)piVar6[1];
        } while ((int *)piVar6[1] != (int *)0x0);
LAB_0c4ff03c:
        piVar8 = (int *)puVar25[0xe];
        uVar21 = puVar25[0x10];
        if (piVar23 != (int *)0x20103f14) {
          if ((int)((uint)*(byte *)(piVar23 + 4) << 0x1f) < 0) {
            uVar19 = piVar23[5];
            iVar2 = piVar23[6];
          }
          else {
            uVar19 = (uint)(*(byte *)(piVar23 + 4) >> 1);
            iVar2 = (int)piVar23 + 0x11;
          }
          iVar12 = puVar25[0xf];
          uVar10 = puVar25[0xd];
          if (uVar21 == 0) {
            iVar12 = (int)puVar25 + 0x75;
            uVar10 = uVar27;
          }
          uVar27 = uVar10;
          if (uVar19 <= uVar10) {
            uVar27 = uVar19;
          }
          iVar2 = FUN_0ca4ed90(iVar12,iVar2,uVar27);
          if (iVar2 == 0) {
            if (uVar10 < uVar19) {
              piVar23 = (int *)0x20103f14;
            }
          }
          else if (iVar2 < 0) {
            piVar23 = (int *)0x20103f14;
          }
        }
      }
      else {
        uVar27 = uVar21 + 0x10 & 0xfffffff0;
        puVar14 = (undefined1 *)FUN_0c9c1e5c(uVar27);
        puVar25[0x1e] = uVar21;
        puVar25[0x1f] = puVar14;
        puVar25[0x1d] = uVar27 | 1;
LAB_0c4ff142:
        iVar2 = func_0x0c595c58(puVar14,iVar2,uVar21);
        *(undefined1 *)(iVar2 + uVar21) = 0;
        if (piRam20103f14 != (int *)0x0) goto LAB_0c4fefdc;
LAB_0c4ff15c:
        piVar8 = (int *)0x20103f14;
        uVar21 = *(byte *)(puVar25 + 0x1d) & 1;
        piVar23 = piVar8;
      }
      if (uVar21 != 0) {
        FUN_0c9c1eac(puVar25[0x1f],puVar25[0x1d] & 0xfffffffe);
      }
      if (puVar25[0x11] != 0) {
        FUN_0c9c1eac(puVar25[0x1c],puVar25[0x1a] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(puVar25 + 0x17) << 0x1f) < 0) {
        FUN_0c9c1eac(puVar25[0x19],puVar25[0x17] & 0xfffffffe);
        if (piVar23 != piVar8) goto LAB_0c4ff09e;
LAB_0c4ff108:
        uVar20 = 0;
      }
      else {
        if (piVar23 == piVar8) goto LAB_0c4ff108;
LAB_0c4ff09e:
        uVar20 = 1;
        *(char *)(puVar25[10] + 0x10) = (char)piVar23[7];
      }
      iVar2 = puVar25[10];
      uVar17 = puVar25[0x12];
      *(undefined4 *)(iVar2 + 8) = 0;
      *(undefined4 *)(iVar2 + 0xc) = 3;
      FUN_0c4c19e0(*(undefined4 *)(iVar16 + 0x14),uVar17);
    }
    else {
      uVar29 = FUN_0c4c16a4(*(undefined4 *)(iVar16 + 0x14),0x2cbf3694,uVar17,uVar18,0x2cbf3694);
      uVar7 = (undefined4)((ulonglong)uVar29 >> 0x20);
      uVar30 = FUN_0c4c1a20(*(undefined4 *)(iVar16 + 0x14),uVar7,(int)uVar29,uVar7);
      *(undefined8 *)(piVar23 + 2) = uVar30;
      uVar30 = FUN_0c4c16a4(*(undefined4 *)(iVar16 + 0x14),(int)((ulonglong)uVar30 >> 0x20),uVar17,
                            uVar18,0x2cbe5790);
      uVar4 = (undefined4)((ulonglong)uVar30 >> 0x20);
      puVar25[5] = (int)uVar30;
      puVar25[4] = uVar4;
      FUN_0c4c1908(*(undefined4 *)(iVar16 + 0x14),puVar25 + 0x1d,(int)uVar30,uVar4);
      bVar1 = *(byte *)(puVar25 + 0x1d);
      uVar4 = *(undefined4 *)(iVar16 + 0x14);
      *(ushort *)((int)piVar23 + 6) = (ushort)bVar1;
      uVar30 = FUN_0c4c16a4(uVar4,bVar1,uVar17,uVar18,0x2cbd5034);
      uVar18 = (undefined4)((ulonglong)uVar30 >> 0x20);
      uVar17 = (undefined4)uVar30;
      uVar31 = FUN_0c4c1014(*(undefined4 *)(iVar16 + 0x14),uVar18,uVar17,uVar18);
      if ((int)uVar31 == 0) {
        uVar31 = FUN_0c4c1768(*(undefined4 *)(iVar16 + 0x14));
        uVar4 = (undefined4)((ulonglong)uVar31 >> 0x20);
        uVar24 = *(undefined4 *)(iVar16 + 0x14);
        puVar25[7] = uVar4;
        puVar25[8] = (int)uVar31;
        FUN_0c4c1a20(uVar24,uVar4,uVar17,uVar18);
        FUN_0c4c2310(uVar24,extraout_r1,puVar25[8],puVar25[7],0);
        uVar4 = extraout_r1_00;
      }
      else {
        uVar31 = FUN_0c4c1a20(*(undefined4 *)(iVar16 + 0x14),(int)((ulonglong)uVar31 >> 0x20),uVar17
                              ,uVar18);
        uVar4 = (undefined4)((ulonglong)uVar31 >> 0x20);
        puVar25[7] = uVar4;
        puVar25[8] = (int)uVar31;
      }
      uVar31 = FUN_0c4c225c(*(undefined4 *)(iVar16 + 0x14),uVar4,puVar25[8],puVar25[7]);
      uVar4 = (undefined4)((ulonglong)uVar31 >> 0x20);
      puVar25[6] = (int)uVar31;
      if ((int)uVar31 == 0) {
        uVar20 = 0;
      }
      else {
        puVar25[2] = uVar7;
        puVar25[3] = (int)uVar29;
        *puVar25 = uVar18;
        puVar25[1] = uVar17;
        puVar25[0x12] = 0;
        puVar25[9] = 0;
        do {
          uVar29 = FUN_0c4c22f4(*(undefined4 *)(iVar16 + 0x14),uVar4,puVar25[8],puVar25[7],
                                puVar25[0x12]);
          uVar18 = (undefined4)((ulonglong)uVar29 >> 0x20);
          puVar25[0xf] = (int)uVar29;
          uVar17 = *(undefined4 *)(iVar16 + 0x14);
          puVar25[0xe] = uVar18;
          uVar17 = FUN_0c4c1968(uVar17,uVar18,(int)uVar29,uVar18);
          puVar25[0x11] = uVar17;
          uVar21 = func_0x0c5975d8();
          if (uVar21 < 0xb) {
            *(char *)(puVar25 + 0x17) = (char)(uVar21 << 1);
            iVar2 = (int)puVar25 + 0x5d;
            if (uVar21 != 0) goto LAB_0c4fef4e;
          }
          else {
            uVar27 = uVar21 + 0x10 & 0xfffffff0;
            iVar2 = FUN_0c9c1e5c(uVar27);
            puVar25[0x18] = uVar21;
            puVar25[0x19] = iVar2;
            puVar25[0x17] = uVar27 | 1;
LAB_0c4fef4e:
            iVar2 = func_0x0c595c58(iVar2,puVar25[0x11],uVar21);
          }
          *(undefined1 *)(iVar2 + uVar21) = 0;
          FUN_0c4fe770(puVar25 + 0x1a,puVar25 + 0x17);
          if ((*(byte *)(puVar25 + 0x1a) & 1) == 0) {
            iVar2 = (int)puVar25 + 0x69;
          }
          else {
            iVar2 = puVar25[0x1c];
          }
          puVar25[0x10] = *(byte *)(puVar25 + 0x1a) & 1;
          uVar29 = func_0x0c5975d8(iVar2);
          iVar12 = (int)((ulonglong)uVar29 >> 0x20);
          uVar21 = (uint)uVar29;
          if (uVar21 < 0xb) {
            *(char *)(puVar25 + 0x1d) = (char)(uVar21 << 1);
            puVar14 = (undefined1 *)((int)puVar25 + 0x75);
            if (uVar21 != 0) goto LAB_0c4feec2;
            *puVar14 = 0;
            if (piRam20103f14 == (int *)0x0) goto LAB_0c4feede;
LAB_0c4fed24:
            uVar27 = puVar25[0x1e];
            bVar1 = *(byte *)(puVar25 + 0x1d);
            iVar2 = puVar25[0x1f];
            uVar21 = uVar27;
            if ((bVar1 & 1) == 0) {
              iVar2 = (int)puVar25 + 0x75;
              uVar21 = (uint)(bVar1 >> 1);
            }
            puVar25[0xc] = puVar25[0x1f];
            puVar25[0xd] = bVar1 & 1;
            puVar25[0xb] = (int)puVar25 + 0x75;
            piVar8 = piRam20103f14;
            piVar23 = (int *)0x20103f14;
            do {
              while( true ) {
                piVar6 = piVar8;
                if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
                  uVar19 = piVar6[5];
                  iVar12 = piVar6[6];
                }
                else {
                  uVar19 = (uint)(*(byte *)(piVar6 + 4) >> 1);
                  iVar12 = (int)piVar6 + 0x11;
                }
                uVar10 = uVar21;
                if (uVar19 <= uVar21) {
                  uVar10 = uVar19;
                }
                uVar29 = FUN_0ca4ed90(iVar12,iVar2,uVar10);
                iVar12 = (int)((ulonglong)uVar29 >> 0x20);
                if ((int)uVar29 != 0) break;
                if (uVar19 < uVar21) goto LAB_0c4fee8a;
LAB_0c4fed76:
                piVar8 = (int *)*piVar6;
                piVar23 = piVar6;
                if ((int *)*piVar6 == (int *)0x0) goto LAB_0c4fed7e;
              }
              if (-1 < (int)uVar29) goto LAB_0c4fed76;
LAB_0c4fee8a:
              piVar8 = (int *)piVar6[1];
            } while ((int *)piVar6[1] != (int *)0x0);
LAB_0c4fed7e:
            iVar2 = puVar25[0xd];
            if (piVar23 != (int *)0x20103f14) {
              if ((int)((uint)*(byte *)(piVar23 + 4) << 0x1f) < 0) {
                uVar19 = piVar23[5];
                iVar12 = piVar23[6];
              }
              else {
                uVar19 = (uint)(*(byte *)(piVar23 + 4) >> 1);
                iVar12 = (int)piVar23 + 0x11;
              }
              uVar17 = puVar25[0xc];
              if (iVar2 == 0) {
                uVar17 = puVar25[0xb];
                uVar27 = uVar21;
              }
              uVar21 = uVar19;
              if (uVar27 <= uVar19) {
                uVar21 = uVar27;
              }
              uVar29 = FUN_0ca4ed90(uVar17,iVar12,uVar21);
              iVar12 = (int)((ulonglong)uVar29 >> 0x20);
              if ((int)uVar29 == 0) {
                if (uVar27 < uVar19) {
                  piVar23 = (int *)0x20103f14;
                }
              }
              else if ((int)uVar29 < 0) {
                piVar23 = (int *)0x20103f14;
              }
            }
            if (iVar2 != 0) goto LAB_0c4feef0;
LAB_0c4fedc4:
            if (puVar25[0x10] != 0) goto LAB_0c4fef04;
LAB_0c4fedcc:
            if ((int)((uint)*(byte *)(puVar25 + 0x17) << 0x1f) < 0) goto LAB_0c4fef1a;
LAB_0c4fedd6:
            if (piVar23 == (int *)0x20103f14) goto LAB_0c4fef2e;
LAB_0c4fedde:
            iVar12 = puVar25[9];
            uVar18 = puVar25[0xe];
            uVar17 = puVar25[0xf];
            *(char *)(puVar25[10] + iVar12 + 0x10) = (char)piVar23[7];
            iVar12 = iVar12 + 1;
            puVar25[9] = iVar12;
          }
          else {
            uVar27 = uVar21 + 0x10 & 0xfffffff0;
            puVar14 = (undefined1 *)FUN_0c9c1e5c(uVar27);
            puVar25[0x1e] = uVar21;
            puVar25[0x1f] = puVar14;
            puVar25[0x1d] = uVar27 | 1;
LAB_0c4feec2:
            uVar29 = func_0x0c595c58(puVar14,iVar2,uVar21);
            iVar12 = (int)((ulonglong)uVar29 >> 0x20);
            *(undefined1 *)((int)uVar29 + uVar21) = 0;
            if (piRam20103f14 != (int *)0x0) goto LAB_0c4fed24;
LAB_0c4feede:
            piVar23 = (int *)0x20103f14;
            if ((*(byte *)(puVar25 + 0x1d) & 1) == 0) goto LAB_0c4fedc4;
LAB_0c4feef0:
            FUN_0c9c1eac(puVar25[0x1f],puVar25[0x1d] & 0xfffffffe);
            iVar12 = extraout_r1_05;
            if (puVar25[0x10] == 0) goto LAB_0c4fedcc;
LAB_0c4fef04:
            FUN_0c9c1eac(puVar25[0x1c],puVar25[0x1a] & 0xfffffffe);
            iVar12 = extraout_r1_06;
            if (-1 < (int)((uint)*(byte *)(puVar25 + 0x17) << 0x1f)) goto LAB_0c4fedd6;
LAB_0c4fef1a:
            FUN_0c9c1eac(puVar25[0x19],puVar25[0x17] & 0xfffffffe);
            iVar12 = extraout_r1_07;
            if (piVar23 != (int *)0x20103f14) goto LAB_0c4fedde;
LAB_0c4fef2e:
            uVar18 = puVar25[0xe];
            uVar17 = puVar25[0xf];
          }
          FUN_0c4c1044(*(undefined4 *)(iVar16 + 0x14),iVar12,uVar17,uVar18);
          FUN_0c4c19e0(*(undefined4 *)(iVar16 + 0x14),puVar25[0x11]);
          iVar2 = puVar25[0x12];
          puVar25[0x12] = iVar2 + 1;
          uVar4 = extraout_r1_01;
        } while (puVar25[6] != iVar2 + 1);
        uVar29 = CONCAT44(puVar25[2],puVar25[3]);
        uVar30 = CONCAT44(*puVar25,puVar25[1]);
        uVar20 = *(undefined2 *)(puVar25 + 9);
      }
      FUN_0c4c1044(*(undefined4 *)(iVar16 + 0x14),uVar4,(int)uVar29,(int)((ulonglong)uVar29 >> 0x20)
                  );
      FUN_0c4c1044(*(undefined4 *)(iVar16 + 0x14),extraout_r1_02,puVar25[5],puVar25[4]);
      FUN_0c4c1044(*(undefined4 *)(iVar16 + 0x14),extraout_r1_03,puVar25[8],puVar25[7]);
      FUN_0c4c1044(*(undefined4 *)(iVar16 + 0x14),extraout_r1_04,(int)uVar30,
                   (int)((ulonglong)uVar30 >> 0x20));
    }
    bVar1 = *(byte *)(puVar25 + 0x14);
    *(undefined2 *)(puVar25[10] + 4) = uVar20;
    if (-1 < (int)((uint)bVar1 << 0x1f)) goto LAB_0c4fe9f6;
    FUN_0c9c1eac(puVar25[0x16],puVar25[0x14] & 0xfffffffe);
    iVar2 = FUN_0c4c04a8(puVar25 + 0x20);
  } while( true );
}


