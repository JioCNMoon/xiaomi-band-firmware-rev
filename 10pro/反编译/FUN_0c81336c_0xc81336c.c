// FUN_0c81336c @ 0xc81336c  (thumb)

uint * FUN_0c81336c(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint *puVar9;
  undefined1 *puVar10;
  undefined1 uVar11;
  int iVar12;
  int *piVar13;
  int *unaff_r4;
  undefined1 *puVar14;
  uint *puVar15;
  uint *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  byte *pbVar16;
  uint *puVar17;
  uint uVar18;
  uint *puVar19;
  int *unaff_r9;
  uint uVar20;
  uint *unaff_r10;
  uint *puVar21;
  byte *pbVar22;
  uint uVar23;
  uint *unaff_r11;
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
  
code_r0x0c81336c:
  puVar9 = *(uint **)(unaff_r7 + 0x20);
  unaff_r11[1] = (uint)puVar9;
  unaff_r11[2] = param_1;
  uVar5 = *(undefined4 *)(unaff_r7 + 0x18);
  *unaff_r11 = param_4 | 1;
LAB_0c81329e:
  func_0x0c4c7d80(param_1,uVar5,(byte *)((int)puVar9 + 1));
LAB_0c812dd0:
  unaff_r11[3] = 0;
  unaff_r11[4] = 0;
LAB_0c812dd6:
  iVar6 = *(int *)(unaff_r7 + 0x1c);
  *unaff_r6 = 0;
  unaff_r6[1] = 0;
  unaff_r6[2] = (int)unaff_r4;
  *unaff_r9 = (int)unaff_r6;
  iVar12 = **(int **)(iVar6 + 4);
  if (iVar12 != 0) {
    *(int *)(iVar6 + 4) = iVar12;
    unaff_r6 = (int *)*unaff_r9;
  }
  iVar6 = *(int *)(unaff_r7 + 0x1c);
  piVar2 = *(int **)(iVar6 + 8);
  bVar24 = unaff_r6 == piVar2;
  if (bVar24) {
    iVar6 = 1;
  }
  uVar11 = (undefined1)iVar6;
  if (!bVar24) {
    uVar11 = 0;
  }
  *(undefined1 *)(unaff_r6 + 3) = uVar11;
  if (!bVar24) {
    do {
      piVar7 = (int *)unaff_r6[2];
      if ((char)piVar7[3] != '\0') break;
      piVar13 = (int *)piVar7[2];
      piVar4 = (int *)*piVar13;
      if (piVar7 == piVar4) {
        piVar4 = (int *)piVar13[1];
        if ((piVar4 == (int *)0x0) ||
           (unaff_r5 = (uint *)(uint)*(byte *)(piVar4 + 3), unaff_r5 != (uint *)0x0)) {
          if ((int *)*piVar7 != unaff_r6) {
            piVar2 = (int *)piVar7[1];
            iVar6 = *piVar2;
            piVar7[1] = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar7;
              piVar13 = (int *)piVar7[2];
            }
            piVar2[2] = (int)piVar13;
            piVar4 = (int *)*piVar13;
            if (piVar7 == piVar4) {
              *piVar13 = (int)piVar2;
            }
            if (piVar7 != piVar4) {
              piVar13[1] = (int)piVar2;
            }
            *piVar2 = (int)piVar7;
            piVar7[2] = (int)piVar2;
            piVar7 = piVar2;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          piVar2 = (int *)piVar7[2];
          *(undefined1 *)(piVar2 + 3) = 0;
          iVar12 = *piVar2;
          iVar6 = *(int *)(iVar12 + 4);
          *piVar2 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar2;
          }
          piVar7 = (int *)piVar2[2];
          *(int **)(iVar12 + 8) = piVar7;
          piVar4 = (int *)*piVar7;
          if (piVar2 == piVar4) {
            *piVar7 = iVar12;
          }
          if (piVar2 != piVar4) {
            piVar7[1] = iVar12;
          }
          *(int **)(iVar12 + 4) = piVar2;
          piVar2[2] = iVar12;
          break;
        }
      }
      else if ((piVar4 == (int *)0x0) ||
              (unaff_r5 = (uint *)(uint)*(byte *)(piVar4 + 3), unaff_r5 != (uint *)0x0)) {
        if ((int *)*piVar7 == unaff_r6) {
          iVar6 = unaff_r6[1];
          *piVar7 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar7;
            piVar13 = (int *)piVar7[2];
          }
          unaff_r6[2] = (int)piVar13;
          piVar2 = (int *)*piVar13;
          if (piVar7 == piVar2) {
            *piVar13 = (int)unaff_r6;
          }
          if (piVar7 != piVar2) {
            piVar13[1] = (int)unaff_r6;
          }
          unaff_r6[1] = (int)piVar7;
          piVar7[2] = (int)unaff_r6;
          piVar13 = (int *)unaff_r6[2];
          piVar7 = unaff_r6;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        *(undefined1 *)(piVar13 + 3) = 0;
        piVar2 = (int *)piVar13[1];
        iVar6 = *piVar2;
        piVar13[1] = iVar6;
        if (iVar6 != 0) {
          *(int **)(iVar6 + 8) = piVar13;
        }
        puVar8 = (undefined4 *)piVar13[2];
        piVar2[2] = (int)puVar8;
        piVar7 = (int *)*puVar8;
        if (piVar7 == piVar13) {
          *puVar8 = piVar2;
        }
        if (piVar7 != piVar13) {
          puVar8[1] = piVar2;
        }
        *piVar2 = (int)piVar13;
        piVar13[2] = (int)piVar2;
        break;
      }
      *(undefined1 *)(piVar7 + 3) = 1;
      *(bool *)(piVar13 + 3) = piVar2 == piVar13;
      *(undefined1 *)(piVar4 + 3) = 1;
      unaff_r6 = piVar13;
    } while (piVar2 != piVar13);
  }
  *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) + 1;
  do {
    if (*(int *)(unaff_r7 + 0xc) != 0) {
      piVar2 = (int *)(*(int *)(unaff_r7 + 0xc) + 4);
      do {
        ExclusiveAccess(piVar2);
        bVar24 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar24);
      *piVar2 = *piVar2 + 1;
    }
    piVar2 = (int *)unaff_r11[4];
    unaff_r11[3] = *(uint *)(unaff_r7 + 0x10);
    unaff_r11[4] = *(uint *)(unaff_r7 + 0xc);
    if ((piVar2 != (int *)0x0) && (iVar6 = piVar2[1], piVar2[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)(*piVar2 + 8))(piVar2);
      FUN_0c15ca60(piVar2);
    }
    if (*(int *)(unaff_r7 + 0x10) != 0) {
      puVar17 = *(uint **)(unaff_r7 + 8);
      iVar6 = *(int *)(unaff_r7 + 0xc);
      if (iVar6 == 0) {
        iVar6 = *(int *)(unaff_r7 + 0x1c);
        piVar7 = *(int **)(iVar6 + 0x2c);
        *(int *)(iVar6 + 0x28) = *(int *)(unaff_r7 + 0x10);
        *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)(unaff_r7 + 0xc);
        if (piVar7 == (int *)0x0) {
          *puVar17 = *(uint *)(unaff_r7 + 0x10);
          puVar17[1] = *(uint *)(unaff_r7 + 0xc);
          return puVar17;
        }
      }
      else {
        piVar2 = (int *)(iVar6 + 4);
        do {
          ExclusiveAccess(piVar2);
          bVar24 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar24);
        *piVar2 = *piVar2 + 1;
        iVar12 = *(int *)(unaff_r7 + 0x1c);
        piVar7 = *(int **)(iVar12 + 0x2c);
        *(undefined4 *)(iVar12 + 0x28) = *(undefined4 *)(unaff_r7 + 0x10);
        *(int *)(iVar12 + 0x2c) = iVar6;
        if (piVar7 == (int *)0x0) {
          uVar3 = *(uint *)(unaff_r7 + 0xc);
          *puVar17 = *(uint *)(unaff_r7 + 0x10);
          puVar17[1] = uVar3;
          do {
            ExclusiveAccess(piVar2);
            bVar24 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar24);
          *piVar2 = *piVar2 + 1;
          *(uint *)(unaff_r7 + 0x18) = uVar3;
          goto LAB_0c812b02;
        }
      }
      iVar6 = piVar7[1];
      piVar7[1] = iVar6 + -1;
      if (iVar6 == 0) {
        (**(code **)(*piVar7 + 8))(piVar7);
        FUN_0c15ca60(piVar7);
      }
      uVar3 = *(uint *)(*(int *)(unaff_r7 + 0x1c) + 0x2c);
      *puVar17 = *(uint *)(*(int *)(unaff_r7 + 0x1c) + 0x28);
      puVar17[1] = uVar3;
      if (uVar3 != 0) {
        piVar2 = (int *)(uVar3 + 4);
        do {
          ExclusiveAccess(piVar2);
          bVar24 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar24);
        *piVar2 = *piVar2 + 1;
      }
      *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0xc);
      goto LAB_0c812afa;
    }
    *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0xc);
    puVar17 = unaff_r10;
