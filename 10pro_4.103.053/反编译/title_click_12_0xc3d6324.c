// title_click_12 @ 0xc3d6324  (thumb)

undefined4 title_click_12(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
  uVar1 = param_2 + *(int *)(param_1 + 0x2c);
  *(uint *)(param_1 + 0x2c) = uVar1;
  if (uVar1 < *(uint *)(param_1 + 0x28)) {
    return 0;
  }
  FUN_0c3d5b68(param_1,3,0,param_4,param_4);
  return 1;
}


