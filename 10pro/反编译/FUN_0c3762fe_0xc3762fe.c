// FUN_0c3762fe @ 0xc3762fe  (thumb)

void FUN_0c3762fe(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined1 uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  bool bVar13;
  undefined4 auStack_a0 [32];
  
  auStack_a0[0] = param_2;
  uVar1 = FUN_0c22965c(0x2cd11304,param_2,auStack_a0,1,param_2);
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  if (uRam2010a12c == 0) {
    uVar2 = FUN_0c689664(0x6c);
    if (uVar2 != 0) {
      FUN_0c36d428(uVar2,0x2cb71868);
    }
    uRam2010a12c = uVar2;
    if (piRam2010a1ec == (int *)0x0) {
      piVar4 = (int *)0x2010a1ec;
      piVar12 = piVar4;
    }
    else {
      uVar7 = piRam2010a1ec[4];
      piVar12 = (int *)0x2010a1ec;
      bVar13 = uVar7 <= uVar2;
      piVar4 = piRam2010a1ec;
      if (bVar13) goto LAB_0c3763d6;
      while (piVar8 = (int *)*piVar4, piVar12 = piVar4, piVar8 != (int *)0x0) {
        while( true ) {
          uVar7 = piVar8[4];
          bVar13 = uVar7 <= uVar2;
          piVar4 = piVar8;
          if (!bVar13) break;
LAB_0c3763d6:
          if (!bVar13 || uVar2 == uVar7) {
            if (*piVar12 == 0) goto LAB_0c3763ee;
            goto LAB_0c376324;
          }
          piVar8 = (int *)piVar4[1];
          piVar12 = piVar4 + 1;
          if (piVar8 == (int *)0x0) {
            piVar12 = piVar4 + 1;
            goto LAB_0c3763ee;
          }
        }
      }
    }
LAB_0c3763ee:
    piVar8 = (int *)FUN_0c689664(0x14);
    piVar8[4] = uVar2;
    *piVar8 = 0;
    piVar8[1] = 0;
    piVar8[2] = (int)piVar4;
    *piVar12 = (int)piVar8;
    piVar4 = piRam2010a1ec;
    piVar9 = (int *)*piRam2010a1e8;
    if (piVar9 != (int *)0x0) {
      piVar8 = (int *)*piVar12;
      piRam2010a1e8 = piVar9;
    }
    bVar13 = piRam2010a1ec == piVar8;
    if (bVar13) {
      piVar9 = (int *)0x1;
    }
    uVar6 = SUB41(piVar9,0);
    if (!bVar13) {
      uVar6 = 0;
    }
    *(undefined1 *)(piVar8 + 3) = uVar6;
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
              piVar4 = (int *)piVar12[1];
              iVar3 = *piVar4;
              piVar12[1] = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar12;
                piVar10 = (int *)piVar12[2];
              }
              piVar4[2] = (int)piVar10;
              piVar8 = (int *)*piVar10;
              if (piVar12 == piVar8) {
                *piVar10 = (int)piVar4;
              }
              if (piVar12 != piVar8) {
                piVar10[1] = (int)piVar4;
              }
              *piVar4 = (int)piVar12;
              piVar12[2] = (int)piVar4;
              piVar10 = (int *)piVar4[2];
              piVar12 = piVar4;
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
            piVar4 = (int *)*piVar12;
            if (piVar4 == piVar10) {
              *piVar12 = iVar11;
            }
            if (piVar4 != piVar10) {
              piVar12[1] = iVar11;
            }
            *(int **)(iVar11 + 4) = piVar10;
            piVar10[2] = iVar11;
            break;
          }
        }
        else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          piVar4 = (int *)*piVar12;
          if (piVar8 == piVar4) {
            iVar3 = piVar4[1];
            *piVar12 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar12;
              piVar10 = (int *)piVar12[2];
            }
            piVar4[2] = (int)piVar10;
            piVar8 = (int *)*piVar10;
            if (piVar12 == piVar8) {
              *piVar10 = (int)piVar4;
            }
            if (piVar12 != piVar8) {
              piVar10[1] = (int)piVar4;
            }
            piVar4[1] = (int)piVar12;
            piVar12[2] = (int)piVar4;
            piVar10 = (int *)piVar4[2];
            piVar12 = piVar4;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          piVar4 = (int *)piVar10[1];
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar3 = *piVar4;
          piVar10[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar10;
          }
          puVar5 = (undefined4 *)piVar10[2];
          piVar4[2] = (int)puVar5;
          piVar12 = (int *)*puVar5;
          if (piVar12 == piVar10) {
            *puVar5 = piVar4;
          }
          if (piVar12 != piVar10) {
            puVar5[1] = piVar4;
          }
          *piVar4 = (int)piVar10;
          piVar10[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar12 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar4 == piVar10;
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar8 = piVar10;
      } while (piVar4 != piVar10);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c376324:
  uVar1 = FUN_0c36d918(uRam2010a12c,0x1d);
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  FUN_0c130d20(7,0x2cb72c84,0x2cb72c78);
  store_demo(param_1,0x2cd4643c,0,0,0);
  if ((cRam2010a1e4 != '\0') && (*(char *)(param_1 + 0x38) == '\0')) {
    store_demo(param_1,0x2cd112fc,0,0,1);
    *(undefined1 *)(param_1 + 0x38) = 1;
    FUN_0c130d20(7,0x2cb72ca0,0x2cb72c78);
  }
  func_0x0c4c8980(auStack_a0,0,0x80);
  FUN_0c12a8bc(auStack_a0,0x7f,0x2cb72cb0,8);
  FUN_0c36f73c(uRam200cc58c,&UNK_0c436575,auStack_a0,1);
  return;
}


