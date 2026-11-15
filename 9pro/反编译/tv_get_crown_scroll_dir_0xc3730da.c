// tv_get_crown_scroll_dir @ 0xc3730da  (thumb)

undefined4 tv_get_crown_scroll_dir(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  
  uStack_18 = 0;
  uVar1 = (**(code **)(*param_1 + 0x3c))(param_1,param_2,auStack_28);
  func_0x0c364520(auStack_28);
  return uVar1;
}


