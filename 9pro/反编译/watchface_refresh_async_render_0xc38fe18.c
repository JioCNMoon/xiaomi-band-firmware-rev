// watchface_refresh_async_render @ 0xc38fe18  (thumb)

void watchface_refresh_async_render(int *param_1)

{
  int iVar1;
  int *apiStack_14 [2];
  
  apiStack_14[0] = param_1;
  iVar1 = (**(code **)(*param_1 + 0xcc))();
  if (iVar1 != 0) {
    apiStack_14[0] = (int *)FUN_0c38fdf0(param_1);
  }
  if (iRam200d5de4 == 0) {
    func_0x0c19f738(0x200d5ddc,apiStack_14);
    func_0x0c3a5c24(apiStack_14[0][1],&UNK_0c40ece9,0,0);
  }
  else {
    FUN_0c38de00(0x200d5ddc,apiStack_14[0]);
  }
  return;
}


