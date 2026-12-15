// FUN_0cb195b6 @ 0xcb195b6  (thumb)

void FUN_0cb195b6(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != (int *)0x0) {
    if (*param_1 != 0) {
      iVar2 = param_1[2];
      iVar1 = func_0x0cbbb1f8(*param_1 + iVar2);
      param_1[2] = iVar2 + iVar1;
    }
    return;
  }
  return;
}


