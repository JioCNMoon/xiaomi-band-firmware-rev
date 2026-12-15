// FUN_0c62b87c @ 0xc62b87c  (thumb)

void FUN_0c62b87c(int *param_1)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iStack_2c;
  
  if (*param_1 < 1) {
    iRam20106488 = 0;
    return;
  }
  iVar12 = 0;
  bVar2 = false;
  iStack_2c = 0;
LAB_0c62b8c4:
  iVar7 = param_1[1] + iVar12;
  uVar3 = *(undefined4 *)(iVar7 + 0x20);
  uVar4 = *(undefined4 *)(iVar7 + 8);
  iVar8 = *(int *)(iVar7 + 4);
  iVar7 = *(int *)(param_1[1] + iVar12);
  FUN_0ca4ef40(6,0,0x2cc4e138,0x2cc4e0d8,0x2cdc7714,iVar7,iVar8,uVar4,uVar3);
  piVar9 = (int *)(param_1[1] + iVar12);
  cVar1 = (char)piVar9[4];
  if (piVar9[8] == -4000) {
    bVar2 = true;
  }
  else if (piVar9[8] == 200) {
    if (cVar1 == '\x02') {
      if (*piVar9 == 0x15) {
        iVar10 = FUN_0ca9d96c(piVar9[6],piVar9[7]);
        if (piVar9[1] == 3) {
          iVar13 = piVar9[2];
          if (iVar13 == 1) {
            iVar7 = iVar10;
            FUN_0ca4ef40(6,0,0x2cc4e168,0x2cc4e0d8,0x2cdc7714,iVar10,iVar8,uVar4,uVar3);
            iRam20106598 = iVar10;
          }
          else if (iVar13 == 2) {
            iVar7 = iVar10;
            FUN_0ca4ef40(6,0,0x2cc4e180,0x2cc4e0d8,0x2cdc7714,iVar10,iVar8,uVar4,uVar3);
            iRam2010659c = iVar10;
          }
          else if (iVar13 == 3) {
            iVar7 = iVar10;
            FUN_0ca4ef40(6,0,0x2cc4e198,0x2cc4e0d8,0x2cdc7714,iVar10,iVar8,uVar4,uVar3);
            iRam201065a0 = iVar10;
          }
          else if (iVar13 == 4) {
            iVar7 = iVar10;
            FUN_0ca4ef40(6,0,0x2cc4e1bc,0x2cc4e0d8,0x2cdc7714,iVar10,iVar8,uVar4,uVar3);
            iRam201065a4 = iVar10;
          }
          else if (iVar13 == 5) {
            iVar7 = iVar10;
            FUN_0ca4ef40(6,0,0x2cc4e1dc,0x2cc4e0d8,0x2cdc7714,iVar10,iVar8,uVar4,uVar3);
            iRam201065b0 = iVar10;
          }
          else if (iVar13 == 6) {
            iVar7 = iVar10;
            FUN_0ca4ef40(6,0,0x2cc4e1fc,0x2cc4e0d8,0x2cdc7714,iVar10,iVar8,uVar4,uVar3);
            iRam201065b4 = iVar10;
          }
          else if (iVar13 == 9) {
            iVar7 = iVar10;
            FUN_0ca4ef40(6,0,0x2cc4e218,0x2cc4e0d8,0x2cdc7714,iVar10,iVar8,uVar4,uVar3);
            iRam201065ac = iVar10;
          }
        }
        else if (((piVar9[1] == 1) && (piVar9[2] == 1)) &&
                (iVar7 = iVar10,
                FUN_0ca4ef40(6,0,0x2cc4e238,0x2cc4e0d8,0x2cdc7714,iVar10,iVar8,uVar4,uVar3),
                iRam201065a8 = iVar10, iVar10 == 2)) {
          FUN_0c62ea54(0xd,0);
        }
      }
    }
    else if (cVar1 == '\x03') {
      if (((*piVar9 == 0x15) && (piVar9[1] == 3)) && (piVar9[2] == 8)) {
        iVar10 = piVar9[6];
        iVar7 = iVar10;
        FUN_0ca4ef40(6,0,0x2cc4e250,0x2cc4e0d8,0x2cdc7714,iVar10,iVar8,uVar4,uVar3);
        uRam201065c0 = FUN_0ca4e878(iVar10);
      }
    }
    else if (((cVar1 == '\x04') && (*piVar9 == 0x15)) && ((piVar9[1] == 3 && (piVar9[2] == 7)))) {
      piVar9 = (int *)FUN_0c1ff578(piVar9[6]);
      if (piVar9 == (int *)0x0) {
        return;
      }
      iRam201065b8 = FUN_0c1ff7bc();
      if (0 < iRam201065b8) {
        iRam201065bc = ps_record_2(iRam201065b8,4);
        if (iRam201065bc == 0) {
          if (piVar9 == (int *)0x0) {
            return;
          }
          iRam201065bc = 0;
          goto LAB_0c1feffa;
        }
        piVar11 = (int *)piVar9[2];
        if (piVar11 != (int *)0x0) {
          iVar13 = 0;
          iVar10 = iVar8;
          do {
            iVar5 = FUN_0c2002b4(piVar11);
            iVar8 = iRam201065bc;
            if ((iVar5 == 0) || (piVar11[4] == 0)) {
LAB_0c62bb6c:
              iVar8 = iVar10;
              iVar10 = iRam201065bc;
              if (iRam201065b8 < 1) goto LAB_0c62bbb8;
              iVar5 = 0;
              iVar13 = iRam201065b8;
              goto LAB_0c62bb86;
            }
            uVar6 = FUN_0ca4e878();
            *(undefined4 *)(iVar8 + iVar13 * 4) = uVar6;
            iVar8 = *(int *)(iRam201065bc + iVar13 * 4);
            if (iVar8 == 0) goto LAB_0c62bb6c;
            iVar7 = iVar13;
            FUN_0ca4ef40(6,0,0x2cc4e274,0x2cc4e0d8,0x2cdc7714,iVar13,iVar8);
            piVar11 = (int *)*piVar11;
            iVar13 = iVar13 + 1;
            iVar10 = iVar8;
          } while (piVar11 != (int *)0x0);
        }
      }
      FUN_0c1feff0(piVar9);
    }
  }
