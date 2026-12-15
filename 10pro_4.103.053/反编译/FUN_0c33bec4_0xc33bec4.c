// FUN_0c33bec4 @ 0xc33bec4  (thumb)

void FUN_0c33bec4(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  undefined4 *puVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  int *piVar20;
  
  piVar19 = *(int **)(param_1 + 0x20c);
  *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) | 4;
  piVar11 = *(int **)(param_1 + 0x208);
  while (piVar11 != piVar19) {
    piVar12 = piVar11 + 1;
    iVar4 = *piVar11;
    piVar17 = *(int **)(iVar4 + 0x20c);
    *(byte *)(iVar4 + 4) = *(byte *)(iVar4 + 4) | 4;
    piVar1 = *(int **)(iVar4 + 0x208);
    while (piVar11 = piVar12, piVar1 != piVar17) {
      piVar20 = piVar1 + 1;
      iVar4 = *piVar1;
      piVar16 = *(int **)(iVar4 + 0x20c);
      *(byte *)(iVar4 + 4) = *(byte *)(iVar4 + 4) | 4;
      piVar11 = *(int **)(iVar4 + 0x208);
      while (piVar1 = piVar20, piVar11 != piVar16) {
        piVar13 = piVar11 + 1;
        iVar4 = *piVar11;
        *(byte *)(iVar4 + 4) = *(byte *)(iVar4 + 4) | 4;
        piVar5 = *(int **)(iVar4 + 0x20c);
        piVar1 = *(int **)(iVar4 + 0x208);
        while (piVar11 = piVar13, piVar1 != piVar5) {
          piVar8 = piVar1 + 1;
          iVar4 = *piVar1;
          *(byte *)(iVar4 + 4) = *(byte *)(iVar4 + 4) | 4;
          piVar2 = *(int **)(iVar4 + 0x20c);
          piVar11 = *(int **)(iVar4 + 0x208);
          while (piVar1 = piVar8, piVar11 != piVar2) {
            piVar10 = piVar11 + 1;
            iVar4 = *piVar11;
            *(byte *)(iVar4 + 4) = *(byte *)(iVar4 + 4) | 4;
            piVar6 = *(int **)(iVar4 + 0x20c);
            piVar1 = *(int **)(iVar4 + 0x208);
            while (piVar11 = piVar10, piVar1 != piVar6) {
              piVar18 = piVar1 + 1;
              iVar4 = *piVar1;
              piVar3 = *(int **)(iVar4 + 0x20c);
              *(byte *)(iVar4 + 4) = *(byte *)(iVar4 + 4) | 4;
              piVar11 = *(int **)(iVar4 + 0x208);
              while (piVar1 = piVar18, piVar11 != piVar3) {
                piVar14 = piVar11 + 1;
                iVar4 = *piVar11;
                *(byte *)(iVar4 + 4) = *(byte *)(iVar4 + 4) | 4;
                piVar7 = *(int **)(iVar4 + 0x20c);
                piVar1 = *(int **)(iVar4 + 0x208);
                while (piVar11 = piVar14, piVar1 != piVar7) {
                  piVar11 = piVar1 + 1;
                  iVar4 = *piVar1;
                  *(byte *)(iVar4 + 4) = *(byte *)(iVar4 + 4) | 4;
                  puVar15 = *(undefined4 **)(iVar4 + 0x20c);
                  for (puVar9 = *(undefined4 **)(iVar4 + 0x208); piVar1 = piVar11, puVar9 != puVar15
                      ; puVar9 = puVar9 + 1) {
                    FUN_0c33bec4(*puVar9);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}


