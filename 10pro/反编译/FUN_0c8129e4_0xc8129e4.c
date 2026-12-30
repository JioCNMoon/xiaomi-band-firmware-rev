// FUN_0c8129e4 @ 0xc8129e4  (thumb)

uint * FUN_0c8129e4(int param_1,undefined4 param_2,uint *param_3)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  undefined1 uVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  uint *unaff_r4;
  int *piVar13;
  undefined1 *puVar14;
  uint *unaff_r5;
  uint *puVar15;
  uint uVar16;
  uint *puVar17;
  int *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  uint *puVar18;
  byte *pbVar19;
  uint uVar20;
  uint *unaff_r9;
  uint *unaff_r10;
  uint uVar21;
  byte *pbVar22;
  uint uVar23;
  bool bVar24;
  undefined8 uVar25;
  undefined4 *puStack_74;
  int *piStack_70;
  uint *puStack_6c;
  uint *puStack_68;
  int iStack_64;
  undefined1 auStack_60 [4];
  int *piStack_5c;
  int *piStack_58;
  int *piStack_54;
  int *piStack_50;
  undefined1 *puStack_4c;
  undefined1 auStack_44 [4];
  int *piStack_40;
  int *piStack_3c;
  int *piStack_38;
  int *piStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 uStack_24;
  int *piStack_20;
  uint *puStack_1c;
  int *piStack_18;
  
code_r0x0c8129e4:
  if (param_1 == 0) {
    if (unaff_r5 < unaff_r4) {
LAB_0c812d52:
      if ((int *)unaff_r6[1] == (int *)0x0) goto LAB_0c812ebc;
      piVar13 = (int *)unaff_r6[1];
      unaff_r8 = unaff_r6 + 1;
      goto LAB_0c81299a;
    }
  }
  else if (param_1 < 0) goto LAB_0c812d52;
LAB_0c8129f0:
  if (*unaff_r8 == 0) goto LAB_0c812ec0;
  puVar15 = (uint *)(*unaff_r8 + 0x10);
