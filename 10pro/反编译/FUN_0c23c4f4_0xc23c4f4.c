// FUN_0c23c4f4 @ 0xc23c4f4  (thumb)

undefined4 FUN_0c23c4f4(undefined4 param_1,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  
  if (param_4 == 0) {
    return 0;
  }
  if (param_2 != (int *)0x0) {
    uVar1 = (**(code **)(*param_2 + 0xc))();
    return uVar1;
  }
  return 0x17;
}


