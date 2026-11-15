// lfs_alloc @ 0xc7c4718  (FUN_0c3a2658)

void lfs_alloc(undefined4 param_1)

{
  int iVar1;
  undefined1 *in_stack_00000000;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  touch_folder();
  iVar1 = init_database();
  if (iVar1 == 0) {
    func_0x0c7c3440(3,0x2cc91854,0x2cc91a90,0x1e3,0x2cc916b4,0x2cc91a90);
    return;
  }
  uStack_2c = *in_stack_00000000;
  uStack_28 = *(undefined4 *)(in_stack_00000000 + 4);
  uStack_24 = 0;
  uStack_30 = param_1;
  iVar1 = func_0x0c7c39f8(param_1,iVar1,5,&uStack_30);
  if (iVar1 != 0) {
    return;
  }
  func_0x0c7c3440(3,0x2cc91ab4,0x2cc91a90,0x1ee,0x2cc916b4,0x2cc91a90);
  return;
}


