// FUN_0c812920 @ 0xc812920  (thumb)

uint * FUN_0c812920(void)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint *puVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  undefined1 uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  uint unaff_r4;
  uint *puVar14;
  undefined1 *puVar15;
  uint *unaff_r5;
  uint *puVar16;
  uint unaff_r6;
  int *piVar17;
  int unaff_r7;
  byte *pbVar18;
  uint uVar19;
  uint *unaff_r10;
  uint uVar20;
  uint *puVar21;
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
  
code_r0x0c812920:
  if ((int)(unaff_r4 << 0x1f) < 0) {
    puVar14 = (uint *)unaff_r5[5];
    uVar4 = unaff_r5[6];
  }
  else {
    puVar14 = (uint *)(unaff_r4 >> 1);
    uVar4 = (int)unaff_r5 + 0x11;
  }
  if (unaff_r6 == 0) {
    puVar21 = (uint *)(uint)(**(byte **)(unaff_r7 + 0x24) >> 1);
    puVar16 = unaff_r10;
  }
  else {
    puVar21 = *(uint **)((int)unaff_r10 + 3);
    puVar16 = *(uint **)((int)unaff_r10 + 7);
  }
  puVar7 = puVar14;
  if (puVar21 <= puVar14) {
    puVar7 = puVar21;
  }
  iVar2 = FUN_0c130b48(puVar16,uVar4,puVar7);
  if (iVar2 != 0) {
    if (iVar2 < 0) goto LAB_0c812d16;
LAB_0c81295a:
    if ((int)((uint)(byte)unaff_r5[4] << 0x1f) < 0) {
      puVar14 = (uint *)unaff_r5[5];
      uVar4 = unaff_r5[6];
    }
    else {
      puVar14 = (uint *)(uint)(byte)((byte)unaff_r5[4] >> 1);
      uVar4 = (int)unaff_r5 + 0x11;
    }
    puVar7 = puVar21;
    if (puVar14 <= puVar21) {
      puVar7 = puVar14;
    }
    iVar2 = FUN_0c130b48(uVar4,puVar16,puVar7);
    if (iVar2 == 0) {
      if (puVar21 <= puVar14) goto LAB_0c812986;
    }
    else if (-1 < iVar2) goto LAB_0c812986;
    unaff_r5 = (uint *)unaff_r5[1];
    if (unaff_r5 == (uint *)0x0) goto LAB_0c812ba4;
    goto LAB_0c81291e;
  }
  if (puVar14 <= puVar21) goto LAB_0c81295a;
