// FUN_0c5c6894 @ 0xc5c6894  (thumb)

void FUN_0c5c6894(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined1 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  bool bVar12;
  
  uVar1 = FUN_0c54f31c(param_1,0x2ce0a7b0,0,3);
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  FUN_0c54f0a8(param_1,0x2ce0a7e0,0,0,0);
  FUN_0c54f0a8(param_1,0x2cdbc2ec,0,0,0);
  FUN_0c54f0a8(param_1,0x2ce0a778,0,0,0);
  FUN_0c54f0a8(param_1,0x2cd80e58,0,0,0);
  FUN_0c54f0a8(param_1,0x2cd80e48,0,0,1);
  puVar2 = (undefined4 *)FUN_0c9c1e5c(0x10);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0c55ed48(puVar2,0x2cc2f9ec,param_1 + 0x30);
  }
  puRam2010419c = puVar2;
  if (piRam20104224 == (int *)0x0) {
    piVar4 = (int *)0x20104224;
    piVar11 = piVar4;
  }
  else {
    puVar7 = (undefined4 *)piRam20104224[4];
    piVar11 = (int *)0x20104224;
    bVar12 = puVar7 <= puVar2;
    piVar4 = piRam20104224;
    if (bVar12) goto LAB_0c5c6938;
    while (piVar8 = (int *)*piVar4, piVar11 = piVar4, piVar8 != (int *)0x0) {
      while( true ) {
        puVar7 = (undefined4 *)piVar8[4];
        bVar12 = puVar7 <= puVar2;
        piVar4 = piVar8;
        if (!bVar12) break;
LAB_0c5c6938:
        if (!bVar12 || puVar2 == puVar7) {
          if (*piVar11 == 0) goto LAB_0c5c6948;
          goto LAB_0c5c69ea;
        }
        piVar8 = (int *)piVar4[1];
        piVar11 = piVar4 + 1;
        if (piVar8 == (int *)0x0) {
          piVar11 = piVar4 + 1;
          goto LAB_0c5c6948;
        }
      }
    }
  }
LAB_0c5c6948:
  piVar8 = (int *)FUN_0c9c1e5c(0x14);
  piVar8[4] = (int)puVar2;
  *piVar8 = 0;
  piVar8[1] = 0;
  piVar8[2] = (int)piVar4;
  *piVar11 = (int)piVar8;
  piVar4 = piRam20104224;
  piVar9 = (int *)*piRam20104220;
  if (piVar9 != (int *)0x0) {
    piVar8 = (int *)*piVar11;
    piRam20104220 = piVar9;
  }
  bVar12 = piRam20104224 == piVar8;
  if (bVar12) {
    piVar9 = (int *)0x1;
  }
  uVar6 = SUB41(piVar9,0);
  if (!bVar12) {
    uVar6 = 0;
  }
  *(undefined1 *)(piVar8 + 3) = uVar6;
  if (!bVar12) {
    do {
      piVar11 = (int *)piVar8[2];
      if ((char)piVar11[3] != '\0') break;
      piVar10 = (int *)piVar11[2];
      piVar9 = (int *)*piVar10;
      if (piVar11 == piVar9) {
        iVar3 = piVar10[1];
        if ((iVar3 == 0) || (*(char *)(iVar3 + 0xc) != '\0')) {
          if ((int *)*piVar11 != piVar8) {
            piVar4 = (int *)piVar11[1];
            iVar3 = *piVar4;
            piVar11[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar11;
              piVar10 = (int *)piVar11[2];
            }
            piVar4[2] = (int)piVar10;
            piVar8 = (int *)*piVar10;
            if (piVar11 == piVar8) {
              *piVar10 = (int)piVar4;
            }
            if (piVar11 != piVar8) {
              piVar10[1] = (int)piVar4;
            }
            *piVar4 = (int)piVar11;
            piVar11[2] = (int)piVar4;
            piVar10 = (int *)piVar4[2];
            piVar11 = piVar4;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          iVar5 = *piVar10;
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar3 = *(int *)(iVar5 + 4);
          *piVar10 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar10;
          }
          piVar11 = (int *)piVar10[2];
          *(int **)(iVar5 + 8) = piVar11;
          piVar4 = (int *)*piVar11;
          if (piVar4 == piVar10) {
            *piVar11 = iVar5;
          }
          if (piVar4 != piVar10) {
            piVar11[1] = iVar5;
          }
          *(int **)(iVar5 + 4) = piVar10;
          piVar10[2] = iVar5;
          break;
        }
        *(undefined1 *)(piVar11 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar4 == piVar10;
        *(undefined1 *)(iVar3 + 0xc) = 1;
      }
      else {
        if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          if ((int *)*piVar11 == piVar8) {
            iVar3 = piVar8[1];
            *piVar11 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar11;
              piVar10 = (int *)piVar11[2];
            }
            piVar8[2] = (int)piVar10;
            piVar4 = (int *)*piVar10;
            if (piVar11 == piVar4) {
              *piVar10 = (int)piVar8;
            }
            if (piVar11 != piVar4) {
              piVar10[1] = (int)piVar8;
            }
            piVar8[1] = (int)piVar11;
            piVar11[2] = (int)piVar8;
            piVar10 = (int *)piVar8[2];
            piVar11 = piVar8;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          piVar4 = (int *)piVar10[1];
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar3 = *piVar4;
          piVar10[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar10;
          }
          puVar2 = (undefined4 *)piVar10[2];
          piVar4[2] = (int)puVar2;
          piVar11 = (int *)*puVar2;
          if (piVar11 == piVar10) {
            *puVar2 = piVar4;
          }
          if (piVar11 != piVar10) {
            puVar2[1] = piVar4;
          }
          *piVar4 = (int)piVar10;
          piVar10[2] = (int)piVar4;
          break;
        }
        *(undefined1 *)(piVar11 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar4 == piVar10;
        *(undefined1 *)(piVar9 + 3) = 1;
      }
      piVar8 = piVar10;
    } while (piVar4 != piVar10);
  }
  iRam20104228 = iRam20104228 + 1;
LAB_0c5c69ea:
  (**(code **)*puRam2010419c)(puRam2010419c);
  iVar3 = FUN_0c5c6778(param_1);
  if (iVar3 == 0) {
    FUN_0c54f0a8(param_1,0x2cdbc224,0,0,1);
  }
  FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x58));
  FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x54));
  FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x50));
  FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x44));
  FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x40));
  FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x3c));
  FUN_0ca4ef40(6,0,0x2cc3a9d8,0x2cc3a758,*(undefined4 *)(param_1 + 0x38));
  return;
}


