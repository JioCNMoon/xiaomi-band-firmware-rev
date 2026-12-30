// FUN_0c0d4e9c @ 0xc0d4e9c  (thumb)

void FUN_0c0d4e9c(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  
  iVar11 = *(int *)(param_1 + 0x1ac);
  if (*(int *)(iVar11 + 0x10) == 0) goto LAB_0c0d4f04;
  if (((*(int *)(param_1 + 0x50) == 0) || (*(int *)(param_1 + 0xdc) == 0)) ||
     (*(int *)(param_1 + 0xa0) == 0)) {
LAB_0c0d4fd0:
    puVar10 = &UNK_0c154d59;
  }
  else {
    if (*(int *)(iVar11 + 0x74) == 0) {
      uVar2 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,*(int *)(param_1 + 0x24) * 0x50);
      *(undefined4 *)(iVar11 + 0x74) = uVar2;
    }
    iVar8 = *(int *)(param_1 + 0x24);
    piVar3 = *(int **)(iVar11 + 0x74);
    iVar14 = *(int *)(param_1 + 0xd8);
    iVar9 = 0;
    bVar1 = false;
    piVar4 = piVar3;
    while( true ) {
      iVar7 = *(int *)(param_1 + 0x24);
      if (iVar7 <= iVar9) break;
      psVar5 = *(short **)(iVar14 + 0x4c);
      if (((((psVar5 == (short *)0x0) || (*psVar5 == 0)) ||
           ((psVar5[1] == 0 || ((psVar5[8] == 0 || (psVar5[0x10] == 0)))))) || (psVar5[9] == 0)) ||
         ((((psVar5[2] == 0 || (psVar5[3] == 0)) || (psVar5[10] == 0)) ||
          ((psVar5[0x11] == 0 || (psVar5[0x18] == 0)))))) goto LAB_0c0d4fd0;
      iVar12 = *(int *)(param_1 + 0xa0);
      iVar6 = *(int *)(iVar12 + iVar9 * 0x100);
      if (iVar6 < 0) goto LAB_0c0d4fd0;
      *piVar4 = iVar6;
      iVar6 = 1;
      do {
        if (*(int *)(param_1 + 0x90) < 2) {
          iVar13 = -1;
        }
        else {
          iVar13 = *(int *)((iVar7 + iVar9) * 0x100 + iVar12 + iVar6 * 4);
        }
        piVar3[iVar8 * 10 + iVar9 * 10 + iVar6] = iVar13;
        iVar13 = *(int *)(iVar12 + iVar9 * 0x100 + iVar6 * 4);
        piVar4[iVar6] = iVar13;
        iVar6 = iVar6 + 1;
        if (iVar13 != 0) {
          bVar1 = true;
        }
      } while (iVar6 != 10);
      piVar4 = piVar4 + 10;
      iVar9 = iVar9 + 1;
      iVar14 = iVar14 + 0x54;
    }
    if (!bVar1) goto LAB_0c0d4fd0;
    puVar10 = &UNK_0c15bd59;
  }
  *(undefined **)(iVar11 + 0xc) = puVar10;
LAB_0c0d4f04:
  *(undefined4 *)(param_1 + 0x9c) = 0;
  return;
}


