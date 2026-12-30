// FUN_0c2ccf54 @ 0xc2ccf54  (thumb)

void FUN_0c2ccf54(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *param_2;
  if (iVar1 == -1) {
    iVar1 = (*(code *)param_1[2])(param_3,*param_1,param_3,(code *)param_1[2],param_4);
    *param_2 = iVar1;
  }
  iVar1 = *(int *)(param_1[1] + iVar1 * 4);
  if (iVar1 != 0) {
    AEm(iVar1,param_2 + 1,param_3,param_4);
    return;
  }
  *param_2 = -1;
  return;
}


