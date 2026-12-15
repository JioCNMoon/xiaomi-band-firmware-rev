// FUN_0c5de80c @ 0xc5de80c  (thumb)

void FUN_0c5de80c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined1 uVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  char cVar15;
  int *piVar16;
  bool bVar17;
  undefined4 uStack_34;
  
  if (uRam20104198 == 0) {
    uVar6 = FUN_0c9c1e5c(0x98);
    if (uVar6 != 0) {
      FUN_0c55d7f8(uVar6,0x2cc2f334);
    }
    uRam20104198 = uVar6;
    if (piRam20104224 == (int *)0x0) {
      piVar7 = (int *)0x20104224;
      piVar16 = piVar7;
    }
    else {
      uVar10 = piRam20104224[4];
      piVar16 = (int *)0x20104224;
      bVar17 = uVar10 <= uVar6;
      piVar7 = piRam20104224;
      if (bVar17) goto LAB_0c5de93e;
      while (piVar11 = (int *)*piVar7, piVar16 = piVar7, piVar11 != (int *)0x0) {
        while( true ) {
          uVar10 = piVar11[4];
          bVar17 = uVar10 <= uVar6;
          piVar7 = piVar11;
          if (!bVar17) break;
LAB_0c5de93e:
          if (!bVar17 || uVar6 == uVar10) {
            if (*piVar16 == 0) goto LAB_0c5de956;
            goto LAB_0c5de828;
          }
          piVar11 = (int *)piVar7[1];
          piVar16 = piVar7 + 1;
          if (piVar11 == (int *)0x0) {
            piVar16 = piVar7 + 1;
            goto LAB_0c5de956;
          }
        }
      }
    }
LAB_0c5de956:
    piVar11 = (int *)FUN_0c9c1e5c(0x14);
    piVar11[4] = uVar6;
    *piVar11 = 0;
    piVar11[1] = 0;
    piVar11[2] = (int)piVar7;
    *piVar16 = (int)piVar11;
    piVar7 = piRam20104224;
    piVar12 = (int *)*piRam20104220;
    if (piVar12 != (int *)0x0) {
      piVar11 = (int *)*piVar16;
      piRam20104220 = piVar12;
    }
    bVar17 = piRam20104224 == piVar11;
    if (bVar17) {
      piVar12 = (int *)0x1;
    }
    uVar9 = SUB41(piVar12,0);
    if (!bVar17) {
      uVar9 = 0;
    }
    *(undefined1 *)(piVar11 + 3) = uVar9;
    if (!bVar17) {
      do {
        piVar16 = (int *)piVar11[2];
        if ((char)piVar16[3] != '\0') break;
        piVar13 = (int *)piVar16[2];
        piVar12 = (int *)*piVar13;
        if (piVar16 == piVar12) {
          piVar12 = (int *)piVar13[1];
          if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
            if (piVar11 != (int *)*piVar16) {
              piVar7 = (int *)piVar16[1];
              iVar5 = *piVar7;
              piVar16[1] = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar16;
                piVar13 = (int *)piVar16[2];
              }
              piVar7[2] = (int)piVar13;
              piVar11 = (int *)*piVar13;
              if (piVar16 == piVar11) {
                *piVar13 = (int)piVar7;
              }
              if (piVar16 != piVar11) {
                piVar13[1] = (int)piVar7;
              }
              *piVar7 = (int)piVar16;
              piVar16[2] = (int)piVar7;
              piVar13 = (int *)piVar7[2];
              piVar16 = piVar7;
            }
            *(undefined1 *)(piVar16 + 3) = 1;
            iVar14 = *piVar13;
            *(undefined1 *)(piVar13 + 3) = 0;
            iVar5 = *(int *)(iVar14 + 4);
            *piVar13 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar13;
            }
            piVar16 = (int *)piVar13[2];
            *(int **)(iVar14 + 8) = piVar16;
            piVar7 = (int *)*piVar16;
            if (piVar7 == piVar13) {
              *piVar16 = iVar14;
            }
            if (piVar7 != piVar13) {
              piVar16[1] = iVar14;
            }
            *(int **)(iVar14 + 4) = piVar13;
            piVar13[2] = iVar14;
            break;
          }
        }
        else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
          piVar7 = (int *)*piVar16;
          if (piVar11 == piVar7) {
            iVar5 = piVar7[1];
            *piVar16 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar16;
              piVar13 = (int *)piVar16[2];
            }
            piVar7[2] = (int)piVar13;
            piVar11 = (int *)*piVar13;
            if (piVar16 == piVar11) {
              *piVar13 = (int)piVar7;
            }
            if (piVar16 != piVar11) {
              piVar13[1] = (int)piVar7;
            }
            piVar7[1] = (int)piVar16;
            piVar16[2] = (int)piVar7;
            piVar13 = (int *)piVar7[2];
            piVar16 = piVar7;
          }
          *(undefined1 *)(piVar16 + 3) = 1;
          piVar7 = (int *)piVar13[1];
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar5 = *piVar7;
          piVar13[1] = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar13;
          }
          puVar8 = (undefined4 *)piVar13[2];
          piVar7[2] = (int)puVar8;
          piVar16 = (int *)*puVar8;
          if (piVar16 == piVar13) {
            *puVar8 = piVar7;
          }
          if (piVar16 != piVar13) {
            puVar8[1] = piVar7;
          }
          *piVar7 = (int)piVar13;
          piVar13[2] = (int)piVar7;
          break;
        }
        *(undefined1 *)(piVar16 + 3) = 1;
        *(bool *)(piVar13 + 3) = piVar7 == piVar13;
        *(undefined1 *)(piVar12 + 3) = 1;
        piVar11 = piVar13;
      } while (piVar7 != piVar13);
    }
    iRam20104228 = iRam20104228 + 1;
  }