LAB_0c812d16:
  unaff_r5 = (uint *)*unaff_r5;
  if (unaff_r5 == (uint *)0x0) {
    unaff_r5 = (uint *)0x0;
LAB_0c812ba4:
    FUN_0c8123d8(unaff_r7 + 0x28,*(undefined4 *)(unaff_r7 + 0x1c),*(undefined4 *)(unaff_r7 + 0x24));
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x28);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x2c);
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
    *(undefined4 *)(unaff_r7 + 0x2c) = 0;
    *(undefined4 *)(unaff_r7 + 0xc) = uVar5;
    if (*(int *)(unaff_r7 + 0x18) != 0) {
      piVar17 = (int *)(*(int *)(unaff_r7 + 0x18) + 4);
      iVar2 = *piVar17;
      *piVar17 = iVar2 + -1;
      if (iVar2 == 0) {
        piVar17 = *(int **)(unaff_r7 + 0x18);
        (**(code **)(*piVar17 + 8))(piVar17);
        FUN_0c15ca60(piVar17);
      }
      piVar17 = *(int **)(unaff_r7 + 0x2c);
      if ((piVar17 != (int *)0x0) && (iVar2 = piVar17[1], piVar17[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)(*piVar17 + 8))(piVar17);
        FUN_0c15ca60(piVar17);
      }
    }
    FUN_0c85475c(1,0x2cc9b910,0x2cc9b8f8,0x1a2);
    piVar17 = *(int **)(unaff_r7 + 0x14);
    piVar11 = *(int **)(*(int *)(unaff_r7 + 0x1c) + 8);
    piVar13 = piVar17;
    if (piVar11 != (int *)0x0) {
      *(uint *)(unaff_r7 + 0x20) = *(byte *)((int)unaff_r10 + -1) & 1;
      do {
        piVar17 = piVar11;
        if ((int)((uint)*(byte *)(piVar17 + 4) << 0x1f) < 0) {
          uVar4 = piVar17[5];
          iVar2 = piVar17[6];
        }
        else {
          uVar4 = (uint)(*(byte *)(piVar17 + 4) >> 1);
          iVar2 = (int)piVar17 + 0x11;
        }
        if (*(int *)(unaff_r7 + 0x20) == 0) {
          uVar20 = (uint)(**(byte **)(unaff_r7 + 0x24) >> 1);
          unaff_r5 = unaff_r10;
        }
        else {
          uVar20 = *(uint *)((int)unaff_r10 + 3);
          unaff_r5 = *(uint **)((int)unaff_r10 + 7);
        }
        uVar23 = uVar4;
        if (uVar20 <= uVar4) {
          uVar23 = uVar20;
        }
        iVar2 = FUN_0c130b48(unaff_r5,iVar2,uVar23);
        if (iVar2 == 0) {
          if (uVar4 <= uVar20) goto LAB_0c812c6c;
LAB_0c812da6:
          piVar11 = (int *)*piVar17;
          piVar13 = piVar17;
        }
        else {
          if (iVar2 < 0) goto LAB_0c812da6;
LAB_0c812c6c:
          if ((int)((uint)*(byte *)(piVar17 + 4) << 0x1f) < 0) {
            uVar4 = piVar17[5];
            iVar2 = piVar17[6];
          }
          else {
            uVar4 = (uint)(*(byte *)(piVar17 + 4) >> 1);
            iVar2 = (int)piVar17 + 0x11;
          }
          uVar23 = uVar20;
          if (uVar4 <= uVar20) {
            uVar23 = uVar4;
          }
          iVar2 = FUN_0c130b48(iVar2,unaff_r5,uVar23);
          if (iVar2 == 0) {
            if (uVar20 <= uVar4) {
LAB_0c812c94:
              if (*piVar13 != 0) {
                puVar14 = (uint *)(*piVar13 + 0x10);
                goto LAB_0c812ca2;
              }
              break;
            }
          }
          else if (-1 < iVar2) goto LAB_0c812c94;
          piVar11 = (int *)piVar17[1];
          piVar13 = piVar17 + 1;
        }
      } while (piVar11 != (int *)0x0);
    }
    piVar3 = (int *)FUN_0c689664(0x24);
    puVar14 = (uint *)(piVar3 + 4);
    if (puVar14 != (uint *)0x0) {
      piVar12 = (int *)((uint)*(byte *)((int)unaff_r10 + -1) << 0x1f);
      if ((int)piVar12 < 0) {
        puVar7 = *(uint **)((int)unaff_r10 + 3);
        uVar5 = *(undefined4 *)((int)unaff_r10 + 7);
        if (puVar7 < (uint *)0xb) {
          *(char *)puVar14 = (char)((int)puVar7 << 1);
          iVar2 = (int)piVar3 + 0x11;
        }
        else {
          *(undefined4 *)(unaff_r7 + 0x18) = uVar5;
          if ((uint *)0xffffffef < puVar7) goto LAB_0c8133ba;
          *(uint **)(unaff_r7 + 0x20) = puVar7;
          *(uint *)(unaff_r7 + 0x24) = (uint)(puVar7 + 4) & 0xfffffff0;
          iVar2 = FUN_0c689664((uint)(puVar7 + 4) & 0xfffffff0);
          uVar4 = *(uint *)(unaff_r7 + 0x24);
          puVar7 = *(uint **)(unaff_r7 + 0x20);
          piVar3[5] = (int)puVar7;
          piVar3[6] = iVar2;
          uVar5 = *(undefined4 *)(unaff_r7 + 0x18);
          *puVar14 = uVar4 | 1;
        }
        func_0x0c4c7d80(iVar2,uVar5,(byte *)((int)puVar7 + 1));
      }
      else {
        puVar16 = *(uint **)(unaff_r7 + 0x24);
        uVar4 = puVar16[1];
        uVar20 = puVar16[2];
        *puVar14 = *puVar16;
        piVar3[5] = uVar4;
        piVar3[6] = uVar20;
      }
      piVar3[7] = 0;
      piVar3[8] = 0;
    }
    iVar2 = *(int *)(unaff_r7 + 0x1c);
    *piVar3 = 0;
    piVar3[1] = 0;
    piVar3[2] = (int)piVar17;
    *piVar13 = (int)piVar3;
    iVar6 = **(int **)(iVar2 + 4);
    if (iVar6 != 0) {
      *(int *)(iVar2 + 4) = iVar6;
      piVar3 = (int *)*piVar13;
    }
    iVar2 = *(int *)(unaff_r7 + 0x1c);
    piVar17 = *(int **)(iVar2 + 8);
    bVar24 = piVar3 == piVar17;
    if (bVar24) {
      iVar2 = 1;
    }
    uVar10 = (undefined1)iVar2;
    if (!bVar24) {
      uVar10 = 0;
    }
    *(undefined1 *)(piVar3 + 3) = uVar10;
    if (!bVar24) {
      do {
        piVar11 = (int *)piVar3[2];
        if ((char)piVar11[3] != '\0') break;
        piVar13 = (int *)piVar11[2];
        piVar12 = (int *)*piVar13;
        if (piVar11 == piVar12) {
          piVar12 = (int *)piVar13[1];
          if ((piVar12 == (int *)0x0) ||
             (unaff_r5 = (uint *)(uint)*(byte *)(piVar12 + 3), unaff_r5 != (uint *)0x0)) {
            if ((int *)*piVar11 != piVar3) {
              piVar17 = (int *)piVar11[1];
              iVar2 = *piVar17;
              piVar11[1] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar11;
                piVar13 = (int *)piVar11[2];
              }
              piVar17[2] = (int)piVar13;
              piVar3 = (int *)*piVar13;
              if (piVar11 == piVar3) {
                *piVar13 = (int)piVar17;
              }
              if (piVar11 != piVar3) {
                piVar13[1] = (int)piVar17;
              }
              *piVar17 = (int)piVar11;
              piVar11[2] = (int)piVar17;
              piVar11 = piVar17;
            }
            *(undefined1 *)(piVar11 + 3) = 1;
            piVar17 = (int *)piVar11[2];
            *(undefined1 *)(piVar17 + 3) = 0;
            iVar6 = *piVar17;
            iVar2 = *(int *)(iVar6 + 4);
            *piVar17 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar17;
            }
            piVar11 = (int *)piVar17[2];
            *(int **)(iVar6 + 8) = piVar11;
            piVar3 = (int *)*piVar11;
            if (piVar17 == piVar3) {
              *piVar11 = iVar6;
            }
            if (piVar17 != piVar3) {
              piVar11[1] = iVar6;
            }
            *(int **)(iVar6 + 4) = piVar17;
            piVar17[2] = iVar6;
            break;
          }
        }
        else if ((piVar12 == (int *)0x0) ||
                (unaff_r5 = (uint *)(uint)*(byte *)(piVar12 + 3), unaff_r5 != (uint *)0x0)) {
          if ((int *)*piVar11 == piVar3) {
            iVar2 = piVar3[1];
            *piVar11 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar11;
              piVar13 = (int *)piVar11[2];
            }
            piVar3[2] = (int)piVar13;
            piVar17 = (int *)*piVar13;
            if (piVar11 == piVar17) {
              *piVar13 = (int)piVar3;
            }
            if (piVar11 != piVar17) {
              piVar13[1] = (int)piVar3;
            }
            piVar3[1] = (int)piVar11;
            piVar11[2] = (int)piVar3;
            piVar13 = (int *)piVar3[2];
            piVar11 = piVar3;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          *(undefined1 *)(piVar13 + 3) = 0;
          piVar17 = (int *)piVar13[1];
          iVar2 = *piVar17;
          piVar13[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar13;
          }
          puVar8 = (undefined4 *)piVar13[2];
          piVar17[2] = (int)puVar8;
          piVar11 = (int *)*puVar8;
          if (piVar11 == piVar13) {
            *puVar8 = piVar17;
          }
          if (piVar11 != piVar13) {
            puVar8[1] = piVar17;
          }
          *piVar17 = (int)piVar13;
          piVar13[2] = (int)piVar17;
          break;
        }
        *(undefined1 *)(piVar11 + 3) = 1;
        *(bool *)(piVar13 + 3) = piVar17 == piVar13;
        *(undefined1 *)(piVar12 + 3) = 1;
        piVar3 = piVar13;
      } while (piVar17 != piVar13);
    }
    *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) + 1;
