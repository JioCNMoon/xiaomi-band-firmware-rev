// FUN_0c812f7c @ 0xc812f7c  (thumb)

uint * FUN_0c812f7c(int *param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  uint *puVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  undefined1 uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  undefined1 *puVar14;
  uint uVar15;
  uint *unaff_r5;
  uint *puVar16;
  int unaff_r7;
  uint *puVar17;
  byte *pbVar18;
  uint uVar19;
  uint *puVar20;
  uint uVar21;
  uint *unaff_r10;
  uint *puVar22;
  byte *pbVar23;
  uint uVar24;
  bool bVar25;
  undefined8 uVar26;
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
  
code_r0x0c812f7c:
  piVar2 = param_1;
  *piVar2 = (int)param_3;
  param_3[2] = (int)piVar2;
  piVar11 = (int *)piVar2[2];
FUN_0c812f82:
  *(undefined1 *)(piVar2 + 3) = 1;
  *(undefined1 *)(piVar11 + 3) = 0;
  iVar6 = *piVar11;
  iVar3 = *(int *)(iVar6 + 4);
  *piVar11 = iVar3;
  if (iVar3 != 0) {
    *(int **)(iVar3 + 8) = piVar11;
  }
  piVar2 = (int *)piVar11[2];
  *(int **)(iVar6 + 8) = piVar2;
  piVar4 = (int *)*piVar2;
  if (piVar4 == piVar11) {
    *piVar2 = iVar6;
  }
  if (piVar4 != piVar11) {
    piVar2[1] = iVar6;
  }
  *(int **)(iVar6 + 4) = piVar11;
  piVar11[2] = iVar6;
LAB_0c812fa6:
  *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) + 1;
