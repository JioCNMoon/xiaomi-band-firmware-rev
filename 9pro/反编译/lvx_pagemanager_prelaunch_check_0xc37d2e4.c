// lvx_pagemanager_prelaunch_check @ 0xc37d2e4  (thumb)

void lvx_pagemanager_prelaunch_check(int param_1,int *param_2)

{
  undefined2 uVar1;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar1 = func_0x0c46913a(*(undefined4 *)(param_1 + 4),
                          *(undefined2 *)(*(int *)(param_1 + 0x264) + 0x14));
  func_0x0c3b3fa0(&uStack_24,uVar1);
  if ((int)((uint)*(byte *)(param_1 + 0xd8) << 0x1f) < 0) {
    func_0x0c4908d4(*(undefined4 *)(param_1 + 0xe0),*(uint *)(param_1 + 0xd8) & 0xfffffffe);
  }
  *(undefined4 *)(param_1 + 0xd8) = uStack_24;
  *(undefined4 *)(param_1 + 0xdc) = uStack_20;
  *(undefined4 *)(param_1 + 0xe0) = uStack_1c;
  if ((int)((uint)*(byte *)(param_1 + 0xd8) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0xe0);
  }
  else {
    param_1 = param_1 + 0xd9;
  }
  *param_2 = param_1;
  return;
}