LAB_0c812cea:
    unaff_r10 = puVar17 + 3;
    if (*(int *)(unaff_r7 + 4) == (int)puVar17 + 0xb) {
      puVar17 = *(uint **)(unaff_r7 + 8);
      *puVar17 = 0;
      puVar17[1] = 0;
      goto LAB_0c812afa;
    }
    puVar9 = *(uint **)(*(int *)(unaff_r7 + 0x1c) + 8);
    *(int *)(unaff_r7 + 0x24) = (int)puVar17 + 0xb;
    if (puVar9 != (uint *)0x0) {
      bVar1 = *(byte *)((int)puVar17 + 0xb);
      *(uint **)(unaff_r7 + 0x20) = puVar9;
      unaff_r5 = puVar9;
      do {
        while( true ) {
          if ((int)((uint)(byte)unaff_r5[4] << 0x1f) < 0) {
            puVar9 = (uint *)unaff_r5[5];
            uVar3 = unaff_r5[6];
          }
          else {
            puVar9 = (uint *)(uint)(byte)((byte)unaff_r5[4] >> 1);
            uVar3 = (int)unaff_r5 + 0x11;
          }
          if ((bVar1 & 1) == 0) {
            puVar21 = (uint *)(uint)(**(byte **)(unaff_r7 + 0x24) >> 1);
            puVar19 = unaff_r10;
          }
          else {
            puVar21 = *(uint **)((int)puVar17 + 0xf);
            puVar19 = *(uint **)((int)puVar17 + 0x13);
          }
          puVar15 = puVar9;
          if (puVar21 <= puVar9) {
            puVar15 = puVar21;
          }
          iVar6 = FUN_0c130b48(puVar19,uVar3,puVar15);
          if (iVar6 == 0) break;
          if (-1 < iVar6) goto LAB_0c81295a;
LAB_0c812d16:
          unaff_r5 = (uint *)*unaff_r5;
          if (unaff_r5 == (uint *)0x0) {
            unaff_r5 = (uint *)0x0;
            goto LAB_0c812ba4;
          }
        }
        if (puVar21 < puVar9) goto LAB_0c812d16;
LAB_0c81295a:
        if ((int)((uint)(byte)unaff_r5[4] << 0x1f) < 0) {
          puVar9 = (uint *)unaff_r5[5];
          uVar3 = unaff_r5[6];
        }
        else {
          puVar9 = (uint *)(uint)(byte)((byte)unaff_r5[4] >> 1);
          uVar3 = (int)unaff_r5 + 0x11;
        }
        puVar15 = puVar21;
        if (puVar9 <= puVar21) {
          puVar15 = puVar9;
        }
        iVar6 = FUN_0c130b48(uVar3,puVar19,puVar15);
        if (iVar6 == 0) {
          if (puVar21 <= puVar9) goto LAB_0c812986;
        }
        else if (-1 < iVar6) goto LAB_0c812986;
        unaff_r5 = (uint *)unaff_r5[1];
        if (unaff_r5 == (uint *)0x0) break;
      } while( true );
    }