LAB_0c812ca2:
    if (*(int *)(unaff_r7 + 0xc) != 0) {
      piVar17 = (int *)(*(int *)(unaff_r7 + 0xc) + 4);
      do {
        ExclusiveAccess(piVar17);
        bVar24 = (bool)hasExclusiveAccess(piVar17);
      } while (!bVar24);
      *piVar17 = *piVar17 + 1;
    }
    piVar17 = (int *)puVar14[4];
    puVar14[3] = *(uint *)(unaff_r7 + 0x10);
    puVar14[4] = *(uint *)(unaff_r7 + 0xc);
    if ((piVar17 != (int *)0x0) && (iVar2 = piVar17[1], piVar17[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)(*piVar17 + 8))(piVar17);
      FUN_0c15ca60(piVar17);
    }
    if (*(int *)(unaff_r7 + 0x10) != 0) {
      puVar14 = *(uint **)(unaff_r7 + 8);
      iVar2 = *(int *)(unaff_r7 + 0xc);
      if (iVar2 == 0) {
        iVar2 = *(int *)(unaff_r7 + 0x1c);
        piVar11 = *(int **)(iVar2 + 0x2c);
        *(int *)(iVar2 + 0x28) = *(int *)(unaff_r7 + 0x10);
        *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(unaff_r7 + 0xc);
        if (piVar11 == (int *)0x0) {
          *puVar14 = *(uint *)(unaff_r7 + 0x10);
          puVar14[1] = *(uint *)(unaff_r7 + 0xc);
          return puVar14;
        }
      }
      else {
        piVar17 = (int *)(iVar2 + 4);
        do {
          ExclusiveAccess(piVar17);
          bVar24 = (bool)hasExclusiveAccess(piVar17);
        } while (!bVar24);
        *piVar17 = *piVar17 + 1;
        iVar6 = *(int *)(unaff_r7 + 0x1c);
        piVar11 = *(int **)(iVar6 + 0x2c);
        *(undefined4 *)(iVar6 + 0x28) = *(undefined4 *)(unaff_r7 + 0x10);
        *(int *)(iVar6 + 0x2c) = iVar2;
        if (piVar11 == (int *)0x0) {
          uVar4 = *(uint *)(unaff_r7 + 0xc);
          *puVar14 = *(uint *)(unaff_r7 + 0x10);
          puVar14[1] = uVar4;
          do {
            ExclusiveAccess(piVar17);
            bVar24 = (bool)hasExclusiveAccess(piVar17);
          } while (!bVar24);
          *piVar17 = *piVar17 + 1;
          *(uint *)(unaff_r7 + 0x18) = uVar4;
          goto LAB_0c812b02;
        }
      }
      iVar2 = piVar11[1];
      piVar11[1] = iVar2 + -1;
      if (iVar2 == 0) {
        (**(code **)(*piVar11 + 8))(piVar11);
        FUN_0c15ca60(piVar11);
      }
      uVar4 = *(uint *)(*(int *)(unaff_r7 + 0x1c) + 0x2c);
      *puVar14 = *(uint *)(*(int *)(unaff_r7 + 0x1c) + 0x28);
      puVar14[1] = uVar4;
      if (uVar4 != 0) {
        piVar17 = (int *)(uVar4 + 4);
        do {
          ExclusiveAccess(piVar17);
          bVar24 = (bool)hasExclusiveAccess(piVar17);
        } while (!bVar24);
        *piVar17 = *piVar17 + 1;
      }
      *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0xc);
      goto LAB_0c812afa;
    }
    *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0xc);
    puVar14 = unaff_r10;
LAB_0c812cea:
    unaff_r10 = puVar14 + 3;
    if (*(int *)(unaff_r7 + 4) != (int)puVar14 + 0xb) goto LAB_0c812900;
    puVar14 = *(uint **)(unaff_r7 + 8);
    *puVar14 = 0;
    puVar14[1] = 0;
    goto LAB_0c812afa;
  }
LAB_0c81291e:
  unaff_r4 = (uint)(byte)unaff_r5[4];
  goto code_r0x0c812920;
LAB_0c8129f0:
  if (*piVar11 == 0) goto LAB_0c812ec0;
  unaff_r5 = (uint *)(*piVar11 + 0x10);
  goto LAB_0c8129fe;
LAB_0c812ebc:
  piVar11 = piVar3 + 1;
  goto LAB_0c812ec0;
LAB_0c8130aa:
  puVar14 = *(uint **)(unaff_r7 + 0x10);
  *(int **)(unaff_r7 + 0x20) = piVar17 + 1;
  goto FUN_0c812fb2;
LAB_0c812900:
  puVar16 = *(uint **)(*(int *)(unaff_r7 + 0x1c) + 8);
  *(int *)(unaff_r7 + 0x24) = (int)puVar14 + 0xb;
  if (puVar16 != (uint *)0x0) goto code_r0x0c812910;
  goto LAB_0c812ba4;
code_r0x0c812910:
  unaff_r6 = *(byte *)((int)puVar14 + 0xb) & 1;
  *(uint **)(unaff_r7 + 0x20) = puVar16;
  unaff_r5 = puVar16;
  goto LAB_0c81291e;
