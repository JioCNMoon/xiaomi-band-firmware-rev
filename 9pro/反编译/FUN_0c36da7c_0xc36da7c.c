// FUN_0c36da7c @ 0xc36da7c  (thumb)

void FUN_0c36da7c(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  iVar1 = param_1[1];
  while (iVar2 != iVar1) {
    iVar1 = iVar1 + -0x10;
    FUN_0c469680(param_2[1] + -0x10,iVar1);
    param_2[1] = param_2[1] + -0x10;
  }
  iVar1 = *param_1;
  *param_1 = param_2[1];
  param_2[1] = iVar1;
  iVar1 = param_1[1];
  param_1[1] = param_2[2];
  param_2[2] = iVar1;
  iVar1 = param_1[2];
  param_1[2] = param_2[3];
  param_2[3] = iVar1;
  *param_2 = param_2[1];
  return;
}


