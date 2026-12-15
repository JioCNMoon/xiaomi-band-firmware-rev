// FUN_0c5e229c @ 0xc5e229c  (thumb)

void FUN_0c5e229c(int param_1)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined1 uVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  bool bVar14;
  int iVar15;
  undefined4 uStack_24;
  
  uVar3 = FUN_0ca57fd4(100);
  *(undefined4 *)(param_1 + 0x48) = uVar3;
  uStack_24 = 0;
  uVar3 = FUN_0c287824(0x2cdbc264,0,&uStack_24,1,0);
  *(undefined4 *)(param_1 + 0x28) = uVar3;
  FUN_0ca4ef40(6,0,0x2cc3dfb8,0x2cc3dfac,uVar3);
  uVar4 = uRam20104198;
  *(undefined1 *)(param_1 + 100) = 0;
  if (uVar4 == 0) {
    uVar4 = FUN_0c9c1e5c(0x98);
    if (uVar4 != 0) {
      FUN_0c55d7f8(uVar4,0x2cc2f334);
    }
    uRam20104198 = uVar4;
    if (piRam20104224 == (int *)0x0) {
      piVar5 = (int *)0x20104224;
      piVar13 = piVar5;
    }
    else {
      uVar8 = piRam20104224[4];
      piVar13 = (int *)0x20104224;
      bVar14 = uVar8 <= uVar4;
      piVar5 = piRam20104224;
      if (bVar14) goto LAB_0c5e2370;
      while (piVar9 = (int *)*piVar5, piVar13 = piVar5, piVar9 != (int *)0x0) {
        while( true ) {
          uVar8 = piVar9[4];
          bVar14 = uVar8 <= uVar4;
          piVar5 = piVar9;
          if (!bVar14) break;
LAB_0c5e2370:
          if (!bVar14 || uVar4 == uVar8) {
            if (*piVar13 == 0) goto LAB_0c5e2388;
            goto LAB_0c5e22e2;
          }
          piVar9 = (int *)piVar5[1];
          piVar13 = piVar5 + 1;
          if (piVar9 == (int *)0x0) {
            piVar13 = piVar5 + 1;
            goto LAB_0c5e2388;
          }
        }
      }
    }
LAB_0c5e2388:
    piVar9 = (int *)FUN_0c9c1e5c(0x14);
    piVar9[4] = uVar4;
    *piVar9 = 0;
    piVar9[1] = 0;
    piVar9[2] = (int)piVar5;
    *piVar13 = (int)piVar9;
    piVar5 = piRam20104224;
    piVar10 = (int *)*piRam20104220;
    if (piVar10 != (int *)0x0) {
      piVar9 = (int *)*piVar13;
      piRam20104220 = piVar10;
    }
    bVar14 = piRam20104224 == piVar9;
    if (bVar14) {
      piVar10 = (int *)0x1;
    }
    uVar7 = SUB41(piVar10,0);
    if (!bVar14) {
      uVar7 = 0;
    }
    *(undefined1 *)(piVar9 + 3) = uVar7;
    if (!bVar14) {
      do {
        piVar13 = (int *)piVar9[2];
        if ((char)piVar13[3] != '\0') break;
        piVar11 = (int *)piVar13[2];
        piVar10 = (int *)*piVar11;
        if (piVar13 == piVar10) {
          piVar10 = (int *)piVar11[1];
          if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
            if (piVar9 != (int *)*piVar13) {
              piVar5 = (int *)piVar13[1];
              iVar15 = *piVar5;
              piVar13[1] = iVar15;
              if (iVar15 != 0) {
                *(int **)(iVar15 + 8) = piVar13;
                piVar11 = (int *)piVar13[2];
              }
              piVar5[2] = (int)piVar11;
              piVar9 = (int *)*piVar11;
              if (piVar13 == piVar9) {
                *piVar11 = (int)piVar5;
              }
              if (piVar13 != piVar9) {
                piVar11[1] = (int)piVar5;
              }
              *piVar5 = (int)piVar13;
              piVar13[2] = (int)piVar5;
              piVar11 = (int *)piVar5[2];
              piVar13 = piVar5;
            }
            *(undefined1 *)(piVar13 + 3) = 1;
            iVar12 = *piVar11;
            *(undefined1 *)(piVar11 + 3) = 0;
            iVar15 = *(int *)(iVar12 + 4);
            *piVar11 = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar11;
            }
            piVar13 = (int *)piVar11[2];
            *(int **)(iVar12 + 8) = piVar13;
            piVar5 = (int *)*piVar13;
            if (piVar5 == piVar11) {
              *piVar13 = iVar12;
            }
            if (piVar5 != piVar11) {
              piVar13[1] = iVar12;
            }
            *(int **)(iVar12 + 4) = piVar11;
            piVar11[2] = iVar12;
            break;
          }
        }
        else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
          piVar5 = (int *)*piVar13;
          if (piVar9 == piVar5) {
            iVar15 = piVar5[1];
            *piVar13 = iVar15;
            if (iVar15 != 0) {
              *(int **)(iVar15 + 8) = piVar13;
              piVar11 = (int *)piVar13[2];
            }
            piVar5[2] = (int)piVar11;
            piVar9 = (int *)*piVar11;
            if (piVar13 == piVar9) {
              *piVar11 = (int)piVar5;
            }
            if (piVar13 != piVar9) {
              piVar11[1] = (int)piVar5;
            }
            piVar5[1] = (int)piVar13;
            piVar13[2] = (int)piVar5;
            piVar11 = (int *)piVar5[2];
            piVar13 = piVar5;
          }
          *(undefined1 *)(piVar13 + 3) = 1;
          piVar5 = (int *)piVar11[1];
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar15 = *piVar5;
          piVar11[1] = iVar15;
          if (iVar15 != 0) {
            *(int **)(iVar15 + 8) = piVar11;
          }
          puVar6 = (undefined4 *)piVar11[2];
          piVar5[2] = (int)puVar6;
          piVar13 = (int *)*puVar6;
          if (piVar13 == piVar11) {
            *puVar6 = piVar5;
          }
          if (piVar13 != piVar11) {
            puVar6[1] = piVar5;
          }
          *piVar5 = (int)piVar11;
          piVar11[2] = (int)piVar5;
          break;
        }
        *(undefined1 *)(piVar13 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar5 == piVar11;
        *(undefined1 *)(piVar10 + 3) = 1;
        piVar9 = piVar11;
      } while (piVar5 != piVar11);
    }
    iRam20104228 = iRam20104228 + 1;
    uVar4 = uRam20104198;
  }
LAB_0c5e22e2:
  bVar2 = FUN_0c55e7d0(uVar4,4);
  bVar1 = bRam201041ac;
  iVar15 = (int)fRam201041a4;
  *(ushort *)(param_1 + 0x5c) = (ushort)bVar2;
  *(ushort *)(param_1 + 0x5a) = (ushort)bVar1;
  *(short *)(param_1 + 0x58) = (short)iVar15;
  iVar15 = FUN_0c5a2048();
  *(ushort *)(param_1 + 0x60) = (ushort)(*(short *)(iVar15 + 4) == 3);
  FUN_0cb14f6c(*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x50),
               *(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x58),
               *(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x60),
               *(undefined4 *)(param_1 + 100));
  return;
}


