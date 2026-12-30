// FUN_0c812c78 @ 0xc812c78  (thumb)

uint * FUN_0c812c78(undefined4 param_1,uint *param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  uint *puVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  undefined1 uVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int *unaff_r4;
  undefined1 *puVar16;
  uint *unaff_r5;
  uint *puVar17;
  uint unaff_r6;
  int unaff_r7;
  byte *pbVar18;
  byte *unaff_r8;
  uint uVar19;
  uint *puVar20;
  int *unaff_r9;
  uint uVar21;
  uint *unaff_r10;
  uint *puVar22;
  uint unaff_r11;
  uint *puVar23;
  uint uVar24;
  char in_NG;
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
  
code_r0x0c812c78:
  if (in_NG == '\0') {
    pbVar2 = unaff_r8 + 1;
  }
  else {
    unaff_r6 = *(uint *)(unaff_r8 + 4);
    pbVar2 = *(byte **)(unaff_r8 + 8);
  }
  uVar5 = unaff_r11;
  if (unaff_r6 <= unaff_r11) {
    uVar5 = unaff_r6;
  }
  iVar3 = FUN_0c130b48(pbVar2,param_2,uVar5);
  if (iVar3 == 0) {
    if (unaff_r6 < unaff_r11) {
LAB_0c812d64:
      piVar14 = (int *)unaff_r4[1];
      unaff_r9 = unaff_r4 + 1;
      goto joined_r0x0c812d6a;
    }
  }
  else if (iVar3 < 0) goto LAB_0c812d64;
  if (*unaff_r9 == 0) goto LAB_0c812dae;
  puVar23 = (uint *)(*unaff_r9 + 0x10);
  while( true ) {
    if (*(int *)(unaff_r7 + 0xc) != 0) {
      piVar14 = (int *)(*(int *)(unaff_r7 + 0xc) + 4);
      do {
        ExclusiveAccess(piVar14);
        bVar25 = (bool)hasExclusiveAccess(piVar14);
      } while (!bVar25);
      *piVar14 = *piVar14 + 1;
    }
    piVar14 = (int *)puVar23[4];
    puVar23[3] = *(uint *)(unaff_r7 + 0x10);
    puVar23[4] = *(uint *)(unaff_r7 + 0xc);
    if ((piVar14 != (int *)0x0) && (iVar3 = piVar14[1], piVar14[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)(*piVar14 + 8))(piVar14);
      FUN_0c15ca60(piVar14);
    }
    if (*(int *)(unaff_r7 + 0x10) != 0) break;
    *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0xc);
    puVar23 = unaff_r10;
LAB_0c812cea:
    unaff_r10 = puVar23 + 3;
    if (*(int *)(unaff_r7 + 4) == (int)puVar23 + 0xb) {
      puVar23 = *(uint **)(unaff_r7 + 8);
      *puVar23 = 0;
      puVar23[1] = 0;
      goto LAB_0c812afa;
    }
    puVar17 = *(uint **)(*(int *)(unaff_r7 + 0x1c) + 8);
    *(int *)(unaff_r7 + 0x24) = (int)puVar23 + 0xb;
    if (puVar17 != (uint *)0x0) {
      bVar1 = *(byte *)((int)puVar23 + 0xb);
      *(uint **)(unaff_r7 + 0x20) = puVar17;
      unaff_r5 = puVar17;
      do {
        while( true ) {
          if ((int)((uint)(byte)unaff_r5[4] << 0x1f) < 0) {
            puVar17 = (uint *)unaff_r5[5];
            uVar5 = unaff_r5[6];
          }
          else {
            puVar17 = (uint *)(uint)(byte)((byte)unaff_r5[4] >> 1);
            uVar5 = (int)unaff_r5 + 0x11;
          }
          if ((bVar1 & 1) == 0) {
            puVar22 = (uint *)(uint)(**(byte **)(unaff_r7 + 0x24) >> 1);
            puVar20 = unaff_r10;
          }
          else {
            puVar22 = *(uint **)((int)puVar23 + 0xf);
            puVar20 = *(uint **)((int)puVar23 + 0x13);
          }
          puVar9 = puVar17;
          if (puVar22 <= puVar17) {
            puVar9 = puVar22;
          }
          iVar3 = FUN_0c130b48(puVar20,uVar5,puVar9);
          if (iVar3 == 0) break;
          if (-1 < iVar3) goto LAB_0c81295a;
LAB_0c812d16:
          unaff_r5 = (uint *)*unaff_r5;
          if (unaff_r5 == (uint *)0x0) {
            unaff_r5 = (uint *)0x0;
            goto LAB_0c812ba4;
          }
        }
        if (puVar22 < puVar17) goto LAB_0c812d16;
LAB_0c81295a:
        if ((int)((uint)(byte)unaff_r5[4] << 0x1f) < 0) {
          puVar17 = (uint *)unaff_r5[5];
          uVar5 = unaff_r5[6];
        }
        else {
          puVar17 = (uint *)(uint)(byte)((byte)unaff_r5[4] >> 1);
          uVar5 = (int)unaff_r5 + 0x11;
        }
        puVar9 = puVar22;
        if (puVar17 <= puVar22) {
          puVar9 = puVar17;
        }
        iVar3 = FUN_0c130b48(uVar5,puVar20,puVar9);
        if (iVar3 == 0) {
          if (puVar22 <= puVar17) goto LAB_0c812986;
        }
        else if (-1 < iVar3) goto LAB_0c812986;
        unaff_r5 = (uint *)unaff_r5[1];
        if (unaff_r5 == (uint *)0x0) break;
      } while( true );
    }
LAB_0c812ba4:
    FUN_0c8123d8(unaff_r7 + 0x28,*(undefined4 *)(unaff_r7 + 0x1c),*(undefined4 *)(unaff_r7 + 0x24));
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x28);
    uVar7 = *(undefined4 *)(unaff_r7 + 0x2c);
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
    *(undefined4 *)(unaff_r7 + 0x2c) = 0;
    *(undefined4 *)(unaff_r7 + 0xc) = uVar7;
    if (*(int *)(unaff_r7 + 0x18) != 0) {
      piVar14 = (int *)(*(int *)(unaff_r7 + 0x18) + 4);
      iVar3 = *piVar14;
      *piVar14 = iVar3 + -1;
      if (iVar3 == 0) {
        piVar14 = *(int **)(unaff_r7 + 0x18);
        (**(code **)(*piVar14 + 8))(piVar14);
        FUN_0c15ca60(piVar14);
      }
      piVar14 = *(int **)(unaff_r7 + 0x2c);
      if ((piVar14 != (int *)0x0) && (iVar3 = piVar14[1], piVar14[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)(*piVar14 + 8))(piVar14);
        FUN_0c15ca60(piVar14);
      }
    }
    FUN_0c85475c(1,0x2cc9b910,0x2cc9b8f8,0x1a2);
    unaff_r4 = *(int **)(unaff_r7 + 0x14);
    piVar13 = *(int **)(*(int *)(unaff_r7 + 0x1c) + 8);
    unaff_r9 = unaff_r4;
    if (piVar13 != (int *)0x0) {
      *(uint *)(unaff_r7 + 0x20) = *(byte *)((int)puVar23 + 0xb) & 1;
      do {
        unaff_r8 = (byte *)(piVar13 + 4);
        if ((int)((uint)*(byte *)(piVar13 + 4) << 0x1f) < 0) {
          uVar5 = piVar13[5];
          iVar3 = piVar13[6];
        }
        else {
          uVar5 = (uint)(*(byte *)(piVar13 + 4) >> 1);
          iVar3 = (int)piVar13 + 0x11;
        }
        if (*(int *)(unaff_r7 + 0x20) == 0) {
          unaff_r11 = (uint)(**(byte **)(unaff_r7 + 0x24) >> 1);
          param_2 = unaff_r10;
        }
        else {
          unaff_r11 = *(uint *)((int)unaff_r10 + 3);
          param_2 = *(uint **)((int)unaff_r10 + 7);
        }
        uVar21 = uVar5;
        if (unaff_r11 <= uVar5) {
          uVar21 = unaff_r11;
        }
        iVar3 = FUN_0c130b48(param_2,iVar3,uVar21);
        unaff_r4 = piVar13;
        unaff_r5 = param_2;
        if (iVar3 == 0) {
          if (uVar5 <= unaff_r11) {
LAB_0c812c6c:
            unaff_r6 = (uint)*unaff_r8;
            in_NG = (int)(unaff_r6 << 0x1f) < 0;
            if (!(bool)in_NG) {
              unaff_r6 = (uint)(*unaff_r8 >> 1);
            }
            goto code_r0x0c812c78;
          }
        }
        else if (-1 < iVar3) goto LAB_0c812c6c;
        piVar14 = (int *)*piVar13;
        unaff_r9 = piVar13;
joined_r0x0c812d6a:
        piVar13 = piVar14;
      } while (piVar13 != (int *)0x0);
    }