LAB_0c812986:
  piVar11 = *(int **)(unaff_r7 + 0x14);
  piVar17 = *(int **)(unaff_r7 + 0x20);
  *(int **)(unaff_r7 + 0x20) = piVar11;
  if (unaff_r6 == 0) {
    do {
      while( true ) {
        piVar3 = piVar17;
        if ((int)((uint)*(byte *)(piVar3 + 4) << 0x1f) < 0) {
          puVar14 = (uint *)piVar3[5];
          iVar2 = piVar3[6];
        }
        else {
          puVar14 = (uint *)(uint)(*(byte *)(piVar3 + 4) >> 1);
          iVar2 = (int)piVar3 + 0x11;
        }
        puVar7 = puVar14;
        if (puVar21 <= puVar14) {
          puVar7 = puVar21;
        }
        iVar2 = FUN_0c130b48(puVar16,iVar2);
        if (iVar2 == 0) break;
        if (iVar2 < 0) goto LAB_0c812d82;
LAB_0c8129c8:
        if ((int)((uint)*(byte *)(piVar3 + 4) << 0x1f) < 0) {
          puVar14 = (uint *)piVar3[5];
          iVar2 = piVar3[6];
        }
        else {
          puVar14 = (uint *)(uint)(*(byte *)(piVar3 + 4) >> 1);
          iVar2 = (int)piVar3 + 0x11;
        }
        puVar7 = puVar14;
        if (puVar21 <= puVar14) {
          puVar7 = puVar21;
        }
        iVar2 = FUN_0c130b48(iVar2,puVar16);
        if (iVar2 == 0) {
          if (puVar21 <= puVar14) goto LAB_0c8129f0;
        }
        else if (-1 < iVar2) goto LAB_0c8129f0;
        if ((int *)piVar3[1] == (int *)0x0) goto LAB_0c812ebc;
        piVar17 = (int *)piVar3[1];
        piVar11 = piVar3 + 1;
      }
      if (puVar14 <= puVar21) goto LAB_0c8129c8;
LAB_0c812d82:
      piVar17 = (int *)*piVar3;
      piVar11 = piVar3;
    } while ((int *)*piVar3 != (int *)0x0);
  }
  else {
    do {
      while( true ) {
        piVar3 = piVar17;
        if ((int)((uint)*(byte *)(piVar3 + 4) << 0x1f) < 0) {
          puVar14 = (uint *)piVar3[5];
          iVar2 = piVar3[6];
        }
        else {
          puVar14 = (uint *)(uint)(*(byte *)(piVar3 + 4) >> 1);
          iVar2 = (int)piVar3 + 0x11;
        }
        puVar7 = puVar14;
        if (puVar21 <= puVar14) {
          puVar7 = puVar21;
        }
        iVar2 = FUN_0c130b48(puVar16,iVar2);
        if (iVar2 == 0) break;
        if (iVar2 < 0) goto LAB_0c812d94;
LAB_0c812b6c:
        if ((int)((uint)*(byte *)(piVar3 + 4) << 0x1f) < 0) {
          puVar14 = (uint *)piVar3[5];
          iVar2 = piVar3[6];
        }
        else {
          puVar14 = (uint *)(uint)(*(byte *)(piVar3 + 4) >> 1);
          iVar2 = (int)piVar3 + 0x11;
        }
        puVar7 = puVar21;
        if (puVar14 <= puVar21) {
          puVar7 = puVar14;
        }
        iVar2 = FUN_0c130b48(iVar2,puVar16);
        if (iVar2 == 0) {
          if (puVar21 <= puVar14) goto LAB_0c8129f0;
        }
        else if (-1 < iVar2) goto LAB_0c8129f0;
        if ((int *)piVar3[1] == (int *)0x0) goto LAB_0c812ebc;
        piVar17 = (int *)piVar3[1];
        piVar11 = piVar3 + 1;
      }
      if (puVar14 <= puVar21) goto LAB_0c812b6c;
LAB_0c812d94:
      piVar17 = (int *)*piVar3;
      piVar11 = piVar3;
    } while ((int *)*piVar3 != (int *)0x0);
  }