LAB_0c812ba4:
    FUN_0c8123d8(unaff_r7 + 0x28,*(undefined4 *)(unaff_r7 + 0x1c),*(undefined4 *)(unaff_r7 + 0x24));
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x28);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x2c);
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
    *(undefined4 *)(unaff_r7 + 0x2c) = 0;
    *(undefined4 *)(unaff_r7 + 0xc) = uVar5;
    if (*(int *)(unaff_r7 + 0x18) != 0) {
      piVar2 = (int *)(*(int *)(unaff_r7 + 0x18) + 4);
      iVar6 = *piVar2;
      *piVar2 = iVar6 + -1;
      if (iVar6 == 0) {
        piVar2 = *(int **)(unaff_r7 + 0x18);
        (**(code **)(*piVar2 + 8))(piVar2);
        FUN_0c15ca60(piVar2);
      }
      piVar2 = *(int **)(unaff_r7 + 0x2c);
      if ((piVar2 != (int *)0x0) && (iVar6 = piVar2[1], piVar2[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)(*piVar2 + 8))(piVar2);
        FUN_0c15ca60(piVar2);
      }
    }
    FUN_0c85475c(1,0x2cc9b910,0x2cc9b8f8,0x1a2);
    unaff_r4 = *(int **)(unaff_r7 + 0x14);
    piVar2 = *(int **)(*(int *)(unaff_r7 + 0x1c) + 8);
    unaff_r9 = unaff_r4;
    if (piVar2 == (int *)0x0) goto LAB_0c812dae;
    *(uint *)(unaff_r7 + 0x20) = *(byte *)((int)puVar17 + 0xb) & 1;
LAB_0c812c2e:
    unaff_r4 = piVar2;
    if ((int)((uint)*(byte *)(unaff_r4 + 4) << 0x1f) < 0) {
      uVar3 = unaff_r4[5];
      iVar6 = unaff_r4[6];
    }
    else {
      uVar3 = (uint)(*(byte *)(unaff_r4 + 4) >> 1);
      iVar6 = (int)unaff_r4 + 0x11;
    }
    if (*(int *)(unaff_r7 + 0x20) == 0) {
      uVar20 = (uint)(**(byte **)(unaff_r7 + 0x24) >> 1);
      unaff_r5 = unaff_r10;
    }
    else {
      uVar20 = *(uint *)((int)puVar17 + 0xf);
      unaff_r5 = *(uint **)((int)puVar17 + 0x13);
    }
    uVar23 = uVar3;
    if (uVar20 <= uVar3) {
      uVar23 = uVar20;
    }
    iVar6 = FUN_0c130b48(unaff_r5,iVar6,uVar23);
    if (iVar6 != 0) goto LAB_0c812da2;
    if (uVar20 < uVar3) goto LAB_0c812da6;
LAB_0c812c6c:
    if ((int)((uint)*(byte *)(unaff_r4 + 4) << 0x1f) < 0) {
      uVar3 = unaff_r4[5];
      iVar6 = unaff_r4[6];
    }
    else {
      uVar3 = (uint)(*(byte *)(unaff_r4 + 4) >> 1);
      iVar6 = (int)unaff_r4 + 0x11;
    }
    uVar23 = uVar20;
    if (uVar3 <= uVar20) {
      uVar23 = uVar3;
    }
    iVar6 = FUN_0c130b48(iVar6,unaff_r5,uVar23);
    if (iVar6 == 0) {
      if (uVar3 < uVar20) goto LAB_0c812d64;
    }
    else if (iVar6 < 0) {
LAB_0c812d64:
      piVar2 = (int *)unaff_r4[1];
      unaff_r9 = unaff_r4 + 1;
      goto joined_r0x0c812d6a;
    }
    if (*unaff_r9 == 0) goto LAB_0c812dae;
    unaff_r11 = (uint *)(*unaff_r9 + 0x10);
  } while( true );
LAB_0c812986:
  piVar7 = *(int **)(unaff_r7 + 0x14);
  piVar2 = *(int **)(unaff_r7 + 0x20);
  *(int **)(unaff_r7 + 0x20) = piVar7;
  if ((bVar1 & 1) == 0) {
    do {
      while( true ) {
        unaff_r6 = piVar2;
        if ((int)((uint)*(byte *)(unaff_r6 + 4) << 0x1f) < 0) {
          puVar15 = (uint *)unaff_r6[5];
          iVar6 = unaff_r6[6];
        }
        else {
          puVar15 = (uint *)(uint)(*(byte *)(unaff_r6 + 4) >> 1);
          iVar6 = (int)unaff_r6 + 0x11;
        }
        puVar9 = puVar15;
        if (puVar21 <= puVar15) {
          puVar9 = puVar21;
        }
        iVar6 = FUN_0c130b48(puVar19,iVar6);
        if (iVar6 != 0) break;
        if (puVar21 < puVar15) goto LAB_0c812d82;
LAB_0c8129c8:
        if ((int)((uint)*(byte *)(unaff_r6 + 4) << 0x1f) < 0) {
          puVar15 = (uint *)unaff_r6[5];
          iVar6 = unaff_r6[6];
        }
        else {
          puVar15 = (uint *)(uint)(*(byte *)(unaff_r6 + 4) >> 1);
          iVar6 = (int)unaff_r6 + 0x11;
        }
        puVar9 = puVar15;
        if (puVar21 <= puVar15) {
          puVar9 = puVar21;
        }
        iVar6 = FUN_0c130b48(iVar6,puVar19);
        if (iVar6 == 0) {
          if (puVar21 <= puVar15) goto LAB_0c8129f0;
        }
        else if (-1 < iVar6) goto LAB_0c8129f0;
        if ((int *)unaff_r6[1] == (int *)0x0) goto LAB_0c812ebc;
        piVar2 = (int *)unaff_r6[1];
        piVar7 = unaff_r6 + 1;
      }
      if (-1 < iVar6) goto LAB_0c8129c8;
LAB_0c812d82:
      piVar2 = (int *)*unaff_r6;
      piVar7 = unaff_r6;
    } while ((int *)*unaff_r6 != (int *)0x0);
  }
  else {
    do {
      while( true ) {
        unaff_r6 = piVar2;
        if ((int)((uint)*(byte *)(unaff_r6 + 4) << 0x1f) < 0) {
          puVar15 = (uint *)unaff_r6[5];
          iVar6 = unaff_r6[6];
        }
        else {
          puVar15 = (uint *)(uint)(*(byte *)(unaff_r6 + 4) >> 1);
          iVar6 = (int)unaff_r6 + 0x11;
        }
        puVar9 = puVar15;
        if (puVar21 <= puVar15) {
          puVar9 = puVar21;
        }
        iVar6 = FUN_0c130b48(puVar19,iVar6);
        if (iVar6 != 0) break;
        if (puVar21 < puVar15) goto LAB_0c812d94;
LAB_0c812b6c:
        if ((int)((uint)*(byte *)(unaff_r6 + 4) << 0x1f) < 0) {
          puVar15 = (uint *)unaff_r6[5];
          iVar6 = unaff_r6[6];
        }
        else {
          puVar15 = (uint *)(uint)(*(byte *)(unaff_r6 + 4) >> 1);
          iVar6 = (int)unaff_r6 + 0x11;
        }
        puVar9 = puVar21;
        if (puVar15 <= puVar21) {
          puVar9 = puVar15;
        }
        iVar6 = FUN_0c130b48(iVar6,puVar19);
        if (iVar6 == 0) {
          if (puVar21 <= puVar15) goto LAB_0c8129f0;
        }
        else if (-1 < iVar6) goto LAB_0c8129f0;
        if ((int *)unaff_r6[1] == (int *)0x0) goto LAB_0c812ebc;
        piVar2 = (int *)unaff_r6[1];
        piVar7 = unaff_r6 + 1;
      }
      if (-1 < iVar6) goto LAB_0c812b6c;
LAB_0c812d94:
      piVar2 = (int *)*unaff_r6;
      piVar7 = unaff_r6;
    } while ((int *)*unaff_r6 != (int *)0x0);
  }
