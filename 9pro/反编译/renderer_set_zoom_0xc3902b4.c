// renderer_set_zoom @ 0xc3902b4  (thumb)

void renderer_set_zoom(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_3 == 0) {
    watchface_refresh_async_render(*(undefined4 *)(param_1 + 0x228));
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    iVar5 = *(int *)(param_1 + 0x22c);
    iVar2 = *(int *)(iVar5 + 0x1fc);
    iVar3 = *(int *)(iVar5 + 0x200);
    do {
      if (iVar4 == iVar3 - iVar2 >> 2) {
        return;
      }
      iVar1 = func_0x0c3f407a(iVar5,iVar4);
      iVar4 = iVar4 + 1;
    } while (*(int *)(param_3 + 0x22c) != iVar1);
    watchface_refresh_async_render(*(undefined4 *)(param_1 + 0x228));
  }
  func_0x0c3fa6b8(*(undefined4 *)(param_1 + 0x22c),*(undefined4 *)(param_2 + 0x22c),iVar4);
  iVar4 = (**(code **)(**(int **)(param_1 + 0x228) + 0x168))();
  if ((iVar4 != 0) || (iVar4 = (**(code **)(**(int **)(param_1 + 0x228) + 0x16c))(), iVar4 != 0)) {
    func_0x0c3f003a(0,*(undefined4 *)(param_2 + 0x22c));
  }
  return;
}


