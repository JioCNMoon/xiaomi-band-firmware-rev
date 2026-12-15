// FUN_0c32a700 @ 0xc32a700  (thumb)

void FUN_0c32a700(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = (*(code *)param_1[2])(param_2,*param_1);
  iVar4 = param_1[1];
  iVar2 = *(int *)(iVar4 + iVar1 * 4);
  if (iVar2 == 0) {
    uVar3 = FUN_0c32a774(2,0);
    *(undefined4 *)(iVar4 + iVar1 * 4) = uVar3;
    iVar2 = *(int *)(param_1[1] + iVar1 * 4);
  }
  iVar1 = FUN_0c32a7e8(iVar2,param_2);
  if (iVar1 == 0) {
    param_1[3] = param_1[3] + 1;
  }
  return;
}