LAB_0c62b8b2:
  iStack_2c = iStack_2c + 1;
  iVar12 = iVar12 + 0x28;
  if (*param_1 <= iStack_2c) {
    if (!bVar2) {
      iRam20106488 = 0;
      return;
    }
    if (1 < iRam20106488) {
      FUN_0ca4ef40(4,0,0x2cc4e2b8,0x2cc4e0d8,0x2cdc7714,iVar7,iVar8,uVar4,uVar3);
      iRam20106488 = 0;
      return;
    }
    FUN_0c62b7e8();
    iRam20106488 = iRam20106488 + 1;
    FUN_0ca4ef40(6,0,0x2cc4e290,0x2cc4e0d8,0x2cdc7714,iRam20106488,iVar8,uVar4,uVar3);
    return;
  }
  goto LAB_0c62b8c4;
LAB_0c1feffa:
  iVar12 = piVar9[3];
  piVar11 = (int *)*piVar9;
  if (-1 < iVar12 << 0x17) {
    if (piVar9[2] != 0) {
      FUN_0c1feff0();
      iVar12 = piVar9[3];
      if (iVar12 << 0x17 < 0) goto LAB_0c1ff01c;
    }
    if (piVar9[4] != 0) {
      (*pcRam200d2c80)();
      iVar12 = piVar9[3];
    }
  }
LAB_0c1ff01c:
  if ((-1 < iVar12 << 0x16) && (piVar9[10] != 0)) {
    (*pcRam200d2c80)();
  }
  (*pcRam200d2c80)(piVar9);
  piVar9 = piVar11;
  if (piVar11 == (int *)0x0) {
    return;
  }
  goto LAB_0c1feffa;
  while (iVar5 = iVar5 + 1, iVar5 < iVar13) {
LAB_0c62bb86:
    if (*(int *)(iVar10 + iVar5 * 4) != 0) {
      FUN_0ca57f88();
      *(undefined4 *)(iRam201065bc + iVar5 * 4) = 0;
      iVar5 = iVar5 + 1;
      iVar10 = iRam201065bc;
      iVar13 = iRam201065b8;
      if (iRam201065b8 <= iVar5) break;
      goto LAB_0c62bb86;
    }
  }
LAB_0c62bbb8:
  if (iVar10 != 0) {
    FUN_0ca57f88(iVar10);
    iRam201065bc = 0;
  }
  iRam201065b8 = 0;
  FUN_0c1feff0(piVar9);
  goto LAB_0c62b8b2;
}


