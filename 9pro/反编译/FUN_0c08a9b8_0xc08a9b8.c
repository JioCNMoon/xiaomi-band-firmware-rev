// FUN_0c08a9b8 @ 0xc08a9b8  (thumb)

undefined4 FUN_0c08a9b8(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if ((*param_1 != 0) && (param_1[6] != 0)) {
    (**(code **)(*param_1 + 0x10))();
  }
  uVar1 = FUN_0c089588(param_1,param_2);
  if ((*param_1 != 0) && (param_1[6] != 0)) {
    (**(code **)(*param_1 + 0x18))();
  }
  return uVar1;
}