LAB_0c812ec0:
  unaff_r4 = (int *)FUN_0c689664(0x24);
  unaff_r5 = (uint *)(unaff_r4 + 4);
  if (unaff_r5 != (uint *)0x0) {
    piVar2 = (int *)(uint)*(byte *)((int)puVar17 + 0xb);
    if ((int)piVar2 << 0x1f < 0) {
      uVar3 = *(uint *)((int)puVar17 + 0xf);
      uVar5 = *(undefined4 *)((int)puVar17 + 0x13);
      if (uVar3 < 0xb) {
        *(char *)unaff_r5 = (char)(uVar3 << 1);
        iVar6 = (int)unaff_r4 + 0x11;
      }
      else {
        if (0xffffffef < uVar3) goto LAB_0c8133ba;
        uVar20 = uVar3 + 0x10 & 0xfffffff0;
        *(undefined4 *)(unaff_r7 + 0x10) = uVar5;
        iVar6 = FUN_0c689664(uVar20);
        *unaff_r5 = uVar20 | 1;
        unaff_r4[5] = uVar3;
        uVar5 = *(undefined4 *)(unaff_r7 + 0x10);
        unaff_r4[6] = iVar6;
      }
      func_0x0c4c7d80(iVar6,uVar5,uVar3 + 1);
    }
    else {
      puVar9 = *(uint **)(unaff_r7 + 0x24);
      uVar3 = puVar9[1];
      uVar20 = puVar9[2];
      *unaff_r5 = *puVar9;
      unaff_r4[5] = uVar3;
      unaff_r4[6] = uVar20;
    }
    unaff_r4[7] = 0;
    unaff_r4[8] = 0;
  }
  iVar6 = *(int *)(unaff_r7 + 0x1c);
  *unaff_r4 = 0;
  unaff_r4[1] = 0;
  unaff_r4[2] = (int)unaff_r6;
  *piVar7 = (int)unaff_r4;
  iVar12 = **(int **)(iVar6 + 4);
  if (iVar12 != 0) {
    *(int *)(iVar6 + 4) = iVar12;
    unaff_r4 = (int *)*piVar7;
  }
  iVar6 = *(int *)(unaff_r7 + 0x1c);
  piVar2 = *(int **)(iVar6 + 8);
  bVar24 = piVar2 == unaff_r4;
  if (bVar24) {
    iVar6 = 1;
  }
  uVar11 = (undefined1)iVar6;
  if (!bVar24) {
    uVar11 = 0;
  }
  *(undefined1 *)(unaff_r4 + 3) = uVar11;
  if (!bVar24) {
    do {
      piVar7 = (int *)unaff_r4[2];
      if ((char)piVar7[3] != '\0') break;
      piVar13 = (int *)piVar7[2];
      piVar4 = (int *)*piVar13;
      if (piVar7 == piVar4) {
        piVar4 = (int *)piVar13[1];
        if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          if ((int *)*piVar7 != unaff_r4) {
            piVar2 = (int *)piVar7[1];
            iVar6 = *piVar2;
            piVar7[1] = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar7;
              piVar13 = (int *)piVar7[2];
            }
            piVar2[2] = (int)piVar13;
            piVar4 = (int *)*piVar13;
            if (piVar7 == piVar4) {
              *piVar13 = (int)piVar2;
            }
            if (piVar7 != piVar4) {
              piVar13[1] = (int)piVar2;
            }
            *piVar2 = (int)piVar7;
            piVar7[2] = (int)piVar2;
            piVar13 = (int *)piVar2[2];
            piVar7 = piVar2;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar12 = *piVar13;
          iVar6 = *(int *)(iVar12 + 4);
          *piVar13 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar13;
          }
          piVar2 = (int *)piVar13[2];
          *(int **)(iVar12 + 8) = piVar2;
          piVar7 = (int *)*piVar2;
          if (piVar7 == piVar13) {
            *piVar2 = iVar12;
          }
          if (piVar7 != piVar13) {
            piVar2[1] = iVar12;
          }
          *(int **)(iVar12 + 4) = piVar13;
          piVar13[2] = iVar12;
          break;
        }
      }
      else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
        if ((int *)*piVar7 == unaff_r4) {
          iVar6 = unaff_r4[1];
          *piVar7 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar7;
            piVar13 = (int *)piVar7[2];
          }
          unaff_r4[2] = (int)piVar13;
          piVar2 = (int *)*piVar13;
          if (piVar7 == piVar2) {
            *piVar13 = (int)unaff_r4;
          }
          if (piVar7 != piVar2) {
            piVar13[1] = (int)unaff_r4;
          }
          unaff_r4[1] = (int)piVar7;
          piVar7[2] = (int)unaff_r4;
          piVar13 = (int *)unaff_r4[2];
          piVar7 = unaff_r4;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        *(undefined1 *)(piVar13 + 3) = 0;
        piVar2 = (int *)piVar13[1];
        iVar6 = *piVar2;
        piVar13[1] = iVar6;
        if (iVar6 != 0) {
          *(int **)(iVar6 + 8) = piVar13;
        }
        puVar8 = (undefined4 *)piVar13[2];
        piVar2[2] = (int)puVar8;
        piVar7 = (int *)*puVar8;
        if (piVar7 == piVar13) {
          *puVar8 = piVar2;
        }
        if (piVar7 != piVar13) {
          puVar8[1] = piVar2;
        }
        *piVar2 = (int)piVar13;
        piVar13[2] = (int)piVar2;
        break;
      }
      *(undefined1 *)(piVar7 + 3) = 1;
      *(bool *)(piVar13 + 3) = piVar2 == piVar13;
      *(undefined1 *)(piVar4 + 3) = 1;
      unaff_r4 = piVar13;
    } while (piVar2 != piVar13);
  }
  *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) + 1;
