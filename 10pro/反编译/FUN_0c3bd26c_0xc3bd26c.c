// FUN_0c3bd26c @ 0xc3bd26c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3bd26c(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 uVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  bool bVar12;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_0c130d20(6,0x2cb7ae58,0x2cb79628);
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(undefined4 *)(param_1 + 0x134) = 0;
  uVar1 = uRam2010a12c;
  *(undefined4 *)(param_1 + 0x138) = 0;
  *(undefined4 *)(param_1 + 0x13c) = 0;
  if (uVar1 == 0) {
    uVar1 = FUN_0c689664(0x6c);
    if (uVar1 != 0) {
      FUN_0c36d428(uVar1,_FUN_0c3bd4bc);
    }
    uRam2010a12c = uVar1;
    if (piRam2010a1ec == (int *)0x0) {
      piVar3 = (int *)0x2010a1ec;
      piVar11 = piVar3;
    }
    else {
      uVar6 = piRam2010a1ec[4];
      piVar11 = (int *)0x2010a1ec;
      bVar12 = uVar6 <= uVar1;
      piVar3 = piRam2010a1ec;
      if (bVar12) goto LAB_0c3bd33e;
      while (piVar7 = (int *)*piVar3, piVar11 = piVar3, piVar7 != (int *)0x0) {
        while( true ) {
          uVar6 = piVar7[4];
          bVar12 = uVar6 <= uVar1;
          piVar3 = piVar7;
          if (!bVar12) break;
LAB_0c3bd33e:
          if (!bVar12 || uVar1 == uVar6) {
            if (*piVar11 == 0) goto LAB_0c3bd356;
            goto LAB_0c3bd296;
          }
          piVar7 = (int *)piVar3[1];
          piVar11 = piVar3 + 1;
          if (piVar7 == (int *)0x0) {
            piVar11 = piVar3 + 1;
            goto LAB_0c3bd356;
          }
        }
      }
    }
LAB_0c3bd356:
    piVar7 = (int *)FUN_0c689664(0x14);
    piVar7[4] = uVar1;
    *piVar7 = 0;
    piVar7[1] = 0;
    piVar7[2] = (int)piVar3;
    *piVar11 = (int)piVar7;
    piVar3 = piRam2010a1ec;
    piVar8 = (int *)*piRam2010a1e8;
    if (piVar8 != (int *)0x0) {
      piVar7 = (int *)*piVar11;
      piRam2010a1e8 = piVar8;
    }
    bVar12 = piRam2010a1ec == piVar7;
    if (bVar12) {
      piVar8 = (int *)0x1;
    }
    uVar5 = SUB41(piVar8,0);
    if (!bVar12) {
      uVar5 = 0;
    }
    *(undefined1 *)(piVar7 + 3) = uVar5;
    if (!bVar12) {
      do {
        piVar11 = (int *)piVar7[2];
        if ((char)piVar11[3] != '\0') break;
        piVar9 = (int *)piVar11[2];
        piVar8 = (int *)*piVar9;
        if (piVar11 == piVar8) {
          piVar8 = (int *)piVar9[1];
          if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if (piVar7 != (int *)*piVar11) {
              piVar3 = (int *)piVar11[1];
              iVar2 = *piVar3;
              piVar11[1] = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar11;
                piVar9 = (int *)piVar11[2];
              }
              piVar3[2] = (int)piVar9;
              piVar7 = (int *)*piVar9;
              if (piVar11 == piVar7) {
                *piVar9 = (int)piVar3;
              }
              if (piVar11 != piVar7) {
                piVar9[1] = (int)piVar3;
              }
              *piVar3 = (int)piVar11;
              piVar11[2] = (int)piVar3;
              piVar9 = (int *)piVar3[2];
              piVar11 = piVar3;
            }
            *(undefined1 *)(piVar11 + 3) = 1;
            iVar10 = *piVar9;
            *(undefined1 *)(piVar9 + 3) = 0;
            iVar2 = *(int *)(iVar10 + 4);
            *piVar9 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar9;
            }
            piVar11 = (int *)piVar9[2];
            *(int **)(iVar10 + 8) = piVar11;
            piVar3 = (int *)*piVar11;
            if (piVar3 == piVar9) {
              *piVar11 = iVar10;
            }
            if (piVar3 != piVar9) {
              piVar11[1] = iVar10;
            }
            *(int **)(iVar10 + 4) = piVar9;
            piVar9[2] = iVar10;
            break;
          }
        }
        else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          piVar3 = (int *)*piVar11;
          if (piVar7 == piVar3) {
            iVar2 = piVar3[1];
            *piVar11 = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar11;
              piVar9 = (int *)piVar11[2];
            }
            piVar3[2] = (int)piVar9;
            piVar7 = (int *)*piVar9;
            if (piVar11 == piVar7) {
              *piVar9 = (int)piVar3;
            }
            if (piVar11 != piVar7) {
              piVar9[1] = (int)piVar3;
            }
            piVar3[1] = (int)piVar11;
            piVar11[2] = (int)piVar3;
            piVar9 = (int *)piVar3[2];
            piVar11 = piVar3;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          piVar3 = (int *)piVar9[1];
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar2 = *piVar3;
          piVar9[1] = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar9;
          }
          puVar4 = (undefined4 *)piVar9[2];
          piVar3[2] = (int)puVar4;
          piVar11 = (int *)*puVar4;
          if (piVar11 == piVar9) {
            *puVar4 = piVar3;
          }
          if (piVar11 != piVar9) {
            puVar4[1] = piVar3;
          }
          *piVar3 = (int)piVar9;
          piVar9[2] = (int)piVar3;
          break;
        }
        *(undefined1 *)(piVar11 + 3) = 1;
        *(bool *)(piVar9 + 3) = piVar3 == piVar9;
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar7 = piVar9;
      } while (piVar3 != piVar9);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
    uVar1 = uRam2010a12c;
  }
LAB_0c3bd296:
  FUN_0c36d984(uVar1,0x19,0);
  FUN_0c31af80(0x2cb7ad1c,0);
  FUN_0c31af80(0x2cb7ad38,0);
  FUN_0c31af80(0x2cb7ad54,0);
  func_0x0c4c8980(param_1 + 0xc,0,0x2c);
  *(undefined1 *)(param_1 + 0x23) = 100;
  *(undefined1 *)(param_1 + 0x1e) = 7;
  *(undefined2 *)(param_1 + 0x24) = 100;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  FUN_0c141fe0(0,&uStack_30);
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 8) = uStack_30;
  return;
}


