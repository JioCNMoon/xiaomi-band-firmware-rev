// FUN_0c3c8e2c @ 0xc3c8e2c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3c8e2c(int param_1)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  int *piVar10;
  byte bVar11;
  undefined1 uVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  bool bVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  int iStack_5c;
  int iStack_58;
  undefined4 uStack_4c;
  float fStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  float fStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  iVar3 = FUN_0c39d68c();
  if ((*(short *)(iVar3 + 4) != 10) && (iVar3 = FUN_0c39d68c(), *(short *)(iVar3 + 4) != 9)) {
    uVar4 = uRam2010a12c;
    if (uRam2010a12c == 0) {
      uVar4 = FUN_0c689664(0x6c);
      if (uVar4 != 0) {
        FUN_0c36d428(uVar4,0x2cb71868);
      }
      piVar1 = _FUN_0c3c91ec;
      piVar17 = (int *)_FUN_0c3c91ec[1];
      uRam2010a12c = uVar4;
      if (piVar17 == (int *)0x0) {
        piVar17 = _FUN_0c3c91ec + 1;
        piVar10 = piVar17;
      }
      else {
        uVar13 = piVar17[4];
        piVar10 = _FUN_0c3c91ec + 1;
        bVar18 = uVar13 <= uVar4;
        if (bVar18) goto LAB_0c3c9060;
        while (piVar15 = (int *)*piVar17, piVar10 = piVar17, piVar15 != (int *)0x0) {
          while( true ) {
            uVar13 = piVar15[4];
            bVar18 = uVar13 <= uVar4;
            piVar17 = piVar15;
            if (!bVar18) break;
LAB_0c3c9060:
            if (!bVar18 || uVar4 == uVar13) {
              if (*piVar10 != 0) goto LAB_0c3c8e60;
              goto LAB_0c3c9072;
            }
            piVar15 = (int *)piVar17[1];
            piVar10 = piVar17 + 1;
            if (piVar15 == (int *)0x0) {
              piVar10 = piVar17 + 1;
              goto LAB_0c3c9072;
            }
          }
        }
      }
LAB_0c3c9072:
      piVar15 = (int *)FUN_0c689664(0x14);
      piVar15[4] = uVar4;
      *piVar15 = 0;
      piVar15[1] = 0;
      piVar15[2] = (int)piVar17;
      *piVar10 = (int)piVar15;
      iVar3 = *(int *)*piVar1;
      if (iVar3 != 0) {
        *piVar1 = iVar3;
        piVar15 = (int *)*piVar10;
      }
      piVar17 = (int *)piVar1[1];
      bVar18 = piVar17 == piVar15;
      if (bVar18) {
        iVar3 = 1;
      }
      uVar2 = (undefined1)iVar3;
      if (!bVar18) {
        uVar2 = 0;
      }
      *(undefined1 *)(piVar15 + 3) = uVar2;
      if (!bVar18) {
        do {
          piVar10 = (int *)piVar15[2];
          if ((char)piVar10[3] != '\0') break;
          piVar16 = (int *)piVar10[2];
          piVar7 = (int *)*piVar16;
          if (piVar10 == piVar7) {
            piVar7 = (int *)piVar16[1];
            if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
              if ((int *)*piVar10 != piVar15) {
                piVar17 = (int *)piVar10[1];
                iVar3 = *piVar17;
                piVar10[1] = iVar3;
                if (iVar3 != 0) {
                  *(int **)(iVar3 + 8) = piVar10;
                  piVar16 = (int *)piVar10[2];
                }
                piVar17[2] = (int)piVar16;
                piVar15 = (int *)*piVar16;
                if (piVar10 == piVar15) {
                  *piVar16 = (int)piVar17;
                }
                if (piVar10 != piVar15) {
                  piVar16[1] = (int)piVar17;
                }
                *piVar17 = (int)piVar10;
                piVar10[2] = (int)piVar17;
                piVar10 = piVar17;
              }
              piVar17 = (int *)piVar10[2];
              *(undefined1 *)(piVar10 + 3) = 1;
              *(undefined1 *)(piVar17 + 3) = 0;
              iVar5 = *piVar17;
              iVar3 = *(int *)(iVar5 + 4);
              *piVar17 = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar17;
              }
              piVar15 = (int *)piVar17[2];
              *(int **)(iVar5 + 8) = piVar15;
              piVar10 = (int *)*piVar15;
              if (piVar17 == piVar10) {
                *piVar15 = iVar5;
              }
              if (piVar17 != piVar10) {
                piVar15[1] = iVar5;
              }
              *(int **)(iVar5 + 4) = piVar17;
              piVar17[2] = iVar5;
              break;
            }
          }
          else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
            if ((int *)*piVar10 == piVar15) {
              iVar3 = piVar15[1];
              *piVar10 = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar10;
                piVar16 = (int *)piVar10[2];
              }
              piVar15[2] = (int)piVar16;
              piVar17 = (int *)*piVar16;
              if (piVar10 == piVar17) {
                *piVar16 = (int)piVar15;
              }
              if (piVar10 != piVar17) {
                piVar16[1] = (int)piVar15;
              }
              piVar15[1] = (int)piVar10;
              piVar10[2] = (int)piVar15;
              piVar16 = (int *)piVar15[2];
              piVar10 = piVar15;
            }
            *(undefined1 *)(piVar10 + 3) = 1;
            piVar17 = (int *)piVar16[1];
            *(undefined1 *)(piVar16 + 3) = 0;
            iVar3 = *piVar17;
            piVar16[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar16;
            }
            puVar8 = (undefined4 *)piVar16[2];
            piVar17[2] = (int)puVar8;
            piVar10 = (int *)*puVar8;
            if (piVar10 == piVar16) {
              *puVar8 = piVar17;
            }
            if (piVar10 != piVar16) {
              puVar8[1] = piVar17;
            }
            *piVar17 = (int)piVar16;
            piVar16[2] = (int)piVar17;
            break;
          }
          *(undefined1 *)(piVar10 + 3) = 1;
          *(bool *)(piVar16 + 3) = piVar17 == piVar16;
          *(undefined1 *)(piVar7 + 3) = 1;
          piVar15 = piVar16;
        } while (piVar17 != piVar16);
      }
      uVar4 = uRam2010a12c;
      piVar1[2] = piVar1[2] + 1;
    }