LAB_0c8129fe:
  puVar17 = unaff_r10;
  if (unaff_r5[3] == 0) {
LAB_0c812cea:
    unaff_r10 = puVar17 + 3;
    if (*(int *)(unaff_r7 + 4) != (int)puVar17 + 0xb) {
      puVar16 = *(uint **)(*(int *)(unaff_r7 + 0x1c) + 8);
      *(int *)(unaff_r7 + 0x24) = (int)puVar17 + 0xb;
      if (puVar16 != (uint *)0x0) {
        bVar1 = *(byte *)((int)puVar17 + 0xb);
        *(uint **)(unaff_r7 + 0x20) = puVar16;
        unaff_r5 = puVar16;
        do {
          while( true ) {
            if ((int)((uint)(byte)unaff_r5[4] << 0x1f) < 0) {
              puVar16 = (uint *)unaff_r5[5];
              uVar15 = unaff_r5[6];
            }
            else {
              puVar16 = (uint *)(uint)(byte)((byte)unaff_r5[4] >> 1);
              uVar15 = (int)unaff_r5 + 0x11;
            }
            if ((bVar1 & 1) == 0) {
              puVar22 = (uint *)(uint)(**(byte **)(unaff_r7 + 0x24) >> 1);
              puVar20 = unaff_r10;
            }
            else {
              puVar22 = *(uint **)((int)puVar17 + 0xf);
              puVar20 = *(uint **)((int)puVar17 + 0x13);
            }
            puVar7 = puVar16;
            if (puVar22 <= puVar16) {
              puVar7 = puVar22;
            }
            iVar3 = FUN_0c130b48(puVar20,uVar15,puVar7);
            if (iVar3 != 0) break;
            if (puVar16 <= puVar22) goto LAB_0c81295a;
LAB_0c812d16:
            unaff_r5 = (uint *)*unaff_r5;
            if (unaff_r5 == (uint *)0x0) {
              unaff_r5 = (uint *)0x0;
              goto LAB_0c812ba4;
            }
          }
          if (iVar3 < 0) goto LAB_0c812d16;
LAB_0c81295a:
          if ((int)((uint)(byte)unaff_r5[4] << 0x1f) < 0) {
            puVar16 = (uint *)unaff_r5[5];
            uVar15 = unaff_r5[6];
          }
          else {
            puVar16 = (uint *)(uint)(byte)((byte)unaff_r5[4] >> 1);
            uVar15 = (int)unaff_r5 + 0x11;
          }
          puVar7 = puVar22;
          if (puVar16 <= puVar22) {
            puVar7 = puVar16;
          }
          iVar3 = FUN_0c130b48(uVar15,puVar20,puVar7);
          if (iVar3 == 0) {
            if (puVar22 <= puVar16) {
LAB_0c812986:
              piVar11 = *(int **)(unaff_r7 + 0x14);
              piVar2 = *(int **)(unaff_r7 + 0x20);
              *(int **)(unaff_r7 + 0x20) = piVar11;
              if ((bVar1 & 1) == 0) goto LAB_0c81299a;
              goto LAB_0c812b3e;
            }
          }
          else if (-1 < iVar3) goto LAB_0c812986;
          unaff_r5 = (uint *)unaff_r5[1];
        } while (unaff_r5 != (uint *)0x0);
      }
LAB_0c812ba4:
      FUN_0c8123d8(unaff_r7 + 0x28,*(undefined4 *)(unaff_r7 + 0x1c),*(undefined4 *)(unaff_r7 + 0x24)
                  );
      *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x28);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x2c);
      *(undefined4 *)(unaff_r7 + 0x28) = 0;
      *(undefined4 *)(unaff_r7 + 0x2c) = 0;
      *(undefined4 *)(unaff_r7 + 0xc) = uVar5;
      if (*(int *)(unaff_r7 + 0x18) != 0) {
        piVar2 = (int *)(*(int *)(unaff_r7 + 0x18) + 4);
        iVar3 = *piVar2;
        *piVar2 = iVar3 + -1;
        if (iVar3 == 0) {
          piVar2 = *(int **)(unaff_r7 + 0x18);
          (**(code **)(*piVar2 + 8))(piVar2);
          FUN_0c15ca60(piVar2);
        }
        piVar2 = *(int **)(unaff_r7 + 0x2c);
        if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)(*piVar2 + 8))(piVar2);
          FUN_0c15ca60(piVar2);
        }
      }
      FUN_0c85475c(1,0x2cc9b910,0x2cc9b8f8,0x1a2);
      piVar13 = *(int **)(unaff_r7 + 0x14);
      piVar2 = *(int **)(*(int *)(unaff_r7 + 0x1c) + 8);
      piVar11 = piVar13;
      if (piVar2 != (int *)0x0) {
        *(uint *)(unaff_r7 + 0x20) = *(byte *)((int)puVar17 + 0xb) & 1;
        do {
          piVar13 = piVar2;
          if ((int)((uint)*(byte *)(piVar13 + 4) << 0x1f) < 0) {
            uVar15 = piVar13[5];
            iVar3 = piVar13[6];
          }
          else {
            uVar15 = (uint)(*(byte *)(piVar13 + 4) >> 1);
            iVar3 = (int)piVar13 + 0x11;
          }
          if (*(int *)(unaff_r7 + 0x20) == 0) {
            uVar21 = (uint)(**(byte **)(unaff_r7 + 0x24) >> 1);
            unaff_r5 = unaff_r10;
          }
          else {
            uVar21 = *(uint *)((int)puVar17 + 0xf);
            unaff_r5 = *(uint **)((int)puVar17 + 0x13);
          }
          uVar24 = uVar15;
          if (uVar21 <= uVar15) {
            uVar24 = uVar21;
          }
          iVar3 = FUN_0c130b48(unaff_r5,iVar3,uVar24);
          if (iVar3 == 0) {
            if (uVar15 <= uVar21) goto LAB_0c812c6c;
LAB_0c812da6:
            piVar2 = (int *)*piVar13;
            piVar11 = piVar13;
          }
          else {
            if (iVar3 < 0) goto LAB_0c812da6;
LAB_0c812c6c:
            if ((int)((uint)*(byte *)(piVar13 + 4) << 0x1f) < 0) {
              uVar15 = piVar13[5];
              iVar3 = piVar13[6];
            }
            else {
              uVar15 = (uint)(*(byte *)(piVar13 + 4) >> 1);
              iVar3 = (int)piVar13 + 0x11;
            }
            uVar24 = uVar21;
            if (uVar15 <= uVar21) {
              uVar24 = uVar15;
            }
            iVar3 = FUN_0c130b48(iVar3,unaff_r5,uVar24);
            if (iVar3 == 0) {
              if (uVar21 <= uVar15) {
LAB_0c812c94:
                if (*piVar11 != 0) {
                  puVar16 = (uint *)(*piVar11 + 0x10);
                  goto LAB_0c812ca2;
                }
                break;
              }
            }
            else if (-1 < iVar3) goto LAB_0c812c94;
            piVar2 = (int *)piVar13[1];
            piVar11 = piVar13 + 1;
          }
        } while (piVar2 != (int *)0x0);
      }
      piVar4 = (int *)FUN_0c689664(0x24);
      puVar16 = (uint *)(piVar4 + 4);
      if (puVar16 != (uint *)0x0) {
        piVar2 = (int *)((uint)*(byte *)((int)puVar17 + 0xb) << 0x1f);
        if ((int)piVar2 < 0) {
          puVar7 = *(uint **)((int)puVar17 + 0xf);
          uVar5 = *(undefined4 *)((int)puVar17 + 0x13);
          if (puVar7 < (uint *)0xb) {
            *(char *)puVar16 = (char)((int)puVar7 << 1);
            iVar3 = (int)piVar4 + 0x11;
          }
          else {
            *(undefined4 *)(unaff_r7 + 0x18) = uVar5;
            if ((uint *)0xffffffef < puVar7) goto LAB_0c8133ba;
            *(uint **)(unaff_r7 + 0x20) = puVar7;
            *(uint *)(unaff_r7 + 0x24) = (uint)(puVar7 + 4) & 0xfffffff0;
            iVar3 = FUN_0c689664((uint)(puVar7 + 4) & 0xfffffff0);
            uVar15 = *(uint *)(unaff_r7 + 0x24);
            puVar7 = *(uint **)(unaff_r7 + 0x20);
            piVar4[5] = (int)puVar7;
            piVar4[6] = iVar3;
            uVar5 = *(undefined4 *)(unaff_r7 + 0x18);
            *puVar16 = uVar15 | 1;
          }
          func_0x0c4c7d80(iVar3,uVar5,(byte *)((int)puVar7 + 1));
        }
        else {
          puVar17 = *(uint **)(unaff_r7 + 0x24);
          uVar15 = puVar17[1];
          uVar21 = puVar17[2];
          *puVar16 = *puVar17;
          piVar4[5] = uVar15;
          piVar4[6] = uVar21;
        }
        piVar4[7] = 0;
        piVar4[8] = 0;
      }
      iVar3 = *(int *)(unaff_r7 + 0x1c);
      *piVar4 = 0;
      piVar4[1] = 0;
      piVar4[2] = (int)piVar13;
      *piVar11 = (int)piVar4;
      iVar6 = **(int **)(iVar3 + 4);
      if (iVar6 != 0) {
        *(int *)(iVar3 + 4) = iVar6;
        piVar4 = (int *)*piVar11;
      }
      iVar3 = *(int *)(unaff_r7 + 0x1c);
      piVar2 = *(int **)(iVar3 + 8);
      bVar25 = piVar4 == piVar2;
      if (bVar25) {
        iVar3 = 1;
      }
      uVar10 = (undefined1)iVar3;
      if (!bVar25) {
        uVar10 = 0;
      }
      *(undefined1 *)(piVar4 + 3) = uVar10;
      if (!bVar25) {
        do {
          piVar11 = (int *)piVar4[2];
          if ((char)piVar11[3] != '\0') break;
          piVar12 = (int *)piVar11[2];
          piVar13 = (int *)*piVar12;
          if (piVar11 == piVar13) {
            piVar13 = (int *)piVar12[1];
            if ((piVar13 == (int *)0x0) ||
               (unaff_r5 = (uint *)(uint)*(byte *)(piVar13 + 3), unaff_r5 != (uint *)0x0)) {
              if ((int *)*piVar11 != piVar4) {
                piVar2 = (int *)piVar11[1];
                iVar3 = *piVar2;
                piVar11[1] = iVar3;
                if (iVar3 != 0) {
                  *(int **)(iVar3 + 8) = piVar11;
                  piVar12 = (int *)piVar11[2];
                }
                piVar2[2] = (int)piVar12;
                piVar4 = (int *)*piVar12;
                if (piVar11 == piVar4) {
                  *piVar12 = (int)piVar2;
                }
                if (piVar11 != piVar4) {
                  piVar12[1] = (int)piVar2;
                }
                *piVar2 = (int)piVar11;
                piVar11[2] = (int)piVar2;
                piVar11 = piVar2;
              }
              *(undefined1 *)(piVar11 + 3) = 1;
              piVar2 = (int *)piVar11[2];
              *(undefined1 *)(piVar2 + 3) = 0;
              iVar6 = *piVar2;
              iVar3 = *(int *)(iVar6 + 4);
              *piVar2 = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar2;
              }
              piVar11 = (int *)piVar2[2];
              *(int **)(iVar6 + 8) = piVar11;
              piVar4 = (int *)*piVar11;
              if (piVar2 == piVar4) {
                *piVar11 = iVar6;
              }
              if (piVar2 != piVar4) {
                piVar11[1] = iVar6;
              }
              *(int **)(iVar6 + 4) = piVar2;
              piVar2[2] = iVar6;
              break;
            }
          }
          else if ((piVar13 == (int *)0x0) ||
                  (unaff_r5 = (uint *)(uint)*(byte *)(piVar13 + 3), unaff_r5 != (uint *)0x0)) {
            if ((int *)*piVar11 == piVar4) {
              iVar3 = piVar4[1];
              *piVar11 = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar11;
                piVar12 = (int *)piVar11[2];
              }
              piVar4[2] = (int)piVar12;
              piVar2 = (int *)*piVar12;
              if (piVar11 == piVar2) {
                *piVar12 = (int)piVar4;
              }
              if (piVar11 != piVar2) {
                piVar12[1] = (int)piVar4;
              }
              piVar4[1] = (int)piVar11;
              piVar11[2] = (int)piVar4;
              piVar12 = (int *)piVar4[2];
              piVar11 = piVar4;
            }
            *(undefined1 *)(piVar11 + 3) = 1;
            *(undefined1 *)(piVar12 + 3) = 0;
            piVar2 = (int *)piVar12[1];
            iVar3 = *piVar2;
            piVar12[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar12;
            }
            puVar8 = (undefined4 *)piVar12[2];
            piVar2[2] = (int)puVar8;
            piVar11 = (int *)*puVar8;
            if (piVar11 == piVar12) {
              *puVar8 = piVar2;
            }
            if (piVar11 != piVar12) {
              puVar8[1] = piVar2;
            }
            *piVar2 = (int)piVar12;
            piVar12[2] = (int)piVar2;
            break;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          *(bool *)(piVar12 + 3) = piVar2 == piVar12;
          *(undefined1 *)(piVar13 + 3) = 1;
          piVar4 = piVar12;
        } while (piVar2 != piVar12);
      }
      *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) + 1;