LAB_0c5de828:
  cVar3 = FUN_0c55e7d0(uRam20104198,4);
  if (cVar3 == '\0') {
    cVar3 = '\x19';
  }
  cVar15 = cRam200d77a9;
  if (cRam200d77a9 != '\0') {
    cVar15 = '\x01';
  }
  uStack_34 = CONCAT31(CONCAT21(uStack_34._2_2_,uRam201041ad),cVar3);
  if (*(int *)(param_1 + 0x28) == 0) {
    uVar4 = FUN_0cb02e50(0x1919);
    *(undefined4 *)(param_1 + 0x28) = uVar4;
  }
  else {
    FUN_0cb02ea8(*(int *)(param_1 + 0x28),0x1919);
  }
  uVar2 = uRam2cdc3138;
  uVar1 = uRam2cdc3134;
  uVar4 = uRam2cdc3130;
  if (*(char *)(param_1 + 0x30) == '\0') {
    *(undefined4 *)(param_1 + 0x34) = uRam2cdc312c;
    *(undefined4 *)(param_1 + 0x38) = uVar4;
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *(undefined4 *)(param_1 + 0x40) = uVar2;
    *(undefined1 *)(param_1 + 0x30) = 1;
  }
  if (*(int *)(param_1 + 0x2c) == 0) {
    uVar4 = FUN_0cb03244(0x1919,uStack_34,cVar15,0x65,*(undefined4 *)(param_1 + 0x34),
                         *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c),
                         *(undefined4 *)(param_1 + 0x40));
    *(undefined4 *)(param_1 + 0x2c) = uVar4;
    iVar5 = FUN_0cb03e5c(uVar4,&UNK_0c5df2e1,param_1);
    if (iVar5 != 2) {
      FUN_0ca4ef40(6,0,0x2cc3d7c0,0x2cc3d780,iVar5);
    }
  }
  else {
    FUN_0cb030f0(*(int *)(param_1 + 0x2c),0x1919,uStack_34,cVar15,0x65,
                 *(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x38),
                 *(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x40));
  }
  uVar4 = FUN_0cb059a0();
  FUN_0ca4ef40(6,0,0x2cc3d7d4,0x2cc3d780,uVar4);
  return;
}


