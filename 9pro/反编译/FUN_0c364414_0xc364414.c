// FUN_0c364414 @ 0xc364414  (thumb)

void FUN_0c364414(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1[3] != 0) {
    FUN_0c42572c(param_1[2]);
    iVar1 = param_1[1];
    param_1[2] = 0;
    for (iVar2 = 0; iVar1 != iVar2; iVar2 = iVar2 + 1) {
      *(undefined4 *)(*param_1 + iVar2 * 4) = 0;
    }
    param_1[3] = 0;
  }
  return;
}