LAB_0c3c8e60:
    uVar2 = FUN_0c36d918(uVar4,4);
    uVar4 = uRam2010a12c;
    if (uRam2010a12c == 0) {
      uVar4 = FUN_0c689664(0x6c);
      if (uVar4 != 0) {
        FUN_0c36d428(uVar4,0x2cb71868);
      }
      piVar1 = _FUN_0c3c91ec;
      piVar17 = (int *)_FUN_0c3c91ec[1];
      uRam2010a12c = uVar4;
      if (piVar17 == (int *)0x0) {
        piVar17 = _FUN_0c3c91ec + 1;
        piVar10 = piVar17;
      }
      else {
        uVar13 = piVar17[4];
        piVar10 = _FUN_0c3c91ec + 1;
        bVar18 = uVar13 <= uVar4;
        if (bVar18) goto LAB_0c3c9186;
        while (piVar15 = (int *)*piVar17, piVar10 = piVar17, piVar15 != (int *)0x0) {
          while( true ) {
            uVar13 = piVar15[4];
            bVar18 = uVar13 <= uVar4;
            piVar17 = piVar15;
            if (!bVar18) break;
LAB_0c3c9186:
            if (!bVar18 || uVar4 == uVar13) {
              if (*piVar10 != 0) goto LAB_0c3c8e74;
              goto LAB_0c3c9198;
            }
            piVar15 = (int *)piVar17[1];
            piVar10 = piVar17 + 1;
            if (piVar15 == (int *)0x0) {
              piVar10 = piVar17 + 1;
              goto LAB_0c3c9198;
            }
          }
        }
      }
LAB_0c3c9198:
      piVar15 = (int *)FUN_0c689664(0x14);
      piVar15[4] = uVar4;
      *piVar15 = 0;
      piVar15[1] = 0;
      piVar15[2] = (int)piVar17;
      *piVar10 = (int)piVar15;
      iVar3 = *(int *)*piVar1;
      if (iVar3 != 0) {
        *piVar1 = iVar3;
        piVar15 = (int *)*piVar10;
      }
      piVar17 = (int *)piVar1[1];
      bVar18 = piVar17 == piVar15;
      if (bVar18) {
        iVar3 = 1;
      }
      uVar12 = (undefined1)iVar3;
      if (!bVar18) {
        uVar12 = 0;
      }
      *(undefined1 *)(piVar15 + 3) = uVar12;
      if (!bVar18) {
        do {
          piVar10 = (int *)piVar15[2];
          if ((char)piVar10[3] != '\0') break;
          piVar16 = (int *)piVar10[2];
          piVar7 = (int *)*piVar16;
          if (piVar10 == piVar7) {
            piVar7 = (int *)piVar16[1];
            if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
              if (piVar15 != (int *)*piVar10) {
                piVar17 = (int *)piVar10[1];
                iVar3 = *piVar17;
                piVar10[1] = iVar3;
                if (iVar3 != 0) {
                  *(int **)(iVar3 + 8) = piVar10;
                  piVar16 = (int *)piVar10[2];
                }
                piVar17[2] = (int)piVar16;
                piVar15 = (int *)*piVar16;
                if (piVar10 == piVar15) {
                  *piVar16 = (int)piVar17;
                }
                if (piVar10 != piVar15) {
                  piVar16[1] = (int)piVar17;
                }
                *piVar17 = (int)piVar10;
                piVar10[2] = (int)piVar17;
                piVar10 = piVar17;
              }
              piVar17 = (int *)piVar10[2];
              *(undefined1 *)(piVar10 + 3) = 1;
              *(undefined1 *)(piVar17 + 3) = 0;
              iVar5 = *piVar17;
              iVar3 = *(int *)(iVar5 + 4);
              *piVar17 = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar17;
              }
              piVar10 = (int *)piVar17[2];
              *(int **)(iVar5 + 8) = piVar10;
              piVar15 = (int *)*piVar10;
              if (piVar17 == piVar15) {
                *piVar10 = iVar5;
              }
              if (piVar17 != piVar15) {
                piVar10[1] = iVar5;
              }
              *(int **)(iVar5 + 4) = piVar17;
              piVar17[2] = iVar5;
              break;
            }
          }
          else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
            piVar17 = (int *)*piVar10;
            if (piVar15 == piVar17) {
              iVar3 = piVar17[1];
              *piVar10 = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar10;
                piVar16 = (int *)piVar10[2];
              }
              piVar17[2] = (int)piVar16;
              piVar15 = (int *)*piVar16;
              if (piVar10 == piVar15) {
                *piVar16 = (int)piVar17;
              }
              if (piVar10 != piVar15) {
                piVar16[1] = (int)piVar17;
              }
              piVar17[1] = (int)piVar10;
              piVar10[2] = (int)piVar17;
              piVar16 = (int *)piVar17[2];
              piVar10 = piVar17;
            }
            *(undefined1 *)(piVar10 + 3) = 1;
            piVar17 = (int *)piVar16[1];
            *(undefined1 *)(piVar16 + 3) = 0;
            iVar3 = *piVar17;
            piVar16[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar16;
            }
            puVar8 = (undefined4 *)piVar16[2];
            piVar17[2] = (int)puVar8;
            piVar10 = (int *)*puVar8;
            if (piVar10 == piVar16) {
              *puVar8 = piVar17;
            }
            if (piVar10 != piVar16) {
              puVar8[1] = piVar17;
            }
            *piVar17 = (int)piVar16;
            piVar16[2] = (int)piVar17;
            break;
          }
          *(undefined1 *)(piVar10 + 3) = 1;
          *(bool *)(piVar16 + 3) = piVar17 == piVar16;
          *(undefined1 *)(piVar7 + 3) = 1;
          piVar15 = piVar16;
        } while (piVar17 != piVar16);
      }
      uVar4 = uRam2010a12c;
      piVar1[2] = piVar1[2] + 1;
    }
