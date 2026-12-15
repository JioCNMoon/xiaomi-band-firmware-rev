// mediumaquamarine @ 0xc642ea9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mediumaquamarine(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  
  piVar6 = *(int **)(param_1 + 0x20);
  iVar7 = *piVar6;
  piVar2 = (int *)func_0x0ca58054(iVar7 * 0x10 + 4);
  if (piVar2 == (int *)0x0) {
    func_0x0ca4ef40(3,0,_DAT_0c642f28,_DAT_0c642f24,_DAT_0c642f20);
  }
  else {
    *piVar2 = iVar7;
    if (0 < iVar7) {
      iVar5 = 0;
      iVar3 = 0;
      do {
        iVar4 = iVar3 + 1;
        piVar2[iVar5 + 1] = (uint)**(byte **)(piVar6[1] + iVar5);
        piVar1 = (int *)(piVar6[1] + iVar5);
        iVar5 = iVar5 + 4;
        *(byte *)(piVar2 + iVar3 * 4 + 2) =
             *(byte *)(piVar2 + iVar3 * 4 + 2) & 0xfe | *(byte *)(*piVar1 + 1) & 1;
        iVar3 = iVar4;
      } while (iVar7 != iVar4);
    }
    if (*(int *)(param_1 + 0x1c) != 0) {
      func_0x0ca57f88();
    }
    *(int **)(param_1 + 0x1c) = piVar2;
  }
  return;
}


