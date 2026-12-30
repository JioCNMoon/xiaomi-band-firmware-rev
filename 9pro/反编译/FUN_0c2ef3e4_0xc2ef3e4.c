// FUN_0c2ef3e4 @ 0xc2ef3e4  (thumb)

void FUN_0c2ef3e4(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*(int *)param_1[10] + 0x10))();
  FUN_0c06b0e8(7,0x2c6ed54a,uVar1,param_2);
  *(char *)((int)param_1 + 0x2d) = (char)param_2;
  if (param_2 != 0) {
    if ((int *)param_1[10] == (int *)param_1[9]) {
      (**(code **)(*(int *)param_1[10] + 0xc))();
      (**(code **)(*(int *)param_1[9] + 8))();
    }
    else {
      (**(code **)(*param_1 + 0x40))(param_1);
    }
  }
  return;
}