LAB_0c8129fe:
  puVar17 = unaff_r10;
  if (unaff_r5[3] != 0) {
    puVar17 = *(uint **)(unaff_r7 + 8);
    unaff_r4 = *(int **)(*(int *)(unaff_r7 + 0x1c) + 8);
    if (unaff_r4 == (int *)0x0) {
      unaff_r4 = *(int **)(unaff_r7 + 0x14);
      goto FUN_0c812fb2;
    }
    pbVar22 = *(byte **)(unaff_r7 + 0x24);
    bVar1 = *pbVar22;
    *(uint **)(unaff_r7 + 0x10) = puVar17;
    *(uint *)(unaff_r7 + 0x14) = ((uint)bVar1 << 0x18) >> 0x19;
    goto LAB_0c812a28;
  }
  goto LAB_0c812cea;
LAB_0c8129f0:
  if (*piVar7 != 0) {
    unaff_r5 = (uint *)(*piVar7 + 0x10);
    goto LAB_0c8129fe;
  }
  goto LAB_0c812ec0;
LAB_0c812ebc:
  piVar7 = unaff_r6 + 1;
  goto LAB_0c812ec0;
LAB_0c812a28:
  if ((int)((uint)*(byte *)(unaff_r4 + 4) << 0x1f) < 0) {
    uVar3 = unaff_r4[5];
    iVar6 = unaff_r4[6];
  }
  else {
    uVar3 = (uint)(*(byte *)(unaff_r4 + 4) >> 1);
    iVar6 = (int)unaff_r4 + 0x11;
  }
  if ((bVar1 & 1) == 0) {
    uVar20 = *(uint *)(unaff_r7 + 0x14);
    pbVar16 = pbVar22 + 1;
  }
  else {
    uVar20 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 4);
    pbVar16 = *(byte **)(*(int *)(unaff_r7 + 0x24) + 8);
  }
  uVar23 = uVar3;
  if (uVar20 <= uVar3) {
    uVar23 = uVar20;
  }
  iVar6 = FUN_0c130b48(pbVar16,iVar6,uVar23);
  if (iVar6 != 0) {
    if (-1 < iVar6) goto LAB_0c812a64;
LAB_0c812d40:
    piVar2 = (int *)*unaff_r4;
    if (piVar2 == (int *)0x0) {
      puVar17 = *(uint **)(unaff_r7 + 0x10);
      *(int **)(unaff_r7 + 0x20) = unaff_r4;
      goto FUN_0c812fb2;
    }
    *(int **)(unaff_r7 + 0x20) = unaff_r4;
    unaff_r4 = piVar2;
    goto LAB_0c812a28;
  }
  if (uVar20 < uVar3) goto LAB_0c812d40;
LAB_0c812a64:
  if ((int)((uint)*(byte *)(unaff_r4 + 4) << 0x1f) < 0) {
    uVar3 = unaff_r4[5];
    iVar6 = unaff_r4[6];
  }
  else {
    uVar3 = (uint)(*(byte *)(unaff_r4 + 4) >> 1);
    iVar6 = (int)unaff_r4 + 0x11;
  }
  uVar23 = uVar20;
  if (uVar3 <= uVar20) {
    uVar23 = uVar3;
  }
  iVar6 = FUN_0c130b48(iVar6,pbVar16,uVar23);
  if (iVar6 == 0) {
    if (uVar20 <= uVar3) {
LAB_0c812a8c:
      puVar17 = *(uint **)(unaff_r7 + 0x10);
      if (**(int **)(unaff_r7 + 0x20) == 0) goto FUN_0c812fb2;
      unaff_r5 = (uint *)(**(int **)(unaff_r7 + 0x20) + 0x10);
      goto LAB_0c812a9e;
    }
  }
  else if (-1 < iVar6) goto LAB_0c812a8c;
  piVar2 = (int *)unaff_r4[1];
  if (piVar2 == (int *)0x0) goto LAB_0c8130aa;
  *(int **)(unaff_r7 + 0x20) = unaff_r4 + 1;
  unaff_r4 = piVar2;
  goto LAB_0c812a28;
LAB_0c812da2:
  if (-1 < iVar6) goto LAB_0c812c6c;
LAB_0c812da6:
  piVar2 = (int *)*unaff_r4;
  unaff_r9 = unaff_r4;
joined_r0x0c812d6a:
  if (piVar2 == (int *)0x0) goto LAB_0c812dae;
  goto LAB_0c812c2e;
LAB_0c812dae:
  unaff_r6 = (int *)FUN_0c689664(0x24);
  unaff_r11 = (uint *)(unaff_r6 + 4);
  if (unaff_r11 != (uint *)0x0) goto code_r0x0c812dbc;
  goto LAB_0c812dd6;
