// FUN_0c477752 @ 0xc477752  (thumb)

void FUN_0c477752(int *param_1,int param_2)

{
  uint uVar1;
  
  if ((*param_1 != 0) && (param_1[6] != 0)) {
    (**(code **)(*param_1 + 0x10))();
  }
  uVar1 = *(uint *)(param_2 + -4);
  if (uVar1 >> 0x10 == 0xdead) {
    if ((uVar1 & 0xffff) == 0xffff) {
      FUN_0c473b08(param_1);
    }
    else {
      *(int *)(param_2 + -4) = param_1[(uVar1 & 0xf) + 8];
      param_1[(uVar1 & 0xf) + 8] = param_2 + -4;
    }
  }
  if ((*param_1 != 0) && (param_1[6] != 0)) {
    (**(code **)(*param_1 + 0x18))();
  }
  return;
}


