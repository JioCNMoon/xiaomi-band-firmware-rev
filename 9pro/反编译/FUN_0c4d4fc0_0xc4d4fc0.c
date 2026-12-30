// FUN_0c4d4fc0 @ 0xc4d4fc0  (thumb)

void FUN_0c4d4fc0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 != (int *)0x0) {
    iVar2 = *(int *)(param_1 + 0x74);
    if (*param_2 != 0) {
      FUN_0c0e0aa0(*param_2);
      *param_2 = 0;
    }
    FUN_0c0ec354(*(undefined4 *)(iVar2 + 0xf0));
    iVar1 = param_2[1];
    *(int *)param_2[2] = iVar1;
    *(int *)(iVar1 + 4) = param_2[2];
    param_2[1] = 0;
    param_2[2] = 0;
    activity_widget_create(*(undefined4 *)(iVar2 + 0xf0));
    FUN_0c070790(param_2);
    return;
  }
  return;
}


