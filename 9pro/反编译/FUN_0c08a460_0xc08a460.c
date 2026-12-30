// FUN_0c08a460 @ 0xc08a460  (thumb)

void FUN_0c08a460(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = param_1[4];
  uVar1 = *param_1;
  while (param_1[1] != 0) {
    iVar4 = *(int *)(iVar2 + 8);
    FUN_0c477752(uVar1,iVar2);
    iVar2 = param_1[1];
    param_1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) break;
    iVar3 = *(int *)(iVar4 + 8);
    FUN_0c477752(uVar1,iVar4);
    iVar2 = param_1[1];
    param_1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) break;
    iVar4 = *(int *)(iVar3 + 8);
    FUN_0c477752(uVar1,iVar3);
    iVar2 = param_1[1];
    param_1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) break;
    iVar2 = *(int *)(iVar4 + 8);
    FUN_0c477752(uVar1,iVar4);
    param_1[1] = param_1[1] + -1;
  }
  FUN_0c47784c(uVar1,param_1[3]);
  FUN_0c47784c(uVar1,param_1);
  return;
}