LAB_0c3c8e74:
    uVar4 = FUN_0c36d918(uVar4,6);
    uStack_40 = 0;
    fStack_3c = 0.0;
    uStack_38 = 0;
    uStack_34 = 0;
    if (uVar4 < 0x1e) {
      uVar4 = 0x3c;
    }
    FUN_0c141fe0(0,&uStack_40);
    uVar6 = uRam2010a138;
    uVar13 = *(uint *)(param_1 + 0x240);
    if (uVar13 == 0) {
      iStack_5c = 0;
      iStack_58 = 0;
    }
    else {
      uVar9 = uStack_40 - *(uint *)(param_1 + 0x248);
      iStack_58 = uVar9 - uVar13;
      iStack_5c = (((int)fStack_3c - *(int *)(param_1 + 0x24c)) -
                  (uint)(uStack_40 < *(uint *)(param_1 + 0x248))) - (uint)(uVar9 < uVar13);
    }
    uVar13 = (uint)bRam2010a141;
    if (uVar13 != 0) {
      uVar13 = 1;
    }
    uVar9 = (uint)bRam2010a140;
    uStack_44 = uRam2010a138;
    uStack_4c = CONCAT31(CONCAT21(uStack_4c._2_2_,uVar2),(char)uVar13);
    fStack_48 = (float)uVar9;
    iVar3 = FUN_0c6b3314(1);
    *(int *)(param_1 + 0x28) = iVar3;
    if (iVar3 == 0) {
      FUN_0c130d20(3,0x2cb7cb24,0x2cb7bbbc);
    }
    else {
      iVar5 = FUN_0c39d68c();
      FUN_0c6b345e(iVar3,*(undefined2 *)(iVar5 + 4));
      FUN_0c6b33e0(*(undefined4 *)(param_1 + 0x28),uStack_4c,fStack_48,uStack_44);
      uVar14 = uVar4 & 0xff;
      FUN_0c6b3444(*(undefined4 *)(param_1 + 0x28),uVar14);
      uVar19 = FUN_0c67ddfc(uVar6);
      uVar20 = FUN_0c67ddfc((float)uVar9);
      FUN_0c130d20(6,0x2cb7cb38,_FUN_0c3c91d4,uVar2,uVar20,uVar19,uVar13,uVar4);
      iVar3 = FUN_0c39d68c();
      if (((*(short *)(iVar3 + 4) == 1) || (iVar3 = FUN_0c39d68c(), *(short *)(iVar3 + 4) == 0xd0))
         && (iVar3 = FUN_0c39d68c(), *(char *)(iVar3 + 6) != '\x02')) {
        iVar3 = FUN_0c6b4214();
        *(int *)(param_1 + 0x30) = iVar3;
        if (iVar3 == 0) {
          FUN_0c130d20(3,0x2cb7cb60,0x2cb7bbbc);
          return;
        }
        bVar11 = bRam2010a141;
        if (bRam2010a141 != 0) {
          bVar11 = 1;
        }
        uStack_40 = CONCAT31(CONCAT21(uStack_40._2_2_,uVar2),bVar11);
        fStack_3c = (float)bRam2010a140;
        uStack_38 = uRam2010a138;
        FUN_0c6b4300(iVar3,uStack_40,fStack_3c,uRam2010a138);
        FUN_0c6b44c0(*(undefined4 *)(param_1 + 0x30),*(undefined1 *)(param_1 + 0x260),
                     *(undefined4 *)(param_1 + 0x268),*(undefined4 *)(param_1 + 0x26c));
        uVar6 = FUN_0c6b406c();
        FUN_0c130d20(6,0x2cb7cb78,_FUN_0c3c91d4,uVar6);
      }
      iVar3 = FUN_0c39d68c();
      uStack_40._0_2_ = *(undefined2 *)(iVar3 + 4);
      FUN_0c3c89b4(param_1,&uStack_4c,&uStack_40);
      iVar3 = FUN_0c39d68c();
      uStack_40 = CONCAT22(uStack_40._2_2_,*(undefined2 *)(iVar3 + 4));
      uVar2 = FUN_0c67e758(iStack_58,iStack_5c,0xe10,0);
      FUN_0c3c8ac8(param_1,&uStack_4c,&uStack_40,uVar14,*(undefined4 *)(param_1 + 0x268),
                   *(undefined4 *)(param_1 + 0x26c),*(undefined1 *)(param_1 + 0x260),uVar2);
    }
  }
  return;
}


