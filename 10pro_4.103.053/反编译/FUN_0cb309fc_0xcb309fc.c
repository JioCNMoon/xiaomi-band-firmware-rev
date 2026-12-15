// FUN_0cb309fc @ 0xcb309fc  (thumb)

void FUN_0cb309fc(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_2[1];
  while (iVar1 = iVar2 + -1, iVar2 != 0) {
    iVar3 = *param_2;
    iVar2 = iVar3 + iVar1 * 0x10;
    (*(code *)param_1[2])(*param_1,*(undefined4 *)(iVar2 + 8),*(int *)(iVar2 + 0xc) + 1,0);
    (*(code *)param_1[2])(*param_1,*(undefined4 *)(iVar3 + iVar1 * 0x10),*(int *)(iVar2 + 4) + 1,0);
    iVar2 = iVar1;
  }
  (*(code *)param_1[2])(*param_1,*param_2,param_2[1] << 4);
  param_2[1] = 0;
  *param_2 = 0;
  return;
}


