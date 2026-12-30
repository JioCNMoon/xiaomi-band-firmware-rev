// FUN_0c11bc78 @ 0xc11bc78  (thumb)

void FUN_0c11bc78(int param_1)

{
  int *piVar1;
  byte bVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int iVar16;
  bool bVar17;
  
  if (*(int *)(param_1 + 0xe8) != 0) goto LAB_0c11bd34;
  piVar9 = (int *)(*(int *)(param_1 + 0xdc4) + 0x80);
  piVar4 = (int *)*piVar9;
  piVar14 = (int *)*piVar4;
  if (piVar4 == piVar9) {
    piVar9 = (int *)(*(int *)(param_1 + 0xdc8) + 0x80);
    piVar4 = (int *)*piVar9;
    piVar14 = (int *)*piVar4;
    if (piVar4 != piVar9) goto LAB_0c11bcbc;
  }
  else {
    do {
      q2J((int)piVar4 + -0x20);
      bVar17 = piVar14 != (int *)(*(int *)(param_1 + 0xdc4) + 0x80);
      piVar4 = piVar14;
      piVar14 = (int *)*piVar14;
    } while (bVar17);
    piVar9 = (int *)(*(int *)(param_1 + 0xdc8) + 0x80);
    piVar4 = (int *)*piVar9;
    piVar14 = (int *)*piVar4;
    if (piVar4 != piVar9) {
LAB_0c11bcbc:
      do {
        q2J((int)piVar4 + -0x20);
        bVar17 = piVar14 != (int *)(*(int *)(param_1 + 0xdc8) + 0x80);
        piVar4 = piVar14;
        piVar14 = (int *)*piVar14;
      } while (bVar17);
    }
    if (*(int *)(param_1 + 0xe8) != 0) goto LAB_0c11bd34;
  }
  piVar9 = (int *)(param_1 + 0x16c);
  do {
    piVar14 = *(int **)*piVar9;
    piVar4 = (undefined4 *)*piVar9;
    while (piVar3 = piVar14, piVar4 != piVar9) {
      iVar10 = (int)(piVar4 + -3);
      if (((iVar10 != *(int *)(param_1 + 0xdc8)) && (iVar10 != *(int *)(param_1 + 0xdc4))) &&
         (iVar16 = *(int *)(param_1 + 0xda4), iVar10 != iVar16)) {
        iVar7 = piVar4[4];
        if ((iVar7 == 0) || (*(int *)(iVar7 + 0x78) != 3)) {
LAB_0c11bd14:
          if (iRam200c8568 << 0x1c < 0) {
            FUN_0c130d20(6,0x2cb28458,piVar4[9]);
          }
          FUN_0c116c30(*(undefined4 *)(param_1 + 0xda8),iVar10);
        }
        else if ((iVar7 != *(int *)(param_1 + 0xdc8)) &&
                ((iVar7 != *(int *)(param_1 + 0xdc4) && (iVar7 != iVar16)))) {
          iVar5 = 0x65;
          do {
            iVar8 = *(int *)(iVar7 + 0x1c);
            if (((iVar8 == 0) || (*(int *)(iVar8 + 0x78) != 3)) || (iVar5 = iVar5 + -1, iVar5 == 0))
            {
              if (iVar16 != iVar7) goto LAB_0c11bd14;
              break;
            }
            iVar7 = iVar8;
          } while (iVar16 != iVar8);
        }
      }
      piVar14 = (int *)*piVar3;
      piVar4 = piVar3;
    }
    piVar9 = piVar9 + 3;
  } while (piVar9 != (int *)(param_1 + 0xd6c));
LAB_0c11bd34:
  if (*(int *)(param_1 + 0x38) != 0) {
    iVar10 = *(int *)(param_1 + 0xda8);
    if (*(int *)(iVar10 + 0x78) != 3) {
      FUN_0c114418(0x2cb27a4c,0x1049);
    }
    piVar9 = (int *)(iVar10 + 0x80);
    piVar4 = (int *)*piVar9;
    if (piVar4 != piVar9) {
      piVar14 = (int *)*piVar4;
      if (piVar4[0x16] == 3) goto LAB_0c11bdc0;
LAB_0c11bd9e:
      if (iRam200c8568 << 0x1c < 0) goto LAB_0c11bea0;
LAB_0c11bda6:
      bVar2 = *(byte *)(piVar4 + -8);
      piVar3 = piVar4;
      piVar4 = piVar14;
      do {
        if ((int)((uint)bVar2 << 0x1a) < 0) {
          FUN_0c11b36c(piVar3 + -8);
        }
        if (piVar9 == piVar4) {
          return;
        }
        piVar14 = (int *)*piVar4;
        if (piVar4[0x16] != 3) goto LAB_0c11bd9e;
LAB_0c11bdc0:
        piVar3 = piVar4 + 0x18;
        piVar6 = (int *)*piVar3;
        if (piVar3 == piVar6) goto LAB_0c11bd9e;
        piVar15 = (int *)*piVar6;
        if (piVar6[0x16] == 3) goto LAB_0c11be04;
LAB_0c11bde2:
        if (iRam200c8568 << 0x1c < 0) goto LAB_0c11be72;
LAB_0c11bdea:
        if ((int)((uint)*(byte *)(piVar6 + -8) << 0x1a) < 0) goto LAB_0c11be86;
LAB_0c11bdf2:
        piVar6 = piVar15;
        if (piVar3 != piVar15) {
          do {
            piVar15 = (int *)*piVar6;
            if (piVar6[0x16] != 3) goto LAB_0c11bde2;
LAB_0c11be04:
            piVar1 = piVar6 + 0x18;
            piVar11 = (int *)*piVar1;
            if (piVar11 == piVar1) goto LAB_0c11bde2;
            piVar13 = (int *)*piVar11;
            piVar12 = piVar11 + -8;
            if (piVar11[0x16] == 3) goto LAB_0c11be3e;
LAB_0c11be1c:
            if (iRam200c8568 << 0x1c < 0) goto LAB_0c11be4c;
LAB_0c11be24:
            if ((int)((uint)*(byte *)(piVar11 + -8) << 0x1a) < 0) goto LAB_0c11be5e;
            while (piVar11 = piVar13, piVar1 != piVar13) {
              while( true ) {
                piVar13 = (int *)*piVar11;
                piVar12 = piVar11 + -8;
                if (piVar11[0x16] != 3) goto LAB_0c11be1c;
LAB_0c11be3e:
                FUN_0c11b624(piVar12);
                if (-1 < iRam200c8568 << 0x1c) goto LAB_0c11be24;
LAB_0c11be4c:
                FUN_0c130d20(6,0x2cb28354,piVar11[4]);
                if (-1 < (int)((uint)*(byte *)(piVar11 + -8) << 0x1a)) break;
LAB_0c11be5e:
                FUN_0c11b36c(piVar12);
                piVar11 = piVar13;
                if (piVar1 == piVar13) goto LAB_0c11be68;
              }
            }
LAB_0c11be68:
            if (-1 < iRam200c8568 << 0x1c) goto LAB_0c11bdea;
LAB_0c11be72:
            FUN_0c130d20(6,0x2cb28354,piVar6[4]);
            if (-1 < (int)((uint)*(byte *)(piVar6 + -8) << 0x1a)) goto LAB_0c11bdf2;
LAB_0c11be86:
            FUN_0c11b36c(piVar6 + -8);
            piVar6 = piVar15;
            if (piVar3 == piVar15) break;
          } while( true );
        }
        if (-1 < iRam200c8568 << 0x1c) goto LAB_0c11bda6;
LAB_0c11bea0:
        FUN_0c130d20(6,0x2cb28354,piVar4[4]);
        bVar2 = *(byte *)(piVar4 + -8);
        piVar3 = piVar4;
        piVar4 = piVar14;
      } while( true );
    }
  }
  return;
}


