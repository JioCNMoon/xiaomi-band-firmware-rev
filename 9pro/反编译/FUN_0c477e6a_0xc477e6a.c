// FUN_0c477e6a @ 0xc477e6a  (thumb)

void FUN_0c477e6a(int *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*param_1 + -0xc);
  if (*(int *)((int)param_1 + iVar1 + 0x18) != 0) {
    if (*(int *)((int)param_1 + iVar1 + 0x10) == 0) {
      if (*(int *)((int)param_1 + iVar1 + 0x48) != 0) {
        FUN_0c477e6a();
      }
      iVar1 = (**(code **)(**(int **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x18) + 0x18))();
      if (iVar1 == -1) {
        iVar1 = *(int *)(*param_1 + -0xc) + (int)param_1;
        FUN_0c0785a8(iVar1,*(uint *)(iVar1 + 0x10) | 1);
      }
    }
    iVar1 = *(int *)(*param_1 + -0xc);
    if ((((*(int *)((int)param_1 + iVar1 + 0x18) != 0) &&
         (*(int *)((int)param_1 + iVar1 + 0x10) == 0)) &&
        (*(int *)((int)param_1 + iVar1 + 4) << 0x12 < 0)) &&
       ((iVar1 = FUN_0c490e04(), iVar1 == 0 &&
        (iVar1 = (**(code **)(**(int **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x18) + 0x18))()
        , iVar1 == -1)))) {
      iVar1 = *(int *)(*param_1 + -0xc) + (int)param_1;
      FUN_0c0785a8(iVar1,*(uint *)(iVar1 + 0x10) | 1);
    }
  }
  return;
}


