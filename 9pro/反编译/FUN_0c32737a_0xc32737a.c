// FUN_0c32737a @ 0xc32737a  (thumb)

void FUN_0c32737a(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_4;
  do {
    uVar2 = *(uint *)(param_2 + param_4 * 4);
    uVar1 = *(uint *)(param_3 + param_4 * 4);
    if (uVar1 < uVar2) {
      iVar3 = uVar2 - iVar4;
      iVar4 = 0;
      iVar3 = iVar3 - uVar1;
    }
    else if (uVar2 == uVar1) {
      iVar3 = -iVar4;
    }
    else {
      iVar3 = uVar2 - iVar4;
      iVar4 = 1;
      iVar3 = iVar3 - uVar1;
    }
    *(int *)(param_1 + param_4 * 4) = iVar3;
    param_4 = param_4 + 1;
  } while (param_4 != 9);
  return;
}


