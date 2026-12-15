// FUN_0c5cb470 @ 0xc5cb470  (thumb)

void FUN_0c5cb470(int param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  char cVar13;
  int *piVar14;
  bool bVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined2 uStack_3c;
  
  iVar4 = FUN_0cafc01c();
  *(int *)(param_1 + 0x28) = iVar4;
  if (iVar4 == 0) {
    iVar4 = FUN_0ca4efc4();
    if (iVar4 != 0) {
      FUN_0c9fbb04(3,0,0x2cc3b75c,&stack0xffffffdc);
    }
    return;
  }
  cVar13 = cRam201041ad;
  if (cRam201041ad != '\0') {
    cVar13 = '\x01';
  }
  if (uRam20104198 == 0) {
    uVar5 = FUN_0c9c1e5c(0x98);
    if (uVar5 != 0) {
      FUN_0c55d7f8(uVar5,0x2cc2f334);
    }
    uRam20104198 = uVar5;
    if (piRam20104224 == (int *)0x0) {
      piVar6 = (int *)0x20104224;
      piVar14 = piVar6;
    }
    else {
      uVar8 = piRam20104224[4];
      piVar14 = (int *)0x20104224;
      bVar15 = uVar8 <= uVar5;
      piVar6 = piRam20104224;
      if (bVar15) goto LAB_0c5cb58c;
      while (piVar9 = (int *)*piVar6, piVar14 = piVar6, piVar9 != (int *)0x0) {
        while( true ) {
          uVar8 = piVar9[4];
          bVar15 = uVar8 <= uVar5;
          piVar6 = piVar9;
          if (!bVar15) break;
LAB_0c5cb58c:
          if (!bVar15 || uVar5 == uVar8) {
            if (*piVar14 == 0) goto LAB_0c5cb59e;
            goto LAB_0c5cb4aa;
          }
          piVar9 = (int *)piVar6[1];
          piVar14 = piVar6 + 1;
          if (piVar9 == (int *)0x0) {
            piVar14 = piVar6 + 1;
            goto LAB_0c5cb59e;
          }
        }
      }
    }
LAB_0c5cb59e:
    piVar9 = (int *)FUN_0c9c1e5c(0x14);
    piVar9[4] = uVar5;
    *piVar9 = 0;
    piVar9[1] = 0;
    piVar9[2] = (int)piVar6;
    *piVar14 = (int)piVar9;
    piVar6 = piRam20104224;
    piVar11 = (int *)*piRam20104220;
    if (piVar11 != (int *)0x0) {
      piVar9 = (int *)*piVar14;
      piRam20104220 = piVar11;
    }
    bVar15 = piRam20104224 == piVar9;
    if (bVar15) {
      piVar11 = (int *)0x1;
    }
    uVar2 = SUB41(piVar11,0);
    if (!bVar15) {
      uVar2 = 0;
    }
    *(undefined1 *)(piVar9 + 3) = uVar2;
    if (!bVar15) {
      do {
        piVar14 = (int *)piVar9[2];
        if ((char)piVar14[3] != '\0') break;
        piVar11 = (int *)piVar14[2];
        piVar12 = (int *)*piVar11;
        if (piVar14 == piVar12) {
          piVar12 = (int *)piVar11[1];
          if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
            piVar6 = (int *)*piVar14;
            if (piVar9 != (int *)*piVar14) {
              piVar6 = (int *)piVar14[1];
              iVar4 = *piVar6;
              piVar14[1] = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar14;
                piVar11 = (int *)piVar14[2];
              }
              piVar6[2] = (int)piVar11;
              piVar9 = (int *)*piVar11;
              if (piVar14 == piVar9) {
                *piVar11 = (int)piVar6;
              }
              if (piVar14 != piVar9) {
                piVar11[1] = (int)piVar6;
              }
              *piVar6 = (int)piVar14;
              piVar14[2] = (int)piVar6;
              piVar6 = piVar14;
            }
            iVar4 = piVar6[2];
            *(undefined1 *)(iVar4 + 0xc) = 1;
            piVar6 = *(int **)(iVar4 + 8);
            iVar4 = *piVar6;
            *(undefined1 *)(piVar6 + 3) = 0;
            iVar10 = *(int *)(iVar4 + 4);
            *piVar6 = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar6;
            }
            piVar9 = (int *)piVar6[2];
            *(int **)(iVar4 + 8) = piVar9;
            piVar14 = (int *)*piVar9;
            if (piVar6 == piVar14) {
              *piVar9 = iVar4;
            }
            if (piVar6 != piVar14) {
              piVar9[1] = iVar4;
            }
            *(int **)(iVar4 + 4) = piVar6;
            piVar6[2] = iVar4;
            break;
          }
        }
        else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
          piVar6 = (int *)*piVar14;
          if (piVar9 == piVar6) {
            iVar4 = piVar6[1];
            *piVar14 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar14;
              piVar11 = (int *)piVar14[2];
            }
            piVar6[2] = (int)piVar11;
            piVar9 = (int *)*piVar11;
            if (piVar14 == piVar9) {
              *piVar11 = (int)piVar6;
            }
            if (piVar14 != piVar9) {
              piVar11[1] = (int)piVar6;
            }
            piVar6[1] = (int)piVar14;
            piVar14[2] = (int)piVar6;
            piVar11 = (int *)piVar6[2];
            piVar14 = piVar6;
          }
          *(undefined1 *)(piVar14 + 3) = 1;
          piVar6 = (int *)piVar11[1];
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar4 = *piVar6;
          piVar11[1] = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar11;
          }
          puVar7 = (undefined4 *)piVar11[2];
          piVar6[2] = (int)puVar7;
          piVar14 = (int *)*puVar7;
          if (piVar14 == piVar11) {
            *puVar7 = piVar6;
          }
          if (piVar14 != piVar11) {
            puVar7[1] = piVar6;
          }
          *piVar6 = (int)piVar11;
          piVar11[2] = (int)piVar6;
          break;
        }
        *(undefined1 *)(piVar14 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar6 == piVar11;
        *(undefined1 *)(piVar12 + 3) = 1;
        piVar9 = piVar11;
      } while (piVar6 != piVar11);
    }
    iRam20104228 = iRam20104228 + 1;
  }
LAB_0c5cb4aa:
  uVar2 = FUN_0c55e7d0(uRam20104198,4);
  uVar1 = uRam201041a4;
  uVar5 = (uint)bRam201041ac;
  uStack_3c = CONCAT11(uVar2,cVar13);
  FUN_0cafc0a8(*(undefined4 *)(param_1 + 0x28),uStack_3c,(float)uVar5,uRam201041a4);
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  uVar3 = FUN_0c924c18(*param_2,2);
  iVar4 = *(int *)(param_1 + 0x50);
  iVar10 = *(int *)(param_1 + 0x54);
  *(undefined1 *)(param_1 + 0xed) = uVar3;
  if (iVar4 != 0 || iVar10 != 0) {
    FUN_0cafc25c(*(undefined4 *)(param_1 + 0x28),*(undefined1 *)(param_1 + 0xa1));
    iVar4 = *(int *)(param_1 + 0x50);
    iVar10 = *(int *)(param_1 + 0x54);
  }
  uVar16 = FUN_0ca9d35c(uVar1);
  uVar17 = FUN_0ca9d35c((float)uVar5);
  FUN_0ca4ef40(6,0,0x2cc3b784,0x2cc3b414,cVar13,uVar2,uVar17,uVar16,iVar4,iVar10);
  return;
}


