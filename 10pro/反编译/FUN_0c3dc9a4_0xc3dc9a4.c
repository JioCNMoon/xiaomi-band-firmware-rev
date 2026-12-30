// FUN_0c3dc9a4 @ 0xc3dc9a4  (thumb)

void FUN_0c3dc9a4(int param_1)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined1 uVar11;
  undefined4 uVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  undefined4 *puVar18;
  char cVar19;
  int *piVar20;
  bool bVar21;
  undefined2 uStack_3c;
  
  uVar1 = uRam2010a141;
  uRam2010bcc0 = 0;
  uRam2010bcc4 = 0;
  uRam2010bcc8 = 0;
  if (uRam2010a12c == 0) {
    uVar6 = FUN_0c689664(0x6c);
    if (uVar6 != 0) {
      FUN_0c36d428(uVar6,0x2cb71868);
    }
    uRam2010a12c = uVar6;
    if (piRam2010a1ec == (int *)0x0) {
      piVar7 = (int *)0x2010a1ec;
      piVar20 = piVar7;
    }
    else {
      uVar13 = piRam2010a1ec[4];
      piVar20 = (int *)0x2010a1ec;
      bVar21 = uVar13 <= uVar6;
      piVar7 = piRam2010a1ec;
      if (bVar21) goto LAB_0c3dcb1e;
      while (piVar14 = (int *)*piVar7, piVar20 = piVar7, piVar14 != (int *)0x0) {
        while( true ) {
          uVar13 = piVar14[4];
          bVar21 = uVar13 <= uVar6;
          piVar7 = piVar14;
          if (!bVar21) break;
LAB_0c3dcb1e:
          if (!bVar21 || uVar6 == uVar13) {
            if (*piVar20 == 0) goto LAB_0c3dcb36;
            goto LAB_0c3dc9d6;
          }
          piVar14 = (int *)piVar7[1];
          piVar20 = piVar7 + 1;
          if (piVar14 == (int *)0x0) {
            piVar20 = piVar7 + 1;
            goto LAB_0c3dcb36;
          }
        }
      }
    }
LAB_0c3dcb36:
    piVar14 = (int *)FUN_0c689664(0x14);
    piVar14[4] = uVar6;
    *piVar14 = 0;
    piVar14[1] = 0;
    piVar14[2] = (int)piVar7;
    *piVar20 = (int)piVar14;
    piVar7 = piRam2010a1ec;
    piVar15 = (int *)*piRam2010a1e8;
    if (piVar15 != (int *)0x0) {
      piVar14 = (int *)*piVar20;
      piRam2010a1e8 = piVar15;
    }
    bVar21 = piRam2010a1ec == piVar14;
    if (bVar21) {
      piVar15 = (int *)0x1;
    }
    uVar11 = SUB41(piVar15,0);
    if (!bVar21) {
      uVar11 = 0;
    }
    *(undefined1 *)(piVar14 + 3) = uVar11;
    if (!bVar21) {
      do {
        piVar20 = (int *)piVar14[2];
        if ((char)piVar20[3] != '\0') break;
        piVar16 = (int *)piVar20[2];
        piVar15 = (int *)*piVar16;
        if (piVar20 == piVar15) {
          piVar15 = (int *)piVar16[1];
          if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
            if (piVar14 != (int *)*piVar20) {
              piVar7 = (int *)piVar20[1];
              iVar5 = *piVar7;
              piVar20[1] = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar20;
                piVar16 = (int *)piVar20[2];
              }
              piVar7[2] = (int)piVar16;
              piVar14 = (int *)*piVar16;
              if (piVar20 == piVar14) {
                *piVar16 = (int)piVar7;
              }
              if (piVar20 != piVar14) {
                piVar16[1] = (int)piVar7;
              }
              *piVar7 = (int)piVar20;
              piVar20[2] = (int)piVar7;
              piVar16 = (int *)piVar7[2];
              piVar20 = piVar7;
            }
            *(undefined1 *)(piVar20 + 3) = 1;
            iVar17 = *piVar16;
            *(undefined1 *)(piVar16 + 3) = 0;
            iVar5 = *(int *)(iVar17 + 4);
            *piVar16 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar16;
            }
            piVar7 = (int *)piVar16[2];
            *(int **)(iVar17 + 8) = piVar7;
            piVar20 = (int *)*piVar7;
            if (piVar20 == piVar16) {
              *piVar7 = iVar17;
            }
            if (piVar20 != piVar16) {
              piVar7[1] = iVar17;
            }
            *(int **)(iVar17 + 4) = piVar16;
            piVar16[2] = iVar17;
            break;
          }
        }
        else if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
          piVar7 = (int *)*piVar20;
          if (piVar14 == piVar7) {
            iVar5 = piVar7[1];
            *piVar20 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar20;
              piVar16 = (int *)piVar20[2];
            }
            piVar7[2] = (int)piVar16;
            piVar14 = (int *)*piVar16;
            if (piVar20 == piVar14) {
              *piVar16 = (int)piVar7;
            }
            if (piVar20 != piVar14) {
              piVar16[1] = (int)piVar7;
            }
            piVar7[1] = (int)piVar20;
            piVar20[2] = (int)piVar7;
            piVar16 = (int *)piVar7[2];
            piVar20 = piVar7;
          }
          *(undefined1 *)(piVar20 + 3) = 1;
          piVar7 = (int *)piVar16[1];
          *(undefined1 *)(piVar16 + 3) = 0;
          iVar5 = *piVar7;
          piVar16[1] = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar16;
          }
          puVar18 = (undefined4 *)piVar16[2];
          piVar7[2] = (int)puVar18;
          piVar20 = (int *)*puVar18;
          if (piVar20 == piVar16) {
            *puVar18 = piVar7;
          }
          if (piVar20 != piVar16) {
            puVar18[1] = piVar7;
          }
          *piVar7 = (int)piVar16;
          piVar16[2] = (int)piVar7;
          break;
        }
        *(undefined1 *)(piVar20 + 3) = 1;
        *(bool *)(piVar16 + 3) = piVar7 == piVar16;
        *(undefined1 *)(piVar15 + 3) = 1;
        piVar14 = piVar16;
      } while (piVar7 != piVar16);
    }
    iRam2010a1f0 = iRam2010a1f0 + 1;
  }