LAB_0c8129fe:
  puVar18 = unaff_r10;
  if (puVar15[3] == 0) {
LAB_0c812cea:
    unaff_r10 = puVar18 + 3;
    if (*(int *)(unaff_r7 + 4) != (int)puVar18 + 0xb) {
      puVar17 = *(uint **)(*(int *)(unaff_r7 + 0x1c) + 8);
      *(int *)(unaff_r7 + 0x24) = (int)puVar18 + 0xb;
      if (puVar17 != (uint *)0x0) {
        bVar1 = *(byte *)((int)puVar18 + 0xb);
        *(uint **)(unaff_r7 + 0x20) = puVar17;
        puVar15 = puVar17;
        do {
          while( true ) {
            if ((int)((uint)(byte)puVar15[4] << 0x1f) < 0) {
              puVar17 = (uint *)puVar15[5];
              uVar16 = puVar15[6];
            }
            else {
              puVar17 = (uint *)(uint)(byte)((byte)puVar15[4] >> 1);
              uVar16 = (int)puVar15 + 0x11;
            }
            if ((bVar1 & 1) == 0) {
              unaff_r4 = (uint *)(uint)(**(byte **)(unaff_r7 + 0x24) >> 1);
              unaff_r9 = unaff_r10;
            }
            else {
              unaff_r4 = *(uint **)((int)puVar18 + 0xf);
              unaff_r9 = *(uint **)((int)puVar18 + 0x13);
            }
            puVar5 = puVar17;
            if (unaff_r4 <= puVar17) {
              puVar5 = unaff_r4;
            }
            iVar2 = FUN_0c130b48(unaff_r9,uVar16,puVar5);
            if (iVar2 != 0) break;
            if (puVar17 <= unaff_r4) goto LAB_0c81295a;
LAB_0c812d16:
            puVar15 = (uint *)*puVar15;
            if (puVar15 == (uint *)0x0) {
              puVar15 = (uint *)0x0;
              goto LAB_0c812ba4;
            }
          }
          if (iVar2 < 0) goto LAB_0c812d16;
LAB_0c81295a:
          if ((int)((uint)(byte)puVar15[4] << 0x1f) < 0) {
            puVar17 = (uint *)puVar15[5];
            uVar16 = puVar15[6];
          }
          else {
            puVar17 = (uint *)(uint)(byte)((byte)puVar15[4] >> 1);
            uVar16 = (int)puVar15 + 0x11;
          }
          puVar5 = unaff_r4;
          if (puVar17 <= unaff_r4) {
            puVar5 = puVar17;
          }
          iVar2 = FUN_0c130b48(uVar16,unaff_r9,puVar5);
          if (iVar2 == 0) {
            if (unaff_r4 <= puVar17) {
LAB_0c812986:
              unaff_r8 = *(int **)(unaff_r7 + 0x14);
              piVar13 = *(int **)(unaff_r7 + 0x20);
              *(int **)(unaff_r7 + 0x20) = unaff_r8;
              if ((bVar1 & 1) == 0) goto LAB_0c81299a;
              goto LAB_0c812b3e;
            }
          }
          else if (-1 < iVar2) goto LAB_0c812986;
          puVar15 = (uint *)puVar15[1];
        } while (puVar15 != (uint *)0x0);
      }
LAB_0c812ba4:
      FUN_0c8123d8(unaff_r7 + 0x28,*(undefined4 *)(unaff_r7 + 0x1c),*(undefined4 *)(unaff_r7 + 0x24)
                  );
      *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x28);
      uVar4 = *(undefined4 *)(unaff_r7 + 0x2c);
      *(undefined4 *)(unaff_r7 + 0x28) = 0;
      *(undefined4 *)(unaff_r7 + 0x2c) = 0;
      *(undefined4 *)(unaff_r7 + 0xc) = uVar4;
      if (*(int *)(unaff_r7 + 0x18) != 0) {
        piVar13 = (int *)(*(int *)(unaff_r7 + 0x18) + 4);
        iVar2 = *piVar13;
        *piVar13 = iVar2 + -1;
        if (iVar2 == 0) {
          piVar13 = *(int **)(unaff_r7 + 0x18);
          (**(code **)(*piVar13 + 8))(piVar13);
          FUN_0c15ca60(piVar13);
        }
        piVar13 = *(int **)(unaff_r7 + 0x2c);
        if ((piVar13 != (int *)0x0) && (iVar2 = piVar13[1], piVar13[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)(*piVar13 + 8))(piVar13);
          FUN_0c15ca60(piVar13);
        }
      }
      FUN_0c85475c(1,0x2cc9b910,0x2cc9b8f8,0x1a2);
      piVar13 = *(int **)(unaff_r7 + 0x14);
      piVar11 = *(int **)(*(int *)(unaff_r7 + 0x1c) + 8);
      piVar3 = piVar13;
      if (piVar11 != (int *)0x0) {
        *(uint *)(unaff_r7 + 0x20) = *(byte *)((int)puVar18 + 0xb) & 1;
        do {
          piVar13 = piVar11;
          if ((int)((uint)*(byte *)(piVar13 + 4) << 0x1f) < 0) {
            uVar16 = piVar13[5];
            iVar2 = piVar13[6];
          }
          else {
            uVar16 = (uint)(*(byte *)(piVar13 + 4) >> 1);
            iVar2 = (int)piVar13 + 0x11;
          }
          if (*(int *)(unaff_r7 + 0x20) == 0) {
            uVar21 = (uint)(**(byte **)(unaff_r7 + 0x24) >> 1);
            puVar15 = unaff_r10;
          }
          else {
            uVar21 = *(uint *)((int)puVar18 + 0xf);
            puVar15 = *(uint **)((int)puVar18 + 0x13);
          }
          uVar23 = uVar16;
          if (uVar21 <= uVar16) {
            uVar23 = uVar21;
          }
          iVar2 = FUN_0c130b48(puVar15,iVar2,uVar23);
          if (iVar2 == 0) {
            if (uVar16 <= uVar21) goto LAB_0c812c6c;
LAB_0c812da6:
            piVar11 = (int *)*piVar13;
            piVar3 = piVar13;
          }
          else {
            if (iVar2 < 0) goto LAB_0c812da6;
LAB_0c812c6c:
            if ((int)((uint)*(byte *)(piVar13 + 4) << 0x1f) < 0) {
              uVar16 = piVar13[5];
              iVar2 = piVar13[6];
            }
            else {
              uVar16 = (uint)(*(byte *)(piVar13 + 4) >> 1);
              iVar2 = (int)piVar13 + 0x11;
            }
            uVar23 = uVar21;
            if (uVar16 <= uVar21) {
              uVar23 = uVar16;
            }
            iVar2 = FUN_0c130b48(iVar2,puVar15,uVar23);
            if (iVar2 == 0) {
              if (uVar21 <= uVar16) {
LAB_0c812c94:
                if (*piVar3 != 0) {
                  puVar17 = (uint *)(*piVar3 + 0x10);
                  goto LAB_0c812ca2;
                }
                break;
              }
            }
            else if (-1 < iVar2) goto LAB_0c812c94;
            piVar11 = (int *)piVar13[1];
            piVar3 = piVar13 + 1;
          }
        } while (piVar11 != (int *)0x0);
      }
      unaff_r6 = (int *)FUN_0c689664(0x24);
      puVar17 = (uint *)(unaff_r6 + 4);
      if (puVar17 != (uint *)0x0) {
        piVar11 = (int *)((uint)*(byte *)((int)puVar18 + 0xb) << 0x1f);
        if ((int)piVar11 < 0) {
          param_3 = *(uint **)((int)puVar18 + 0xf);
          uVar4 = *(undefined4 *)((int)puVar18 + 0x13);
          if (param_3 < (uint *)0xb) {
            *(char *)puVar17 = (char)((int)param_3 << 1);
            iVar2 = (int)unaff_r6 + 0x11;
          }
          else {
            *(undefined4 *)(unaff_r7 + 0x18) = uVar4;
            if ((uint *)0xffffffef < param_3) goto LAB_0c8133ba;
            *(uint **)(unaff_r7 + 0x20) = param_3;
            *(uint *)(unaff_r7 + 0x24) = (uint)(param_3 + 4) & 0xfffffff0;
            iVar2 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
            uVar16 = *(uint *)(unaff_r7 + 0x24);
            param_3 = *(uint **)(unaff_r7 + 0x20);
            unaff_r6[5] = (int)param_3;
            unaff_r6[6] = iVar2;
            uVar4 = *(undefined4 *)(unaff_r7 + 0x18);
            *puVar17 = uVar16 | 1;
          }
          func_0x0c4c7d80(iVar2,uVar4,(byte *)((int)param_3 + 1));
        }
        else {
          puVar18 = *(uint **)(unaff_r7 + 0x24);
          uVar16 = puVar18[1];
          uVar21 = puVar18[2];
          *puVar17 = *puVar18;
          unaff_r6[5] = uVar16;
          unaff_r6[6] = uVar21;
        }
        unaff_r6[7] = 0;
        unaff_r6[8] = 0;
      }
      iVar2 = *(int *)(unaff_r7 + 0x1c);
      *unaff_r6 = 0;
      unaff_r6[1] = 0;
      unaff_r6[2] = (int)piVar13;
      *piVar3 = (int)unaff_r6;
      iVar6 = **(int **)(iVar2 + 4);
      if (iVar6 != 0) {
        *(int *)(iVar2 + 4) = iVar6;
        unaff_r6 = (int *)*piVar3;
      }
      iVar2 = *(int *)(unaff_r7 + 0x1c);
      piVar13 = *(int **)(iVar2 + 8);
      bVar24 = unaff_r6 == piVar13;
      if (bVar24) {
        iVar2 = 1;
      }
      uVar9 = (undefined1)iVar2;
      if (!bVar24) {
        uVar9 = 0;
      }
      *(undefined1 *)(unaff_r6 + 3) = uVar9;
      if (!bVar24) {
        do {
          piVar11 = (int *)unaff_r6[2];
          if ((char)piVar11[3] != '\0') break;
          piVar12 = (int *)piVar11[2];
          piVar3 = (int *)*piVar12;
          if (piVar11 == piVar3) {
            piVar3 = (int *)piVar12[1];
            if ((piVar3 == (int *)0x0) ||
               (puVar15 = (uint *)(uint)*(byte *)(piVar3 + 3), puVar15 != (uint *)0x0)) {
              if ((int *)*piVar11 != unaff_r6) {
                piVar13 = (int *)piVar11[1];
                iVar2 = *piVar13;
                piVar11[1] = iVar2;
                if (iVar2 != 0) {
                  *(int **)(iVar2 + 8) = piVar11;
                  piVar12 = (int *)piVar11[2];
                }
                piVar13[2] = (int)piVar12;
                piVar3 = (int *)*piVar12;
                if (piVar11 == piVar3) {
                  *piVar12 = (int)piVar13;
                }
                if (piVar11 != piVar3) {
                  piVar12[1] = (int)piVar13;
                }
                *piVar13 = (int)piVar11;
                piVar11[2] = (int)piVar13;
                piVar11 = piVar13;
              }
              *(undefined1 *)(piVar11 + 3) = 1;
              piVar13 = (int *)piVar11[2];
              *(undefined1 *)(piVar13 + 3) = 0;
              iVar6 = *piVar13;
              iVar2 = *(int *)(iVar6 + 4);
              *piVar13 = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar13;
              }
              piVar11 = (int *)piVar13[2];
              *(int **)(iVar6 + 8) = piVar11;
              piVar3 = (int *)*piVar11;
              if (piVar13 == piVar3) {
                *piVar11 = iVar6;
              }
              if (piVar13 != piVar3) {
                piVar11[1] = iVar6;
              }
              *(int **)(iVar6 + 4) = piVar13;
              piVar13[2] = iVar6;
              break;
            }
          }
          else if ((piVar3 == (int *)0x0) ||
                  (puVar15 = (uint *)(uint)*(byte *)(piVar3 + 3), puVar15 != (uint *)0x0)) {
            if ((int *)*piVar11 == unaff_r6) {
              iVar2 = unaff_r6[1];
              *piVar11 = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar11;
                piVar12 = (int *)piVar11[2];
              }
              unaff_r6[2] = (int)piVar12;
              piVar13 = (int *)*piVar12;
              if (piVar11 == piVar13) {
                *piVar12 = (int)unaff_r6;
              }
              if (piVar11 != piVar13) {
                piVar12[1] = (int)unaff_r6;
              }
              unaff_r6[1] = (int)piVar11;
              piVar11[2] = (int)unaff_r6;
              piVar12 = (int *)unaff_r6[2];
              piVar11 = unaff_r6;
            }
            *(undefined1 *)(piVar11 + 3) = 1;
            *(undefined1 *)(piVar12 + 3) = 0;
            piVar13 = (int *)piVar12[1];
            iVar2 = *piVar13;
            piVar12[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar12;
            }
            puVar7 = (undefined4 *)piVar12[2];
            piVar13[2] = (int)puVar7;
            piVar11 = (int *)*puVar7;
            if (piVar11 == piVar12) {
              *puVar7 = piVar13;
            }
            if (piVar11 != piVar12) {
              puVar7[1] = piVar13;
            }
            *piVar13 = (int)piVar12;
            piVar12[2] = (int)piVar13;
            break;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          *(bool *)(piVar12 + 3) = piVar13 == piVar12;
          *(undefined1 *)(piVar3 + 3) = 1;
          unaff_r6 = piVar12;
        } while (piVar13 != piVar12);
      }
      *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) + 1;
