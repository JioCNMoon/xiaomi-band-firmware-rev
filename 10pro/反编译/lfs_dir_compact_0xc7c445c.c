// lfs_dir_compact @ 0xc7c445c  (FUN_0c3a2658)

void lfs_dir_compact(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *in_stack_00000000;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  touch_folder();
  iVar1 = init_database();
  if (iVar1 == 0) {
    func_0x0c7c3440(3,0x2cc91854,0x2cc919d4,0x1ab,0x2cc916b4,0x2cc919d4);
    return;
  }
  uStack_28 = *(undefined4 *)(in_stack_00000000 + 4);
  uStack_24 = *(undefined4 *)(in_stack_00000000 + 8);
  uStack_2c = *in_stack_00000000;
  uStack_30 = param_1;
  iVar2 = func_0x0c7c39f8(param_1,iVar1,3,&uStack_30);
  if (iVar2 == 0) {
    func_0x0c7c3440(3,0x2cc919f8,0x2cc919d4,0x1ba,0x2cc916b4,0x2cc919d4);
  }
  else {
    iVar1 = func_0x0c226750(*(undefined4 *)(iVar1 + 0xc),100000);
    if (iVar1 < 0) {
      func_0x0c7c3440(3,0x2cc918c4,0x2cc919d4,0x1b7,0x2cc916b4,0x2cc919d4,iVar1);
      return;
    }
  }
  return;
}


