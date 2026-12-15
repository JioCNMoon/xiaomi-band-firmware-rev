// FUN_0c5ba094 @ 0xc5ba094  (thumb)

void FUN_0c5ba094(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  undefined1 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  bool bVar15;
  uint uStack_20;
  uint uStack_1c;
  
  if (*(char *)(param_2 + 8) == '\x04') {
    FUN_0c5b9b78(param_1 + 0x4c);
    if (*(char *)(param_1 + 0x27) == '\0') {
      return;
    }
    FUN_0ca4ef40(6,0,0x2cc38a6c,0x2cc3898c);
    FUN_0c5b4824(*(undefined4 *)(param_1 + 0x3c),0x2ce0a750,2);
    if (*(code **)(param_1 + 0x40) == (code *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc38a80,0x2cc3898c);
    }
    else {
      uStack_20 = *(uint *)(param_1 + 0x48);
      (**(code **)(param_1 + 0x40))(3,5,0,0);
    }
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined1 *)(param_1 + 0x27) = 0;
    *(undefined1 *)(param_1 + 0x28) = 0;
    return;
  }
  if (*(char *)(param_2 + 8) != '\x02') {
    return;
  }
  if (*(char *)(param_1 + 0x27) == '\0') goto LAB_0c5ba10a;
  uVar11 = *(int *)(param_1 + 0x38) + 1;
  *(uint *)(param_1 + 0x38) = uVar11;
  if ((*(uint *)(param_1 + 0x30) == 0) || (*(uint *)(param_1 + 0x2c) == 0)) {
    uVar6 = *(uint *)(param_1 + 0x34);
LAB_0c5ba0c6:
    if (uVar11 < 10) {
      if (2 < (10 - uVar11) + uVar6) goto LAB_0c5ba10a;
    }
    else if (2 < uVar6) {
      FUN_0c5ba014(param_1 + 0x24);
      goto LAB_0c5ba10a;
    }
  }
  else {
    uVar6 = *(uint *)(param_1 + 0x2c) / *(uint *)(param_1 + 0x30);
    uVar7 = uVar6 & 0xff;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(char *)(param_1 + 0x28) = (char)uVar6;
    if (uVar7 < *(byte *)(param_1 + 0x25)) {
      uVar6 = *(int *)(param_1 + 0x34) + 1;
      *(uint *)(param_1 + 0x34) = uVar6;
      goto LAB_0c5ba0c6;
    }
    uStack_20 = uVar7;
    uStack_1c = (uint)*(byte *)(param_1 + 0x25);
    FUN_0ca4ef40(4,0,0x2cc38c08,0x2cc3898c);
  }
  FUN_0ca4ef40(6,0,0x2cc38a6c,0x2cc3898c);
  FUN_0c5b4824(*(undefined4 *)(param_1 + 0x3c),0x2ce0a750,2);
  if (*(code **)(param_1 + 0x40) == (code *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc38a80,0x2cc3898c);
  }
  else {
    uStack_20 = *(uint *)(param_1 + 0x48);
    (**(code **)(param_1 + 0x40))(3,5,0,0);
  }
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
LAB_0c5ba10a:
  uVar11 = *(uint *)(param_1 + 8);
  if (((((int)uVar11 < 1) ||
       ((uint)*(ushort *)(param_2 + 10) != uVar11 * (*(ushort *)(param_2 + 10) / uVar11))) ||
      (cRam20104d54 == '\x01')) ||
     ((1 < *(int *)(param_1 + 0x14) || (*(int *)(param_1 + 0x10) == 1)))) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc38bbc,0x2cc3898c);
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 1;
  if (*(int *)(param_1 + 0x18) == 0) {
    uStack_20 = 0xc5b9269;
    uStack_1c = param_1 + 8;
    iVar2 = FUN_0c560fb0(param_1 + 0x1c,1,25000,0,25000,0,&uStack_20,1);
    *(int *)(param_1 + 0x18) = iVar2;
  }
  else {
    FUN_0c561320();
    iVar2 = *(int *)(param_1 + 0x18);
  }
  if (iVar2 == 0) {
    puVar1 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc38ba0,0x2cc3898c,*puVar1);
    return;
  }
  iVar2 = *(int *)(param_1 + 0x20);
  piVar13 = (int *)(iVar2 + 0x38);
  piVar14 = *(int **)(iVar2 + 0x34);
LAB_0c5b4630:
  if (piVar13 != piVar14) {
    while( true ) {
      piVar12 = (int *)piVar14[4];
      if ((*piVar12 == 0x2ce0a750) && (piVar12[1] == 0)) {
        *(char *)(piVar12 + 2) = (char)piVar12[2] + '\x01';
        return;
      }
      piVar12 = (int *)piVar14[1];
      if ((int *)piVar14[1] == (int *)0x0) break;
      do {
        piVar14 = piVar12;
        piVar12 = (int *)*piVar14;
      } while ((int *)*piVar14 != (int *)0x0);
      if (piVar13 == piVar14) goto LAB_0c5b464c;
    }
    do {
      piVar12 = (int *)piVar14[2];
      bVar15 = piVar14 == (int *)*piVar12;
      piVar14 = piVar12;
      if (bVar15) break;
      piVar14 = (int *)piVar12[2];
    } while (piVar12 != (int *)*piVar14);
    goto LAB_0c5b4630;
  }