LAB_0c812ca2:
      if (*(int *)(unaff_r7 + 0xc) != 0) {
        piVar13 = (int *)(*(int *)(unaff_r7 + 0xc) + 4);
        do {
          ExclusiveAccess(piVar13);
          bVar24 = (bool)hasExclusiveAccess(piVar13);
        } while (!bVar24);
        *piVar13 = *piVar13 + 1;
      }
      piVar13 = (int *)puVar17[4];
      puVar17[3] = *(uint *)(unaff_r7 + 0x10);
      puVar17[4] = *(uint *)(unaff_r7 + 0xc);
      if ((piVar13 != (int *)0x0) && (iVar2 = piVar13[1], piVar13[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)(*piVar13 + 8))(piVar13);
        FUN_0c15ca60(piVar13);
      }
      if (*(int *)(unaff_r7 + 0x10) == 0) goto code_r0x0c812ce6;
      puVar18 = *(uint **)(unaff_r7 + 8);
      iVar2 = *(int *)(unaff_r7 + 0xc);
      if (iVar2 == 0) {
        iVar2 = *(int *)(unaff_r7 + 0x1c);
        piVar11 = *(int **)(iVar2 + 0x2c);
        *(int *)(iVar2 + 0x28) = *(int *)(unaff_r7 + 0x10);
        *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(unaff_r7 + 0xc);
        if (piVar11 == (int *)0x0) {
          *puVar18 = *(uint *)(unaff_r7 + 0x10);
          puVar18[1] = *(uint *)(unaff_r7 + 0xc);
          return puVar18;
        }
      }
      else {
        piVar13 = (int *)(iVar2 + 4);
        do {
          ExclusiveAccess(piVar13);
          bVar24 = (bool)hasExclusiveAccess(piVar13);
        } while (!bVar24);
        *piVar13 = *piVar13 + 1;
        iVar6 = *(int *)(unaff_r7 + 0x1c);
        piVar11 = *(int **)(iVar6 + 0x2c);
        *(undefined4 *)(iVar6 + 0x28) = *(undefined4 *)(unaff_r7 + 0x10);
        *(int *)(iVar6 + 0x2c) = iVar2;
        if (piVar11 == (int *)0x0) {
          uVar16 = *(uint *)(unaff_r7 + 0xc);
          *puVar18 = *(uint *)(unaff_r7 + 0x10);
          puVar18[1] = uVar16;
          do {
            ExclusiveAccess(piVar13);
            bVar24 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar24);
          *piVar13 = *piVar13 + 1;
          *(uint *)(unaff_r7 + 0x18) = uVar16;
          goto LAB_0c812b02;
        }
      }
      iVar2 = piVar11[1];
      piVar11[1] = iVar2 + -1;
      if (iVar2 == 0) {
        (**(code **)(*piVar11 + 8))(piVar11);
        FUN_0c15ca60(piVar11);
      }
      uVar16 = *(uint *)(*(int *)(unaff_r7 + 0x1c) + 0x2c);
      *puVar18 = *(uint *)(*(int *)(unaff_r7 + 0x1c) + 0x28);
      puVar18[1] = uVar16;
      if (uVar16 != 0) {
        piVar13 = (int *)(uVar16 + 4);
        do {
          ExclusiveAccess(piVar13);
          bVar24 = (bool)hasExclusiveAccess(piVar13);
        } while (!bVar24);
        *piVar13 = *piVar13 + 1;
      }
      *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0xc);
      goto LAB_0c812afa;
    }
    puVar18 = *(uint **)(unaff_r7 + 8);
    *puVar18 = 0;
    puVar18[1] = 0;
    goto LAB_0c812afa;
  }
  puVar18 = *(uint **)(unaff_r7 + 8);
  piVar13 = *(int **)(*(int *)(unaff_r7 + 0x1c) + 8);
  if (piVar13 != (int *)0x0) {
    pbVar22 = *(byte **)(unaff_r7 + 0x24);
    bVar1 = *pbVar22;
    *(uint **)(unaff_r7 + 0x10) = puVar18;
    *(uint *)(unaff_r7 + 0x14) = ((uint)bVar1 << 0x18) >> 0x19;
    goto LAB_0c812a28;
  }
  piVar13 = *(int **)(unaff_r7 + 0x14);
  goto FUN_0c812fb2;
