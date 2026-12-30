// FUN_0c4fb4ee @ 0xc4fb4ee  (thumb)

void FUN_0c4fb4ee(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  FUN_0c4fbde0();
  iVar2 = param_1[6];
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x10) != 0) {
      iVar3 = 0;
      do {
        FUN_0c4fbdb0(*(undefined4 *)(*(int *)(iVar2 + 0x10) + iVar3));
        puVar1 = (undefined4 *)(*(int *)(iVar2 + 0x10) + iVar3);
        iVar3 = iVar3 + 4;
        FUN_0c4fc934(*puVar1);
      } while (iVar3 != 0x2000);
      FUN_0c4fc934(*(undefined4 *)(iVar2 + 0x10));
    }
    FUN_0c4fc934(iVar2);
  }
  iVar2 = 0;
  FUN_0c4fbede(*param_1);
  FUN_0c4fc934(*param_1);
  *param_1 = 0;
  FUN_0c4fc934(param_1[4]);
  FUN_0c4fc934(param_1[5]);
  FUN_0c4fbdb0(param_1[1]);
  FUN_0c4fc934(param_1[1]);
  FUN_0c4fbdc4(param_1[2]);
  FUN_0c4fc934(param_1[2]);
  FUN_0c4fc934(param_1[3]);
  FUN_0c4fc934(param_1[8]);
  iVar3 = param_1[7];
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 0x10) != 0) {
      do {
        FUN_0c4fbdb0(*(undefined4 *)(*(int *)(iVar3 + 0x10) + iVar2));
        puVar1 = (undefined4 *)(*(int *)(iVar3 + 0x10) + iVar2);
        iVar2 = iVar2 + 4;
        FUN_0c4fc934(*puVar1);
      } while (iVar2 != 0x2000);
      FUN_0c4fc934(*(undefined4 *)(iVar3 + 0x10));
    }
    FUN_0c4fc934(iVar3);
    FUN_0c4fc934(param_1[9]);
                    /* WARNING: Could not recover jumptable at 0x0c4fc938. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam200af2fc)(param_1[10]);
    return;
  }
  return;
}