LAB_0c812dae:
    piVar4 = (int *)FUN_0c689664(0x24);
    puVar23 = (uint *)(piVar4 + 4);
    if (puVar23 != (uint *)0x0) {
      piVar14 = (int *)((uint)*(byte *)((int)unaff_r10 + -1) << 0x1f);
      if (-1 < (int)piVar14) {
        puVar17 = *(uint **)(unaff_r7 + 0x24);
        uVar5 = puVar17[1];
        uVar21 = puVar17[2];
        *puVar23 = *puVar17;
        piVar4[5] = uVar5;
        piVar4[6] = uVar21;
LAB_0c812dd0:
        piVar4[7] = 0;
        piVar4[8] = 0;
        goto LAB_0c812dd6;
      }
      puVar9 = *(uint **)((int)unaff_r10 + 3);
      uVar7 = *(undefined4 *)((int)unaff_r10 + 7);
      if (puVar9 < (uint *)0xb) {
        *(char *)puVar23 = (char)((int)puVar9 << 1);
        iVar3 = (int)piVar4 + 0x11;
LAB_0c81329e:
        func_0x0c4c7d80(iVar3,uVar7,(byte *)((int)puVar9 + 1));
        goto LAB_0c812dd0;
      }
      *(undefined4 *)(unaff_r7 + 0x18) = uVar7;
      if (puVar9 < (uint *)0xfffffff0) {
        *(uint **)(unaff_r7 + 0x20) = puVar9;
        *(uint *)(unaff_r7 + 0x24) = (uint)(puVar9 + 4) & 0xfffffff0;
        iVar3 = FUN_0c689664((uint)(puVar9 + 4) & 0xfffffff0);
        uVar5 = *(uint *)(unaff_r7 + 0x24);
        puVar9 = *(uint **)(unaff_r7 + 0x20);
        piVar4[5] = (int)puVar9;
        piVar4[6] = iVar3;
        uVar7 = *(undefined4 *)(unaff_r7 + 0x18);
        *puVar23 = uVar5 | 1;
        goto LAB_0c81329e;
      }
      goto LAB_0c8133ba;
    }
