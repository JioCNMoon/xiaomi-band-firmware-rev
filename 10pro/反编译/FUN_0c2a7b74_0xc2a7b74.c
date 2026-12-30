// FUN_0c2a7b74 @ 0xc2a7b74  (thumb)

void FUN_0c2a7b74(int param_1)

{
  bool bVar1;
  short *psVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  iVar9 = *(int *)(param_1 + 0x1ac);
  if (*(int *)(iVar9 + 0x10) != 0) {
    if (((*(int *)(param_1 + 0x50) != 0) && (*(int *)(param_1 + 0xdc) != 0)) &&
       (*(int *)(param_1 + 0xa0) != 0)) {
      piVar4 = *(int **)(iVar9 + 0x74);
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)(*(code *)**(undefined4 **)(param_1 + 4))
                                  (param_1,1,*(int *)(param_1 + 0x24) * 0x50);
        *(int **)(iVar9 + 0x74) = piVar4;
      }
      iVar5 = *(int *)(param_1 + 0x24);
      iVar7 = *(int *)(param_1 + 0xd8);
      if (0 < iVar5) {
        bVar1 = false;
        iVar10 = 0;
        piVar3 = piVar4 + iVar5 * 10;
        do {
          psVar2 = *(short **)(iVar7 + 0x4c);
          if (((((psVar2 == (short *)0x0) || (*psVar2 == 0)) ||
               ((psVar2[1] == 0 || ((psVar2[8] == 0 || (psVar2[0x10] == 0)))))) || (psVar2[9] == 0))
             || ((((psVar2[2] == 0 || (psVar2[3] == 0)) || (psVar2[10] == 0)) ||
                 ((psVar2[0x11] == 0 || (psVar2[0x18] == 0)))))) goto LAB_0c2a7b8a;
          iVar11 = (iVar5 + iVar10) * 0x100;
          iVar6 = *(int *)(param_1 + 0xa0);
          iVar8 = *(int *)(iVar6 + iVar10 * 0x100);
          iVar5 = iVar6 + iVar10 * 0x100;
          if (iVar8 < 0) goto LAB_0c2a7b8a;
          *piVar4 = iVar8;
          iVar10 = iVar10 + 1;
          if (*(int *)(param_1 + 0x90) < 2) {
            iVar8 = -1;
          }
          else {
            iVar8 = *(int *)(iVar6 + iVar11 + 4);
          }
          piVar3[1] = iVar8;
          iVar8 = *(int *)(iVar5 + 4);
          iVar7 = iVar7 + 0x54;
          piVar4[1] = iVar8;
          if (iVar8 != 0) {
            bVar1 = true;
          }
          if (*(int *)(param_1 + 0x90) < 2) {
            iVar8 = -1;
          }
          else {
            iVar8 = *(int *)(iVar6 + iVar11 + 8);
          }
          piVar3[2] = iVar8;
          iVar8 = *(int *)(iVar5 + 8);
          piVar4[2] = iVar8;
          if (iVar8 != 0) {
            bVar1 = true;
          }
          if (*(int *)(param_1 + 0x90) < 2) {
            iVar8 = -1;
          }
          else {
            iVar8 = *(int *)(iVar6 + iVar11 + 0xc);
          }
          piVar3[3] = iVar8;
          iVar8 = *(int *)(iVar5 + 0xc);
          piVar4[3] = iVar8;
          if (iVar8 != 0) {
            bVar1 = true;
          }
          if (*(int *)(param_1 + 0x90) < 2) {
            iVar8 = -1;
          }
          else {
            iVar8 = *(int *)(iVar6 + iVar11 + 0x10);
          }
          piVar3[4] = iVar8;
          iVar8 = *(int *)(iVar5 + 0x10);
          piVar4[4] = iVar8;
          if (iVar8 != 0) {
            bVar1 = true;
          }
          if (*(int *)(param_1 + 0x90) < 2) {
            iVar8 = -1;
          }
          else {
            iVar8 = *(int *)(iVar6 + iVar11 + 0x14);
          }
          piVar3[5] = iVar8;
          iVar8 = *(int *)(iVar5 + 0x14);
          piVar4[5] = iVar8;
          if (iVar8 != 0) {
            bVar1 = true;
          }
          if (*(int *)(param_1 + 0x90) < 2) {
            iVar8 = -1;
          }
          else {
            iVar8 = *(int *)(iVar6 + iVar11 + 0x18);
          }
          piVar3[6] = iVar8;
          iVar8 = *(int *)(iVar5 + 0x18);
          piVar4[6] = iVar8;
          if (iVar8 != 0) {
            bVar1 = true;
          }
          if (*(int *)(param_1 + 0x90) < 2) {
            iVar8 = -1;
          }
          else {
            iVar8 = *(int *)(iVar6 + iVar11 + 0x1c);
          }
          piVar3[7] = iVar8;
          iVar8 = *(int *)(iVar5 + 0x1c);
          piVar4[7] = iVar8;
          if (iVar8 != 0) {
            bVar1 = true;
          }
          if (*(int *)(param_1 + 0x90) < 2) {
            iVar8 = -1;
          }
          else {
            iVar8 = *(int *)(iVar6 + iVar11 + 0x20);
          }
          piVar3[8] = iVar8;
          iVar8 = *(int *)(iVar5 + 0x20);
          piVar4[8] = iVar8;
          if (iVar8 != 0) {
            bVar1 = true;
          }
          if (*(int *)(param_1 + 0x90) < 2) {
            iVar6 = -1;
          }
          else {
            iVar6 = *(int *)(iVar6 + iVar11 + 0x24);
          }
          piVar3[9] = iVar6;
          iVar6 = *(int *)(iVar5 + 0x24);
          piVar4[9] = iVar6;
          iVar5 = *(int *)(param_1 + 0x24);
          if (iVar6 != 0) {
            bVar1 = true;
          }
          piVar3 = piVar3 + 10;
          piVar4 = piVar4 + 10;
        } while (iVar10 < iVar5);
        if (bVar1) {
          *(undefined **)(iVar9 + 0xc) = &UNK_0c36800d;
          *(undefined4 *)(param_1 + 0x9c) = 0;
          return;
        }
      }
    }
LAB_0c2a7b8a:
    *(undefined **)(iVar9 + 0xc) = &UNK_0c3679ed;
  }
  *(undefined4 *)(param_1 + 0x9c) = 0;
  return;
}