LAB_0c3dc9d6:
  uVar12 = uRam2cd17c20;
  uVar9 = uRam2cd17c1c;
  uVar8 = uRam2cd17c18;
  uVar3 = uRam2cd17c14;
  cVar2 = *(char *)(uRam2010a12c + 0xc);
  if (cVar2 == '\0') {
    cVar2 = '\x19';
  }
  cVar19 = cRam200ce7d9;
  if (cRam200ce7d9 != '\0') {
    cVar19 = '\x01';
  }
  uStack_3c = CONCAT11(uVar1,cVar2);
  if (*(int *)(param_1 + 0x24) == 0) {
    uVar4 = FUN_0c6ca448(0x1919);
    puVar18 = *(undefined4 **)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x24) = uVar4;
  }
  else {
    FUN_0c6ca4a0(*(int *)(param_1 + 0x24),0x1919);
    puVar18 = *(undefined4 **)(param_1 + 0x20);
  }
  if (puVar18 == (undefined4 *)0x0) {
    puVar18 = (undefined4 *)FUN_0c689664(0x14);
    if (puVar18 != (undefined4 *)0x0) {
      *puVar18 = 0;
      puVar18[1] = 0;
      puVar18[2] = 0;
      puVar18[3] = 0;
      puVar18[4] = 0;
    }
    *(undefined4 **)(param_1 + 0x20) = puVar18;
    uVar3 = FUN_0c6ca83c(0x1919,uStack_3c,cVar19,0x65,uVar3,uVar8,uVar9,uVar12);
    puVar10 = *(undefined4 **)(param_1 + 0x20);
    *puVar18 = uVar3;
    iVar5 = FUN_0c6cb44c(*puVar10,&UNK_0c49bd8d);
    if (iVar5 != 2) {
      FUN_0c130d20(6,0x2cb7f2f4,0x2cb7f158,iVar5);
    }
  }
  else {
    if (((((float)puVar18[1] != 0.0) && ((float)puVar18[2] != 0.0)) && ((float)puVar18[3] != 0.0))
       && (*(char *)(puVar18 + 4) != '\0')) {
      uVar3 = puVar18[1];
      uVar8 = puVar18[2];
      uVar9 = puVar18[3];
      uVar12 = puVar18[4];
    }
    FUN_0c6ca6e8(*puVar18,0x1919,uStack_3c,cVar19,0x65,uVar3,uVar8,uVar9,uVar12);
  }
  uVar3 = FUN_0c6ccf90();
  FUN_0c130d20(6,0x2cb7f308,0x2cb7f158,uVar3);
  return;
}