LAB_0c812dd6:
    iVar3 = *(int *)(unaff_r7 + 0x1c);
    *piVar4 = 0;
    piVar4[1] = 0;
    piVar4[2] = (int)unaff_r4;
    *unaff_r9 = (int)piVar4;
    iVar8 = **(int **)(iVar3 + 4);
    if (iVar8 != 0) {
      *(int *)(iVar3 + 4) = iVar8;
      piVar4 = (int *)*unaff_r9;
    }
    iVar3 = *(int *)(unaff_r7 + 0x1c);
    piVar14 = *(int **)(iVar3 + 8);
    bVar25 = piVar4 == piVar14;
    if (bVar25) {
      iVar3 = 1;
    }
    uVar12 = (undefined1)iVar3;
    if (!bVar25) {
      uVar12 = 0;
    }
    *(undefined1 *)(piVar4 + 3) = uVar12;
    if (!bVar25) {
      do {
        piVar13 = (int *)piVar4[2];
        if ((char)piVar13[3] != '\0') break;
        piVar15 = (int *)piVar13[2];
        piVar6 = (int *)*piVar15;
        if (piVar13 != piVar6) {
          if ((piVar6 != (int *)0x0) &&
             (unaff_r5 = (uint *)(uint)*(byte *)(piVar6 + 3), unaff_r5 == (uint *)0x0))
          goto LAB_0c812e12;
          if ((int *)*piVar13 == piVar4) {
            iVar3 = piVar4[1];
            *piVar13 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar13;
              piVar15 = (int *)piVar13[2];
            }
            piVar4[2] = (int)piVar15;
            piVar14 = (int *)*piVar15;
            if (piVar13 == piVar14) {
              *piVar15 = (int)piVar4;
            }
            if (piVar13 != piVar14) {
              piVar15[1] = (int)piVar4;
            }
            piVar4[1] = (int)piVar13;
            piVar13[2] = (int)piVar4;
            piVar15 = (int *)piVar4[2];
            piVar13 = piVar4;
          }
          *(undefined1 *)(piVar13 + 3) = 1;
          *(undefined1 *)(piVar15 + 3) = 0;
          piVar14 = (int *)piVar15[1];
          iVar3 = *piVar14;
          piVar15[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar15;
          }
          puVar10 = (undefined4 *)piVar15[2];
          piVar14[2] = (int)puVar10;
          piVar13 = (int *)*puVar10;
          if (piVar13 == piVar15) {
            *puVar10 = piVar14;
          }
          if (piVar13 != piVar15) {
            puVar10[1] = piVar14;
          }
          *piVar14 = (int)piVar15;
          piVar15[2] = (int)piVar14;
          break;
        }
        piVar6 = (int *)piVar15[1];
        if ((piVar6 == (int *)0x0) ||
           (unaff_r5 = (uint *)(uint)*(byte *)(piVar6 + 3), unaff_r5 != (uint *)0x0)) {
          if ((int *)*piVar13 != piVar4) {
            piVar14 = (int *)piVar13[1];
            iVar3 = *piVar14;
            piVar13[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar13;
              piVar15 = (int *)piVar13[2];
            }
            piVar14[2] = (int)piVar15;
            piVar4 = (int *)*piVar15;
            if (piVar13 == piVar4) {
              *piVar15 = (int)piVar14;
            }
            if (piVar13 != piVar4) {
              piVar15[1] = (int)piVar14;
            }
            *piVar14 = (int)piVar13;
            piVar13[2] = (int)piVar14;
            piVar13 = piVar14;
          }
          *(undefined1 *)(piVar13 + 3) = 1;
          piVar14 = (int *)piVar13[2];
          *(undefined1 *)(piVar14 + 3) = 0;
          iVar8 = *piVar14;
          iVar3 = *(int *)(iVar8 + 4);
          *piVar14 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar14;
          }
          piVar13 = (int *)piVar14[2];
          *(int **)(iVar8 + 8) = piVar13;
          piVar4 = (int *)*piVar13;
          if (piVar14 == piVar4) {
            *piVar13 = iVar8;
          }
          if (piVar14 != piVar4) {
            piVar13[1] = iVar8;
          }
          *(int **)(iVar8 + 4) = piVar14;
          piVar14[2] = iVar8;
          break;
        }
LAB_0c812e12:
        *(undefined1 *)(piVar13 + 3) = 1;
        *(bool *)(piVar15 + 3) = piVar14 == piVar15;
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar4 = piVar15;
      } while (piVar14 != piVar15);
    }
    *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) + 1;
  }
  puVar23 = *(uint **)(unaff_r7 + 8);
  iVar3 = *(int *)(unaff_r7 + 0xc);
  if (iVar3 == 0) {
    iVar3 = *(int *)(unaff_r7 + 0x1c);
    piVar14 = *(int **)(iVar3 + 0x2c);
    *(int *)(iVar3 + 0x28) = *(int *)(unaff_r7 + 0x10);
    *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)(unaff_r7 + 0xc);
    if (piVar14 == (int *)0x0) {
      *puVar23 = *(uint *)(unaff_r7 + 0x10);
      puVar23[1] = *(uint *)(unaff_r7 + 0xc);
      return puVar23;
    }
  }
  else {
    piVar13 = (int *)(iVar3 + 4);
    do {
      ExclusiveAccess(piVar13);
      bVar25 = (bool)hasExclusiveAccess(piVar13);
    } while (!bVar25);
    *piVar13 = *piVar13 + 1;
    iVar8 = *(int *)(unaff_r7 + 0x1c);
    piVar14 = *(int **)(iVar8 + 0x2c);
    *(undefined4 *)(iVar8 + 0x28) = *(undefined4 *)(unaff_r7 + 0x10);
    *(int *)(iVar8 + 0x2c) = iVar3;
    if (piVar14 == (int *)0x0) {
      uVar5 = *(uint *)(unaff_r7 + 0xc);
      *puVar23 = *(uint *)(unaff_r7 + 0x10);
      puVar23[1] = uVar5;
      do {
        ExclusiveAccess(piVar13);
        bVar25 = (bool)hasExclusiveAccess(piVar13);
      } while (!bVar25);
      *piVar13 = *piVar13 + 1;
      *(uint *)(unaff_r7 + 0x18) = uVar5;
      goto LAB_0c812b02;
    }
  }
  iVar3 = piVar14[1];
  piVar14[1] = iVar3 + -1;
  if (iVar3 == 0) {
    (**(code **)(*piVar14 + 8))(piVar14);
    FUN_0c15ca60(piVar14);
  }
  uVar5 = *(uint *)(*(int *)(unaff_r7 + 0x1c) + 0x2c);
  *puVar23 = *(uint *)(*(int *)(unaff_r7 + 0x1c) + 0x28);
  puVar23[1] = uVar5;
  if (uVar5 != 0) {
    piVar14 = (int *)(uVar5 + 4);
    do {
      ExclusiveAccess(piVar14);
      bVar25 = (bool)hasExclusiveAccess(piVar14);
    } while (!bVar25);
    *piVar14 = *piVar14 + 1;
  }
  *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0xc);
  goto LAB_0c812afa;