code_r0x0c812dbc:
  piVar2 = (int *)((uint)*(byte *)((int)puVar17 + 0xb) << 0x1f);
  if ((int)piVar2 < 0) goto LAB_0c81328a;
  puVar9 = *(uint **)(unaff_r7 + 0x24);
  uVar3 = puVar9[1];
  uVar20 = puVar9[2];
  *unaff_r11 = *puVar9;
  unaff_r6[5] = uVar3;
  unaff_r6[6] = uVar20;
  goto LAB_0c812dd0;
LAB_0c81328a:
  puVar9 = *(uint **)((int)puVar17 + 0xf);
  uVar5 = *(undefined4 *)((int)puVar17 + 0x13);
  if ((uint *)0xa < puVar9) goto LAB_0c813350;
  *(char *)unaff_r11 = (char)((int)puVar9 << 1);
  param_1 = (int)unaff_r6 + 0x11;
  goto LAB_0c81329e;
LAB_0c813350:
  *(undefined4 *)(unaff_r7 + 0x18) = uVar5;
  if ((uint *)0xffffffef < puVar9) goto LAB_0c8133ba;
  *(uint **)(unaff_r7 + 0x20) = puVar9;
  *(uint *)(unaff_r7 + 0x24) = (uint)(puVar9 + 4) & 0xfffffff0;
  param_1 = FUN_0c689664((uint)(puVar9 + 4) & 0xfffffff0);
  param_4 = *(uint *)(unaff_r7 + 0x24);
  goto code_r0x0c81336c;
LAB_0c8130aa:
  puVar17 = *(uint **)(unaff_r7 + 0x10);
  *(int **)(unaff_r7 + 0x20) = unaff_r4 + 1;
