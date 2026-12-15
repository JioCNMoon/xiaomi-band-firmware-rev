// FUN_0c376870 @ 0xc376870  (thumb)

void FUN_0c376870(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = iRam201032ac;
  if ((iRam201032ac == 0) && (iVar4 = FUN_0c3742ac(), iVar4 == 0)) {
    return;
  }
  iVar3 = 0;
  iVar5 = iVar4 + 0x800;
  do {
    piVar2 = *(int **)(iVar4 + 0x800);
    if (piVar2 != (int *)0x0) {
      iVar1 = iVar3 * 0x58 + param_1;
      do {
        iVar1 = func_0x0c595e30(iVar1,piVar2 + 3,0x58);
        piVar2 = (int *)*piVar2;
        iVar3 = iVar3 + 1;
        iVar1 = iVar1 + 0x58;
      } while (piVar2 != (int *)0x0);
    }
    iVar4 = iVar4 + 8;
  } while (iVar4 != iVar5);
  return;
}