LAB_0c812ca2:
      if (*(int *)(unaff_r7 + 0xc) != 0) {
        piVar2 = (int *)(*(int *)(unaff_r7 + 0xc) + 4);
        do {
          ExclusiveAccess(piVar2);
          bVar25 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar25);
        *piVar2 = *piVar2 + 1;
      }
      piVar2 = (int *)puVar16[4];
      puVar16[3] = *(uint *)(unaff_r7 + 0x10);
      puVar16[4] = *(uint *)(unaff_r7 + 0xc);
      if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)(*piVar2 + 8))(piVar2);
        FUN_0c15ca60(piVar2);
      }
      if (*(int *)(unaff_r7 + 0x10) == 0) goto code_r0x0c812ce6;
      puVar17 = *(uint **)(unaff_r7 + 8);
      iVar3 = *(int *)(unaff_r7 + 0xc);
      if (iVar3 == 0) {
        iVar3 = *(int *)(unaff_r7 + 0x1c);
        piVar11 = *(int **)(iVar3 + 0x2c);
        *(int *)(iVar3 + 0x28) = *(int *)(unaff_r7 + 0x10);
        *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)(unaff_r7 + 0xc);
        if (piVar11 == (int *)0x0) {
          *puVar17 = *(uint *)(unaff_r7 + 0x10);
          puVar17[1] = *(uint *)(unaff_r7 + 0xc);
          return puVar17;
        }
      }
      else {
        piVar2 = (int *)(iVar3 + 4);
        do {
          ExclusiveAccess(piVar2);
          bVar25 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar25);
        *piVar2 = *piVar2 + 1;
        iVar6 = *(int *)(unaff_r7 + 0x1c);
        piVar11 = *(int **)(iVar6 + 0x2c);
        *(undefined4 *)(iVar6 + 0x28) = *(undefined4 *)(unaff_r7 + 0x10);
        *(int *)(iVar6 + 0x2c) = iVar3;
        if (piVar11 == (int *)0x0) {
          uVar15 = *(uint *)(unaff_r7 + 0xc);
          *puVar17 = *(uint *)(unaff_r7 + 0x10);
          puVar17[1] = uVar15;
          do {
            ExclusiveAccess(piVar2);
            bVar25 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar25);
          *piVar2 = *piVar2 + 1;
          *(uint *)(unaff_r7 + 0x18) = uVar15;
          goto LAB_0c812b02;
        }
      }
      iVar3 = piVar11[1];
      piVar11[1] = iVar3 + -1;
      if (iVar3 == 0) {
        (**(code **)(*piVar11 + 8))(piVar11);
        FUN_0c15ca60(piVar11);
      }
      uVar15 = *(uint *)(*(int *)(unaff_r7 + 0x1c) + 0x2c);
      *puVar17 = *(uint *)(*(int *)(unaff_r7 + 0x1c) + 0x28);
      puVar17[1] = uVar15;
      if (uVar15 != 0) {
        piVar2 = (int *)(uVar15 + 4);
        do {
          ExclusiveAccess(piVar2);
          bVar25 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar25);
        *piVar2 = *piVar2 + 1;
      }
      *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0xc);
      goto LAB_0c812afa;
    }
    puVar17 = *(uint **)(unaff_r7 + 8);
    *puVar17 = 0;
    puVar17[1] = 0;
    goto LAB_0c812afa;
  }
  puVar17 = *(uint **)(unaff_r7 + 8);
  piVar13 = *(int **)(*(int *)(unaff_r7 + 0x1c) + 8);
  if (piVar13 != (int *)0x0) {
    pbVar23 = *(byte **)(unaff_r7 + 0x24);
    bVar1 = *pbVar23;
    *(uint **)(unaff_r7 + 0x10) = puVar17;
    *(uint *)(unaff_r7 + 0x14) = ((uint)bVar1 << 0x18) >> 0x19;
    goto LAB_0c812a28;
  }
  piVar13 = *(int **)(unaff_r7 + 0x14);
  goto FUN_0c812fb2;
