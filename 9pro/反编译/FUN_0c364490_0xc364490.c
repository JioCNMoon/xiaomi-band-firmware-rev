// FUN_0c364490 @ 0xc364490  (thumb)

void FUN_0c364490(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0x32];
  param_1[0x32] = iVar1 + -1;
  if (iVar1 + -1 < 1) {
    (**(code **)(*param_1 + 4))();
  }
  return;
}


