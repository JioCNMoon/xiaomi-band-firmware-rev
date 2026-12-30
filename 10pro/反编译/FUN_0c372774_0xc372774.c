// FUN_0c372774 @ 0xc372774  (thumb)

void FUN_0c372774(int param_1)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  bool bVar13;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  FUN_0c130d20(6,0x2cb72420,0x2cb723c4);
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_54 = 0;
  uStack_44 = 0;
  FUN_0c129854(&uStack_4c);
  FUN_0c1298a4(&uStack_4c,0x1000);
  uStack_50 = 99;
  FUN_0c1298c8(&uStack_4c,&uStack_50);
  FUN_0c129a10(&uStack_54,&uStack_4c,&UNK_0c4326e5,0);
  FUN_0c144cf0(uStack_54);
  if (uRam2010a12c == 0) {
    uVar6 = FUN_0c689664(0x6c);
    if (uVar6 != 0) {
      FUN_0c36d428(uVar6,0x2cb71868);
    }
    uRam2010a12c = uVar6;
    if (piRam2010a1ec == (int *)0x0) {
      piVar2 = (int *)0x2010a1ec;
      piVar12 = piVar2;
    }
    else {
      uVar7 = piRam2010a1ec[4];
      piVar12 = (int *)0x2010a1ec;
      bVar13 = uVar7 <= uVar6;
      piVar2 = piRam2010a1ec;
      if (bVar13) goto LAB_0c3728cc;
      while (piVar8 = (int *)*piVar2, piVar12 = piVar2, piVar8 != (int *)0x0) {
        while( true ) {
          uVar7 = piVar8[4];
          bVar13 = uVar7 <= uVar6;
          piVar2 = piVar8;
          if (!bVar13) break;
LAB_0c3728cc:
          if (!bVar13 || uVar6 == uVar7) {
            if (*piVar12 == 0) goto LAB_0c3728e4;
            goto LAB_0c3727d6;
          }
          piVar8 = (int *)piVar2[1];
          piVar12 = piVar2 + 1;
          if (piVar8 == (int *)0x0) {
            piVar12 = piVar2 + 1;
            goto LAB_0c3728e4;
          }
        }
      }
    }
LAB_0c3728e4:
    piVar8 = (int *)FUN_0c689664(0x14);
    piVar8[4] = uVar6;
    *piVar8 = 0;
    piVar8[1] = 0;
    piVar8[2] = (int)piVar2;
    *piVar12 = (int)piVar8;
    piVar2 = piRam2010a1ec;
    piVar9 = (int *)*piRam2010a1e8;
    if (piVar9 != (int *)0x0) {
      piVar8 = (int *)*piVar12;
      piRam2010a1e8 = piVar9;
    }
    bVar13 = piRam2010a1ec == piVar8;
    if (bVar13) {
      piVar9 = (int *)0x1;
    }
    uVar5 = SUB41(piVar9,0);
    if (!bVar13) {
      uVar5 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar5;
    if (!bVar13) {
      do {
        piVar12 = (int *)piVar8[2];
        if ((char)piVar12[3] != '\0') break;
        piVar10 = (int *)piVar12[2];
        piVar9 = (int *)*piVar10;
        if (piVar12 == piVar9) {
          piVar9 = (int *)piVar10[1];
          if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            if (piVar8 != (int *)*piVar12) {
              piVar2 = (int *)piVar12[1];
              iVar3 = *piVar2;
              piVar12[1] = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar12;
                piVar10 = (int *)piVar12[2];
              }
              piVar2[2] = (int)piVar10;
              piVar8 = (int *)*piVar10;
              if (piVar12 == piVar8) {
                *piVar10 = (int)piVar2;
              }
              if (piVar12 != piVar8) {
                piVar10[1] = (int)piVar2;
              }
              *piVar2 = (int)piVar12;
              piVar12[2] = (int)piVar2;
              piVar10 = (int *)piVar2[2];
              piVar12 = piVar2;
            }
            *(undefined1 *)(piVar12 + 3) = 1;
            iVar11 = *piVar10;
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar3 = *(int *)(iVar11 + 4);
            *piVar10 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar10;
            }
            piVar12 = (int *)piVar10[2];
            *(int **)(iVar11 + 8) = piVar12;
            piVar2 = (int *)*piVar12;
            if (piVar2 == piVar10) {
              *piVar12 = iVar11;
            }
            if (piVar2 != piVar10) {
              piVar12[1] = iVar11;
            }
            *(int **)(iVar11 + 4) = piVar10;
            piVar10[2] = iVar11;
            break;
          }
        }
        else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          piVar2 = (int *)*piVar12;
          if (piVar8 == piVar2) {
            iVar3 = piVar2[1];
            *piVar12 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar12;
              piVar10 = (int *)piVar12[2];
            }
            piVar2[2] = (int)piVar10;
            piVar8 = (int *)*piVar10;
            if (piVar12 == piVar8) {
              *piVar10 = (int)piVar2;
            }
            if (piVar12 != piVar8) {
              piVar10[1] = (int)piVar2;
            }
            piVar2[1] = (int)piVar12;
            piVar12[2] = (int)piVar2;
            piVar10 = (int *)piVar2[2];
            piVar12 = piVar2;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          piVar2 = (int *)piVar10[1];
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar3 = *piVar2;
          piVar10[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar10;
          }
          puVar4 = (undefined4 *)piVar10[2];
          piVar2[2] = (int)puVar4;
          piVar12 = (int *)*puVar4;
          if (piVar12 == piVar10) {
            *puVar4 = piVar2;
          }
          if (piVar12 != piVar10) {
            puVar4[1] = piVar2;
          }
          *piVar2 = (int)piVar10;
          piVar10[2] = (int)piVar2;
          break;
        }
        *(undefined1 *)(piVar12 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar2 == piVar10;
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar8 = piVar10;
      } while (piVar2 != piVar10);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3727d6:
  FUN_0c36d9f0(uRam2010a12c,uRam2010a13c);
  iStack_2c = 0;
  iStack_28 = 0;
  uStack_38 = 4;
  iStack_40 = 0;
  uStack_30 = 0;
  iStack_3c = 0;
  uStack_34 = 0;
  uStack_24 = 0;
  FUN_0c141fe0(0,&uStack_30);
  uVar1 = uRam2cd464c0;
  iVar3 = iStack_2c +
          ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
           (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
  uVar6 = iStack_28 / 1000;
  iStack_40 = uStack_30 * 1000000 + uVar6;
  iStack_3c = iStack_2c +
              (((iVar3 * 0x40 | uStack_30 * 0x3e01 >> 0x1a) - iVar3) -
              (uint)(uStack_30 * 0xf8040 < uStack_30 * 0x3e01)) +
              (uint)CARRY4(uStack_30 * 999999,uStack_30) +
              ((int)uVar6 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000000,uVar6);
  uVar6 = uStack_38 & 0xff;
  uStack_38 = CONCAT22(*(undefined2 *)(param_1 + 10),(undefined2)uStack_38);
  if (uVar6 != 2) {
    FUN_0c2297a0(*(undefined4 *)(param_1 + 0x14),&iStack_40,uRam2cd464c0);
  }
  FUN_0c2297a0(*(undefined4 *)(param_1 + 0x18),&iStack_40,uVar1);
  FUN_0c130d20(6,0x2cb7242c,0x2cb723c4);
  return;
}