LAB_0c812ec0:
  piVar17 = (int *)FUN_0c689664(0x24);
  unaff_r5 = (uint *)(piVar17 + 4);
  if (unaff_r5 != (uint *)0x0) {
    piVar12 = (int *)(uint)*(byte *)((int)unaff_r10 + -1);
    if (-1 < (int)piVar12 << 0x1f) {
      puVar14 = *(uint **)(unaff_r7 + 0x24);
      uVar4 = puVar14[1];
      uVar20 = puVar14[2];
      *unaff_r5 = *puVar14;
      piVar17[5] = uVar4;
      piVar17[6] = uVar20;
LAB_0c812ee2:
      piVar17[7] = 0;
      piVar17[8] = 0;
      goto LAB_0c812ee8;
    }
    uVar4 = *(uint *)((int)unaff_r10 + 3);
    uVar5 = *(undefined4 *)((int)unaff_r10 + 7);
    if (uVar4 < 0xb) {
      *(char *)unaff_r5 = (char)(uVar4 << 1);
      iVar2 = (int)piVar17 + 0x11;
LAB_0c8131a6:
      func_0x0c4c7d80(iVar2,uVar5,uVar4 + 1);
      goto LAB_0c812ee2;
    }
    if (uVar4 < 0xfffffff0) {
      uVar20 = uVar4 + 0x10 & 0xfffffff0;
      *(undefined4 *)(unaff_r7 + 0x10) = uVar5;
      iVar2 = FUN_0c689664(uVar20);
      *unaff_r5 = uVar20 | 1;
      piVar17[5] = uVar4;
      uVar5 = *(undefined4 *)(unaff_r7 + 0x10);
      piVar17[6] = iVar2;
      goto LAB_0c8131a6;
    }
LAB_0c8133ba:
    uVar25 = heapcheck();
    iVar2 = (int)((ulonglong)uVar25 >> 0x20);
    puVar14 = (uint *)uVar25;
    piStack_20 = piVar17;
    puStack_1c = unaff_r5;
    piStack_18 = piVar3;
    FUN_0c843634(&puStack_6c,puVar7,0x2e);
    if (piVar12 != (int *)0x0) {
      *(undefined1 *)piVar12 = 0;
    }
    if ((int)((uint)(byte)*puVar7 << 0x1f) < 0) {
      uVar4 = puVar7[1];
    }
    else {
      uVar4 = (uint)(byte)((byte)*puVar7 >> 1);
    }
    if (uVar4 == 0) {
      *(undefined2 *)puVar14 = 0;
      goto LAB_0c8133f0;
    }
    FUN_0c8128ac(&puStack_74,iVar2);
    piVar17 = piStack_70;
    if (puStack_74 == (undefined4 *)0x0) {
      if ((int)((uint)*(byte *)(iVar2 + 0x3c) << 0x1f) < 0) {
        uVar4 = *(uint *)(iVar2 + 0x40);
        if (uVar4 != 0) {
          piVar17 = (int *)(uVar4 + 1);
          if (piVar17 < (int *)0xfffffff0) goto LAB_0c8134e8;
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
        uVar4 = (uint)(*(byte *)(iVar2 + 0x3c) >> 1);
        if (uVar4 == 0) goto LAB_0c8136d0;
        piVar17 = (int *)(uVar4 + 1);
LAB_0c8134e8:
        if (piVar17 < (int *)0xb) {
          auStack_44 = (undefined1  [4])(((uint)piVar17 & 0x7f) << 1);
          piStack_40 = (int *)0x0;
          piStack_3c = (int *)0x0;
        }
        else {
          uVar20 = uVar4 + 0x11 & 0xfffffff0;
          piStack_3c = (int *)FUN_0c689664(uVar20);
          auStack_44 = (undefined1  [4])(uVar20 | 1);
          piStack_40 = piVar17;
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
        func_0x0c4c7d80((undefined1 *)((int)piVar11 + 1),iVar2,uVar4);
        *(undefined1 *)((int)piVar11 + (int)piVar17) = 0;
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
      piVar17 = piStack_58;
      if (-1 < (int)auStack_60 << 0x1f) {
        piVar17 = (int *)(auStack_60 + 1);
      }
      FUN_0c85475c(2,0x2cc9b94c,0x2cc9b93c,0x179,piVar17);
      if ((int)auStack_60 << 0x1f < 0) {
        FUN_0c688864(piStack_58,(uint)auStack_60 & 0xfffffffe);
      }
LAB_0c81359e:
      *(undefined2 *)puVar14 = 0;
    }
    else {
      auStack_44 = (undefined1  [4])puStack_74;
      piStack_40 = piStack_70;
      if (piStack_70 == (int *)0x0) {
        uVar4 = FUN_0c80f9c8(auStack_44,&puStack_6c);
      }
      else {
        piVar11 = piStack_70 + 1;
        do {
          ExclusiveAccess(piVar11);
          bVar24 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar24);
        *piVar11 = *piVar11 + 1;
        uVar4 = FUN_0c80f9c8(auStack_44,&puStack_6c);
        if ((piVar17 != (int *)0x0) && (iVar2 = piVar17[1], piVar17[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)(*piVar17 + 8))(piVar17);
          FUN_0c15ca60(piVar17);
        }
      }
      if (uVar4 == 0) goto LAB_0c81359e;
      uVar20 = (uint)*(ushort *)(uVar4 + 0xe);
      piVar17 = (int *)(uVar20 & 0x400);
      if ((*(ushort *)(uVar4 + 0xe) & 0x400) == 0) {
        if (uVar20 != 4) goto LAB_0c81359e;
        auStack_44 = (undefined1  [4])auStack_60;
        uStack_24 = 0;
        uStack_2c = 0x100;
        uStack_28 = 0x144;
        puStack_4c = (undefined1 *)0x100;
        auStack_60 = (undefined1  [4])piVar17;
        piStack_5c = piVar17;
        piStack_58 = piVar17;
        piStack_54 = piVar17;
        piStack_50 = piVar17;
        piStack_40 = piVar17;
        piStack_3c = piVar17;
        piStack_38 = piVar17;
        piStack_34 = piVar17;
        piStack_30 = piVar17;
        FUN_0c7ba20c(uVar4,auStack_44);
        piVar17 = (int *)((int)piStack_54 + 1);
        if (piStack_50 < piVar17) {
          piVar17 = piStack_58;
          piVar11 = piStack_54;
          if (piStack_58 == (int *)0x0) goto LAB_0c813778;
          puVar9 = (undefined1 *)
                   ((int)piStack_50 +
                   (((uint)((int)piStack_50 + (1 - (int)piStack_58)) >> 1) - (int)piStack_58));
LAB_0c81374a:
          piVar11 = (int *)((int)piVar11 - (int)piVar17);
          puVar15 = (undefined1 *)((int)piVar11 + 1);
          if ((undefined1 *)((int)piVar11 + 1) < puVar9) {
            puVar15 = puVar9;
          }
          if (puVar15 == (undefined1 *)0x0) {
            aod_alarm_cb();
            piStack_58 = (int *)0x0;
            piStack_50 = (int *)0x0;
          }
          else {
            piStack_58 = (int *)power_event_report_callback(piVar17,puVar15);
            piStack_54 = (int *)((int)piVar11 + (int)piStack_58);
            piStack_50 = (int *)(puVar15 + (int)piStack_58);
            piVar17 = (int *)((int)piStack_54 + 1);
            piVar11 = piStack_54;
            if (piVar17 <= piStack_50) goto LAB_0c813614;
          }
          piStack_54 = piVar11;
          piVar17 = (int *)FUN_0c124180(0x2cc8eb74,0x81,0);
LAB_0c813778:
          puVar9 = puStack_4c;
          if (auStack_60 == (undefined1  [4])0x0) {
            auStack_60 = (undefined1  [4])FUN_0c689664(1);
            piVar17 = piStack_58;
            puVar9 = puStack_4c;
            piVar11 = piStack_54;
            piStack_5c = (int *)auStack_60;
          }
          goto LAB_0c81374a;
        }
LAB_0c813614:
        piVar12 = piStack_58;
        *(undefined1 *)piStack_54 = 0;
        piStack_54 = piVar17;
        if (piVar17 == piStack_58) goto LAB_0c8136c8;
        piStack_54 = (int *)((int)piVar17 + -1);
        uVar20 = func_0x0c4c85b0(piStack_58);
        uVar4 = uVar20;
        if (10 < uVar20) goto LAB_0c8136f6;
        uVar23 = (int)puVar14 + 1;
        *(char *)puVar14 = (char)(uVar20 << 1);
        if (uVar20 != 0) goto LAB_0c813710;
LAB_0c81363e:
        *(undefined1 *)(uVar23 + uVar20) = 0;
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
        if (piVar12 != (int *)0x0) {
          *(undefined1 *)piVar12 = 1;
          uVar20 = (uint)*(ushort *)(uVar4 + 0xe);
          if ((*(ushort *)(uVar4 + 0xe) & 0x400) == 0) {
            uVar20 = FUN_0c124180(0x2cc8eadc,0x692);
LAB_0c8136f6:
            uVar20 = uVar20 + 0x10 & 0xfffffff0;
            uVar23 = FUN_0c689664(uVar20);
            *puVar14 = uVar20 | 1;
            puVar14[1] = uVar4;
            puVar14[2] = uVar23;
            uVar20 = uVar4;
LAB_0c813710:
            uVar23 = func_0x0c4c7d80(uVar23,piVar12,uVar20);
            goto LAB_0c81363e;
          }
        }
        if (-1 < (int)(uVar20 << 0x13)) {
          uVar4 = *(uint *)(uVar4 + 8);
        }
        uVar20 = func_0x0c4c85b0(uVar4);
        if (uVar20 < 0xb) {
          uVar23 = (int)puVar14 + 1;
          *(char *)puVar14 = (char)(uVar20 << 1);
          if (uVar20 != 0) goto LAB_0c813692;
        }
        else {
          uVar19 = uVar20 + 0x10 & 0xfffffff0;
          uVar23 = FUN_0c689664(uVar19);
          *puVar14 = uVar19 | 1;
          puVar14[1] = uVar20;
          puVar14[2] = uVar23;
LAB_0c813692:
          uVar23 = func_0x0c4c7d80(uVar23,uVar4,uVar20);
        }
        *(undefined1 *)(uVar23 + uVar20) = 0;
      }
    }
    if ((piStack_70 != (int *)0x0) &&
       (iVar2 = piStack_70[1], piStack_70[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)(*piStack_70 + 8))(piStack_70);
      FUN_0c15ca60(piStack_70);
    }
LAB_0c8133f0:
    puVar21 = puStack_6c;
    puVar16 = puStack_68;
    if (puStack_6c != (uint *)0x0) {
      while (puVar21 != puStack_68) {
        while (puVar7 = puStack_68 + -3, -1 < (int)((uint)(byte)*puVar7 << 0x1f)) {
          puVar16 = puStack_6c;
          puStack_68 = puVar7;
          if (puVar21 == puVar7) goto LAB_0c813408;
        }
        FUN_0c688864(puStack_68[-1],*puVar7 & 0xfffffffe);
        puStack_68 = puVar7;
        puVar16 = puStack_6c;
      }
LAB_0c813408:
      puStack_68 = puVar21;
      FUN_0c688864(puVar16,iStack_64 - (int)puVar16);
    }
    return puVar14;
  }
LAB_0c812ee8:
  iVar2 = *(int *)(unaff_r7 + 0x1c);
  *piVar17 = 0;
  piVar17[1] = 0;
  piVar17[2] = (int)piVar3;
  *piVar11 = (int)piVar17;
  iVar6 = **(int **)(iVar2 + 4);
  if (iVar6 != 0) {
    *(int *)(iVar2 + 4) = iVar6;
    piVar17 = (int *)*piVar11;
  }
  iVar2 = *(int *)(unaff_r7 + 0x1c);
  piVar11 = *(int **)(iVar2 + 8);
  bVar24 = piVar11 == piVar17;
  if (bVar24) {
    iVar2 = 1;
  }
  uVar10 = (undefined1)iVar2;
  if (!bVar24) {
    uVar10 = 0;
  }
  *(undefined1 *)(piVar17 + 3) = uVar10;
  if (!bVar24) {
    do {
      piVar3 = (int *)piVar17[2];
      if ((char)piVar3[3] != '\0') break;
      piVar13 = (int *)piVar3[2];
      piVar12 = (int *)*piVar13;
      if (piVar3 == piVar12) {
        piVar12 = (int *)piVar13[1];
        if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
          if ((int *)*piVar3 != piVar17) {
            piVar17 = (int *)piVar3[1];
            iVar2 = *piVar17;
            piVar3[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar3;
              piVar13 = (int *)piVar3[2];
            }
            piVar17[2] = (int)piVar13;
            piVar11 = (int *)*piVar13;
            if (piVar3 == piVar11) {
              *piVar13 = (int)piVar17;
            }
            if (piVar3 != piVar11) {
              piVar13[1] = (int)piVar17;
            }
            *piVar17 = (int)piVar3;
            piVar3[2] = (int)piVar17;
            piVar13 = (int *)piVar17[2];
            piVar3 = piVar17;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar6 = *piVar13;
          iVar2 = *(int *)(iVar6 + 4);
          *piVar13 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar13;
          }
          piVar17 = (int *)piVar13[2];
          *(int **)(iVar6 + 8) = piVar17;
          piVar11 = (int *)*piVar17;
          if (piVar11 == piVar13) {
            *piVar17 = iVar6;
          }
          if (piVar11 != piVar13) {
            piVar17[1] = iVar6;
          }
          *(int **)(iVar6 + 4) = piVar13;
          piVar13[2] = iVar6;
          break;
        }
      }
      else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
        if ((int *)*piVar3 == piVar17) {
          iVar2 = piVar17[1];
          *piVar3 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar3;
            piVar13 = (int *)piVar3[2];
          }
          piVar17[2] = (int)piVar13;
          piVar11 = (int *)*piVar13;
          if (piVar3 == piVar11) {
            *piVar13 = (int)piVar17;
          }
          if (piVar3 != piVar11) {
            piVar13[1] = (int)piVar17;
          }
          piVar17[1] = (int)piVar3;
          piVar3[2] = (int)piVar17;
          piVar13 = (int *)piVar17[2];
          piVar3 = piVar17;
        }
        *(undefined1 *)(piVar3 + 3) = 1;
        *(undefined1 *)(piVar13 + 3) = 0;
        piVar17 = (int *)piVar13[1];
        iVar2 = *piVar17;
        piVar13[1] = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = piVar13;
        }
        puVar8 = (undefined4 *)piVar13[2];
        piVar17[2] = (int)puVar8;
        piVar11 = (int *)*puVar8;
        if (piVar11 == piVar13) {
          *puVar8 = piVar17;
        }
        if (piVar11 != piVar13) {
          puVar8[1] = piVar17;
        }
        *piVar17 = (int)piVar13;
        piVar13[2] = (int)piVar17;
        break;
      }
      *(undefined1 *)(piVar3 + 3) = 1;
      *(bool *)(piVar13 + 3) = piVar11 == piVar13;
      *(undefined1 *)(piVar12 + 3) = 1;
      piVar17 = piVar13;
    } while (piVar11 != piVar13);
  }
  *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) + 1;