LAB_0c812b3e:
  do {
    unaff_r6 = piVar13;
    if ((int)((uint)*(byte *)(unaff_r6 + 4) << 0x1f) < 0) {
      puVar15 = (uint *)unaff_r6[5];
      iVar2 = unaff_r6[6];
    }
    else {
      puVar15 = (uint *)(uint)(*(byte *)(unaff_r6 + 4) >> 1);
      iVar2 = (int)unaff_r6 + 0x11;
    }
    param_3 = puVar15;
    if (unaff_r4 <= puVar15) {
      param_3 = unaff_r4;
    }
    iVar2 = FUN_0c130b48(unaff_r9,iVar2);
    if (iVar2 == 0) {
      if (puVar15 <= unaff_r4) {
LAB_0c812b6c:
        if ((int)((uint)*(byte *)(unaff_r6 + 4) << 0x1f) < 0) {
          puVar15 = (uint *)unaff_r6[5];
          iVar2 = unaff_r6[6];
        }
        else {
          puVar15 = (uint *)(uint)(*(byte *)(unaff_r6 + 4) >> 1);
          iVar2 = (int)unaff_r6 + 0x11;
        }
        param_3 = unaff_r4;
        if (puVar15 <= unaff_r4) {
          param_3 = puVar15;
        }
        iVar2 = FUN_0c130b48(iVar2,unaff_r9);
        if (iVar2 == 0) {
          if (unaff_r4 <= puVar15) goto LAB_0c8129f0;
        }
        else if (-1 < iVar2) goto LAB_0c8129f0;
        if ((int *)unaff_r6[1] == (int *)0x0) goto LAB_0c812ebc;
        piVar13 = (int *)unaff_r6[1];
        unaff_r8 = unaff_r6 + 1;
        goto LAB_0c812b3e;
      }
    }
    else if (-1 < iVar2) goto LAB_0c812b6c;
    piVar13 = (int *)*unaff_r6;
    unaff_r8 = unaff_r6;
  } while ((int *)*unaff_r6 != (int *)0x0);
  goto LAB_0c812ec0;
LAB_0c812ebc:
  unaff_r8 = unaff_r6 + 1;
  goto LAB_0c812ec0;
LAB_0c81299a:
  do {
    unaff_r6 = piVar13;
    if ((int)((uint)*(byte *)(unaff_r6 + 4) << 0x1f) < 0) {
      puVar15 = (uint *)unaff_r6[5];
      iVar2 = unaff_r6[6];
    }
    else {
      puVar15 = (uint *)(uint)(*(byte *)(unaff_r6 + 4) >> 1);
      iVar2 = (int)unaff_r6 + 0x11;
    }
    param_3 = puVar15;
    if (unaff_r4 <= puVar15) {
      param_3 = unaff_r4;
    }
    iVar2 = FUN_0c130b48(unaff_r9,iVar2);
    if (iVar2 == 0) {
      if (puVar15 <= unaff_r4) {
LAB_0c8129c8:
        if ((int)((uint)*(byte *)(unaff_r6 + 4) << 0x1f) < 0) {
          unaff_r5 = (uint *)unaff_r6[5];
          iVar2 = unaff_r6[6];
        }
        else {
          unaff_r5 = (uint *)(uint)(*(byte *)(unaff_r6 + 4) >> 1);
          iVar2 = (int)unaff_r6 + 0x11;
        }
        param_3 = unaff_r5;
        if (unaff_r4 <= unaff_r5) {
          param_3 = unaff_r4;
        }
        param_1 = FUN_0c130b48(iVar2,unaff_r9);
        goto code_r0x0c8129e4;
      }
    }
    else if (-1 < iVar2) goto LAB_0c8129c8;
    piVar13 = (int *)*unaff_r6;
    unaff_r8 = unaff_r6;
  } while ((int *)*unaff_r6 != (int *)0x0);
