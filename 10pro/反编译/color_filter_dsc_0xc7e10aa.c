// color_filter_dsc @ 0xc7e10aa  (FUN_0c3a2658)

undefined4 color_filter_dsc(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar2 = FUN_0c7d63b8(*param_1,param_2,param_1[2],param_1[3]);
  if ((int)uVar2 == 0) {
    return 0;
  }
  uVar2 = is_group_def(*param_1,(int)((ulonglong)uVar2 >> 0x20),param_1[2],param_1[3],0x300000000,
                       param_2,param_3);
  uVar3 = func_0x0c7d6290();
  uVar1 = (undefined4)((ulonglong)uVar3 >> 0x20);
  if ((int)uVar3 != 0) {
    cut_text(*param_1);
    uVar1 = extraout_r1;
  }
  func_0x0c7d63f8(*param_1,uVar1,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
  return 1;
}