LAB_0c8129fe:
  puVar14 = unaff_r10;
  if (unaff_r5[3] == 0) goto LAB_0c812cea;
  puVar14 = *(uint **)(unaff_r7 + 8);
  piVar17 = *(int **)(*(int *)(unaff_r7 + 0x1c) + 8);
  if (piVar17 != (int *)0x0) {
    pbVar22 = *(byte **)(unaff_r7 + 0x24);
    bVar1 = *pbVar22;
    *(uint **)(unaff_r7 + 0x10) = puVar14;
    *(uint *)(unaff_r7 + 0x14) = ((uint)bVar1 << 0x18) >> 0x19;
    do {
      while( true ) {
        if ((int)((uint)*(byte *)(piVar17 + 4) << 0x1f) < 0) {
          uVar4 = piVar17[5];
          iVar2 = piVar17[6];
        }
        else {
          uVar4 = (uint)(*(byte *)(piVar17 + 4) >> 1);
          iVar2 = (int)piVar17 + 0x11;
        }
        if ((bVar1 & 1) == 0) {
          uVar20 = *(uint *)(unaff_r7 + 0x14);
          pbVar18 = pbVar22 + 1;
        }
        else {
          uVar20 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 4);
          pbVar18 = *(byte **)(*(int *)(unaff_r7 + 0x24) + 8);
        }
        uVar23 = uVar4;
        if (uVar20 <= uVar4) {
          uVar23 = uVar20;
        }
        iVar2 = FUN_0c130b48(pbVar18,iVar2,uVar23);
        if (iVar2 != 0) break;
        if (uVar4 <= uVar20) goto LAB_0c812a64;
LAB_0c812d40:
        piVar11 = (int *)*piVar17;
        if (piVar11 == (int *)0x0) {
          puVar14 = *(uint **)(unaff_r7 + 0x10);
          *(int **)(unaff_r7 + 0x20) = piVar17;
          goto FUN_0c812fb2;
        }
        *(int **)(unaff_r7 + 0x20) = piVar17;
        piVar17 = piVar11;
      }
      if (iVar2 < 0) goto LAB_0c812d40;
LAB_0c812a64:
      if ((int)((uint)*(byte *)(piVar17 + 4) << 0x1f) < 0) {
        uVar4 = piVar17[5];
        iVar2 = piVar17[6];
      }
      else {
        uVar4 = (uint)(*(byte *)(piVar17 + 4) >> 1);
        iVar2 = (int)piVar17 + 0x11;
      }
      uVar23 = uVar20;
      if (uVar4 <= uVar20) {
        uVar23 = uVar4;
      }
      iVar2 = FUN_0c130b48(iVar2,pbVar18,uVar23);
      if (iVar2 == 0) {
        if (uVar20 <= uVar4) {
LAB_0c812a8c:
          puVar14 = *(uint **)(unaff_r7 + 0x10);
          if (**(int **)(unaff_r7 + 0x20) == 0) goto FUN_0c812fb2;
          unaff_r5 = (uint *)(**(int **)(unaff_r7 + 0x20) + 0x10);
          goto LAB_0c812a9e;
        }
      }
      else if (-1 < iVar2) goto LAB_0c812a8c;
      piVar11 = (int *)piVar17[1];
      if (piVar11 == (int *)0x0) goto LAB_0c8130aa;
      *(int **)(unaff_r7 + 0x20) = piVar17 + 1;
      piVar17 = piVar11;
    } while( true );
  }
  piVar17 = *(int **)(unaff_r7 + 0x14);
