// FUN_0c472688 @ 0xc472688  (thumb)

void FUN_0c472688(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[1];
  while (iVar1 != param_1[2]) {
    param_1[2] = param_1[2] + -0x30;
    FUN_0c472672();
  }
  iVar1 = *param_1;
  if (iVar1 != 0) {
    FUN_0c4908d4(iVar1,param_1[3] - iVar1);
  }
  return;
}


