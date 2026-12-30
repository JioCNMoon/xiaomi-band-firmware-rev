// FUN_0c327378 @ 0xc327378  (thumb)

void FUN_0c327378(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = 0;
  iVar5 = 0;
  do {
    uVar3 = *(uint *)(param_2 + iVar1 * 4);
    uVar2 = *(uint *)(param_3 + iVar1 * 4);
    if (uVar2 < uVar3) {
      iVar4 = uVar3 - iVar5;
      iVar5 = 0;
      iVar4 = iVar4 - uVar2;
    }
    else if (uVar3 == uVar2) {
      iVar4 = -iVar5;
    }
    else {
      iVar4 = uVar3 - iVar5;
      iVar5 = 1;
      iVar4 = iVar4 - uVar2;
    }
    *(int *)(param_1 + iVar1 * 4) = iVar4;
    iVar1 = iVar1 + 1;
  } while (iVar1 != 9);
  return;
}


