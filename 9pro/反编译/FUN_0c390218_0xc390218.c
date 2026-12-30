// FUN_0c390218 @ 0xc390218  (thumb)

void FUN_0c390218(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (param_3 == 0) {
    watchface_refresh_async_render(*(undefined4 *)(param_1 + 0x228));
    iVar3 = *(int *)(param_1 + 0x22c);
    uVar2 = *(undefined4 *)(param_2 + 0x22c);
    iVar5 = *(int *)(iVar3 + 0x200) - *(int *)(iVar3 + 0x1fc) >> 2;
LAB_0c390276:
    FUN_0c3fa6b8(iVar3,uVar2,iVar5);
    iVar3 = (**(code **)(**(int **)(param_1 + 0x228) + 0x168))();
    if ((iVar3 != 0) || (iVar3 = (**(code **)(**(int **)(param_1 + 0x228) + 0x16c))(), iVar3 != 0))
    {
      FUN_0c3f003a(0,*(undefined4 *)(param_2 + 0x22c));
    }
  }
  else {
    iVar6 = *(int *)(param_1 + 0x22c);
    iVar3 = *(int *)(iVar6 + 0x1fc);
    iVar4 = *(int *)(iVar6 + 0x200);
    for (iVar5 = 0; iVar5 != iVar4 - iVar3 >> 2; iVar5 = iVar5 + 1) {
      iVar1 = app_launcher_hidden(iVar6,iVar5);
      if (*(int *)(param_3 + 0x22c) == iVar1) {
        watchface_refresh_async_render(*(undefined4 *)(param_1 + 0x228));
        uVar2 = *(undefined4 *)(param_2 + 0x22c);
        iVar3 = *(int *)(param_1 + 0x22c);
        goto LAB_0c390276;
      }
    }
  }
  return;
}


