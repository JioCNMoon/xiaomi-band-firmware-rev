// FUN_0cb3edca @ 0xcb3edca  (thumb)

undefined4 FUN_0cb3edca(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  iVar2 = *(int *)(param_1 + 4);
  iVar4 = *(int *)(param_2 + 4);
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  if (iVar4 < 0) {
    iVar4 = -iVar4;
  }
  if (iVar2 == iVar4) {
    do {
      iVar2 = iVar2 + -1;
      if (iVar2 < 0) {
        return 0;
      }
      uVar5 = *(uint *)(*(int *)(param_1 + 8) + iVar2 * 4);
      uVar3 = *(uint *)(*(int *)(param_2 + 8) + iVar2 * 4);
    } while (uVar5 == uVar3);
    if (uVar5 < uVar3 || uVar5 == uVar3) {
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = 1;
    }
    return uVar1;
  }
  if (iVar2 < iVar4) {
    return 0xffffffff;
  }
  return 1;
}


