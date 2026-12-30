// FUN_0c3c4a34 @ 0xc3c4a34  (thumb)

void FUN_0c3c4a34(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  undefined1 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  uint uVar16;
  int iVar17;
  int *piVar18;
  bool bVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  uint uStack_60;
  undefined2 uStack_5c;
  uint uStack_58;
  int iStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_44 [4];
  float fStack_40;
  undefined4 uStack_3c;
  float fStack_38;
  byte bStack_34;
  
  iVar1 = FUN_0c39d68c();
  if (((((*(short *)(iVar1 + 4) == 1) || (iVar1 = FUN_0c39d68c(), *(short *)(iVar1 + 4) == 2)) ||
       (iVar1 = FUN_0c39d68c(), *(short *)(iVar1 + 4) == 4)) ||
      ((iVar1 = FUN_0c39d68c(), *(short *)(iVar1 + 4) == 5 ||
       (iVar1 = FUN_0c39d68c(), *(short *)(iVar1 + 4) == 0xf)))) ||
     (iVar1 = FUN_0c39d68c(), *(short *)(iVar1 + 4) == 0xd0)) {
    *(undefined2 *)(param_1 + 0x104) = 0x101;
    *(undefined1 *)(param_1 + 0x106) = 1;
  }
  else {
    iVar1 = FUN_0c39d68c();
    if (*(short *)(iVar1 + 4) == 3) {
      *(undefined1 *)(param_1 + 0x105) = 1;
    }
    else {
      iVar1 = FUN_0c39d68c();
      if ((*(short *)(iVar1 + 4) != 6) && (iVar1 = FUN_0c39d68c(), *(short *)(iVar1 + 4) != 0x2c6))
      {
        return;
      }
      *(undefined1 *)(param_1 + 0x104) = 1;
      *(undefined1 *)(param_1 + 0x106) = 1;
    }
  }
  if (uRam2010a12c == 0) {
    uVar3 = FUN_0c689664(0x6c);
    if (uVar3 != 0) {
      FUN_0c36d428(uVar3,0x2cb71868);
    }
    uRam2010a12c = uVar3;
    if (piRam2010a1ec == (int *)0x0) {
      piVar4 = (int *)0x2010a1ec;
      piVar18 = piVar4;
    }
    else {
      uVar7 = piRam2010a1ec[4];
      piVar18 = (int *)0x2010a1ec;
      bVar19 = uVar7 <= uVar3;
      piVar4 = piRam2010a1ec;
      if (bVar19) goto LAB_0c3c4ce0;
      while (piVar9 = (int *)*piVar4, piVar18 = piVar4, piVar9 != (int *)0x0) {
        while( true ) {
          uVar7 = piVar9[4];
          bVar19 = uVar7 <= uVar3;
          piVar4 = piVar9;
          if (!bVar19) break;
LAB_0c3c4ce0:
          if (!bVar19 || uVar3 == uVar7) {
            if (*piVar18 != 0) goto LAB_0c3c4a6a;
            goto LAB_0c3c4e9c;
          }
          piVar9 = (int *)piVar4[1];
          piVar18 = piVar4 + 1;
          if (piVar9 == (int *)0x0) {
            piVar18 = piVar4 + 1;
            goto LAB_0c3c4e9c;
          }
        }
      }
    }
LAB_0c3c4e9c:
    piVar9 = (int *)FUN_0c689664(0x14);
    piVar9[4] = uVar3;
    *piVar9 = 0;
    piVar9[1] = 0;
    piVar9[2] = (int)piVar4;
    *piVar18 = (int)piVar9;
    piVar4 = piRam2010a1ec;
    piVar14 = (int *)*piRam2010a1e8;
    if (piVar14 != (int *)0x0) {
      piVar9 = (int *)*piVar18;
      piRam2010a1e8 = piVar14;
    }
    bVar19 = piVar9 == piRam2010a1ec;
    if (bVar19) {
      piVar14 = (int *)0x1;
    }
    uVar10 = SUB41(piVar14,0);
    if (!bVar19) {
      uVar10 = 0;
    }
    *(undefined1 *)(piVar9 + 3) = uVar10;
    if (!bVar19) {
      do {
        piVar18 = (int *)piVar9[2];
        if ((char)piVar18[3] != '\0') break;
        piVar15 = (int *)piVar18[2];
        piVar14 = (int *)*piVar15;
        if (piVar18 == piVar14) {
          piVar14 = (int *)piVar15[1];
          if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
            if ((int *)*piVar18 != piVar9) {
              piVar4 = (int *)piVar18[1];
              iVar1 = *piVar4;
              piVar18[1] = iVar1;
              if (iVar1 != 0) {
                *(int **)(iVar1 + 8) = piVar18;
                piVar15 = (int *)piVar18[2];
              }
              piVar4[2] = (int)piVar15;
              piVar9 = (int *)*piVar15;
              if (piVar18 == piVar9) {
                *piVar15 = (int)piVar4;
              }
              if (piVar18 != piVar9) {
                piVar15[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar18;
              piVar18[2] = (int)piVar4;
              piVar15 = (int *)piVar4[2];
              piVar18 = piVar4;
            }
            *(undefined1 *)(piVar18 + 3) = 1;
            iVar8 = *piVar15;
            *(undefined1 *)(piVar15 + 3) = 0;
            iVar1 = *(int *)(iVar8 + 4);
            *piVar15 = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar15;
            }
            piVar18 = (int *)piVar15[2];
            *(int **)(iVar8 + 8) = piVar18;
            piVar4 = (int *)*piVar18;
            if (piVar4 == piVar15) {
              *piVar18 = iVar8;
            }
            if (piVar4 != piVar15) {
              piVar18[1] = iVar8;
            }
            *(int **)(iVar8 + 4) = piVar15;
            piVar15[2] = iVar8;
            break;
          }
        }
        else if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
          if ((int *)*piVar18 == piVar9) {
            iVar1 = piVar9[1];
            *piVar18 = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar18;
              piVar15 = (int *)piVar18[2];
            }
            piVar9[2] = (int)piVar15;
            piVar4 = (int *)*piVar15;
            if (piVar18 == piVar4) {
              *piVar15 = (int)piVar9;
            }
            if (piVar18 != piVar4) {
              piVar15[1] = (int)piVar9;
            }
            piVar9[1] = (int)piVar18;
            piVar18[2] = (int)piVar9;
            piVar15 = (int *)piVar9[2];
            piVar18 = piVar9;
          }
          *(undefined1 *)(piVar18 + 3) = 1;
          piVar4 = (int *)piVar15[1];
          *(undefined1 *)(piVar15 + 3) = 0;
          iVar1 = *piVar4;
          piVar15[1] = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar15;
          }
          puVar6 = (undefined4 *)piVar15[2];
          piVar4[2] = (int)puVar6;
          piVar18 = (int *)*puVar6;
          if (piVar18 == piVar15) {
            *puVar6 = piVar4;
          }
          if (piVar18 != piVar15) {
            puVar6[1] = piVar4;
          }
          *piVar4 = (int)piVar15;
          piVar15[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar18 + 3) = 1;
        *(bool *)(piVar15 + 3) = piVar4 == piVar15;
        *(undefined1 *)(piVar14 + 3) = 1;
        piVar9 = piVar15;
      } while (piVar4 != piVar15);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3c4a6a:
  uVar2 = FUN_0c36d918(uRam2010a12c,4);
  if (uRam2010a12c == 0) {
    uVar3 = FUN_0c689664(0x6c);
    if (uVar3 != 0) {
      FUN_0c36d428(uVar3,0x2cb71868);
    }
    uRam2010a12c = uVar3;
    if (piRam2010a1ec == (int *)0x0) {
      piVar4 = (int *)0x2010a1ec;
      piVar18 = piVar4;
    }
    else {
      uVar7 = piRam2010a1ec[4];
      piVar18 = (int *)0x2010a1ec;
      bVar19 = uVar7 <= uVar3;
      piVar4 = piRam2010a1ec;
      if (bVar19) goto LAB_0c3c4d32;
      while (piVar9 = (int *)*piVar4, piVar18 = piVar4, piVar9 != (int *)0x0) {
        while( true ) {
          uVar7 = piVar9[4];
          bVar19 = uVar7 <= uVar3;
          piVar4 = piVar9;
          if (!bVar19) break;
LAB_0c3c4d32:
          if (!bVar19 || uVar3 == uVar7) {
            if (*piVar18 != 0) goto LAB_0c3c4a7e;
            goto LAB_0c3c4da2;
          }
          piVar9 = (int *)piVar4[1];
          piVar18 = piVar4 + 1;
          if (piVar9 == (int *)0x0) {
            piVar18 = piVar4 + 1;
            goto LAB_0c3c4da2;
          }
        }
      }
    }
LAB_0c3c4da2:
    piVar9 = (int *)FUN_0c689664(0x14);
    *piVar9 = 0;
    piVar9[1] = 0;
    piVar9[4] = uVar3;
    piVar9[2] = (int)piVar4;
    *piVar18 = (int)piVar9;
    piVar4 = piRam2010a1ec;
    piVar14 = (int *)*piRam2010a1e8;
    if (piVar14 != (int *)0x0) {
      piVar9 = (int *)*piVar18;
      piRam2010a1e8 = piVar14;
    }
    bVar19 = piRam2010a1ec == piVar9;
    if (bVar19) {
      piVar14 = (int *)0x1;
    }
    uVar10 = SUB41(piVar14,0);
    if (!bVar19) {
      uVar10 = 0;
    }
    *(undefined1 *)(piVar9 + 3) = uVar10;
    if (!bVar19) {
      do {
        piVar18 = (int *)piVar9[2];
        if ((char)piVar18[3] != '\0') break;
        piVar15 = (int *)piVar18[2];
        piVar14 = (int *)*piVar15;
        if (piVar18 == piVar14) {
          piVar14 = (int *)piVar15[1];
          if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
            if (piVar9 != (int *)*piVar18) {
              piVar4 = (int *)piVar18[1];
              iVar1 = *piVar4;
              piVar18[1] = iVar1;
              if (iVar1 != 0) {
                *(int **)(iVar1 + 8) = piVar18;
                piVar15 = (int *)piVar18[2];
              }
              piVar4[2] = (int)piVar15;
              piVar9 = (int *)*piVar15;
              if (piVar18 == piVar9) {
                *piVar15 = (int)piVar4;
              }
              if (piVar18 != piVar9) {
                piVar15[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar18;
              piVar18[2] = (int)piVar4;
              piVar15 = (int *)piVar4[2];
              piVar18 = piVar4;
            }
            *(undefined1 *)(piVar18 + 3) = 1;
            iVar8 = *piVar15;
            *(undefined1 *)(piVar15 + 3) = 0;
            iVar1 = *(int *)(iVar8 + 4);
            *piVar15 = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar15;
            }
            piVar4 = (int *)piVar15[2];
            *(int **)(iVar8 + 8) = piVar4;
            piVar18 = (int *)*piVar4;
            if (piVar18 == piVar15) {
              *piVar4 = iVar8;
            }
            if (piVar18 != piVar15) {
              piVar4[1] = iVar8;
            }
            *(int **)(iVar8 + 4) = piVar15;
            piVar15[2] = iVar8;
            break;
          }
        }
        else if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
          piVar4 = (int *)*piVar18;
          if (piVar9 == piVar4) {
            iVar1 = piVar4[1];
            *piVar18 = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar18;
              piVar15 = (int *)piVar18[2];
            }
            piVar4[2] = (int)piVar15;
            piVar9 = (int *)*piVar15;
            if (piVar18 == piVar9) {
              *piVar15 = (int)piVar4;
            }
            if (piVar18 != piVar9) {
              piVar15[1] = (int)piVar4;
            }
            piVar4[1] = (int)piVar18;
            piVar18[2] = (int)piVar4;
            piVar15 = (int *)piVar4[2];
            piVar18 = piVar4;
          }
          *(undefined1 *)(piVar18 + 3) = 1;
          piVar4 = (int *)piVar15[1];
          *(undefined1 *)(piVar15 + 3) = 0;
          iVar1 = *piVar4;
          piVar15[1] = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar15;
          }
          puVar6 = (undefined4 *)piVar15[2];
          piVar4[2] = (int)puVar6;
          piVar18 = (int *)*puVar6;
          if (piVar18 == piVar15) {
            *puVar6 = piVar4;
          }
          if (piVar18 != piVar15) {
            puVar6[1] = piVar4;
          }
          *piVar4 = (int)piVar15;
          piVar15[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar18 + 3) = 1;
        *(bool *)(piVar15 + 3) = piVar4 == piVar15;
        *(undefined1 *)(piVar14 + 3) = 1;
        piVar9 = piVar15;
      } while (piVar4 != piVar15);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3c4a7e:
  uVar3 = FUN_0c36d918(uRam2010a12c,5);
  fStack_38 = (float)uVar3;
  uVar7 = (uint)bRam2010a141;
  uVar3 = (uint)bRam2010a140;
  if (uVar7 != 0) {
    uVar7 = 1;
  }
  uVar5 = (uint)*(byte *)(param_1 + 0x105);
  uVar11 = (uint)*(byte *)(param_1 + 0x106);
  auStack_44[0] = (undefined1)uVar2;
  uVar12 = (uint)*(byte *)(param_1 + 0x104);
  bStack_34 = (byte)uVar7;
  uStack_3c = uRam2010a138;
  fStack_40 = (float)uVar3;
  uVar20 = FUN_0c67ddfc();
  uVar21 = FUN_0c67ddfc((float)uVar3);
  FUN_0c130d20(6,0x2cb7bec4,0x2cb7bbbc,uVar2,uVar21,uVar20,uVar7,uVar12,uVar11,uVar5);
  iVar1 = list_update(auStack_44);
  *(int *)(param_1 + 0x20) = iVar1;
  if (iVar1 != 0) {
    uStack_60 = 0;
    uStack_5c = 0;
    FUN_0c6a952c(&uStack_60);
    FUN_0c130d20(6,0x2cb7bf00,0x2cb7bbbc,uStack_60 & 0xffff,uStack_60 >> 0x10,uStack_5c,uVar20);
    uVar2 = *(undefined4 *)(param_1 + 0x20);
    iVar1 = FUN_0c39d68c();
    FUN_0c6a9610(uVar2,*(undefined2 *)(iVar1 + 4),1);
    iVar1 = FUN_0c39d68c();
    if (*(short *)(iVar1 + 4) == 3) {
      FUN_0c130d20(3,0x2cb7bf1c,0x2cb7bbbc);
      iVar1 = FUN_0c6aa9ac(*(undefined4 *)(param_1 + 0x20),&UNK_0c4843f9);
      if (iVar1 != 0) {
        FUN_0c130d20(3,0x2cb7bf30,0x2cb7bbbc,iVar1);
      }
    }
    uStack_58 = 0;
    iStack_54 = 0;
    iStack_50 = 0;
    uStack_4c = 0;
    FUN_0c141fe0(0,&uStack_58);
    uVar3 = uStack_58 * 0x7d;
    iVar17 = iStack_54 +
             ((((iStack_54 << 5 | uStack_58 >> 0x1b) - iStack_54) -
              (uint)(uStack_58 * 0x20 < uStack_58)) * 4 | uStack_58 * 0x1f >> 0x1e) +
             (uint)CARRY4(uStack_58 * 0x7c,uStack_58);
    uVar5 = iStack_50 / 1000000;
    uVar16 = uStack_58 * 1000;
    uStack_4c = 0;
    uStack_58 = 0;
    iStack_54 = 0;
    iStack_50 = 0;
    FUN_0c141fe0(1,&uStack_58);
    uVar7 = uStack_58 * 0x7d;
    iVar8 = iStack_54 +
            ((((iStack_54 << 5 | uStack_58 >> 0x1b) - iStack_54) -
             (uint)(uStack_58 * 0x20 < uStack_58)) * 4 | uStack_58 * 0x1f >> 0x1e) +
            (uint)CARRY4(uStack_58 * 0x7c,uStack_58);
    uVar11 = iStack_50 / 1000000;
    uVar12 = uStack_58 * 1000;
    iVar1 = FUN_0c39d68c();
    uVar13 = (uint)bStack_34;
    uVar20 = FUN_0c67ddfc(fStack_38);
    uVar21 = FUN_0c67ddfc(uStack_3c);
    uVar22 = FUN_0c67ddfc(fStack_40);
    LE_Set_Resolvable_Private_Address_Timeout
              (param_1,0,0x2cb7bf48,*(undefined2 *)(iVar1 + 4),uVar16 + uVar5,
               (iVar17 * 8 | uVar3 >> 0x1d) + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar16,uVar5),
               uVar12 + uVar11,
               (iVar8 * 8 | uVar7 >> 0x1d) + ((int)uVar11 >> 0x1f) + (uint)CARRY4(uVar12,uVar11),
               *(undefined2 *)(iVar1 + 4),auStack_44[0],uVar22,uVar21,uVar20,uVar13);
  }
  return;
}