LAB_0c812986:
  piVar13 = *(int **)(unaff_r7 + 0x14);
  piVar14 = *(int **)(unaff_r7 + 0x20);
  *(int **)(unaff_r7 + 0x20) = piVar13;
  if ((bVar1 & 1) == 0) {
    do {
      while( true ) {
        piVar4 = piVar14;
        if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
          puVar17 = (uint *)piVar4[5];
          iVar3 = piVar4[6];
        }
        else {
          puVar17 = (uint *)(uint)(*(byte *)(piVar4 + 4) >> 1);
          iVar3 = (int)piVar4 + 0x11;
        }
        puVar9 = puVar17;
        if (puVar22 <= puVar17) {
          puVar9 = puVar22;
        }
        iVar3 = FUN_0c130b48(puVar20,iVar3);
        if (iVar3 != 0) break;
        if (puVar22 < puVar17) goto LAB_0c812d82;
LAB_0c8129c8:
        if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
          puVar17 = (uint *)piVar4[5];
          iVar3 = piVar4[6];
        }
        else {
          puVar17 = (uint *)(uint)(*(byte *)(piVar4 + 4) >> 1);
          iVar3 = (int)piVar4 + 0x11;
        }
        puVar9 = puVar17;
        if (puVar22 <= puVar17) {
          puVar9 = puVar22;
        }
        iVar3 = FUN_0c130b48(iVar3,puVar20);
        if (iVar3 == 0) {
          if (puVar22 <= puVar17) goto LAB_0c8129f0;
        }
        else if (-1 < iVar3) goto LAB_0c8129f0;
        if ((int *)piVar4[1] == (int *)0x0) goto LAB_0c812ebc;
        piVar14 = (int *)piVar4[1];
        piVar13 = piVar4 + 1;
      }
      if (-1 < iVar3) goto LAB_0c8129c8;
LAB_0c812d82:
      piVar14 = (int *)*piVar4;
      piVar13 = piVar4;
    } while ((int *)*piVar4 != (int *)0x0);
  }
  else {
    do {
      while( true ) {
        piVar4 = piVar14;
        if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
          puVar17 = (uint *)piVar4[5];
          iVar3 = piVar4[6];
        }
        else {
          puVar17 = (uint *)(uint)(*(byte *)(piVar4 + 4) >> 1);
          iVar3 = (int)piVar4 + 0x11;
        }
        puVar9 = puVar17;
        if (puVar22 <= puVar17) {
          puVar9 = puVar22;
        }
        iVar3 = FUN_0c130b48(puVar20,iVar3);
        if (iVar3 != 0) break;
        if (puVar22 < puVar17) goto LAB_0c812d94;
LAB_0c812b6c:
        if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
          puVar17 = (uint *)piVar4[5];
          iVar3 = piVar4[6];
        }
        else {
          puVar17 = (uint *)(uint)(*(byte *)(piVar4 + 4) >> 1);
          iVar3 = (int)piVar4 + 0x11;
        }
        puVar9 = puVar22;
        if (puVar17 <= puVar22) {
          puVar9 = puVar17;
        }
        iVar3 = FUN_0c130b48(iVar3,puVar20);
        if (iVar3 == 0) {
          if (puVar22 <= puVar17) goto LAB_0c8129f0;
        }
        else if (-1 < iVar3) goto LAB_0c8129f0;
        if ((int *)piVar4[1] == (int *)0x0) goto LAB_0c812ebc;
        piVar14 = (int *)piVar4[1];
        piVar13 = piVar4 + 1;
      }
      if (-1 < iVar3) goto LAB_0c812b6c;
LAB_0c812d94:
      piVar14 = (int *)*piVar4;
      piVar13 = piVar4;
    } while ((int *)*piVar4 != (int *)0x0);
  }
LAB_0c812ec0:
  unaff_r4 = (int *)FUN_0c689664(0x24);
  unaff_r5 = (uint *)(unaff_r4 + 4);
  if (unaff_r5 != (uint *)0x0) {
    piVar14 = (int *)(uint)*(byte *)((int)puVar23 + 0xb);
    if ((int)piVar14 << 0x1f < 0) {
      uVar5 = *(uint *)((int)puVar23 + 0xf);
      uVar7 = *(undefined4 *)((int)puVar23 + 0x13);
      if (uVar5 < 0xb) {
        *(char *)unaff_r5 = (char)(uVar5 << 1);
        iVar3 = (int)unaff_r4 + 0x11;
      }
      else {
        if (0xffffffef < uVar5) goto LAB_0c8133ba;
        uVar21 = uVar5 + 0x10 & 0xfffffff0;
        *(undefined4 *)(unaff_r7 + 0x10) = uVar7;
        iVar3 = FUN_0c689664(uVar21);
        *unaff_r5 = uVar21 | 1;
        unaff_r4[5] = uVar5;
        uVar7 = *(undefined4 *)(unaff_r7 + 0x10);
        unaff_r4[6] = iVar3;
      }
      func_0x0c4c7d80(iVar3,uVar7,uVar5 + 1);
    }
    else {
      puVar23 = *(uint **)(unaff_r7 + 0x24);
      uVar5 = puVar23[1];
      uVar21 = puVar23[2];
      *unaff_r5 = *puVar23;
      unaff_r4[5] = uVar5;
      unaff_r4[6] = uVar21;
    }
    unaff_r4[7] = 0;
    unaff_r4[8] = 0;
  }
  iVar3 = *(int *)(unaff_r7 + 0x1c);
  *unaff_r4 = 0;
  unaff_r4[1] = 0;
  unaff_r4[2] = (int)piVar4;
  *piVar13 = (int)unaff_r4;
  iVar8 = **(int **)(iVar3 + 4);
  if (iVar8 != 0) {
    *(int *)(iVar3 + 4) = iVar8;
    unaff_r4 = (int *)*piVar13;
  }
  iVar3 = *(int *)(unaff_r7 + 0x1c);
  piVar14 = *(int **)(iVar3 + 8);
  bVar25 = piVar14 == unaff_r4;
  if (bVar25) {
    iVar3 = 1;
  }
  uVar12 = (undefined1)iVar3;
  if (!bVar25) {
    uVar12 = 0;
  }
  *(undefined1 *)(unaff_r4 + 3) = uVar12;
  if (!bVar25) {
    do {
      piVar13 = (int *)unaff_r4[2];
      if ((char)piVar13[3] != '\0') break;
      piVar6 = (int *)piVar13[2];
      piVar4 = (int *)*piVar6;
      if (piVar13 == piVar4) {
        piVar4 = (int *)piVar6[1];
        if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          if ((int *)*piVar13 != unaff_r4) {
            piVar14 = (int *)piVar13[1];
            iVar3 = *piVar14;
            piVar13[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar13;
              piVar6 = (int *)piVar13[2];
            }
            piVar14[2] = (int)piVar6;
            piVar4 = (int *)*piVar6;
            if (piVar13 == piVar4) {
              *piVar6 = (int)piVar14;
            }
            if (piVar13 != piVar4) {
              piVar6[1] = (int)piVar14;
            }
            *piVar14 = (int)piVar13;
            piVar13[2] = (int)piVar14;
            piVar6 = (int *)piVar14[2];
            piVar13 = piVar14;
          }
          *(undefined1 *)(piVar13 + 3) = 1;
          *(undefined1 *)(piVar6 + 3) = 0;
          iVar8 = *piVar6;
          iVar3 = *(int *)(iVar8 + 4);
          *piVar6 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar6;
          }
          piVar14 = (int *)piVar6[2];
          *(int **)(iVar8 + 8) = piVar14;
          piVar13 = (int *)*piVar14;
          if (piVar13 == piVar6) {
            *piVar14 = iVar8;
          }
          if (piVar13 != piVar6) {
            piVar14[1] = iVar8;
          }
          *(int **)(iVar8 + 4) = piVar6;
          piVar6[2] = iVar8;
          break;
        }
      }
      else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
        if ((int *)*piVar13 == unaff_r4) {
          iVar3 = unaff_r4[1];
          *piVar13 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar13;
            piVar6 = (int *)piVar13[2];
          }
          unaff_r4[2] = (int)piVar6;
          piVar14 = (int *)*piVar6;
          if (piVar13 == piVar14) {
            *piVar6 = (int)unaff_r4;
          }
          if (piVar13 != piVar14) {
            piVar6[1] = (int)unaff_r4;
          }
          unaff_r4[1] = (int)piVar13;
          piVar13[2] = (int)unaff_r4;
          piVar6 = (int *)unaff_r4[2];
          piVar13 = unaff_r4;
        }
        *(undefined1 *)(piVar13 + 3) = 1;
        *(undefined1 *)(piVar6 + 3) = 0;
        piVar14 = (int *)piVar6[1];
        iVar3 = *piVar14;
        piVar6[1] = iVar3;
        if (iVar3 != 0) {
          *(int **)(iVar3 + 8) = piVar6;
        }
        puVar10 = (undefined4 *)piVar6[2];
        piVar14[2] = (int)puVar10;
        piVar13 = (int *)*puVar10;
        if (piVar13 == piVar6) {
          *puVar10 = piVar14;
        }
        if (piVar13 != piVar6) {
          puVar10[1] = piVar14;
        }
        *piVar14 = (int)piVar6;
        piVar6[2] = (int)piVar14;
        break;
      }
      *(undefined1 *)(piVar13 + 3) = 1;
      *(bool *)(piVar6 + 3) = piVar14 == piVar6;
      *(undefined1 *)(piVar4 + 3) = 1;
      unaff_r4 = piVar6;
    } while (piVar14 != piVar6);
  }
  *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) + 1;