LAB_0c812b3e:
  piVar4 = piVar2;
  if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
    puVar16 = (uint *)piVar4[5];
    iVar3 = piVar4[6];
  }
  else {
    puVar16 = (uint *)(uint)(*(byte *)(piVar4 + 4) >> 1);
    iVar3 = (int)piVar4 + 0x11;
  }
  puVar7 = puVar16;
  if (puVar22 <= puVar16) {
    puVar7 = puVar22;
  }
  iVar3 = FUN_0c130b48(puVar20,iVar3);
  if (iVar3 != 0) {
    if (iVar3 < 0) goto LAB_0c812d94;
LAB_0c812b6c:
    if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
      puVar16 = (uint *)piVar4[5];
      iVar3 = piVar4[6];
    }
    else {
      puVar16 = (uint *)(uint)(*(byte *)(piVar4 + 4) >> 1);
      iVar3 = (int)piVar4 + 0x11;
    }
    puVar7 = puVar22;
    if (puVar16 <= puVar22) {
      puVar7 = puVar16;
    }
    iVar3 = FUN_0c130b48(iVar3,puVar20);
    if (iVar3 == 0) {
      if (puVar22 <= puVar16) goto LAB_0c8129f0;
    }
    else if (-1 < iVar3) goto LAB_0c8129f0;
    if ((int *)piVar4[1] == (int *)0x0) goto LAB_0c812ebc;
    piVar2 = (int *)piVar4[1];
    piVar11 = piVar4 + 1;
    goto LAB_0c812b3e;
  }
  if (puVar16 <= puVar22) goto LAB_0c812b6c;
LAB_0c812d94:
  piVar2 = (int *)*piVar4;
  piVar11 = piVar4;
  if ((int *)*piVar4 == (int *)0x0) goto LAB_0c812ec0;
  goto LAB_0c812b3e;
LAB_0c81299a:
  piVar4 = piVar2;
  if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
    puVar16 = (uint *)piVar4[5];
    iVar3 = piVar4[6];
  }
  else {
    puVar16 = (uint *)(uint)(*(byte *)(piVar4 + 4) >> 1);
    iVar3 = (int)piVar4 + 0x11;
  }
  puVar7 = puVar16;
  if (puVar22 <= puVar16) {
    puVar7 = puVar22;
  }
  iVar3 = FUN_0c130b48(puVar20,iVar3);
  if (iVar3 != 0) {
    if (iVar3 < 0) goto LAB_0c812d82;
LAB_0c8129c8:
    if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
      puVar16 = (uint *)piVar4[5];
      iVar3 = piVar4[6];
    }
    else {
      puVar16 = (uint *)(uint)(*(byte *)(piVar4 + 4) >> 1);
      iVar3 = (int)piVar4 + 0x11;
    }
    puVar7 = puVar16;
    if (puVar22 <= puVar16) {
      puVar7 = puVar22;
    }
    iVar3 = FUN_0c130b48(iVar3,puVar20);
    if (iVar3 == 0) {
      if (puVar22 <= puVar16) goto LAB_0c8129f0;
    }
    else if (-1 < iVar3) goto LAB_0c8129f0;
    if ((int *)piVar4[1] == (int *)0x0) goto LAB_0c812ebc;
    piVar2 = (int *)piVar4[1];
    piVar11 = piVar4 + 1;
    goto LAB_0c81299a;
  }
  if (puVar16 <= puVar22) goto LAB_0c8129c8;
LAB_0c812d82:
  piVar2 = (int *)*piVar4;
  piVar11 = piVar4;
  if ((int *)*piVar4 == (int *)0x0) goto LAB_0c812ec0;
  goto LAB_0c81299a;
LAB_0c8129f0:
  if (*piVar11 == 0) goto LAB_0c812ec0;
  unaff_r5 = (uint *)(*piVar11 + 0x10);
  goto LAB_0c8129fe;
LAB_0c812ebc:
  piVar11 = piVar4 + 1;
