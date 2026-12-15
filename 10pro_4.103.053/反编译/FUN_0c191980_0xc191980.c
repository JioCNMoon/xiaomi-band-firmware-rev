// FUN_0c191980 @ 0xc191980  (thumb)

void FUN_0c191980(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  uVar3 = *(int *)(param_2 + 0x38) * *(int *)(param_2 + 0x34);
  iVar2 = *(int *)(param_2 + 0x3c);
  if (uVar3 != 0) {
    uVar4 = 0;
    do {
      iVar1 = *(int *)(iVar2 + uVar4 * 4);
      iVar5 = uVar4 * 4;
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 4) != 0) {
          FUN_0c17a334(*(int *)(iVar1 + 4));
          *(undefined4 *)(*(int *)(*(int *)(param_2 + 0x3c) + iVar5) + 4) = 0;
          iVar1 = *(int *)(*(int *)(param_2 + 0x3c) + iVar5);
        }
        FUN_0c17a334(iVar1);
        *(undefined4 *)(*(int *)(param_2 + 0x3c) + iVar5) = 0;
        uVar3 = *(int *)(param_2 + 0x38) * *(int *)(param_2 + 0x34);
        iVar2 = *(int *)(param_2 + 0x3c);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar3);
  }
  if (iVar2 != 0) {
    FUN_0c17a334(iVar2);
  }
  if (*(int *)(param_2 + 0x40) != 0) {
    FUN_0c17a334();
  }
  iVar2 = *(int *)(param_2 + 0x44);
  if (iVar2 != 0) {
    if ((iVar2 != 0x20101378) && (iVar2 != 0)) {
      FUN_0ca57f88();
      return;
    }
    return;
  }
  return;
}