LAB_0c5b464c:
  puVar1 = (undefined4 *)FUN_0c9c1e5c(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined1 *)(puVar1 + 2) = 0;
  }
  piVar14 = *(int **)(iVar2 + 0x38);
  *puVar1 = 0x2ce0a750;
  puVar1[1] = 0;
  piVar12 = piVar13;
  if (piVar14 != (int *)0x0) {
    puVar4 = (undefined4 *)piVar14[4];
    bVar15 = puVar4 <= puVar1;
    piVar12 = piVar14;
    if (bVar15) goto LAB_0c5b4682;
    while (piVar13 = piVar14, piVar14 = (int *)*piVar13, piVar12 = piVar13, piVar14 != (int *)0x0) {
      while( true ) {
        puVar4 = (undefined4 *)piVar14[4];
        bVar15 = puVar4 <= puVar1;
        piVar12 = piVar14;
        if (!bVar15) break;
LAB_0c5b4682:
        if (!bVar15 || puVar1 == puVar4) {
          if (*piVar13 != 0) goto LAB_0c5b47a4;
          goto LAB_0c5b46c2;
        }
        piVar14 = (int *)piVar12[1];
        piVar13 = piVar12 + 1;
        if (piVar14 == (int *)0x0) {
          piVar13 = piVar12 + 1;
          goto LAB_0c5b46c2;
        }
      }
    }
  }
LAB_0c5b46c2:
  piVar14 = (int *)FUN_0c9c1e5c(0x14);
  piVar14[2] = (int)piVar12;
  *piVar14 = 0;
  piVar14[1] = 0;
  piVar14[4] = (int)puVar1;
  *piVar13 = (int)piVar14;
  iVar9 = **(int **)(iVar2 + 0x34);
  if (iVar9 != 0) {
    *(int *)(iVar2 + 0x34) = iVar9;
    piVar14 = (int *)*piVar13;
  }
  piVar13 = *(int **)(iVar2 + 0x38);
  bVar15 = piVar13 == piVar14;
  if (bVar15) {
    iVar9 = 1;
  }
  uVar8 = (undefined1)iVar9;
  if (!bVar15) {
    uVar8 = 0;
  }
  *(undefined1 *)(piVar14 + 3) = uVar8;
  if (!bVar15) {
    do {
      piVar12 = (int *)piVar14[2];
      if ((char)piVar12[3] != '\0') break;
      piVar5 = (int *)piVar12[2];
      piVar3 = (int *)*piVar5;
      if (piVar12 == piVar3) {
        piVar3 = (int *)piVar5[1];
        if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
          piVar13 = piVar12;
          if ((int *)*piVar12 != piVar14) {
            piVar13 = (int *)piVar12[1];
            iVar9 = *piVar13;
            piVar12[1] = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar12;
              piVar5 = (int *)piVar12[2];
            }
            piVar13[2] = (int)piVar5;
            piVar14 = (int *)*piVar5;
            if (piVar12 == piVar14) {
              *piVar5 = (int)piVar13;
            }
            if (piVar12 != piVar14) {
              piVar5[1] = (int)piVar13;
            }
            *piVar13 = (int)piVar12;
            piVar12[2] = (int)piVar13;
            piVar5 = (int *)piVar13[2];
          }
          *(undefined1 *)(piVar13 + 3) = 1;
          iVar10 = *piVar5;
          *(undefined1 *)(piVar5 + 3) = 0;
          iVar9 = *(int *)(iVar10 + 4);
          *piVar5 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar5;
          }
          piVar14 = (int *)piVar5[2];
          *(int **)(iVar10 + 8) = piVar14;
          piVar13 = (int *)*piVar14;
          if (piVar13 == piVar5) {
            *piVar14 = iVar10;
          }
          if (piVar13 != piVar5) {
            piVar14[1] = iVar10;
          }
          *(int **)(iVar10 + 4) = piVar5;
          piVar5[2] = iVar10;
          break;
        }
      }
      else if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
        if ((int *)*piVar12 == piVar14) {
          iVar9 = piVar14[1];
          *piVar12 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar12;
            piVar5 = (int *)piVar12[2];
          }
          piVar14[2] = (int)piVar5;
          piVar13 = (int *)*piVar5;
          if (piVar12 == piVar13) {
            *piVar5 = (int)piVar14;
          }
          if (piVar12 != piVar13) {
            piVar5[1] = (int)piVar14;
          }
          piVar14[1] = (int)piVar12;
          piVar12[2] = (int)piVar14;
          piVar5 = (int *)piVar14[2];
          piVar12 = piVar14;
        }
        *(undefined1 *)(piVar12 + 3) = 1;
        piVar14 = (int *)piVar5[1];
        *(undefined1 *)(piVar5 + 3) = 0;
        iVar9 = *piVar14;
        piVar5[1] = iVar9;
        if (iVar9 != 0) {
          *(int **)(iVar9 + 8) = piVar5;
        }
        puVar4 = (undefined4 *)piVar5[2];
        piVar14[2] = (int)puVar4;
        piVar13 = (int *)*puVar4;
        if (piVar13 == piVar5) {
          *puVar4 = piVar14;
        }
        if (piVar13 != piVar5) {
          puVar4[1] = piVar14;
        }
        *piVar14 = (int)piVar5;
        piVar5[2] = (int)piVar14;
        break;
      }
      *(undefined1 *)(piVar12 + 3) = 1;
      *(bool *)(piVar5 + 3) = piVar13 == piVar5;
      *(undefined1 *)(piVar3 + 3) = 1;
      piVar14 = piVar5;
    } while (piVar13 != piVar5);
  }
  *(int *)(iVar2 + 0x3c) = *(int *)(iVar2 + 0x3c) + 1;
LAB_0c5b47a4:
  FUN_0c54f0a8(iVar2,0x2ce0a750,0,0,0);
  *(char *)(puVar1 + 2) = *(char *)(puVar1 + 2) + '\x01';
  return;
}


