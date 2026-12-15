// FUN_0c390a28 @ 0xc390a28  (thumb)

/* WARNING: Possible PIC construction at 0x0c390a4c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c390a50) */

void FUN_0c390a28(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *param_1;
  piVar1 = param_1;
  if (iVar2 != 0) {
    if (0 < param_1[1]) {
      iVar3 = 0;
      do {
        piVar1 = *(int **)(iVar3 * 0x138 + iVar2 + 0x130);
        if (piVar1 != (int *)0x0) goto SUB_0c596b38;
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_1[1]);
    }
    func_0x0c596b38(iVar2);
    *param_1 = 0;
    piVar1 = param_1;
  }
SUB_0c596b38:
  (*(code *)0x1c066089)(piVar1);
  return;
}


