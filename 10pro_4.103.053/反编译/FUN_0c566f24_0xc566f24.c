// FUN_0c566f24 @ 0xc566f24  (thumb)

void FUN_0c566f24(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined1 uVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  bool bVar16;
  undefined8 uVar17;
  
  func_0x0c595e30(0x201041a4,param_2 + 0xc,0x7c);
  if (uRam20104198 == 0) {
    uVar4 = FUN_0c9c1e5c(0x98);
    if (uVar4 != 0) {
      FUN_0c55d7f8(uVar4,0x2cc2f334);
    }
    uRam20104198 = uVar4;
    if (piRam20104224 == (int *)0x0) {
      piVar5 = (int *)0x20104224;
      piVar15 = piVar5;
    }
    else {
      uVar8 = piRam20104224[4];
      piVar15 = (int *)0x20104224;
      bVar16 = uVar8 <= uVar4;
      piVar5 = piRam20104224;
      if (bVar16) goto LAB_0c567004;
      while (piVar10 = (int *)*piVar5, piVar15 = piVar5, piVar10 != (int *)0x0) {
        while( true ) {
          uVar8 = piVar10[4];
          bVar16 = uVar8 <= uVar4;
          piVar5 = piVar10;
          if (!bVar16) break;
LAB_0c567004:
          if (!bVar16 || uVar4 == uVar8) {
            if (*piVar15 == 0) goto LAB_0c56701c;
            goto LAB_0c566f44;
          }
          piVar10 = (int *)piVar5[1];
          piVar15 = piVar5 + 1;
          if (piVar10 == (int *)0x0) {
            piVar15 = piVar5 + 1;
            goto LAB_0c56701c;
          }
        }
      }
    }
LAB_0c56701c:
    piVar10 = (int *)FUN_0c9c1e5c(0x14);
    piVar10[4] = uVar4;
    *piVar10 = 0;
    piVar10[1] = 0;
    piVar10[2] = (int)piVar5;
    *piVar15 = (int)piVar10;
    piVar5 = piRam20104224;
    piVar11 = (int *)*piRam20104220;
    if (piVar11 != (int *)0x0) {
      piVar10 = (int *)*piVar15;
      piRam20104220 = piVar11;
    }
    bVar16 = piRam20104224 == piVar10;
    if (bVar16) {
      piVar11 = (int *)0x1;
    }
    uVar7 = SUB41(piVar11,0);
    if (!bVar16) {
      uVar7 = 0;
    }
    *(undefined1 *)(piVar10 + 3) = uVar7;
    if (!bVar16) {
      do {
        piVar15 = (int *)piVar10[2];
        if ((char)piVar15[3] != '\0') break;
        piVar12 = (int *)piVar15[2];
        piVar11 = (int *)*piVar12;
        if (piVar15 == piVar11) {
          piVar11 = (int *)piVar12[1];
          if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
            if ((int *)*piVar15 != piVar10) {
              piVar5 = (int *)piVar15[1];
              iVar3 = *piVar5;
              piVar15[1] = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar15;
                piVar12 = (int *)piVar15[2];
              }
              piVar5[2] = (int)piVar12;
              piVar10 = (int *)*piVar12;
              if (piVar15 == piVar10) {
                *piVar12 = (int)piVar5;
              }
              if (piVar15 != piVar10) {
                piVar12[1] = (int)piVar5;
              }
              *piVar5 = (int)piVar15;
              piVar15[2] = (int)piVar5;
              piVar12 = (int *)piVar5[2];
              piVar15 = piVar5;
            }
            *(undefined1 *)(piVar15 + 3) = 1;
            iVar13 = *piVar12;
            *(undefined1 *)(piVar12 + 3) = 0;
            iVar3 = *(int *)(iVar13 + 4);
            *piVar12 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar12;
            }
            piVar15 = (int *)piVar12[2];
            *(int **)(iVar13 + 8) = piVar15;
            piVar5 = (int *)*piVar15;
            if (piVar5 == piVar12) {
              *piVar15 = iVar13;
            }
            if (piVar5 != piVar12) {
              piVar15[1] = iVar13;
            }
            *(int **)(iVar13 + 4) = piVar12;
            piVar12[2] = iVar13;
            break;
          }
        }
        else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
          piVar5 = (int *)*piVar15;
          if (piVar10 == piVar5) {
            iVar3 = piVar5[1];
            *piVar15 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar15;
              piVar12 = (int *)piVar15[2];
            }
            piVar5[2] = (int)piVar12;
            piVar10 = (int *)*piVar12;
            if (piVar15 == piVar10) {
              *piVar12 = (int)piVar5;
            }
            if (piVar15 != piVar10) {
              piVar12[1] = (int)piVar5;
            }
            piVar5[1] = (int)piVar15;
            piVar15[2] = (int)piVar5;
            piVar12 = (int *)piVar5[2];
            piVar15 = piVar5;
          }
          *(undefined1 *)(piVar15 + 3) = 1;
          piVar5 = (int *)piVar12[1];
          *(undefined1 *)(piVar12 + 3) = 0;
          iVar3 = *piVar5;
          piVar12[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar12;
          }
          puVar6 = (undefined4 *)piVar12[2];
          piVar5[2] = (int)puVar6;
          piVar15 = (int *)*puVar6;
          if (piVar15 == piVar12) {
            *puVar6 = piVar5;
          }
          if (piVar15 != piVar12) {
            puVar6[1] = piVar5;
          }
          *piVar5 = (int)piVar12;
          piVar12[2] = (int)piVar5;
          break;
        }
        *(undefined1 *)(piVar15 + 3) = 1;
        *(bool *)(piVar12 + 3) = piVar5 == piVar12;
        *(undefined1 *)(piVar11 + 3) = 1;
        piVar10 = piVar12;
      } while (piVar5 != piVar12);
    }
    iRam20104228 = iRam20104228 + 1;
  }
LAB_0c566f44:
  FUN_0c55ec3c(uRam20104198,uRam201041a8);
  FUN_0c566d6c(*(undefined4 *)(param_1 + 4));
  *(undefined1 *)(param_1 + 0x14) = 1;
  uVar1 = FUN_0c54c4dc(0x2cc30c6c,0x2cc23e40);
  uVar2 = FUN_0c54c278();
  FUN_0ca4ef40(6,0,0x2cc30c8c,0x2cc30c3c,uVar1,uVar2);
  FUN_0ca9d35c(uRam201041b4);
  uVar8 = (uint)uRam201041b2;
  uVar14 = (uint)uRam201041b0;
  uVar4 = (uint)uRam201041ae;
  uVar9 = (uint)bRam201041ad;
  uVar1 = uRam201041a8;
  uVar17 = FUN_0ca9d35c(uRam201041a4);
  FUN_0ca4ef40(6,0,0x2cc30ca0,0x2cc30ae0,*(undefined4 *)(param_1 + 8),uRam201041ac,uVar17,uVar9,
               uVar1,uVar4,uVar14,uVar8);
  return;
}


