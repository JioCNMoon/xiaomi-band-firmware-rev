// get_post_data_cb @ 0xc88cad4  (FUN_0c3a2658)

undefined4 get_post_data_cb(int param_1)

{
  int iVar1;
  int iStack_28;
  undefined4 uStack_24;
  int *piStack_18;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x25c) + 0x40))();
  if (param_1 != iVar1) {
    uStack_24 = *(undefined4 *)(param_1 + 0x25c);
    iStack_28 = 0x2cdb1db0;
    piStack_18 = &iStack_28;
    func_0x0c88e374(*(int *)(param_1 + 4) + 0x4c,&iStack_28);
    if (piStack_18 == &iStack_28) {
      (**(code **)(iStack_28 + 0x10))();
    }
    else if (piStack_18 != (int *)0x0) {
      (**(code **)(*piStack_18 + 0x14))();
    }
    (**(code **)(**(int **)(param_1 + 0x25c) + 0x38))(*(int **)(param_1 + 0x25c),param_1,0);
  }
  return 0;
}


