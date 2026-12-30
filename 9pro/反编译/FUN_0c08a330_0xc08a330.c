// FUN_0c08a330 @ 0xc08a330  (thumb)

void FUN_0c08a330(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = (*(code *)param_1[2])(param_2,*param_1);
  iVar3 = param_1[1];
  if (*(int *)(iVar3 + iVar1 * 4) == 0) {
    iVar2 = FUN_0c07110c(1,0x14);
    *(undefined4 *)(iVar2 + 8) = 0x276835;
    *(undefined4 *)(iVar2 + 0xc) = 2;
    *(int *)(iVar3 + iVar1 * 4) = iVar2;
  }
  iVar1 = FUN_0c089e92(*(undefined4 *)(param_1[1] + iVar1 * 4),param_2);
  if (iVar1 == 0) {
    param_1[3] = param_1[3] + 1;
  }
  return;
}


