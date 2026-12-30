// FUN_0c2de434 @ 0xc2de434  (thumb)

void FUN_0c2de434(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  undefined4 *puVar12;
  
  piVar2 = *(int **)(param_1 + 0x200);
  *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) | 4;
  piVar6 = *(int **)(param_1 + 0x1fc);
  while (piVar2 != piVar6) {
    piVar4 = piVar6 + 1;
    iVar5 = *piVar6;
    piVar3 = *(int **)(iVar5 + 0x200);
    *(byte *)(iVar5 + 4) = *(byte *)(iVar5 + 4) | 4;
    piVar1 = *(int **)(iVar5 + 0x1fc);
    while (piVar6 = piVar4, piVar1 != piVar3) {
      piVar10 = piVar1 + 1;
      iVar5 = *piVar1;
      piVar8 = *(int **)(iVar5 + 0x200);
      *(byte *)(iVar5 + 4) = *(byte *)(iVar5 + 4) | 4;
      piVar6 = *(int **)(iVar5 + 0x1fc);
      while (piVar1 = piVar10, piVar6 != piVar8) {
        piVar7 = piVar6 + 1;
        iVar5 = *piVar6;
        piVar11 = *(int **)(iVar5 + 0x200);
        *(byte *)(iVar5 + 4) = *(byte *)(iVar5 + 4) | 4;
        piVar1 = *(int **)(iVar5 + 0x1fc);
        while (piVar6 = piVar7, piVar1 != piVar11) {
          piVar6 = piVar1 + 1;
          iVar5 = *piVar1;
          puVar9 = *(undefined4 **)(iVar5 + 0x1fc);
          puVar12 = *(undefined4 **)(iVar5 + 0x200);
          *(byte *)(iVar5 + 4) = *(byte *)(iVar5 + 4) | 4;
          for (; piVar1 = piVar6, puVar9 != puVar12; puVar9 = puVar9 + 1) {
            FUN_0c2de434(*puVar9);
          }
        }
      }
    }
  }
  return;
}