LAB_0c812ec0:
  piVar13 = (int *)FUN_0c689664(0x24);
  puVar15 = (uint *)(piVar13 + 4);
  if (puVar15 != (uint *)0x0) {
    piVar11 = (int *)(uint)*(byte *)((int)unaff_r10 + -1);
    if ((int)piVar11 << 0x1f < 0) {
      uVar16 = *(uint *)((int)unaff_r10 + 3);
      uVar4 = *(undefined4 *)((int)unaff_r10 + 7);
      if (uVar16 < 0xb) {
        *(char *)puVar15 = (char)(uVar16 << 1);
        iVar2 = (int)piVar13 + 0x11;
      }
      else {
        if (0xffffffef < uVar16) goto LAB_0c8133ba;
        uVar21 = uVar16 + 0x10 & 0xfffffff0;
        *(undefined4 *)(unaff_r7 + 0x10) = uVar4;
        iVar2 = FUN_0c689664(uVar21);
        *puVar15 = uVar21 | 1;
        piVar13[5] = uVar16;
        uVar4 = *(undefined4 *)(unaff_r7 + 0x10);
        piVar13[6] = iVar2;
      }
      func_0x0c4c7d80(iVar2,uVar4,uVar16 + 1);
    }
    else {
      puVar18 = *(uint **)(unaff_r7 + 0x24);
      uVar16 = puVar18[1];
      uVar21 = puVar18[2];
      *puVar15 = *puVar18;
      piVar13[5] = uVar16;
      piVar13[6] = uVar21;
    }
    piVar13[7] = 0;
    piVar13[8] = 0;
  }
  iVar2 = *(int *)(unaff_r7 + 0x1c);
  *piVar13 = 0;
  piVar13[1] = 0;
  piVar13[2] = (int)unaff_r6;
  *unaff_r8 = (int)piVar13;
  iVar6 = **(int **)(iVar2 + 4);
  if (iVar6 != 0) {
    *(int *)(iVar2 + 4) = iVar6;
    piVar13 = (int *)*unaff_r8;
  }
  iVar2 = *(int *)(unaff_r7 + 0x1c);
  piVar11 = *(int **)(iVar2 + 8);
  bVar24 = piVar11 == piVar13;
  if (bVar24) {
    iVar2 = 1;
  }
  uVar9 = (undefined1)iVar2;
  if (!bVar24) {
    uVar9 = 0;
  }
  *(undefined1 *)(piVar13 + 3) = uVar9;
  if (!bVar24) {
    do {
      piVar3 = (int *)piVar13[2];
      if ((char)piVar3[3] != '\0') break;
      piVar10 = (int *)piVar3[2];
      piVar12 = (int *)*piVar10;
      if (piVar3 == piVar12) {
        piVar12 = (int *)piVar10[1];
        if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
          if ((int *)*piVar3 != piVar13) {
            piVar13 = (int *)piVar3[1];
            iVar2 = *piVar13;
            piVar3[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar3;
              piVar10 = (int *)piVar3[2];
            }
            piVar13[2] = (int)piVar10;
            piVar11 = (int *)*piVar10;
            if (piVar3 == piVar11) {
              *piVar10 = (int)piVar13;
            }
            if (piVar3 != piVar11) {
              piVar10[1] = (int)piVar13;
            }
            *piVar13 = (int)piVar3;
            piVar3[2] = (int)piVar13;
            piVar10 = (int *)piVar13[2];
            piVar3 = piVar13;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar6 = *piVar10;
          iVar2 = *(int *)(iVar6 + 4);
          *piVar10 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar10;
          }
          piVar13 = (int *)piVar10[2];
          *(int **)(iVar6 + 8) = piVar13;
          piVar11 = (int *)*piVar13;
          if (piVar11 == piVar10) {
            *piVar13 = iVar6;
          }
          if (piVar11 != piVar10) {
            piVar13[1] = iVar6;
          }
          *(int **)(iVar6 + 4) = piVar10;
          piVar10[2] = iVar6;
          break;
        }
      }
      else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
        if ((int *)*piVar3 == piVar13) {
          iVar2 = piVar13[1];
          *piVar3 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar3;
            piVar10 = (int *)piVar3[2];
          }
          piVar13[2] = (int)piVar10;
          piVar11 = (int *)*piVar10;
          if (piVar3 == piVar11) {
            *piVar10 = (int)piVar13;
          }
          if (piVar3 != piVar11) {
            piVar10[1] = (int)piVar13;
          }
          piVar13[1] = (int)piVar3;
          piVar3[2] = (int)piVar13;
          piVar10 = (int *)piVar13[2];
          piVar3 = piVar13;
        }
        *(undefined1 *)(piVar3 + 3) = 1;
        *(undefined1 *)(piVar10 + 3) = 0;
        piVar13 = (int *)piVar10[1];
        iVar2 = *piVar13;
        piVar10[1] = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = piVar10;
        }
        puVar7 = (undefined4 *)piVar10[2];
        piVar13[2] = (int)puVar7;
        piVar11 = (int *)*puVar7;
        if (piVar11 == piVar10) {
          *puVar7 = piVar13;
        }
        if (piVar11 != piVar10) {
          puVar7[1] = piVar13;
        }
        *piVar13 = (int)piVar10;
        piVar10[2] = (int)piVar13;
        break;
      }
      *(undefined1 *)(piVar3 + 3) = 1;
      *(bool *)(piVar10 + 3) = piVar11 == piVar10;
      *(undefined1 *)(piVar12 + 3) = 1;
      piVar13 = piVar10;
    } while (piVar11 != piVar10);
  }
  *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) + 1;
  goto LAB_0c8129fe;
code_r0x0c812ce6:
  *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0xc);
  puVar18 = unaff_r10;
  goto LAB_0c812cea;
LAB_0c812a28:
  if ((int)((uint)*(byte *)(piVar13 + 4) << 0x1f) < 0) {
    uVar16 = piVar13[5];
    iVar2 = piVar13[6];
  }
  else {
    uVar16 = (uint)(*(byte *)(piVar13 + 4) >> 1);
    iVar2 = (int)piVar13 + 0x11;
  }
  if ((bVar1 & 1) == 0) {
    uVar21 = *(uint *)(unaff_r7 + 0x14);
    pbVar19 = pbVar22 + 1;
  }
  else {
    uVar21 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 4);
    pbVar19 = *(byte **)(*(int *)(unaff_r7 + 0x24) + 8);
  }
  uVar23 = uVar16;
  if (uVar21 <= uVar16) {
    uVar23 = uVar21;
  }
  iVar2 = FUN_0c130b48(pbVar19,iVar2,uVar23);
  if (iVar2 != 0) {
    if (iVar2 < 0) goto LAB_0c812d40;
LAB_0c812a64:
    if ((int)((uint)*(byte *)(piVar13 + 4) << 0x1f) < 0) {
      uVar16 = piVar13[5];
      iVar2 = piVar13[6];
    }
    else {
      uVar16 = (uint)(*(byte *)(piVar13 + 4) >> 1);
      iVar2 = (int)piVar13 + 0x11;
    }
    uVar23 = uVar21;
    if (uVar16 <= uVar21) {
      uVar23 = uVar16;
    }
    iVar2 = FUN_0c130b48(iVar2,pbVar19,uVar23);
    if (iVar2 == 0) {
      if (uVar21 <= uVar16) {
LAB_0c812a8c:
        puVar18 = *(uint **)(unaff_r7 + 0x10);
        if (**(int **)(unaff_r7 + 0x20) == 0) goto FUN_0c812fb2;
        puVar15 = (uint *)(**(int **)(unaff_r7 + 0x20) + 0x10);
        goto LAB_0c812a9e;
      }
    }
    else if (-1 < iVar2) goto LAB_0c812a8c;
    piVar11 = (int *)piVar13[1];
    if (piVar11 == (int *)0x0) {
      puVar18 = *(uint **)(unaff_r7 + 0x10);
      *(int **)(unaff_r7 + 0x20) = piVar13 + 1;
      goto FUN_0c812fb2;
    }
    *(int **)(unaff_r7 + 0x20) = piVar13 + 1;
    piVar13 = piVar11;
    goto LAB_0c812a28;
  }
  if (uVar16 <= uVar21) goto LAB_0c812a64;
LAB_0c812d40:
  piVar11 = (int *)*piVar13;
  if (piVar11 == (int *)0x0) goto LAB_0c8130be;
  *(int **)(unaff_r7 + 0x20) = piVar13;
  piVar13 = piVar11;
  goto LAB_0c812a28;
LAB_0c8130be:
  puVar18 = *(uint **)(unaff_r7 + 0x10);
  *(int **)(unaff_r7 + 0x20) = piVar13;
