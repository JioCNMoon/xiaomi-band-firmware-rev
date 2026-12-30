// FUN_0c786248 @ 0xc786248  (thumb)

void FUN_0c786248(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  iVar9 = iRam2013c4e4;
  if ((iRam2013c4e4 == 0) && (iVar9 = FUN_0c784070(), iVar9 == 0)) {
    return;
  }
  iVar8 = 0;
  iVar10 = iVar9 + 0x800;
  do {
    piVar3 = *(int **)(iVar9 + 0x800);
    if (piVar3 != (int *)0x0) {
      piVar2 = (int *)(param_1 + iVar8 * 0x38);
      do {
        iVar8 = iVar8 + 1;
        piVar1 = piVar2;
        piVar6 = piVar3 + 3;
        do {
          piVar5 = piVar6;
          piVar4 = piVar1;
          iVar7 = piVar5[1];
          iVar12 = piVar5[2];
          iVar11 = piVar5[3];
          piVar6 = piVar5 + 4;
          *piVar4 = *piVar5;
          piVar4[1] = iVar7;
          piVar4[2] = iVar12;
          piVar4[3] = iVar11;
          piVar1 = piVar4 + 4;
        } while (piVar6 != piVar3 + 0xf);
        iVar7 = piVar5[5];
        piVar4[4] = *piVar6;
        piVar4[5] = iVar7;
        piVar3 = (int *)*piVar3;
        piVar2 = piVar2 + 0xe;
      } while (piVar3 != (int *)0x0);
    }
    iVar9 = iVar9 + 8;
  } while (iVar9 != iVar10);
  return;
}