FUN_0c812fb2:
  unaff_r6 = (int *)FUN_0c689664(0x24);
  unaff_r5 = (uint *)(unaff_r6 + 4);
  if (unaff_r5 != (uint *)0x0) {
    puVar9 = *(uint **)(unaff_r7 + 0x24);
    piVar2 = (int *)((uint)(byte)*puVar9 << 0x1f);
    if ((int)piVar2 < 0) {
      uVar3 = puVar9[1];
      uVar20 = puVar9[2];
      if (uVar3 < 0xb) {
        *(char *)unaff_r5 = (char)(uVar3 << 1);
        iVar6 = (int)unaff_r6 + 0x11;
      }
      else {
        if (0xffffffef < uVar3) {
LAB_0c8133ba:
          uVar25 = heapcheck();
          iVar6 = (int)((ulonglong)uVar25 >> 0x20);
          puVar17 = (uint *)uVar25;
          piStack_20 = unaff_r4;
          puStack_1c = unaff_r5;
          piStack_18 = unaff_r6;
          FUN_0c843634(&puStack_6c,puVar9,0x2e);
          if (piVar2 != (int *)0x0) {
            *(undefined1 *)piVar2 = 0;
          }
          if ((int)((uint)(byte)*puVar9 << 0x1f) < 0) {
            uVar3 = puVar9[1];
          }
          else {
            uVar3 = (uint)(byte)((byte)*puVar9 >> 1);
          }
          if (uVar3 == 0) {
            *(undefined2 *)puVar17 = 0;
            goto LAB_0c8133f0;
          }
          FUN_0c8128ac(&puStack_74,iVar6);
          piVar7 = piStack_70;
          if (puStack_74 == (undefined4 *)0x0) {
            if ((int)((uint)*(byte *)(iVar6 + 0x3c) << 0x1f) < 0) {
              uVar3 = *(uint *)(iVar6 + 0x40);
              if (uVar3 != 0) {
                piVar2 = (int *)(uVar3 + 1);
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
              uVar3 = (uint)(*(byte *)(iVar6 + 0x3c) >> 1);
              if (uVar3 == 0) goto LAB_0c8136d0;
              piVar2 = (int *)(uVar3 + 1);
LAB_0c8134e8:
              if (piVar2 < (int *)0xb) {
                auStack_44 = (undefined1  [4])(((uint)piVar2 & 0x7f) << 1);
                piStack_40 = (int *)0x0;
                piStack_3c = (int *)0x0;
              }
              else {
                uVar20 = uVar3 + 0x11 & 0xfffffff0;
                piStack_3c = (int *)FUN_0c689664(uVar20);
                auStack_44 = (undefined1  [4])(uVar20 | 1);
                piStack_40 = piVar2;
              }
              piVar7 = piStack_3c;
              if (-1 < (int)auStack_44 << 0x1f) {
                piVar7 = (int *)(auStack_44 + 1);
              }
              *(undefined1 *)piVar7 = 0x5f;
              if ((int)((uint)*(byte *)(iVar6 + 0x3c) << 0x1f) < 0) {
                iVar6 = *(int *)(iVar6 + 0x44);
              }
              else {
                iVar6 = iVar6 + 0x3d;
              }
              func_0x0c4c7d80((undefined1 *)((int)piVar7 + 1),iVar6,uVar3);
              *(undefined1 *)((int)piVar7 + (int)piVar2) = 0;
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
              uVar3 = FUN_0c80f9c8(auStack_44,&puStack_6c);
            }
            else {
              piVar4 = piStack_70 + 1;
              do {
                ExclusiveAccess(piVar4);
                bVar24 = (bool)hasExclusiveAccess(piVar4);
              } while (!bVar24);
              *piVar4 = *piVar4 + 1;
              uVar3 = FUN_0c80f9c8(auStack_44,&puStack_6c);
              if ((piVar7 != (int *)0x0) && (iVar6 = piVar7[1], piVar7[1] = iVar6 + -1, iVar6 == 0))
              {
                (**(code **)(*piVar7 + 8))(piVar7);
                FUN_0c15ca60(piVar7);
              }
            }
            if (uVar3 == 0) goto LAB_0c81359e;
            uVar20 = (uint)*(ushort *)(uVar3 + 0xe);
            piVar7 = (int *)(uVar20 & 0x400);
            if ((*(ushort *)(uVar3 + 0xe) & 0x400) == 0) {
              if (uVar20 != 4) goto LAB_0c81359e;
              auStack_44 = (undefined1  [4])auStack_60;
              uStack_24 = 0;
              uStack_2c = 0x100;
              uStack_28 = 0x144;
              puStack_4c = (undefined1 *)0x100;
              auStack_60 = (undefined1  [4])piVar7;
              piStack_5c = piVar7;
              piStack_58 = piVar7;
              piStack_54 = piVar7;
              piStack_50 = piVar7;
              piStack_40 = piVar7;
              piStack_3c = piVar7;
              piStack_38 = piVar7;
              piStack_34 = piVar7;
              piStack_30 = piVar7;
              FUN_0c7ba20c(uVar3,auStack_44);
              piVar7 = (int *)((int)piStack_54 + 1);
              if (piStack_50 < piVar7) {
                piVar2 = piStack_58;
                piVar4 = piStack_54;
                if (piStack_58 == (int *)0x0) goto LAB_0c813778;
                puVar10 = (undefined1 *)
                          ((int)piStack_50 +
                          (((uint)((int)piStack_50 + (1 - (int)piStack_58)) >> 1) - (int)piStack_58)
                          );
LAB_0c81374a:
                piVar4 = (int *)((int)piVar4 - (int)piVar2);
                puVar14 = (undefined1 *)((int)piVar4 + 1);
                if ((undefined1 *)((int)piVar4 + 1) < puVar10) {
                  puVar14 = puVar10;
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
                  piVar7 = (int *)((int)piStack_54 + 1);
                  piVar4 = piStack_54;
                  if (piVar7 <= piStack_50) goto LAB_0c813614;
                }
                piStack_54 = piVar4;
                piVar2 = (int *)FUN_0c124180(0x2cc8eb74,0x81,0);
LAB_0c813778:
                puVar10 = puStack_4c;
                if (auStack_60 == (undefined1  [4])0x0) {
                  auStack_60 = (undefined1  [4])FUN_0c689664(1);
                  piVar2 = piStack_58;
                  puVar10 = puStack_4c;
                  piVar4 = piStack_54;
                  piStack_5c = (int *)auStack_60;
                }
                goto LAB_0c81374a;
              }
LAB_0c813614:
              piVar2 = piStack_58;
              *(undefined1 *)piStack_54 = 0;
              piStack_54 = piVar7;
              if (piVar7 == piStack_58) goto LAB_0c8136c8;
              piStack_54 = (int *)((int)piVar7 + -1);
              uVar20 = func_0x0c4c85b0(piStack_58);
              uVar3 = uVar20;
              if (10 < uVar20) goto LAB_0c8136f6;
              uVar23 = (int)puVar17 + 1;
              *(char *)puVar17 = (char)(uVar20 << 1);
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
              if (piVar2 != (int *)0x0) {
                *(undefined1 *)piVar2 = 1;
                uVar20 = (uint)*(ushort *)(uVar3 + 0xe);
                if ((*(ushort *)(uVar3 + 0xe) & 0x400) == 0) {
                  uVar20 = FUN_0c124180(0x2cc8eadc,0x692);
LAB_0c8136f6:
                  uVar20 = uVar20 + 0x10 & 0xfffffff0;
                  uVar23 = FUN_0c689664(uVar20);
                  *puVar17 = uVar20 | 1;
                  puVar17[1] = uVar3;
                  puVar17[2] = uVar23;
                  uVar20 = uVar3;
LAB_0c813710:
                  uVar23 = func_0x0c4c7d80(uVar23,piVar2,uVar20);
                  goto LAB_0c81363e;
                }
              }
              if (-1 < (int)(uVar20 << 0x13)) {
                uVar3 = *(uint *)(uVar3 + 8);
              }
              uVar20 = func_0x0c4c85b0(uVar3);
              if (uVar20 < 0xb) {
                uVar23 = (int)puVar17 + 1;
                *(char *)puVar17 = (char)(uVar20 << 1);
                if (uVar20 != 0) goto LAB_0c813692;
              }
              else {
                uVar18 = uVar20 + 0x10 & 0xfffffff0;
                uVar23 = FUN_0c689664(uVar18);
                *puVar17 = uVar18 | 1;
                puVar17[1] = uVar20;
                puVar17[2] = uVar23;
LAB_0c813692:
                uVar23 = func_0x0c4c7d80(uVar23,uVar3,uVar20);
              }
              *(undefined1 *)(uVar23 + uVar20) = 0;
            }
          }
          if ((piStack_70 != (int *)0x0) &&
             (iVar6 = piStack_70[1], piStack_70[1] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)(*piStack_70 + 8))(piStack_70);
            FUN_0c15ca60(piStack_70);
          }
LAB_0c8133f0:
          puVar21 = puStack_6c;
          bVar24 = puStack_6c != (uint *)0x0;
          puVar19 = puStack_6c;
          puVar9 = puStack_68;
          puStack_6c = puStack_68;
          if (bVar24) {
            while (puVar15 = puVar9, puVar21 != puVar9) {
              while (puStack_6c = puVar19, puVar9 = puVar15 + -3, puVar19 = puStack_6c,
                    (int)((uint)(byte)*puVar9 << 0x1f) < 0) {
                FUN_0c688864(puVar15[-1],*puVar9 & 0xfffffffe);
                puVar15 = puVar9;
                puVar19 = puStack_6c;
                if (puVar21 == puVar9) goto LAB_0c813408;
              }
            }
LAB_0c813408:
            puStack_68 = puVar21;
            FUN_0c688864(puStack_6c,iStack_64 - (int)puStack_6c);
          }
          return puVar17;
        }
        uVar23 = uVar3 + 0x10 & 0xfffffff0;
        iVar6 = FUN_0c689664(uVar23);
        *unaff_r5 = uVar23 | 1;
        unaff_r6[5] = uVar3;
        unaff_r6[6] = iVar6;
      }
      func_0x0c4c7d80(iVar6,uVar20,uVar3 + 1);
    }
    else {
      uVar3 = puVar9[1];
      uVar20 = puVar9[2];
      *unaff_r5 = *puVar9;
      unaff_r6[5] = uVar3;
      unaff_r6[6] = uVar20;
    }
    unaff_r6[7] = 0;
    unaff_r6[8] = 0;
  }
  puVar8 = *(undefined4 **)(unaff_r7 + 0x20);
  iVar6 = *(int *)(unaff_r7 + 0x1c);
  *unaff_r6 = 0;
  unaff_r6[1] = 0;
  unaff_r6[2] = (int)unaff_r4;
  *puVar8 = unaff_r6;
  iVar12 = **(int **)(iVar6 + 4);
  if (iVar12 != 0) {
    *(int *)(iVar6 + 4) = iVar12;
    unaff_r6 = (int *)*puVar8;
  }
  iVar6 = *(int *)(unaff_r7 + 0x1c);
  piVar2 = *(int **)(iVar6 + 8);
  bVar24 = unaff_r6 == piVar2;
  if (bVar24) {
    iVar6 = 1;
  }
  uVar11 = (undefined1)iVar6;
  if (!bVar24) {
    uVar11 = 0;
  }
  *(undefined1 *)(unaff_r6 + 3) = uVar11;
  if (!bVar24) {
    do {
      piVar7 = (int *)unaff_r6[2];
      if ((char)piVar7[3] != '\0') break;
      piVar13 = (int *)piVar7[2];
      piVar4 = (int *)*piVar13;
      if (piVar7 == piVar4) {
        piVar4 = (int *)piVar13[1];
        if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          if ((int *)*piVar7 != unaff_r6) {
            piVar2 = (int *)piVar7[1];
            iVar6 = *piVar2;
            piVar7[1] = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar7;
              piVar13 = (int *)piVar7[2];
            }
            piVar2[2] = (int)piVar13;
            piVar4 = (int *)*piVar13;
            if (piVar7 == piVar4) {
              *piVar13 = (int)piVar2;
            }
            if (piVar7 != piVar4) {
              piVar13[1] = (int)piVar2;
            }
            *piVar2 = (int)piVar7;
            piVar7[2] = (int)piVar2;
            piVar13 = (int *)piVar2[2];
            piVar7 = piVar2;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          iVar12 = *piVar13;
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar6 = *(int *)(iVar12 + 4);
          *piVar13 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar13;
          }
          piVar2 = (int *)piVar13[2];
          *(int **)(iVar12 + 8) = piVar2;
          piVar7 = (int *)*piVar2;
          if (piVar7 == piVar13) {
            *piVar2 = iVar12;
          }
          if (piVar7 != piVar13) {
            piVar2[1] = iVar12;
          }
          *(int **)(iVar12 + 4) = piVar13;
          piVar13[2] = iVar12;
          break;
        }
      }
      else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
        if ((int *)*piVar7 == unaff_r6) {
          iVar6 = unaff_r6[1];
          *piVar7 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar7;
            piVar13 = (int *)piVar7[2];
          }
          unaff_r6[2] = (int)piVar13;
          piVar2 = (int *)*piVar13;
          if (piVar7 == piVar2) {
            *piVar13 = (int)unaff_r6;
          }
          if (piVar7 != piVar2) {
            piVar13[1] = (int)unaff_r6;
          }
          unaff_r6[1] = (int)piVar7;
          piVar7[2] = (int)unaff_r6;
          piVar13 = (int *)unaff_r6[2];
          piVar7 = unaff_r6;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        piVar2 = (int *)piVar13[1];
        *(undefined1 *)(piVar13 + 3) = 0;
        iVar6 = *piVar2;
        piVar13[1] = iVar6;
        if (iVar6 != 0) {
          *(int **)(iVar6 + 8) = piVar13;
        }
        puVar8 = (undefined4 *)piVar13[2];
        piVar2[2] = (int)puVar8;
        piVar7 = (int *)*puVar8;
        if (piVar7 == piVar13) {
          *puVar8 = piVar2;
        }
        if (piVar7 != piVar13) {
          puVar8[1] = piVar2;
        }
        *piVar2 = (int)piVar13;
        piVar13[2] = (int)piVar2;
        break;
      }
      *(undefined1 *)(piVar7 + 3) = 1;
      *(bool *)(piVar13 + 3) = piVar2 == piVar13;
      *(undefined1 *)(piVar4 + 3) = 1;
      unaff_r6 = piVar13;
    } while (piVar2 != piVar13);
  }
  *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) + 1;
