// FUN_0c5b9712 @ 0xc5b9712  (thumb)

void FUN_0c5b9712(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined1 uVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  bool bVar12;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar1 = uRam20104198;
  *(undefined1 *)(param_1 + 0x4c) = 1;
  if (uVar1 == 0) {
    uVar1 = FUN_0c9c1e5c(0x98);
    if (uVar1 != 0) {
      FUN_0c55d7f8(uVar1,0x2cc2f334);
    }
    if (piRam20104224 == (int *)0x0) {
      piVar10 = (int *)0x20104224;
      piVar3 = piVar10;
    }
    else {
      piVar5 = piRam20104224;
      piVar3 = (int *)0x20104224;
      do {
        while( true ) {
          piVar10 = piVar5;
          uVar9 = piVar10[4];
          if (uVar9 <= uVar1) break;
          piVar5 = (int *)*piVar10;
          piVar3 = piVar10;
          if ((int *)*piVar10 == (int *)0x0) goto LAB_0c5b97a6;
        }
        if (uVar9 > uVar1 || uVar1 == uVar9) goto LAB_0c5b97a6;
        piVar3 = piVar10 + 1;
        piVar5 = (int *)piVar10[1];
      } while ((int *)piVar10[1] != (int *)0x0);
      piVar3 = piVar10 + 1;
    }
LAB_0c5b97a6:
    uRam20104198 = uVar1;
    if (*piVar3 == 0) {
      puVar2 = (undefined4 *)FUN_0c9c1e5c(0x14);
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[4] = uVar1;
      puVar2[2] = piVar10;
      *piVar3 = (int)puVar2;
      piVar5 = piRam20104224;
      piVar10 = (int *)*piRam20104220;
      if (piVar10 != (int *)0x0) {
        piRam20104220 = piVar10;
      }
      piVar3 = (int *)*piVar3;
      bVar12 = piRam20104224 == piVar3;
      if (bVar12) {
        piVar10 = (int *)0x1;
      }
      uVar8 = SUB41(piVar10,0);
      if (!bVar12) {
        uVar8 = 0;
      }
      *(undefined1 *)(piVar3 + 3) = uVar8;
      if (!bVar12) {
        do {
          piVar10 = (int *)piVar3[2];
          if ((char)piVar10[3] != '\0') break;
          piVar6 = (int *)piVar10[2];
          piVar11 = (int *)*piVar6;
          if (piVar10 == piVar11) {
            piVar11 = (int *)piVar6[1];
            if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
              if ((int *)*piVar10 != piVar3) {
                piVar3 = (int *)piVar10[1];
                iVar4 = *piVar3;
                piVar10[1] = iVar4;
                if (iVar4 != 0) {
                  *(int **)(iVar4 + 8) = piVar10;
                  piVar6 = (int *)piVar10[2];
                }
                piVar3[2] = (int)piVar6;
                piVar5 = (int *)*piVar6;
                if (piVar10 == piVar5) {
                  *piVar6 = (int)piVar3;
                }
                if (piVar10 != piVar5) {
                  piVar6[1] = (int)piVar3;
                }
                *piVar3 = (int)piVar10;
                piVar10[2] = (int)piVar3;
                piVar3 = piVar10;
              }
              piVar5 = *(int **)(piVar3[2] + 8);
              *(undefined1 *)(piVar3[2] + 0xc) = 1;
              iVar7 = *piVar5;
              *(undefined1 *)(piVar5 + 3) = 0;
              iVar4 = *(int *)(iVar7 + 4);
              *piVar5 = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar5;
              }
              piVar3 = (int *)piVar5[2];
              *(int **)(iVar7 + 8) = piVar3;
              piVar10 = (int *)*piVar3;
              if (piVar5 == piVar10) {
                *piVar3 = iVar7;
              }
              if (piVar5 != piVar10) {
                piVar3[1] = iVar7;
              }
              *(int **)(iVar7 + 4) = piVar5;
              piVar5[2] = iVar7;
              break;
            }
          }
          else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
            piVar5 = (int *)*piVar10;
            if (piVar3 == piVar5) {
              iVar4 = piVar5[1];
              *piVar10 = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar10;
                piVar6 = (int *)piVar10[2];
              }
              piVar5[2] = (int)piVar6;
              piVar3 = (int *)*piVar6;
              if (piVar10 == piVar3) {
                *piVar6 = (int)piVar5;
              }
              if (piVar10 != piVar3) {
                piVar6[1] = (int)piVar5;
              }
              piVar5[1] = (int)piVar10;
              piVar10[2] = (int)piVar5;
              piVar3 = piVar10;
            }
            iVar7 = *(int *)(piVar3[2] + 8);
            *(undefined1 *)(piVar3[2] + 0xc) = 1;
            piVar3 = *(int **)(iVar7 + 4);
            *(undefined1 *)(iVar7 + 0xc) = 0;
            iVar4 = *piVar3;
            *(int *)(iVar7 + 4) = iVar4;
            if (iVar4 != 0) {
              *(int *)(iVar4 + 8) = iVar7;
            }
            piVar5 = *(int **)(iVar7 + 8);
            piVar3[2] = (int)piVar5;
            iVar4 = *piVar5;
            if (iVar7 == iVar4) {
              *piVar5 = (int)piVar3;
            }
            if (iVar7 != iVar4) {
              piVar5[1] = (int)piVar3;
            }
            *piVar3 = iVar7;
            *(int **)(iVar7 + 8) = piVar3;
            break;
          }
          *(undefined1 *)(piVar10 + 3) = 1;
          *(bool *)(piVar6 + 3) = piVar5 == piVar6;
          *(undefined1 *)(piVar11 + 3) = 1;
          piVar3 = piVar6;
        } while (piVar5 != piVar6);
      }
      iRam20104228 = iRam20104228 + 1;
      uVar1 = uRam20104198;
    }
  }
  FUN_0c55ead4(uVar1,0x12,1);
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  FUN_0ca61a5c(1,&uStack_30);
  FUN_0c55ead4(uVar1,0x13,uStack_30);
  FUN_0ca4ef40(6,0,0x2cc38ad4,0x2cc3898c,1);
  return;
}