FUN_0c812fb2:
  unaff_r6 = (int *)FUN_0c689664(0x24);
  puVar15 = (uint *)(unaff_r6 + 4);
  if (puVar15 != (uint *)0x0) {
    param_3 = *(uint **)(unaff_r7 + 0x24);
    piVar11 = (int *)((uint)(byte)*param_3 << 0x1f);
    if ((int)piVar11 < 0) {
      uVar16 = param_3[1];
      uVar21 = param_3[2];
      if (uVar16 < 0xb) {
        *(char *)puVar15 = (char)(uVar16 << 1);
        iVar2 = (int)unaff_r6 + 0x11;
      }
      else {
        if (0xffffffef < uVar16) {
LAB_0c8133ba:
          uVar25 = heapcheck();
          iVar2 = (int)((ulonglong)uVar25 >> 0x20);
          puVar18 = (uint *)uVar25;
          piStack_20 = piVar13;
          puStack_1c = puVar15;
          piStack_18 = unaff_r6;
          FUN_0c843634(&puStack_6c,param_3,0x2e);
          if (piVar11 != (int *)0x0) {
            *(undefined1 *)piVar11 = 0;
          }
          if ((int)((uint)(byte)*param_3 << 0x1f) < 0) {
            uVar16 = param_3[1];
          }
          else {
            uVar16 = (uint)(byte)((byte)*param_3 >> 1);
          }
          if (uVar16 == 0) {
            *(undefined2 *)puVar18 = 0;
            goto LAB_0c8133f0;
          }
          FUN_0c8128ac(&puStack_74,iVar2);
          piVar13 = piStack_70;
          if (puStack_74 == (undefined4 *)0x0) {
            if ((int)((uint)*(byte *)(iVar2 + 0x3c) << 0x1f) < 0) {
              uVar16 = *(uint *)(iVar2 + 0x40);
              if (uVar16 != 0) {
                piVar13 = (int *)(uVar16 + 1);
                if (piVar13 < (int *)0xfffffff0) goto LAB_0c8134e8;
                heapcheck();
LAB_0c8136c8:
                FUN_0c124180(0x2cc8eb74,0x89);
              }
LAB_0c8136d0:
              auStack_44 = (undefined1  [4])0x0;
              piStack_40 = (int *)0x0;
              piStack_3c = (int *)0x0;
            }
            else {
              uVar16 = (uint)(*(byte *)(iVar2 + 0x3c) >> 1);
              if (uVar16 == 0) goto LAB_0c8136d0;
              piVar13 = (int *)(uVar16 + 1);
LAB_0c8134e8:
              if (piVar13 < (int *)0xb) {
                auStack_44 = (undefined1  [4])(((uint)piVar13 & 0x7f) << 1);
                piStack_40 = (int *)0x0;
                piStack_3c = (int *)0x0;
              }
              else {
                uVar21 = uVar16 + 0x11 & 0xfffffff0;
                piStack_3c = (int *)FUN_0c689664(uVar21);
                auStack_44 = (undefined1  [4])(uVar21 | 1);
                piStack_40 = piVar13;
              }
              piVar11 = piStack_3c;
              if (-1 < (int)auStack_44 << 0x1f) {
                piVar11 = (int *)(auStack_44 + 1);
              }
              *(undefined1 *)piVar11 = 0x5f;
              if ((int)((uint)*(byte *)(iVar2 + 0x3c) << 0x1f) < 0) {
                iVar2 = *(int *)(iVar2 + 0x44);
              }
              else {
                iVar2 = iVar2 + 0x3d;
              }
              func_0x0c4c7d80((undefined1 *)((int)piVar11 + 1),iVar2,uVar16);
              *(undefined1 *)((int)piVar11 + (int)piVar13) = 0;
            }
            puVar7 = (undefined4 *)FUN_0c15cf50(auStack_44,0);
            auStack_60 = (undefined1  [4])*puVar7;
            piStack_5c = (int *)puVar7[1];
            piStack_58 = (int *)puVar7[2];
            *puVar7 = 0;
            puVar7[1] = 0;
            puVar7[2] = 0;
            if ((int)auStack_44 << 0x1f < 0) {
              FUN_0c688864(piStack_3c,(uint)auStack_44 & 0xfffffffe);
            }
            piVar13 = piStack_58;
            if (-1 < (int)auStack_60 << 0x1f) {
              piVar13 = (int *)(auStack_60 + 1);
            }
            FUN_0c85475c(2,0x2cc9b94c,0x2cc9b93c,0x179,piVar13);
            if ((int)auStack_60 << 0x1f < 0) {
              FUN_0c688864(piStack_58,(uint)auStack_60 & 0xfffffffe);
            }
LAB_0c81359e:
            *(undefined2 *)puVar18 = 0;
          }
          else {
            auStack_44 = (undefined1  [4])puStack_74;
            piStack_40 = piStack_70;
            if (piStack_70 == (int *)0x0) {
              uVar16 = FUN_0c80f9c8(auStack_44,&puStack_6c);
            }
            else {
              piVar3 = piStack_70 + 1;
              do {
                ExclusiveAccess(piVar3);
                bVar24 = (bool)hasExclusiveAccess(piVar3);
              } while (!bVar24);
              *piVar3 = *piVar3 + 1;
              uVar16 = FUN_0c80f9c8(auStack_44,&puStack_6c);
              if ((piVar13 != (int *)0x0) &&
                 (iVar2 = piVar13[1], piVar13[1] = iVar2 + -1, iVar2 == 0)) {
                (**(code **)(*piVar13 + 8))(piVar13);
                FUN_0c15ca60(piVar13);
              }
            }
            if (uVar16 == 0) goto LAB_0c81359e;
            uVar21 = (uint)*(ushort *)(uVar16 + 0xe);
            piVar13 = (int *)(uVar21 & 0x400);
            if ((*(ushort *)(uVar16 + 0xe) & 0x400) == 0) {
              if (uVar21 != 4) goto LAB_0c81359e;
              auStack_44 = (undefined1  [4])auStack_60;
              uStack_24 = 0;
              uStack_2c = 0x100;
              uStack_28 = 0x144;
              puStack_4c = (undefined1 *)0x100;
              auStack_60 = (undefined1  [4])piVar13;
              piStack_5c = piVar13;
              piStack_58 = piVar13;
              piStack_54 = piVar13;
              piStack_50 = piVar13;
              piStack_40 = piVar13;
              piStack_3c = piVar13;
              piStack_38 = piVar13;
              piStack_34 = piVar13;
              piStack_30 = piVar13;
              FUN_0c7ba20c(uVar16,auStack_44);
              piVar13 = (int *)((int)piStack_54 + 1);
              if (piStack_50 < piVar13) {
                piVar13 = piStack_58;
                piVar11 = piStack_54;
                if (piStack_58 == (int *)0x0) goto LAB_0c813778;
                puVar8 = (undefined1 *)
                         ((int)piStack_50 +
                         (((uint)((int)piStack_50 + (1 - (int)piStack_58)) >> 1) - (int)piStack_58))
                ;
LAB_0c81374a:
                piVar11 = (int *)((int)piVar11 - (int)piVar13);
                puVar14 = (undefined1 *)((int)piVar11 + 1);
                if ((undefined1 *)((int)piVar11 + 1) < puVar8) {
                  puVar14 = puVar8;
                }
                if (puVar14 == (undefined1 *)0x0) {
                  aod_alarm_cb();
                  piStack_58 = (int *)0x0;
                  piStack_50 = (int *)0x0;
                }
                else {
                  piStack_58 = (int *)power_event_report_callback(piVar13,puVar14);
                  piStack_54 = (int *)((int)piVar11 + (int)piStack_58);
                  piStack_50 = (int *)(puVar14 + (int)piStack_58);
                  piVar13 = (int *)((int)piStack_54 + 1);
                  piVar11 = piStack_54;
                  if (piVar13 <= piStack_50) goto LAB_0c813614;
                }
                piStack_54 = piVar11;
                piVar13 = (int *)FUN_0c124180(0x2cc8eb74,0x81,0);
LAB_0c813778:
                puVar8 = puStack_4c;
                if (auStack_60 == (undefined1  [4])0x0) {
                  auStack_60 = (undefined1  [4])FUN_0c689664(1);
                  piVar13 = piStack_58;
                  puVar8 = puStack_4c;
                  piVar11 = piStack_54;
                  piStack_5c = (int *)auStack_60;
                }
                goto LAB_0c81374a;
              }
LAB_0c813614:
              piVar11 = piStack_58;
              *(undefined1 *)piStack_54 = 0;
              piStack_54 = piVar13;
              if (piVar13 == piStack_58) goto LAB_0c8136c8;
              piStack_54 = (int *)((int)piVar13 + -1);
              uVar21 = func_0x0c4c85b0(piStack_58);
              uVar16 = uVar21;
              if (10 < uVar21) goto LAB_0c8136f6;
              uVar23 = (int)puVar18 + 1;
              *(char *)puVar18 = (char)(uVar21 << 1);
              if (uVar21 != 0) goto LAB_0c813710;
LAB_0c81363e:
              *(undefined1 *)(uVar23 + uVar21) = 0;
              aod_alarm_cb(piStack_38);
              if (piStack_3c != (int *)0x0) {
                FUN_0c688864(piStack_3c,1);
              }
              aod_alarm_cb(piStack_58);
              if (piStack_5c != (int *)0x0) {
                FUN_0c688864(piStack_5c,1);
              }
            }
            else {
              if (piVar11 != (int *)0x0) {
                *(undefined1 *)piVar11 = 1;
                uVar21 = (uint)*(ushort *)(uVar16 + 0xe);
                if ((*(ushort *)(uVar16 + 0xe) & 0x400) == 0) {
                  uVar21 = FUN_0c124180(0x2cc8eadc,0x692);
LAB_0c8136f6:
                  uVar21 = uVar21 + 0x10 & 0xfffffff0;
                  uVar23 = FUN_0c689664(uVar21);
                  *puVar18 = uVar21 | 1;
                  puVar18[1] = uVar16;
                  puVar18[2] = uVar23;
                  uVar21 = uVar16;
LAB_0c813710:
                  uVar23 = func_0x0c4c7d80(uVar23,piVar11,uVar21);
                  goto LAB_0c81363e;
                }
              }
              if (-1 < (int)(uVar21 << 0x13)) {
                uVar16 = *(uint *)(uVar16 + 8);
              }
              uVar21 = func_0x0c4c85b0(uVar16);
              if (uVar21 < 0xb) {
                uVar23 = (int)puVar18 + 1;
                *(char *)puVar18 = (char)(uVar21 << 1);
                if (uVar21 != 0) goto LAB_0c813692;
              }
              else {
                uVar20 = uVar21 + 0x10 & 0xfffffff0;
                uVar23 = FUN_0c689664(uVar20);
                *puVar18 = uVar20 | 1;
                puVar18[1] = uVar21;
                puVar18[2] = uVar23;
LAB_0c813692:
                uVar23 = func_0x0c4c7d80(uVar23,uVar16,uVar21);
              }
              *(undefined1 *)(uVar23 + uVar21) = 0;
            }
          }
          if ((piStack_70 != (int *)0x0) &&
             (iVar2 = piStack_70[1], piStack_70[1] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)(*piStack_70 + 8))(piStack_70);
            FUN_0c15ca60(piStack_70);
          }
LAB_0c8133f0:
          puVar17 = puStack_6c;
          puVar15 = puStack_68;
          if (puStack_6c != (uint *)0x0) {
            while (puVar17 != puStack_68) {
              while (puVar5 = puStack_68 + -3, -1 < (int)((uint)(byte)*puVar5 << 0x1f)) {
                puVar15 = puStack_6c;
                puStack_68 = puVar5;
                if (puVar17 == puVar5) goto LAB_0c813408;
              }
              FUN_0c688864(puStack_68[-1],*puVar5 & 0xfffffffe);
              puStack_68 = puVar5;
              puVar15 = puStack_6c;
            }
LAB_0c813408:
            puStack_68 = puVar17;
            FUN_0c688864(puVar15,iStack_64 - (int)puVar15);
          }
          return puVar18;
        }
        uVar23 = uVar16 + 0x10 & 0xfffffff0;
        iVar2 = FUN_0c689664(uVar23);
        *puVar15 = uVar23 | 1;
        unaff_r6[5] = uVar16;
        unaff_r6[6] = iVar2;
      }
      func_0x0c4c7d80(iVar2,uVar21,uVar16 + 1);
    }
    else {
      uVar16 = param_3[1];
      uVar21 = param_3[2];
      *puVar15 = *param_3;
      unaff_r6[5] = uVar16;
      unaff_r6[6] = uVar21;
    }
    unaff_r6[7] = 0;
    unaff_r6[8] = 0;
  }
  puVar7 = *(undefined4 **)(unaff_r7 + 0x20);
  iVar2 = *(int *)(unaff_r7 + 0x1c);
  *unaff_r6 = 0;
  unaff_r6[1] = 0;
  unaff_r6[2] = (int)piVar13;
  *puVar7 = unaff_r6;
  iVar6 = **(int **)(iVar2 + 4);
  if (iVar6 != 0) {
    *(int *)(iVar2 + 4) = iVar6;
    unaff_r6 = (int *)*puVar7;
  }
  iVar2 = *(int *)(unaff_r7 + 0x1c);
  piVar13 = *(int **)(iVar2 + 8);
  bVar24 = unaff_r6 == piVar13;
  if (bVar24) {
    iVar2 = 1;
  }
  uVar9 = (undefined1)iVar2;
  if (!bVar24) {
    uVar9 = 0;
  }
  *(undefined1 *)(unaff_r6 + 3) = uVar9;
  if (!bVar24) {
    do {
      piVar11 = (int *)unaff_r6[2];
      if ((char)piVar11[3] != '\0') break;
      piVar12 = (int *)piVar11[2];
      piVar3 = (int *)*piVar12;
      if (piVar11 == piVar3) {
        piVar3 = (int *)piVar12[1];
        if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
          if ((int *)*piVar11 != unaff_r6) {
            piVar13 = (int *)piVar11[1];
            iVar2 = *piVar13;
            piVar11[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar11;
              piVar12 = (int *)piVar11[2];
            }
            piVar13[2] = (int)piVar12;
            piVar3 = (int *)*piVar12;
            if (piVar11 == piVar3) {
              *piVar12 = (int)piVar13;
            }
            if (piVar11 != piVar3) {
              piVar12[1] = (int)piVar13;
            }
            *piVar13 = (int)piVar11;
            piVar11[2] = (int)piVar13;
            piVar12 = (int *)piVar13[2];
            piVar11 = piVar13;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          iVar6 = *piVar12;
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar2 = *(int *)(iVar6 + 4);
          *piVar12 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar12;
          }
          piVar13 = (int *)piVar12[2];
          *(int **)(iVar6 + 8) = piVar13;
          piVar11 = (int *)*piVar13;
          if (piVar11 == piVar12) {
            *piVar13 = iVar6;
          }
          if (piVar11 != piVar12) {
            piVar13[1] = iVar6;
          }
          *(int **)(iVar6 + 4) = piVar12;
          piVar12[2] = iVar6;
          break;
        }
      }
      else if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
        if ((int *)*piVar11 == unaff_r6) {
          iVar2 = unaff_r6[1];
          *piVar11 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar11;
            piVar12 = (int *)piVar11[2];
          }
          unaff_r6[2] = (int)piVar12;
          piVar13 = (int *)*piVar12;
          if (piVar11 == piVar13) {
            *piVar12 = (int)unaff_r6;
          }
          if (piVar11 != piVar13) {
            piVar12[1] = (int)unaff_r6;
          }
          unaff_r6[1] = (int)piVar11;
          piVar11[2] = (int)unaff_r6;
          piVar12 = (int *)unaff_r6[2];
          piVar11 = unaff_r6;
        }
        *(undefined1 *)(piVar11 + 3) = 1;
        piVar13 = (int *)piVar12[1];
        *(undefined1 *)(piVar12 + 3) = 0;
        iVar2 = *piVar13;
        piVar12[1] = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = piVar12;
        }
        puVar7 = (undefined4 *)piVar12[2];
        piVar13[2] = (int)puVar7;
        piVar11 = (int *)*puVar7;
        if (piVar11 == piVar12) {
          *puVar7 = piVar13;
        }
        if (piVar11 != piVar12) {
          puVar7[1] = piVar13;
        }
        *piVar13 = (int)piVar12;
        piVar12[2] = (int)piVar13;
        break;
      }
      *(undefined1 *)(piVar11 + 3) = 1;
      *(bool *)(piVar12 + 3) = piVar13 == piVar12;
      *(undefined1 *)(piVar3 + 3) = 1;
      unaff_r6 = piVar12;
    } while (piVar13 != piVar12);
  }
  *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) + 1;
