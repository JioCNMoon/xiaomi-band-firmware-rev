// FUN_0c46e674 @ 0xc46e674  (thumb)

void FUN_0c46e674(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined2 unaff_r4;
  int unaff_r6;
  
  *(short *)(unaff_r6 + 0x36) = (short)param_3;
  *(undefined2 *)(param_3 + 0x38) = unaff_r4;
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


