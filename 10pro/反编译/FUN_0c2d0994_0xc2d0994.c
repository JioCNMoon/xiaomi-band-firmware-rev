// FUN_0c2d0994 @ 0xc2d0994  (thumb)

undefined4 FUN_0c2d0994(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if ((*param_1 != 0) && (param_1[6] != 0)) {
    (**(code **)(*param_1 + 0x10))();
  }
  uVar1 = FUN_0c2d0944(param_1,param_2);
  if ((*param_1 != 0) && (param_1[6] != 0)) {
    (**(code **)(*param_1 + 0x18))();
  }
  return uVar1;
}


