// FUN_0c2df4fc @ 0xc2df4fc  (thumb)

void FUN_0c2df4fc(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  int *piVar20;
  
  *(undefined1 *)(*(int *)(param_1 + 0x208) + 0xb) = 0;
  piVar18 = *(int **)(param_1 + 0x200);
  piVar10 = *(int **)(param_1 + 0x1fc);
  while (piVar18 != piVar10) {
    piVar19 = piVar10 + 1;
    iVar7 = *piVar10;
    *(undefined1 *)(*(int *)(iVar7 + 0x208) + 0xb) = 0;
    piVar11 = *(int **)(iVar7 + 0x200);
    piVar1 = *(int **)(iVar7 + 0x1fc);
    while (piVar10 = piVar19, piVar1 != piVar11) {
      piVar15 = piVar1 + 1;
      iVar7 = *piVar1;
      *(undefined1 *)(*(int *)(iVar7 + 0x208) + 0xb) = 0;
      piVar8 = *(int **)(iVar7 + 0x200);
      piVar10 = *(int **)(iVar7 + 0x1fc);
      while (piVar1 = piVar15, piVar10 != piVar8) {
        piVar20 = piVar10 + 1;
        iVar7 = *piVar10;
        *(undefined1 *)(*(int *)(iVar7 + 0x208) + 0xb) = 0;
        piVar4 = *(int **)(iVar7 + 0x200);
        piVar1 = *(int **)(iVar7 + 0x1fc);
        while (piVar10 = piVar20, piVar1 != piVar4) {
          piVar17 = piVar1 + 1;
          iVar7 = *piVar1;
          *(undefined1 *)(*(int *)(iVar7 + 0x208) + 0xb) = 0;
          piVar14 = *(int **)(iVar7 + 0x200);
          piVar10 = *(int **)(iVar7 + 0x1fc);
          while (piVar1 = piVar17, piVar10 != piVar14) {
            piVar16 = piVar10 + 1;
            iVar7 = *piVar10;
            *(undefined1 *)(*(int *)(iVar7 + 0x208) + 0xb) = 0;
            piVar9 = *(int **)(iVar7 + 0x200);
            piVar1 = *(int **)(iVar7 + 0x1fc);
            while (piVar10 = piVar16, piVar1 != piVar9) {
              piVar12 = piVar1 + 1;
              iVar7 = *piVar1;
              *(undefined1 *)(*(int *)(iVar7 + 0x208) + 0xb) = 0;
              piVar2 = *(int **)(iVar7 + 0x200);
              piVar10 = *(int **)(iVar7 + 0x1fc);
              while (piVar1 = piVar12, piVar10 != piVar2) {
                piVar13 = piVar10 + 1;
                iVar7 = *piVar10;
                *(undefined1 *)(*(int *)(iVar7 + 0x208) + 0xb) = 0;
                piVar3 = *(int **)(iVar7 + 0x200);
                piVar1 = *(int **)(iVar7 + 0x1fc);
                while (piVar10 = piVar13, piVar1 != piVar3) {
                  piVar10 = piVar1 + 1;
                  iVar7 = *piVar1;
                  *(undefined1 *)(*(int *)(iVar7 + 0x208) + 0xb) = 0;
                  puVar6 = *(undefined4 **)(iVar7 + 0x200);
                  for (puVar5 = *(undefined4 **)(iVar7 + 0x1fc); piVar1 = piVar10, puVar5 != puVar6;
                      puVar5 = puVar5 + 1) {
                    FUN_0c2df4fc(*puVar5);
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


