// FUN_0c40a298 @ 0xc40a298  (thumb)

void FUN_0c40a298(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined4 in_lr;
  
  *(undefined4 *)(param_1 + 8) = 0x700;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0x1c8) = 0;
  *(undefined4 *)(param_1 + 0x1cc) = 0;
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  *(undefined4 *)(param_1 + 0x20c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xac) = 100;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *param_1 = 0;
  param_1[0xb6] = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined2 *)(param_1 + 0x8c) = 0;
  func_0x0c4349c0(param_1 + 0x14,0,0x3c,0x3f800000,param_4);
  func_0x0c4349c0(param_1 + 0x50,0,0xf);
  param_1[0xb7] = 0;
  FUN_0c3f43dc(*(undefined4 *)(param_1 + 0x1c0));
  FUN_0c3f43dc(*(undefined4 *)(param_1 + 0x1c4));
  iVar1 = *(int *)(param_1 + 0x1bc);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 4) = 0;
    return;
  }
  city_list_create(4,0x2c75c420,0x2c75c3fc,0x45,0x2c75c420,0x2c75c448,0x5b,0x2c75c4a4,unaff_r4,in_lr
                  );
  return;
}