LAB_0c8129fe:
  puVar23 = unaff_r10;
  if (unaff_r5[3] != 0) {
    puVar23 = *(uint **)(unaff_r7 + 8);
    unaff_r4 = *(int **)(*(int *)(unaff_r7 + 0x1c) + 8);
    if (unaff_r4 == (int *)0x0) {
      unaff_r4 = *(int **)(unaff_r7 + 0x14);
      goto FUN_0c812fb2;
    }
    pbVar2 = *(byte **)(unaff_r7 + 0x24);
    bVar1 = *pbVar2;
    *(uint **)(unaff_r7 + 0x10) = puVar23;
    *(uint *)(unaff_r7 + 0x14) = ((uint)bVar1 << 0x18) >> 0x19;
    goto LAB_0c812a28;
  }
  goto LAB_0c812cea;
LAB_0c8129f0:
  if (*piVar13 != 0) {
    unaff_r5 = (uint *)(*piVar13 + 0x10);
    goto LAB_0c8129fe;
  }
  goto LAB_0c812ec0;
LAB_0c812ebc:
  piVar13 = piVar4 + 1;
  goto LAB_0c812ec0;
LAB_0c812a28:
  if ((int)((uint)*(byte *)(unaff_r4 + 4) << 0x1f) < 0) {
    uVar5 = unaff_r4[5];
    iVar3 = unaff_r4[6];
  }
  else {
    uVar5 = (uint)(*(byte *)(unaff_r4 + 4) >> 1);
    iVar3 = (int)unaff_r4 + 0x11;
  }
  if ((bVar1 & 1) == 0) {
    uVar21 = *(uint *)(unaff_r7 + 0x14);
    pbVar18 = pbVar2 + 1;
  }
  else {
    uVar21 = *(uint *)(*(int *)(unaff_r7 + 0x24) + 4);
    pbVar18 = *(byte **)(*(int *)(unaff_r7 + 0x24) + 8);
  }
  uVar24 = uVar5;
  if (uVar21 <= uVar5) {
    uVar24 = uVar21;
  }
  iVar3 = FUN_0c130b48(pbVar18,iVar3,uVar24);
  if (iVar3 != 0) {
    if (-1 < iVar3) goto LAB_0c812a64;
LAB_0c812d40:
    piVar14 = (int *)*unaff_r4;
    if (piVar14 == (int *)0x0) {
      puVar23 = *(uint **)(unaff_r7 + 0x10);
      *(int **)(unaff_r7 + 0x20) = unaff_r4;
      goto FUN_0c812fb2;
    }
    *(int **)(unaff_r7 + 0x20) = unaff_r4;
    unaff_r4 = piVar14;
    goto LAB_0c812a28;
  }
  if (uVar21 < uVar5) goto LAB_0c812d40;
LAB_0c812a64:
  if ((int)((uint)*(byte *)(unaff_r4 + 4) << 0x1f) < 0) {
    uVar5 = unaff_r4[5];
    iVar3 = unaff_r4[6];
  }
  else {
    uVar5 = (uint)(*(byte *)(unaff_r4 + 4) >> 1);
    iVar3 = (int)unaff_r4 + 0x11;
  }
  uVar24 = uVar21;
  if (uVar5 <= uVar21) {
    uVar24 = uVar5;
  }
  iVar3 = FUN_0c130b48(iVar3,pbVar18,uVar24);
  if (iVar3 == 0) {
    if (uVar21 <= uVar5) {
LAB_0c812a8c:
      puVar23 = *(uint **)(unaff_r7 + 0x10);
      if (**(int **)(unaff_r7 + 0x20) == 0) goto FUN_0c812fb2;
      unaff_r5 = (uint *)(**(int **)(unaff_r7 + 0x20) + 0x10);
      goto LAB_0c812a9e;
    }
  }
  else if (-1 < iVar3) goto LAB_0c812a8c;
  piVar14 = (int *)unaff_r4[1];
  if (piVar14 == (int *)0x0) goto LAB_0c8130aa;
  *(int **)(unaff_r7 + 0x20) = unaff_r4 + 1;
  unaff_r4 = piVar14;
  goto LAB_0c812a28;