LAB_0c812a9e:
  uVar3 = unaff_r5[3];
  uVar20 = unaff_r5[4];
  if (uVar20 == 0) {
    iVar6 = *(int *)(unaff_r7 + 0x1c);
    piVar2 = *(int **)(iVar6 + 0x2c);
    *(uint *)(iVar6 + 0x28) = uVar3;
    *(undefined4 *)(iVar6 + 0x2c) = 0;
    if (piVar2 == (int *)0x0) {
      *puVar17 = uVar3;
      puVar17[1] = 0;
      goto LAB_0c812afa;
    }
LAB_0c812ac6:
    iVar12 = piVar2[1];
    piVar2[1] = iVar12 + -1;
    if (iVar12 == 0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      FUN_0c15ca60(piVar2);
    }
    uVar20 = *(uint *)(iVar6 + 0x2c);
    *puVar17 = *(uint *)(iVar6 + 0x28);
    puVar17[1] = uVar20;
    if (uVar20 == 0) goto LAB_0c812afa;
  }
  else {
    piVar2 = (int *)(uVar20 + 4);
    do {
      ExclusiveAccess(piVar2);
      bVar24 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar24);
    *piVar2 = *piVar2 + 1;
    iVar6 = *(int *)(unaff_r7 + 0x1c);
    piVar2 = *(int **)(iVar6 + 0x2c);
    *(uint *)(iVar6 + 0x28) = uVar3;
    *(uint *)(iVar6 + 0x2c) = uVar20;
    if (piVar2 != (int *)0x0) goto LAB_0c812ac6;
    *puVar17 = uVar3;
    puVar17[1] = uVar20;
  }
  piVar2 = (int *)(uVar20 + 4);
  do {
    ExclusiveAccess(piVar2);
    bVar24 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar24);
  *piVar2 = *piVar2 + 1;
LAB_0c812afa:
  if (*(int *)(unaff_r7 + 0x18) != 0) {
LAB_0c812b02:
    piVar2 = (int *)(*(int *)(unaff_r7 + 0x18) + 4);
    iVar6 = *piVar2;
    *piVar2 = iVar6 + -1;
    if (iVar6 == 0) {
      piVar2 = *(int **)(unaff_r7 + 0x18);
      (**(code **)(*piVar2 + 8))(piVar2);
      FUN_0c15ca60(piVar2);
    }
  }
  return puVar17;
}


