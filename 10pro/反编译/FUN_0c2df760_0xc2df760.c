// FUN_0c2df760 @ 0xc2df760  (thumb)

void FUN_0c2df760(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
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
  
  if (*(int *)(param_1 + 0x208) != 0) {
    iRam20103ac4 = iRam20103ac4 + -1;
    FUN_0c688864(*(int *)(param_1 + 0x208),0x1c);
  }
  piVar10 = *(int **)(param_1 + 0x200);
  piVar13 = *(int **)(param_1 + 0x1fc);
  while (piVar10 != piVar13) {
    piVar16 = piVar13 + 1;
    iVar8 = *piVar13;
    if (*(int *)(iVar8 + 0x208) != 0) {
      iRam20103ac4 = iRam20103ac4 + -1;
      FUN_0c688864(*(int *)(iVar8 + 0x208),0x1c);
    }
    piVar18 = *(int **)(iVar8 + 0x200);
    piVar14 = *(int **)(iVar8 + 0x1fc);
    while (piVar13 = piVar16, piVar14 != piVar18) {
      piVar13 = piVar14 + 1;
      iVar8 = *piVar14;
      if (*(int *)(iVar8 + 0x208) != 0) {
        iRam20103ac4 = iRam20103ac4 + -1;
        FUN_0c688864(*(int *)(iVar8 + 0x208),0x1c);
      }
      piVar3 = *(int **)(iVar8 + 0x200);
      piVar19 = *(int **)(iVar8 + 0x1fc);
      while (piVar14 = piVar13, piVar19 != piVar3) {
        piVar14 = piVar19 + 1;
        iVar8 = *piVar19;
        if (*(int *)(iVar8 + 0x208) != 0) {
          iRam20103ac4 = iRam20103ac4 + -1;
          FUN_0c688864(*(int *)(iVar8 + 0x208),0x1c);
        }
        piVar11 = *(int **)(iVar8 + 0x200);
        piVar12 = *(int **)(iVar8 + 0x1fc);
        while (piVar19 = piVar14, piVar12 != piVar11) {
          piVar19 = piVar12 + 1;
          iVar8 = *piVar12;
          if (*(int *)(iVar8 + 0x208) != 0) {
            iRam20103ac4 = iRam20103ac4 + -1;
            FUN_0c688864(*(int *)(iVar8 + 0x208),0x1c);
          }
          piVar17 = *(int **)(iVar8 + 0x200);
          piVar9 = *(int **)(iVar8 + 0x1fc);
          while (piVar12 = piVar19, piVar9 != piVar17) {
            piVar12 = piVar9 + 1;
            iVar8 = *piVar9;
            if (*(int *)(iVar8 + 0x208) != 0) {
              iRam20103ac4 = iRam20103ac4 + -1;
              FUN_0c688864(*(int *)(iVar8 + 0x208),0x1c);
            }
            piVar20 = *(int **)(iVar8 + 0x200);
            piVar6 = *(int **)(iVar8 + 0x1fc);
            while (piVar9 = piVar12, piVar6 != piVar20) {
              piVar9 = piVar6 + 1;
              iVar8 = *piVar6;
              if (*(int *)(iVar8 + 0x208) != 0) {
                iRam20103ac4 = iRam20103ac4 + -1;
                FUN_0c688864(*(int *)(iVar8 + 0x208),0x1c);
              }
              piVar4 = *(int **)(iVar8 + 0x200);
              piVar15 = *(int **)(iVar8 + 0x1fc);
              while (piVar6 = piVar9, piVar15 != piVar4) {
                piVar6 = piVar15 + 1;
                iVar8 = *piVar15;
                if (*(int *)(iVar8 + 0x208) != 0) {
                  iRam20103ac4 = iRam20103ac4 + -1;
                  FUN_0c688864(*(int *)(iVar8 + 0x208),0x1c);
                }
                piVar5 = *(int **)(iVar8 + 0x200);
                piVar1 = *(int **)(iVar8 + 0x1fc);
                while (piVar15 = piVar6, piVar1 != piVar5) {
                  piVar15 = piVar1 + 1;
                  iVar8 = *piVar1;
                  if (*(int *)(iVar8 + 0x208) != 0) {
                    iRam20103ac4 = iRam20103ac4 + -1;
                    FUN_0c688864(*(int *)(iVar8 + 0x208),0x1c);
                  }
                  puVar7 = *(undefined4 **)(iVar8 + 0x200);
                  for (puVar2 = *(undefined4 **)(iVar8 + 0x1fc); piVar1 = piVar15, puVar2 != puVar7;
                      puVar2 = puVar2 + 1) {
                    FUN_0c2df760(*puVar2);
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


