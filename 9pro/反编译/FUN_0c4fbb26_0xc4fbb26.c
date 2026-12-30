// FUN_0c4fbb26 @ 0xc4fbb26  (thumb)

undefined4 FUN_0c4fbb26(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  iVar4 = *(int *)(param_1 + 4);
  if (iVar4 != *(int *)(param_2 + 4)) {
    if (iVar4 < *(int *)(param_2 + 4)) {
      return 0xffffffff;
    }
    return 1;
  }
  iVar3 = *(int *)(param_2 + 8);
  iVar1 = *(int *)(param_1 + 8);
  if (iVar4 < 0) {
    iVar4 = -iVar4;
    iVar1 = iVar3;
    iVar3 = *(int *)(param_1 + 8);
  }
  do {
    iVar4 = iVar4 + -1;
    if (iVar4 < 0) {
      return 0;
    }
    uVar6 = *(uint *)(iVar1 + iVar4 * 4);
    uVar5 = *(uint *)(iVar3 + iVar4 * 4);
  } while (uVar6 == uVar5);
  if (uVar6 < uVar5 || uVar6 == uVar5) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