FUN_0c812fb2:
  piVar3 = (int *)FUN_0c689664(0x24);
  unaff_r5 = (uint *)(piVar3 + 4);
  if (unaff_r5 != (uint *)0x0) {
    puVar7 = *(uint **)(unaff_r7 + 0x24);
    piVar12 = (int *)((uint)(byte)*puVar7 << 0x1f);
    if ((int)piVar12 < 0) {
      uVar4 = puVar7[1];
      uVar20 = puVar7[2];
      if (uVar4 < 0xb) {
        *(char *)unaff_r5 = (char)(uVar4 << 1);
        iVar2 = (int)piVar3 + 0x11;
      }
      else {
        if (0xffffffef < uVar4) goto LAB_0c8133ba;
        uVar23 = uVar4 + 0x10 & 0xfffffff0;
        iVar2 = FUN_0c689664(uVar23);
        *unaff_r5 = uVar23 | 1;
        piVar3[5] = uVar4;
        piVar3[6] = iVar2;
      }
      func_0x0c4c7d80(iVar2,uVar20,uVar4 + 1);
    }
    else {
      uVar4 = puVar7[1];
      uVar20 = puVar7[2];
      *unaff_r5 = *puVar7;
      piVar3[5] = uVar4;
      piVar3[6] = uVar20;
    }
    piVar3[7] = 0;
    piVar3[8] = 0;
  }
  puVar8 = *(undefined4 **)(unaff_r7 + 0x20);
  iVar2 = *(int *)(unaff_r7 + 0x1c);
  *piVar3 = 0;
  piVar3[1] = 0;
  piVar3[2] = (int)piVar17;
  *puVar8 = piVar3;
  iVar6 = **(int **)(iVar2 + 4);
  if (iVar6 != 0) {
    *(int *)(iVar2 + 4) = iVar6;
    piVar3 = (int *)*puVar8;
  }
  iVar2 = *(int *)(unaff_r7 + 0x1c);
  piVar17 = *(int **)(iVar2 + 8);
  bVar24 = piVar3 == piVar17;
  if (bVar24) {
    iVar2 = 1;
  }
  uVar10 = (undefined1)iVar2;
  if (!bVar24) {
    uVar10 = 0;
  }
  *(undefined1 *)(piVar3 + 3) = uVar10;
  if (!bVar24) {
    do {
      piVar11 = (int *)piVar3[2];
      if ((char)piVar11[3] != '\0') break;
      piVar13 = (int *)piVar11[2];
      piVar12 = (int *)*piVar13;
      if (piVar11 == piVar12) {
        piVar12 = (int *)piVar13[1];
        if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
          if ((int *)*piVar11 != piVar3) {
            piVar17 = (int *)piVar11[1];
            iVar2 = *piVar17;
            piVar11[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar11;
              piVar13 = (int *)piVar11[2];
            }
            piVar17[2] = (int)piVar13;
            piVar3 = (int *)*piVar13;
            if (piVar11 == piVar3) {
              *piVar13 = (int)piVar17;
            }
            if (piVar11 != piVar3) {
              piVar13[1] = (int)piVar17;
            }
            *piVar17 = (int)piVar11;
            piVar11[2] = (int)piVar17;
            piVar13 = (int *)piVar17[2];
            piVar11 = piVar17;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          iVar6 = *piVar13;
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar2 = *(int *)(iVar6 + 4);
          *piVar13 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar13;
          }
          piVar17 = (int *)piVar13[2];
          *(int **)(iVar6 + 8) = piVar17;
          piVar11 = (int *)*piVar17;
          if (piVar11 == piVar13) {
            *piVar17 = iVar6;
          }
          if (piVar11 != piVar13) {
            piVar17[1] = iVar6;
          }
          *(int **)(iVar6 + 4) = piVar13;
          piVar13[2] = iVar6;
          break;
        }
      }
      else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
        if ((int *)*piVar11 == piVar3) {
          iVar2 = piVar3[1];
          *piVar11 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar11;
            piVar13 = (int *)piVar11[2];
          }
          piVar3[2] = (int)piVar13;
          piVar17 = (int *)*piVar13;
          if (piVar11 == piVar17) {
            *piVar13 = (int)piVar3;
          }
          if (piVar11 != piVar17) {
            piVar13[1] = (int)piVar3;
          }
          piVar3[1] = (int)piVar11;
          piVar11[2] = (int)piVar3;
          piVar13 = (int *)piVar3[2];
          piVar11 = piVar3;
        }
        *(undefined1 *)(piVar11 + 3) = 1;
        piVar17 = (int *)piVar13[1];
        *(undefined1 *)(piVar13 + 3) = 0;
        iVar2 = *piVar17;
        piVar13[1] = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = piVar13;
        }
        puVar8 = (undefined4 *)piVar13[2];
        piVar17[2] = (int)puVar8;
        piVar11 = (int *)*puVar8;
        if (piVar11 == piVar13) {
          *puVar8 = piVar17;
        }
        if (piVar11 != piVar13) {
          puVar8[1] = piVar17;
        }
        *piVar17 = (int)piVar13;
        piVar13[2] = (int)piVar17;
        break;
      }
      *(undefined1 *)(piVar11 + 3) = 1;
      *(bool *)(piVar13 + 3) = piVar17 == piVar13;
      *(undefined1 *)(piVar12 + 3) = 1;
      piVar3 = piVar13;
    } while (piVar17 != piVar13);
  }
  *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) + 1;