LAB_0c812a9e:
  uVar16 = puVar15[3];
  uVar21 = puVar15[4];
  if (uVar21 == 0) {
    iVar2 = *(int *)(unaff_r7 + 0x1c);
    piVar13 = *(int **)(iVar2 + 0x2c);
    *(uint *)(iVar2 + 0x28) = uVar16;
    *(undefined4 *)(iVar2 + 0x2c) = 0;
    if (piVar13 == (int *)0x0) {
      *puVar18 = uVar16;
      puVar18[1] = 0;
      goto LAB_0c812afa;
    }
LAB_0c812ac6:
    iVar6 = piVar13[1];
    piVar13[1] = iVar6 + -1;
    if (iVar6 == 0) {
      (**(code **)(*piVar13 + 8))(piVar13);
      FUN_0c15ca60(piVar13);
    }
    uVar21 = *(uint *)(iVar2 + 0x2c);
    *puVar18 = *(uint *)(iVar2 + 0x28);
    puVar18[1] = uVar21;
    if (uVar21 == 0) goto LAB_0c812afa;
  }
  else {
    piVar13 = (int *)(uVar21 + 4);
    do {
      ExclusiveAccess(piVar13);
      bVar24 = (bool)hasExclusiveAccess(piVar13);
    } while (!bVar24);
    *piVar13 = *piVar13 + 1;
    iVar2 = *(int *)(unaff_r7 + 0x1c);
    piVar13 = *(int **)(iVar2 + 0x2c);
    *(uint *)(iVar2 + 0x28) = uVar16;
    *(uint *)(iVar2 + 0x2c) = uVar21;
    if (piVar13 != (int *)0x0) goto LAB_0c812ac6;
    *puVar18 = uVar16;
    puVar18[1] = uVar21;
  }
  piVar13 = (int *)(uVar21 + 4);
  do {
    ExclusiveAccess(piVar13);
    bVar24 = (bool)hasExclusiveAccess(piVar13);
  } while (!bVar24);
  *piVar13 = *piVar13 + 1;
LAB_0c812afa:
  if (*(int *)(unaff_r7 + 0x18) != 0) {
LAB_0c812b02:
    piVar13 = (int *)(*(int *)(unaff_r7 + 0x18) + 4);
    iVar2 = *piVar13;
    *piVar13 = iVar2 + -1;
    if (iVar2 == 0) {
      piVar13 = *(int **)(unaff_r7 + 0x18);
      (**(code **)(*piVar13 + 8))(piVar13);
      FUN_0c15ca60(piVar13);
    }
  }
  return puVar18;
}


