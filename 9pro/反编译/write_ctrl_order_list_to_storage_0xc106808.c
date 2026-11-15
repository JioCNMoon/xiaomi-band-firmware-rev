// write_ctrl_order_list_to_storage @ 0xc106808  (thumb)

undefined4
write_ctrl_order_list_to_storage
          (int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0c1009a8(param_1,2,0x2c64bb5f,param_4,param_4);
  FUN_0c0ffe22(param_1,1);
  func_0x0c0fa1a0(param_1,*(int *)(param_1 + 0xc) + -0x10,1);
  iVar1 = FUN_0c0ffea4(param_1,0xffffffff);
  if (iVar1 == 0) {
    FUN_0c0ffd16(param_1,0xfffffffe);
    *param_3 = 0;
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_0c0fff02(param_1,0xffffffff);
    if (iVar1 == 0) {
      FUN_0c100968(param_1,0x2c64bb79);
    }
    func_0x0c44eb2c(param_1,5);
    FUN_0c0ffd16(param_1,0xfffffffe);
    uVar2 = FUN_0c0fff38(param_1,5,param_3);
  }
  return uVar2;
}


