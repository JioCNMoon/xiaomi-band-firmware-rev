// FUN_0c27b86c @ 0xc27b86c  (thumb)

void FUN_0c27b86c(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (*(int **)(param_1 + 0x30) == (int *)0x0) {
    return;
  }
  iVar2 = 0;
  iVar3 = **(int **)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x30) = 0;
  if ((iVar3 != 0) && (0 < *(int *)(param_1 + 0x2c))) {
    do {
      uVar4 = *(undefined4 *)(iVar3 + iVar2 * 8);
      puVar1 = (undefined4 *)FUN_0ca40254();
      uVar5 = *puVar1;
      (*pcRam200d2d88)(uVar4);
      puVar1 = (undefined4 *)FUN_0ca40254();
      *puVar1 = uVar5;
      *(undefined4 *)(iVar3 + iVar2 * 8) = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x2c));
  }
  return;
}