LAB_0c8130aa:
  puVar23 = *(uint **)(unaff_r7 + 0x10);
  *(int **)(unaff_r7 + 0x20) = unaff_r4 + 1;
FUN_0c812fb2:
  piVar4 = (int *)FUN_0c689664(0x24);
  unaff_r5 = (uint *)(piVar4 + 4);
  if (unaff_r5 != (uint *)0x0) {
    puVar9 = *(uint **)(unaff_r7 + 0x24);
    piVar14 = (int *)((uint)(byte)*puVar9 << 0x1f);
    if ((int)piVar14 < 0) {
      uVar5 = puVar9[1];
      uVar21 = puVar9[2];
      if (uVar5 < 0xb) {
        *(char *)unaff_r5 = (char)(uVar5 << 1);
        iVar3 = (int)piVar4 + 0x11;
      }
      else {
        if (0xffffffef < uVar5) {
LAB_0c8133ba:
          uVar26 = heapcheck();
          iVar3 = (int)((ulonglong)uVar26 >> 0x20);
          puVar23 = (uint *)uVar26;
          piStack_20 = unaff_r4;
          puStack_1c = unaff_r5;
          piStack_18 = piVar4;
          FUN_0c843634(&puStack_6c,puVar9,0x2e);
          if (piVar14 != (int *)0x0) {
            *(undefined1 *)piVar14 = 0;
          }
          if ((int)((uint)(byte)*puVar9 << 0x1f) < 0) {
            uVar5 = puVar9[1];
          }
          else {
            uVar5 = (uint)(byte)((byte)*puVar9 >> 1);
          }
          if (uVar5 == 0) {
            *(undefined2 *)puVar23 = 0;
            goto LAB_0c8133f0;
          }
          FUN_0c8128ac(&puStack_74,iVar3);
          piVar13 = piStack_70;
          if (puStack_74 == (undefined4 *)0x0) {
            if ((int)((uint)*(byte *)(iVar3 + 0x3c) << 0x1f) < 0) {
              uVar5 = *(uint *)(iVar3 + 0x40);
              if (uVar5 != 0) {
                piVar14 = (int *)(uVar5 + 1);
                if (piVar14 < (int *)0xfffffff0) goto LAB_0c8134e8;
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
              uVar5 = (uint)(*(byte *)(iVar3 + 0x3c) >> 1);
              if (uVar5 == 0) goto LAB_0c8136d0;
              piVar14 = (int *)(uVar5 + 1);
LAB_0c8134e8:
              if (piVar14 < (int *)0xb) {
                auStack_44 = (undefined1  [4])(((uint)piVar14 & 0x7f) << 1);
                piStack_40 = (int *)0x0;
                piStack_3c = (int *)0x0;
              }
              else {
                uVar21 = uVar5 + 0x11 & 0xfffffff0;
                piStack_3c = (int *)FUN_0c689664(uVar21);
                auStack_44 = (undefined1  [4])(uVar21 | 1);
                piStack_40 = piVar14;
              }
              piVar13 = piStack_3c;
              if (-1 < (int)auStack_44 << 0x1f) {
                piVar13 = (int *)(auStack_44 + 1);
              }
              *(undefined1 *)piVar13 = 0x5f;
              if ((int)((uint)*(byte *)(iVar3 + 0x3c) << 0x1f) < 0) {
                iVar3 = *(int *)(iVar3 + 0x44);
              }
              else {
                iVar3 = iVar3 + 0x3d;
              }
              func_0x0c4c7d80((undefined1 *)((int)piVar13 + 1),iVar3,uVar5);
              *(undefined1 *)((int)piVar13 + (int)piVar14) = 0;
            }
            puVar10 = (undefined4 *)FUN_0c15cf50(auStack_44,0);
            auStack_60 = (undefined1  [4])*puVar10;
            piStack_5c = (int *)puVar10[1];
            piStack_58 = (int *)puVar10[2];
            *puVar10 = 0;
            puVar10[1] = 0;
            puVar10[2] = 0;
            if ((int)auStack_44 << 0x1f < 0) {
              FUN_0c688864(piStack_3c,(uint)auStack_44 & 0xfffffffe);
            }
            piVar14 = piStack_58;
            if (-1 < (int)auStack_60 << 0x1f) {
              piVar14 = (int *)(auStack_60 + 1);
            }
            FUN_0c85475c(2,0x2cc9b94c,0x2cc9b93c,0x179,piVar14);
            if ((int)auStack_60 << 0x1f < 0) {
              FUN_0c688864(piStack_58,(uint)auStack_60 & 0xfffffffe);
            }
LAB_0c81359e:
            *(undefined2 *)puVar23 = 0;
          }
          else {
            auStack_44 = (undefined1  [4])puStack_74;
            piStack_40 = piStack_70;
            if (piStack_70 == (int *)0x0) {
              uVar5 = FUN_0c80f9c8(auStack_44,&puStack_6c);
            }
            else {
              piVar4 = piStack_70 + 1;
              do {
                ExclusiveAccess(piVar4);
                bVar25 = (bool)hasExclusiveAccess(piVar4);
              } while (!bVar25);
              *piVar4 = *piVar4 + 1;
              uVar5 = FUN_0c80f9c8(auStack_44,&puStack_6c);
              if ((piVar13 != (int *)0x0) &&
                 (iVar3 = piVar13[1], piVar13[1] = iVar3 + -1, iVar3 == 0)) {
                (**(code **)(*piVar13 + 8))(piVar13);
                FUN_0c15ca60(piVar13);
              }
            }
            if (uVar5 == 0) goto LAB_0c81359e;
            uVar21 = (uint)*(ushort *)(uVar5 + 0xe);
            piVar13 = (int *)(uVar21 & 0x400);
            if ((*(ushort *)(uVar5 + 0xe) & 0x400) == 0) {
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
              FUN_0c7ba20c(uVar5,auStack_44);
              piVar13 = (int *)((int)piStack_54 + 1);
              if (piStack_50 < piVar13) {
                piVar14 = piStack_58;
                piVar4 = piStack_54;
                if (piStack_58 == (int *)0x0) goto LAB_0c813778;
                puVar11 = (undefined1 *)
                          ((int)piStack_50 +
                          (((uint)((int)piStack_50 + (1 - (int)piStack_58)) >> 1) - (int)piStack_58)
                          );
LAB_0c81374a:
                piVar4 = (int *)((int)piVar4 - (int)piVar14);
                puVar16 = (undefined1 *)((int)piVar4 + 1);
                if ((undefined1 *)((int)piVar4 + 1) < puVar11) {
                  puVar16 = puVar11;
                }
                if (puVar16 == (undefined1 *)0x0) {
                  aod_alarm_cb();
                  piStack_58 = (int *)0x0;
                  piStack_50 = (int *)0x0;
                }
                else {
                  piStack_58 = (int *)power_event_report_callback(piVar14,puVar16);
                  piStack_54 = (int *)((int)piVar4 + (int)piStack_58);
                  piStack_50 = (int *)(puVar16 + (int)piStack_58);
                  piVar13 = (int *)((int)piStack_54 + 1);
                  piVar4 = piStack_54;
                  if (piVar13 <= piStack_50) goto LAB_0c813614;
                }
                piStack_54 = piVar4;
                piVar14 = (int *)FUN_0c124180(0x2cc8eb74,0x81,0);
LAB_0c813778:
                puVar11 = puStack_4c;
                if (auStack_60 == (undefined1  [4])0x0) {
                  auStack_60 = (undefined1  [4])FUN_0c689664(1);
                  piVar14 = piStack_58;
                  puVar11 = puStack_4c;
                  piVar4 = piStack_54;
                  piStack_5c = (int *)auStack_60;
                }
                goto LAB_0c81374a;
              }
LAB_0c813614:
              piVar14 = piStack_58;
              *(undefined1 *)piStack_54 = 0;
              piStack_54 = piVar13;
              if (piVar13 == piStack_58) goto LAB_0c8136c8;
              piStack_54 = (int *)((int)piVar13 + -1);
              uVar21 = func_0x0c4c85b0(piStack_58);
              uVar5 = uVar21;
              if (10 < uVar21) goto LAB_0c8136f6;
              uVar24 = (int)puVar23 + 1;
              *(char *)puVar23 = (char)(uVar21 << 1);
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
              if (piVar14 != (int *)0x0) {
                *(undefined1 *)piVar14 = 1;
                uVar21 = (uint)*(ushort *)(uVar5 + 0xe);
                if ((*(ushort *)(uVar5 + 0xe) & 0x400) == 0) {
                  uVar21 = FUN_0c124180(0x2cc8eadc,0x692);
LAB_0c8136f6:
                  uVar21 = uVar21 + 0x10 & 0xfffffff0;
                  uVar24 = FUN_0c689664(uVar21);
                  *puVar23 = uVar21 | 1;
                  puVar23[1] = uVar5;
                  puVar23[2] = uVar24;
                  uVar21 = uVar5;
LAB_0c813710:
                  uVar24 = func_0x0c4c7d80(uVar24,piVar14,uVar21);
                  goto LAB_0c81363e;
                }
              }
              if (-1 < (int)(uVar21 << 0x13)) {
                uVar5 = *(uint *)(uVar5 + 8);
              }
              uVar21 = func_0x0c4c85b0(uVar5);
              if (uVar21 < 0xb) {
                uVar24 = (int)puVar23 + 1;
                *(char *)puVar23 = (char)(uVar21 << 1);
                if (uVar21 != 0) goto LAB_0c813692;
              }
              else {
                uVar19 = uVar21 + 0x10 & 0xfffffff0;
                uVar24 = FUN_0c689664(uVar19);
                *puVar23 = uVar19 | 1;
                puVar23[1] = uVar21;
                puVar23[2] = uVar24;
LAB_0c813692:
                uVar24 = func_0x0c4c7d80(uVar24,uVar5,uVar21);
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
          puVar22 = puStack_6c;
          bVar25 = puStack_6c != (uint *)0x0;
          puVar20 = puStack_6c;
          puVar17 = puStack_68;
          puStack_6c = puStack_68;
          if (bVar25) {
            while (puVar9 = puVar17, puVar22 != puVar17) {
              while (puStack_6c = puVar20, puVar17 = puVar9 + -3, puVar20 = puStack_6c,
                    (int)((uint)(byte)*puVar17 << 0x1f) < 0) {
                FUN_0c688864(puVar9[-1],*puVar17 & 0xfffffffe);
                puVar9 = puVar17;
                puVar20 = puStack_6c;
                if (puVar22 == puVar17) goto LAB_0c813408;
              }
            }
LAB_0c813408:
            puStack_68 = puVar22;
            FUN_0c688864(puStack_6c,iStack_64 - (int)puStack_6c);
          }
          return puVar23;
        }
        uVar24 = uVar5 + 0x10 & 0xfffffff0;
        iVar3 = FUN_0c689664(uVar24);
        *unaff_r5 = uVar24 | 1;
        piVar4[5] = uVar5;
        piVar4[6] = iVar3;
      }
      func_0x0c4c7d80(iVar3,uVar21,uVar5 + 1);
    }
    else {
      uVar5 = puVar9[1];
      uVar21 = puVar9[2];
      *unaff_r5 = *puVar9;
      piVar4[5] = uVar5;
      piVar4[6] = uVar21;
    }
    piVar4[7] = 0;
    piVar4[8] = 0;
  }
  puVar10 = *(undefined4 **)(unaff_r7 + 0x20);
  iVar3 = *(int *)(unaff_r7 + 0x1c);
  *piVar4 = 0;
  piVar4[1] = 0;
  piVar4[2] = (int)unaff_r4;
  *puVar10 = piVar4;
  iVar8 = **(int **)(iVar3 + 4);
  if (iVar8 != 0) {
    *(int *)(iVar3 + 4) = iVar8;
    piVar4 = (int *)*puVar10;
  }
  iVar3 = *(int *)(unaff_r7 + 0x1c);
  piVar14 = *(int **)(iVar3 + 8);
  bVar25 = piVar4 == piVar14;
  if (bVar25) {
    iVar3 = 1;
  }
  uVar12 = (undefined1)iVar3;
  if (!bVar25) {
    uVar12 = 0;
  }
  *(undefined1 *)(piVar4 + 3) = uVar12;
  if (!bVar25) {
    do {
      piVar13 = (int *)piVar4[2];
      if ((char)piVar13[3] != '\0') break;
      piVar15 = (int *)piVar13[2];
      piVar6 = (int *)*piVar15;
      if (piVar13 == piVar6) {
        piVar6 = (int *)piVar15[1];
        if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
          if ((int *)*piVar13 != piVar4) {
            piVar14 = (int *)piVar13[1];
            iVar3 = *piVar14;
            piVar13[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar13;
              piVar15 = (int *)piVar13[2];
            }
            piVar14[2] = (int)piVar15;
            piVar4 = (int *)*piVar15;
            if (piVar13 == piVar4) {
              *piVar15 = (int)piVar14;
            }
            if (piVar13 != piVar4) {
              piVar15[1] = (int)piVar14;
            }
            *piVar14 = (int)piVar13;
            piVar13[2] = (int)piVar14;
            piVar15 = (int *)piVar14[2];
            piVar13 = piVar14;
          }
          *(undefined1 *)(piVar13 + 3) = 1;
          iVar8 = *piVar15;
          *(undefined1 *)(piVar15 + 3) = 0;
          iVar3 = *(int *)(iVar8 + 4);
          *piVar15 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar15;
          }
          piVar14 = (int *)piVar15[2];
          *(int **)(iVar8 + 8) = piVar14;
          piVar13 = (int *)*piVar14;
          if (piVar13 == piVar15) {
            *piVar14 = iVar8;
          }
          if (piVar13 != piVar15) {
            piVar14[1] = iVar8;
          }
          *(int **)(iVar8 + 4) = piVar15;
          piVar15[2] = iVar8;
          break;
        }
      }
      else if ((piVar6 == (int *)0x0) || ((char)piVar6[3] != '\0')) {
        if ((int *)*piVar13 == piVar4) {
          iVar3 = piVar4[1];
          *piVar13 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar13;
            piVar15 = (int *)piVar13[2];
          }
          piVar4[2] = (int)piVar15;
          piVar14 = (int *)*piVar15;
          if (piVar13 == piVar14) {
            *piVar15 = (int)piVar4;
          }
          if (piVar13 != piVar14) {
            piVar15[1] = (int)piVar4;
          }
          piVar4[1] = (int)piVar13;
          piVar13[2] = (int)piVar4;
          piVar15 = (int *)piVar4[2];
          piVar13 = piVar4;
        }
        *(undefined1 *)(piVar13 + 3) = 1;
        piVar14 = (int *)piVar15[1];
        *(undefined1 *)(piVar15 + 3) = 0;
        iVar3 = *piVar14;
        piVar15[1] = iVar3;
        if (iVar3 != 0) {
          *(int **)(iVar3 + 8) = piVar15;
        }
        puVar10 = (undefined4 *)piVar15[2];
        piVar14[2] = (int)puVar10;
        piVar13 = (int *)*puVar10;
        if (piVar13 == piVar15) {
          *puVar10 = piVar14;
        }
        if (piVar13 != piVar15) {
          puVar10[1] = piVar14;
        }
        *piVar14 = (int)piVar15;
        piVar15[2] = (int)piVar14;
        break;
      }
      *(undefined1 *)(piVar13 + 3) = 1;
      *(bool *)(piVar15 + 3) = piVar14 == piVar15;
      *(undefined1 *)(piVar6 + 3) = 1;
      piVar4 = piVar15;
    } while (piVar14 != piVar15);
  }
  *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0xc) + 1;
