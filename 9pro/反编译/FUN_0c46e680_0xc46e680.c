// FUN_0c46e680 @ 0xc46e680  (thumb)

void FUN_0c46e680(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = FUN_0c1d998c(*param_1,param_1[1] * 0x4c + 0x4c);
    if (iVar1 == 0) {
      FUN_0c06b0e8(3,0x2c69ca09,0x2c6d86f8,0x2c79b23b);
    }
    else {
      func_0x0c4349f0(param_1[1] * 0x4c + iVar1,param_2,0x4c);
      *param_1 = iVar1;
      param_1[1] = param_1[1] + 1;
    }
  }
  return;
}