LAB_0c812a9e:
  uVar4 = unaff_r5[3];
  uVar20 = unaff_r5[4];
  if (uVar20 == 0) {
    iVar2 = *(int *)(unaff_r7 + 0x1c);
    piVar17 = *(int **)(iVar2 + 0x2c);
    *(uint *)(iVar2 + 0x28) = uVar4;
    *(undefined4 *)(iVar2 + 0x2c) = 0;
    if (piVar17 == (int *)0x0) {
      *puVar14 = uVar4;
      puVar14[1] = 0;
      goto LAB_0c812afa;
    }
LAB_0c812ac6:
    iVar6 = piVar17[1];
    piVar17[1] = iVar6 + -1;
    if (iVar6 == 0) {
      (**(code **)(*piVar17 + 8))(piVar17);
      FUN_0c15ca60(piVar17);
    }
    uVar20 = *(uint *)(iVar2 + 0x2c);
    *puVar14 = *(uint *)(iVar2 + 0x28);
    puVar14[1] = uVar20;
    if (uVar20 == 0) goto LAB_0c812afa;
  }
  else {
    piVar17 = (int *)(uVar20 + 4);
    do {
      ExclusiveAccess(piVar17);
      bVar24 = (bool)hasExclusiveAccess(piVar17);
    } while (!bVar24);
    *piVar17 = *piVar17 + 1;
    iVar2 = *(int *)(unaff_r7 + 0x1c);
    piVar17 = *(int **)(iVar2 + 0x2c);
    *(uint *)(iVar2 + 0x28) = uVar4;
    *(uint *)(iVar2 + 0x2c) = uVar20;
    if (piVar17 != (int *)0x0) goto LAB_0c812ac6;
    *puVar14 = uVar4;
    puVar14[1] = uVar20;
  }
  piVar17 = (int *)(uVar20 + 4);
  do {
    ExclusiveAccess(piVar17);
    bVar24 = (bool)hasExclusiveAccess(piVar17);
  } while (!bVar24);
  *piVar17 = *piVar17 + 1;
LAB_0c812afa:
  if (*(int *)(unaff_r7 + 0x18) != 0) {
LAB_0c812b02:
    piVar17 = (int *)(*(int *)(unaff_r7 + 0x18) + 4);
    iVar2 = *piVar17;
    *piVar17 = iVar2 + -1;
    if (iVar2 == 0) {
      piVar17 = *(int **)(unaff_r7 + 0x18);
      (**(code **)(*piVar17 + 8))(piVar17);
      FUN_0c15ca60(piVar17);
    }
  }
  return puVar14;
}