LAB_0c812ec0:
  piVar13 = (int *)FUN_0c689664(0x24);
  unaff_r5 = (uint *)(piVar13 + 4);
  if (unaff_r5 != (uint *)0x0) {
    piVar2 = (int *)(uint)*(byte *)((int)puVar17 + 0xb);
    if ((int)piVar2 << 0x1f < 0) {
      uVar15 = *(uint *)((int)puVar17 + 0xf);
      uVar5 = *(undefined4 *)((int)puVar17 + 0x13);
      if (uVar15 < 0xb) {
        *(char *)unaff_r5 = (char)(uVar15 << 1);
        iVar3 = (int)piVar13 + 0x11;
      }
      else {
        if (0xffffffef < uVar15) goto LAB_0c8133ba;
        uVar21 = uVar15 + 0x10 & 0xfffffff0;
        *(undefined4 *)(unaff_r7 + 0x10) = uVar5;
        iVar3 = FUN_0c689664(uVar21);
        *unaff_r5 = uVar21 | 1;
        piVar13[5] = uVar15;
        uVar5 = *(undefined4 *)(unaff_r7 + 0x10);
        piVar13[6] = iVar3;
      }
      func_0x0c4c7d80(iVar3,uVar5,uVar15 + 1);
    }
    else {
      puVar17 = *(uint **)(unaff_r7 + 0x24);
      uVar15 = puVar17[1];
      uVar21 = puVar17[2];
      *unaff_r5 = *puVar17;
      piVar13[5] = uVar15;
      piVar13[6] = uVar21;
    }
    piVar13[7] = 0;
    piVar13[8] = 0;
  }
  iVar3 = *(int *)(unaff_r7 + 0x1c);
  *piVar13 = 0;
  piVar13[1] = 0;
  piVar13[2] = (int)piVar4;
  *piVar11 = (int)piVar13;
  iVar6 = **(int **)(iVar3 + 4);
  if (iVar6 != 0) {
    *(int *)(iVar3 + 4) = iVar6;
    piVar13 = (int *)*piVar11;
  }
  iVar3 = *(int *)(unaff_r7 + 0x1c);
  piVar4 = *(int **)(iVar3 + 8);
  bVar25 = piVar4 == piVar13;
  if (bVar25) {
    iVar3 = 1;
  }
  uVar10 = (undefined1)iVar3;
  if (!bVar25) {
    uVar10 = 0;
  }
  *(undefined1 *)(piVar13 + 3) = uVar10;
  if (!bVar25) {
    do {
      piVar2 = (int *)piVar13[2];
      if ((char)piVar2[3] != '\0') break;
      piVar11 = (int *)piVar2[2];
      piVar12 = (int *)*piVar11;
      if (piVar2 == piVar12) {
        piVar12 = (int *)piVar11[1];
        if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
          if ((int *)*piVar2 == piVar13) goto FUN_0c812f82;
          param_1 = (int *)piVar2[1];
          iVar3 = *param_1;
          piVar2[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar2;
            piVar11 = (int *)piVar2[2];
          }
          param_1[2] = (int)piVar11;
          piVar4 = (int *)*piVar11;
          if (piVar2 == piVar4) {
            *piVar11 = (int)param_1;
          }
          param_3 = piVar2;
          if (piVar2 != piVar4) {
            piVar11[1] = (int)param_1;
          }
          goto code_r0x0c812f7c;
        }
      }
      else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
        if ((int *)*piVar2 == piVar13) {
          iVar3 = piVar13[1];
          *piVar2 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar2;
            piVar11 = (int *)piVar2[2];
          }
          piVar13[2] = (int)piVar11;
          piVar4 = (int *)*piVar11;
          if (piVar2 == piVar4) {
            *piVar11 = (int)piVar13;
          }
          if (piVar2 != piVar4) {
            piVar11[1] = (int)piVar13;
          }
          piVar13[1] = (int)piVar2;
          piVar2[2] = (int)piVar13;
          piVar11 = (int *)piVar13[2];
          piVar2 = piVar13;
        }
        *(undefined1 *)(piVar2 + 3) = 1;
        *(undefined1 *)(piVar11 + 3) = 0;
        piVar2 = (int *)piVar11[1];
        iVar3 = *piVar2;
        piVar11[1] = iVar3;
        if (iVar3 != 0) {
          *(int **)(iVar3 + 8) = piVar11;
        }
        puVar8 = (undefined4 *)piVar11[2];
        piVar2[2] = (int)puVar8;
        piVar4 = (int *)*puVar8;
        if (piVar4 == piVar11) {
          *puVar8 = piVar2;
        }
        if (piVar4 != piVar11) {
          puVar8[1] = piVar2;
        }
        *piVar2 = (int)piVar11;
        piVar11[2] = (int)piVar2;
        break;
      }
      *(undefined1 *)(piVar2 + 3) = 1;
      *(bool *)(piVar11 + 3) = piVar4 == piVar11;
      *(undefined1 *)(piVar12 + 3) = 1;
      piVar13 = piVar11;
    } while (piVar4 != piVar11);
  }
  goto LAB_0c812fa6;
code_r0x0c812ce6:
  *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0xc);
  puVar17 = unaff_r10;
  goto LAB_0c812cea;
LAB_0c812a28:
  if ((int)((uint)*(byte *)(piVar13 + 4) << 0x1f) < 0) {
    uVar15 = piVar13[5];
    iVar3 = piVar13[6];
  }
  else {
    uVar15 = (uint)(*(byte *)(piVar13 + 4) >> 1);
    iVar3 = (int)piVar13 + 0x11;
  }
  if ((bVar1 & 1) == 0) {
    uVar21 = *(uint *)(unaff_r7 + 0x14);
    pbVar18 = pbVar23 + 1;
  }
  else {
    uVar21 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 4);
    pbVar18 = *(byte **)(*(int *)(unaff_r7 + 0x24) + 8);
  }
  uVar24 = uVar15;
  if (uVar21 <= uVar15) {
    uVar24 = uVar21;
  }
  iVar3 = FUN_0c130b48(pbVar18,iVar3,uVar24);
  if (iVar3 != 0) {
    if (iVar3 < 0) goto LAB_0c812d40;
LAB_0c812a64:
    if ((int)((uint)*(byte *)(piVar13 + 4) << 0x1f) < 0) {
      uVar15 = piVar13[5];
      iVar3 = piVar13[6];
    }
    else {
      uVar15 = (uint)(*(byte *)(piVar13 + 4) >> 1);
      iVar3 = (int)piVar13 + 0x11;
    }
    uVar24 = uVar21;
    if (uVar15 <= uVar21) {
      uVar24 = uVar15;
    }
    iVar3 = FUN_0c130b48(iVar3,pbVar18,uVar24);
    if (iVar3 == 0) {
      if (uVar21 <= uVar15) {
LAB_0c812a8c:
        puVar17 = *(uint **)(unaff_r7 + 0x10);
        if (**(int **)(unaff_r7 + 0x20) == 0) goto FUN_0c812fb2;
        unaff_r5 = (uint *)(**(int **)(unaff_r7 + 0x20) + 0x10);
        goto LAB_0c812a9e;
      }
    }
    else if (-1 < iVar3) goto LAB_0c812a8c;
    piVar2 = (int *)piVar13[1];
    if (piVar2 == (int *)0x0) {
      puVar17 = *(uint **)(unaff_r7 + 0x10);
      *(int **)(unaff_r7 + 0x20) = piVar13 + 1;
      goto FUN_0c812fb2;
    }
    *(int **)(unaff_r7 + 0x20) = piVar13 + 1;
    piVar13 = piVar2;
    goto LAB_0c812a28;
  }
  if (uVar15 <= uVar21) goto LAB_0c812a64;
LAB_0c812d40:
  piVar2 = (int *)*piVar13;
  if (piVar2 == (int *)0x0) goto LAB_0c8130be;
  *(int **)(unaff_r7 + 0x20) = piVar13;
  piVar13 = piVar2;
  goto LAB_0c812a28;
LAB_0c8130be:
  puVar17 = *(uint **)(unaff_r7 + 0x10);
  *(int **)(unaff_r7 + 0x20) = piVar13;
