// create_custom_label @ 0xc189390  (thumb)

undefined4
create_custom_label(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x38))(param_1,0x1f,param_3,*(code **)(*param_1 + 0x38),param_4);
  if (iVar1 == 0) {
    uVar2 = 0x2c671490;
  }
  else {
    iVar1 = *(int *)(iVar1 + 0x28);
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 0x14) == 0) {
        func_0x0c06b0e8(7,0x2c6714b5,0x2c671465,0x2c67147b);
        param_1[0x1e] = 0;
        *(undefined1 *)(param_1 + 0x1f) = 0;
      }
      else {
        param_1[0x1e] = *(int *)(iVar1 + 0xc);
        *(undefined1 *)(param_1 + 0x1f) = *(undefined1 *)(iVar1 + 0x10);
      }
      return 1;
    }
    uVar2 = 0x2c6714a1;
  }
  func_0x0c06b0e8(3,uVar2,0x2c671465,0x2c67147b);
  return 0;
}