LAB_0c812a9e:
  uVar5 = unaff_r5[3];
  uVar21 = unaff_r5[4];
  if (uVar21 == 0) {
    iVar3 = *(int *)(unaff_r7 + 0x1c);
    piVar14 = *(int **)(iVar3 + 0x2c);
    *(uint *)(iVar3 + 0x28) = uVar5;
    *(undefined4 *)(iVar3 + 0x2c) = 0;
    if (piVar14 != (int *)0x0) goto LAB_0c812ac6;
    *puVar23 = uVar5;
    puVar23[1] = 0;
  }
  else {
    piVar14 = (int *)(uVar21 + 4);
    do {
      ExclusiveAccess(piVar14);
      bVar25 = (bool)hasExclusiveAccess(piVar14);
    } while (!bVar25);
    *piVar14 = *piVar14 + 1;
    iVar3 = *(int *)(unaff_r7 + 0x1c);
    piVar14 = *(int **)(iVar3 + 0x2c);
    *(uint *)(iVar3 + 0x28) = uVar5;
    *(uint *)(iVar3 + 0x2c) = uVar21;
    if (piVar14 == (int *)0x0) {
      *puVar23 = uVar5;
      puVar23[1] = uVar21;
    }
    else {
LAB_0c812ac6:
      iVar8 = piVar14[1];
      piVar14[1] = iVar8 + -1;
      if (iVar8 == 0) {
        (**(code **)(*piVar14 + 8))(piVar14);
        FUN_0c15ca60(piVar14);
      }
      uVar21 = *(uint *)(iVar3 + 0x2c);
      *puVar23 = *(uint *)(iVar3 + 0x28);
      puVar23[1] = uVar21;
      if (uVar21 == 0) goto LAB_0c812afa;
    }
    piVar14 = (int *)(uVar21 + 4);
    do {
      ExclusiveAccess(piVar14);
      bVar25 = (bool)hasExclusiveAccess(piVar14);
    } while (!bVar25);
    *piVar14 = *piVar14 + 1;
  }
LAB_0c812afa:
  if (*(int *)(unaff_r7 + 0x18) == 0) {
    return puVar23;
  }
LAB_0c812b02:
  piVar14 = (int *)(*(int *)(unaff_r7 + 0x18) + 4);
  iVar3 = *piVar14;
  *piVar14 = iVar3 + -1;
  if (iVar3 == 0) {
    piVar14 = *(int **)(unaff_r7 + 0x18);
    (**(code **)(*piVar14 + 8))(piVar14);
    FUN_0c15ca60(piVar14);
  }
  return puVar23;
}