FUN_0c812fb2:
  piVar4 = (int *)FUN_0c689664(0x24);
  unaff_r5 = (uint *)(piVar4 + 4);
  if (unaff_r5 != (uint *)0x0) {
    puVar7 = *(uint **)(unaff_r7 + 0x24);
    piVar2 = (int *)((uint)(byte)*puVar7 << 0x1f);
    if ((int)piVar2 < 0) {
      uVar15 = puVar7[1];
      uVar21 = puVar7[2];
      if (uVar15 < 0xb) {
        *(char *)unaff_r5 = (char)(uVar15 << 1);
        iVar3 = (int)piVar4 + 0x11;
      }
      else {
        if (0xffffffef < uVar15) {
LAB_0c8133ba:
          uVar26 = heapcheck();
          iVar3 = (int)((ulonglong)uVar26 >> 0x20);
          puVar17 = (uint *)uVar26;
          piStack_20 = piVar13;
          puStack_1c = unaff_r5;
          piStack_18 = piVar4;
          FUN_0c843634(&puStack_6c,puVar7,0x2e);
          if (piVar2 != (int *)0x0) {
            *(undefined1 *)piVar2 = 0;
          }
          if ((int)((uint)(byte)*puVar7 << 0x1f) < 0) {
            uVar15 = puVar7[1];
          }
          else {
            uVar15 = (uint)(byte)((byte)*puVar7 >> 1);
          }
          if (uVar15 == 0) {
            *(undefined2 *)puVar17 = 0;
            goto LAB_0c8133f0;
          }
          FUN_0c8128ac(&puStack_74,iVar3);
          piVar11 = piStack_70;
          if (puStack_74 == (undefined4 *)0x0) {
            if ((int)((uint)*(byte *)(iVar3 + 0x3c) << 0x1f) < 0) {
              uVar15 = *(uint *)(iVar3 + 0x40);
              if (uVar15 != 0) {
                piVar2 = (int *)(uVar15 + 1);
                if (piVar2 < (int *)0xfffffff0) goto LAB_0c8134e8;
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
              uVar15 = (uint)(*(byte *)(iVar3 + 0x3c) >> 1);
              if (uVar15 == 0) goto LAB_0c8136d0;
              piVar2 = (int *)(uVar15 + 1);
LAB_0c8134e8:
              if (piVar2 < (int *)0xb) {
                auStack_44 = (undefined1  [4])(((uint)piVar2 & 0x7f) << 1);
                piStack_40 = (int *)0x0;
                piStack_3c = (int *)0x0;
              }
              else {
                uVar21 = uVar15 + 0x11 & 0xfffffff0;
                piStack_3c = (int *)FUN_0c689664(uVar21);
                auStack_44 = (undefined1  [4])(uVar21 | 1);
                piStack_40 = piVar2;
              }
              piVar11 = piStack_3c;
              if (-1 < (int)auStack_44 << 0x1f) {
                piVar11 = (int *)(auStack_44 + 1);
              }
              *(undefined1 *)piVar11 = 0x5f;
              if ((int)((uint)*(byte *)(iVar3 + 0x3c) << 0x1f) < 0) {
                iVar3 = *(int *)(iVar3 + 0x44);
              }
              else {
                iVar3 = iVar3 + 0x3d;
              }
              func_0x0c4c7d80((undefined1 *)((int)piVar11 + 1),iVar3,uVar15);
              *(undefined1 *)((int)piVar11 + (int)piVar2) = 0;
            }
            puVar8 = (undefined4 *)FUN_0c15cf50(auStack_44,0);
            auStack_60 = (undefined1  [4])*puVar8;
            piStack_5c = (int *)puVar8[1];
            piStack_58 = (int *)puVar8[2];
            *puVar8 = 0;
            puVar8[1] = 0;
            puVar8[2] = 0;
            if ((int)auStack_44 << 0x1f < 0) {
              FUN_0c688864(piStack_3c,(uint)auStack_44 & 0xfffffffe);
            }
            piVar2 = piStack_58;
            if (-1 < (int)auStack_60 << 0x1f) {
              piVar2 = (int *)(auStack_60 + 1);
            }
            FUN_0c85475c(2,0x2cc9b94c,0x2cc9b93c,0x179,piVar2);
            if ((int)auStack_60 << 0x1f < 0) {
              FUN_0c688864(piStack_58,(uint)auStack_60 & 0xfffffffe);
            }
LAB_0c81359e:
            *(undefined2 *)puVar17 = 0;
          }
          else {
            auStack_44 = (undefined1  [4])puStack_74;
            piStack_40 = piStack_70;
            if (piStack_70 == (int *)0x0) {
              uVar15 = FUN_0c80f9c8(auStack_44,&puStack_6c);
            }
            else {
              piVar4 = piStack_70 + 1;
              do {
                ExclusiveAccess(piVar4);
                bVar25 = (bool)hasExclusiveAccess(piVar4);
              } while (!bVar25);
              *piVar4 = *piVar4 + 1;
              uVar15 = FUN_0c80f9c8(auStack_44,&puStack_6c);
              if ((piVar11 != (int *)0x0) &&
                 (iVar3 = piVar11[1], piVar11[1] = iVar3 + -1, iVar3 == 0)) {
                (**(code **)(*piVar11 + 8))(piVar11);
                FUN_0c15ca60(piVar11);
              }
            }
            if (uVar15 == 0) goto LAB_0c81359e;
            uVar21 = (uint)*(ushort *)(uVar15 + 0xe);
            piVar11 = (int *)(uVar21 & 0x400);
            if ((*(ushort *)(uVar15 + 0xe) & 0x400) == 0) {
              if (uVar21 != 4) goto LAB_0c81359e;
              auStack_44 = (undefined1  [4])auStack_60;
              uStack_24 = 0;
              uStack_2c = 0x100;
              uStack_28 = 0x144;
              puStack_4c = (undefined1 *)0x100;
              auStack_60 = (undefined1  [4])piVar11;
              piStack_5c = piVar11;
              piStack_58 = piVar11;
              piStack_54 = piVar11;
              piStack_50 = piVar11;
              piStack_40 = piVar11;
              piStack_3c = piVar11;
              piStack_38 = piVar11;
              piStack_34 = piVar11;
              piStack_30 = piVar11;
              FUN_0c7ba20c(uVar15,auStack_44);
              piVar11 = (int *)((int)piStack_54 + 1);
              if (piStack_50 < piVar11) {
                piVar2 = piStack_58;
                piVar4 = piStack_54;
                if (piStack_58 == (int *)0x0) goto LAB_0c813778;
                puVar9 = (undefined1 *)
                         ((int)piStack_50 +
                         (((uint)((int)piStack_50 + (1 - (int)piStack_58)) >> 1) - (int)piStack_58))
                ;
LAB_0c81374a:
                piVar4 = (int *)((int)piVar4 - (int)piVar2);
                puVar14 = (undefined1 *)((int)piVar4 + 1);
                if ((undefined1 *)((int)piVar4 + 1) < puVar9) {
                  puVar14 = puVar9;
                }
                if (puVar14 == (undefined1 *)0x0) {
                  aod_alarm_cb();
                  piStack_58 = (int *)0x0;
                  piStack_50 = (int *)0x0;
                }
                else {
                  piStack_58 = (int *)power_event_report_callback(piVar2,puVar14);
                  piStack_54 = (int *)((int)piVar4 + (int)piStack_58);
                  piStack_50 = (int *)(puVar14 + (int)piStack_58);
                  piVar11 = (int *)((int)piStack_54 + 1);
                  piVar4 = piStack_54;
                  if (piVar11 <= piStack_50) goto LAB_0c813614;
                }
                piStack_54 = piVar4;
                piVar2 = (int *)FUN_0c124180(0x2cc8eb74,0x81,0);
LAB_0c813778:
                puVar9 = puStack_4c;
                if (auStack_60 == (undefined1  [4])0x0) {
                  auStack_60 = (undefined1  [4])FUN_0c689664(1);
                  piVar2 = piStack_58;
                  puVar9 = puStack_4c;
                  piVar4 = piStack_54;
                  piStack_5c = (int *)auStack_60;
                }
                goto LAB_0c81374a;
              }
LAB_0c813614:
              piVar2 = piStack_58;
              *(undefined1 *)piStack_54 = 0;
              piStack_54 = piVar11;
              if (piVar11 == piStack_58) goto LAB_0c8136c8;
              piStack_54 = (int *)((int)piVar11 + -1);
              uVar21 = func_0x0c4c85b0(piStack_58);
              uVar15 = uVar21;
              if (10 < uVar21) goto LAB_0c8136f6;
              uVar24 = (int)puVar17 + 1;
              *(char *)puVar17 = (char)(uVar21 << 1);
              if (uVar21 != 0) goto LAB_0c813710;
LAB_0c81363e:
              *(undefined1 *)(uVar24 + uVar21) = 0;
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
              if (piVar2 != (int *)0x0) {
                *(undefined1 *)piVar2 = 1;
                uVar21 = (uint)*(ushort *)(uVar15 + 0xe);
                if ((*(ushort *)(uVar15 + 0xe) & 0x400) == 0) {
                  uVar21 = FUN_0c124180(0x2cc8eadc,0x692);
LAB_0c8136f6:
                  uVar21 = uVar21 + 0x10 & 0xfffffff0;
                  uVar24 = FUN_0c689664(uVar21);
                  *puVar17 = uVar21 | 1;
                  puVar17[1] = uVar15;
                  puVar17[2] = uVar24;
                  uVar21 = uVar15;
LAB_0c813710:
                  uVar24 = func_0x0c4c7d80(uVar24,piVar2,uVar21);
                  goto LAB_0c81363e;
                }
              }
              if (-1 < (int)(uVar21 << 0x13)) {
                uVar15 = *(uint *)(uVar15 + 8);
              }
              uVar21 = func_0x0c4c85b0(uVar15);
              if (uVar21 < 0xb) {
                uVar24 = (int)puVar17 + 1;
                *(char *)puVar17 = (char)(uVar21 << 1);
                if (uVar21 != 0) goto LAB_0c813692;
              }
              else {
                uVar19 = uVar21 + 0x10 & 0xfffffff0;
                uVar24 = FUN_0c689664(uVar19);
                *puVar17 = uVar19 | 1;
                puVar17[1] = uVar21;
                puVar17[2] = uVar24;
LAB_0c813692:
                uVar24 = func_0x0c4c7d80(uVar24,uVar15,uVar21);
              }
              *(undefined1 *)(uVar24 + uVar21) = 0;
            }
          }
          if ((piStack_70 != (int *)0x0) &&
             (iVar3 = piStack_70[1], piStack_70[1] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)(*piStack_70 + 8))(piStack_70);
            FUN_0c15ca60(piStack_70);
          }
LAB_0c8133f0:
          puVar20 = puStack_6c;
          puVar16 = puStack_68;
          if (puStack_6c != (uint *)0x0) {
            while (puVar20 != puStack_68) {
              while (puVar22 = puStack_68 + -3, -1 < (int)((uint)(byte)*puVar22 << 0x1f)) {
                puVar16 = puStack_6c;
                puStack_68 = puVar22;
                if (puVar20 == puVar22) goto LAB_0c813408;
              }
              FUN_0c688864(puStack_68[-1],*puVar22 & 0xfffffffe);
              puStack_68 = puVar22;
              puVar16 = puStack_6c;
            }
LAB_0c813408:
            puStack_68 = puVar20;
            FUN_0c688864(puVar16,iStack_64 - (int)puVar16);
          }
          return puVar17;
        }
        uVar24 = uVar15 + 0x10 & 0xfffffff0;
        iVar3 = FUN_0c689664(uVar24);
        *unaff_r5 = uVar24 | 1;
        piVar4[5] = uVar15;
        piVar4[6] = iVar3;
      }
      func_0x0c4c7d80(iVar3,uVar21,uVar15 + 1);
    }
    else {
      uVar15 = puVar7[1];
      uVar21 = puVar7[2];
      *unaff_r5 = *puVar7;
      piVar4[5] = uVar15;
      piVar4[6] = uVar21;
    }
    piVar4[7] = 0;
    piVar4[8] = 0;
  }
  puVar8 = *(undefined4 **)(unaff_r7 + 0x20);
  iVar3 = *(int *)(unaff_r7 + 0x1c);
  *piVar4 = 0;
  piVar4[1] = 0;
  piVar4[2] = (int)piVar13;
  *puVar8 = piVar4;
  iVar6 = **(int **)(iVar3 + 4);
  if (iVar6 != 0) {
    *(int *)(iVar3 + 4) = iVar6;
    piVar4 = (int *)*puVar8;
  }
  iVar3 = *(int *)(unaff_r7 + 0x1c);
  piVar2 = *(int **)(iVar3 + 8);
  bVar25 = piVar4 == piVar2;
  if (bVar25) {
    iVar3 = 1;
  }
  uVar10 = (undefined1)iVar3;
  if (!bVar25) {
    uVar10 = 0;
  }
  *(undefined1 *)(piVar4 + 3) = uVar10;
  if (!bVar25) {
    do {
      piVar11 = (int *)piVar4[2];
      if ((char)piVar11[3] != '\0') break;
      piVar12 = (int *)piVar11[2];
      piVar13 = (int *)*piVar12;
      if (piVar11 == piVar13) {
        piVar13 = (int *)piVar12[1];
        if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
          if ((int *)*piVar11 != piVar4) {
            piVar2 = (int *)piVar11[1];
            iVar3 = *piVar2;
            piVar11[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar11;
              piVar12 = (int *)piVar11[2];
            }
            piVar2[2] = (int)piVar12;
            piVar4 = (int *)*piVar12;
            if (piVar11 == piVar4) {
              *piVar12 = (int)piVar2;
            }
            if (piVar11 != piVar4) {
              piVar12[1] = (int)piVar2;
            }
            *piVar2 = (int)piVar11;
            piVar11[2] = (int)piVar2;
            piVar12 = (int *)piVar2[2];
            piVar11 = piVar2;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          iVar6 = *piVar12;
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar3 = *(int *)(iVar6 + 4);
          *piVar12 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar12;
          }
          piVar2 = (int *)piVar12[2];
          *(int **)(iVar6 + 8) = piVar2;
          piVar11 = (int *)*piVar2;
          if (piVar11 == piVar12) {
            *piVar2 = iVar6;
          }
          if (piVar11 != piVar12) {
            piVar2[1] = iVar6;
          }
          *(int **)(iVar6 + 4) = piVar12;
          piVar12[2] = iVar6;
          break;
        }
      }
      else if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
        if ((int *)*piVar11 == piVar4) {
          iVar3 = piVar4[1];
          *piVar11 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar11;
            piVar12 = (int *)piVar11[2];
          }
          piVar4[2] = (int)piVar12;
          piVar2 = (int *)*piVar12;
          if (piVar11 == piVar2) {
            *piVar12 = (int)piVar4;
          }
          if (piVar11 != piVar2) {
            piVar12[1] = (int)piVar4;
          }
          piVar4[1] = (int)piVar11;
          piVar11[2] = (int)piVar4;
          piVar12 = (int *)piVar4[2];
          piVar11 = piVar4;
        }
        *(undefined1 *)(piVar11 + 3) = 1;
        piVar2 = (int *)piVar12[1];
        *(undefined1 *)(piVar12 + 3) = 0;
        iVar3 = *piVar2;
        piVar12[1] = iVar3;
        if (iVar3 != 0) {
          *(int **)(iVar3 + 8) = piVar12;
        }
        puVar8 = (undefined4 *)piVar12[2];
        piVar2[2] = (int)puVar8;
        piVar11 = (int *)*puVar8;
        if (piVar11 == piVar12) {
          *puVar8 = piVar2;
        }
        if (piVar11 != piVar12) {
          puVar8[1] = piVar2;
        }
        *piVar2 = (int)piVar12;
        piVar12[2] = (int)piVar2;
        break;
      }
      *(undefined1 *)(piVar11 + 3) = 1;
      *(bool *)(piVar12 + 3) = piVar2 == piVar12;
      *(undefined1 *)(piVar13 + 3) = 1;
      piVar4 = piVar12;
    } while (piVar2 != piVar12);
  }
  *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) + 1;
