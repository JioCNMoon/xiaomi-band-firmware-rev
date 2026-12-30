// FUN_0c0a9cb4 @ 0xc0a9cb4  (thumb)

void FUN_0c0a9cb4(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c0adaa8(*param_1 + 8);
  if (iVar1 != 0) {
    *(undefined4 *)(*param_1 + iVar1 + 4) = 0;
    iVar2 = param_1[2];
    *(int *)(iVar1 + *param_1) = iVar2;
    if (iVar2 != 0) {
      *(int *)(iVar2 + *param_1 + 4) = iVar1;
    }
    param_1[2] = iVar1;
    if (param_1[1] == 0) {
      param_1[1] = iVar1;
      return;
    }
  }
  return;
}


