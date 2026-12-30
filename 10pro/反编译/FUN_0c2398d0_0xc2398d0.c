// FUN_0c2398d0 @ 0xc2398d0  (thumb)

undefined4 FUN_0c2398d0(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0x10))();
    return uVar1;
  }
  return 2;
}