LAB_0c812a9e:
  uVar15 = unaff_r5[3];
  uVar21 = unaff_r5[4];
  if (uVar21 == 0) {
    iVar3 = *(int *)(unaff_r7 + 0x1c);
    piVar2 = *(int **)(iVar3 + 0x2c);
    *(uint *)(iVar3 + 0x28) = uVar15;
    *(undefined4 *)(iVar3 + 0x2c) = 0;
    if (piVar2 == (int *)0x0) {
      *puVar17 = uVar15;
      puVar17[1] = 0;
      goto LAB_0c812afa;
    }
LAB_0c812ac6:
    iVar6 = piVar2[1];
    piVar2[1] = iVar6 + -1;
    if (iVar6 == 0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      FUN_0c15ca60(piVar2);
    }
    uVar21 = *(uint *)(iVar3 + 0x2c);
    *puVar17 = *(uint *)(iVar3 + 0x28);
    puVar17[1] = uVar21;
    if (uVar21 == 0) goto LAB_0c812afa;
  }
  else {
    piVar2 = (int *)(uVar21 + 4);
    do {
      ExclusiveAccess(piVar2);
      bVar25 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar25);
    *piVar2 = *piVar2 + 1;
    iVar3 = *(int *)(unaff_r7 + 0x1c);
    piVar2 = *(int **)(iVar3 + 0x2c);
    *(uint *)(iVar3 + 0x28) = uVar15;
    *(uint *)(iVar3 + 0x2c) = uVar21;
    if (piVar2 != (int *)0x0) goto LAB_0c812ac6;
    *puVar17 = uVar15;
    puVar17[1] = uVar21;
  }
  piVar2 = (int *)(uVar21 + 4);
  do {
    ExclusiveAccess(piVar2);
    bVar25 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar25);
  *piVar2 = *piVar2 + 1;
LAB_0c812afa:
  if (*(int *)(unaff_r7 + 0x18) != 0) {
LAB_0c812b02:
    piVar2 = (int *)(*(int *)(unaff_r7 + 0x18) + 4);
    iVar3 = *piVar2;
    *piVar2 = iVar3 + -1;
    if (iVar3 == 0) {
      piVar2 = *(int **)(unaff_r7 + 0x18);
      (**(code **)(*piVar2 + 8))(piVar2);
      FUN_0c15ca60(piVar2);
    }
  }
  return puVar17;
}


