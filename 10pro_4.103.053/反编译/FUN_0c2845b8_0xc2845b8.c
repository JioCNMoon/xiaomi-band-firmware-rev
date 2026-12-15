// FUN_0c2845b8 @ 0xc2845b8  (thumb)

undefined4 FUN_0c2845b8(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    if (param_2 == 0) {
      uVar1 = 0xffffffea;
    }
    else {
      func_0x0c596e18(param_1,0,0x60);
      FUN_0ca4ef40(7,0,0x2cbe63f0,0x23f,param_1,param_2);
      uVar1 = FUN_0c29ea2c();
      *(undefined4 *)(param_1 + 0x18) = uVar1;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      *(int *)(param_1 + 0xc) = param_2;
      *(undefined4 *)(param_1 + 4) = 0;
      uVar1 = FUN_0c2bcc38(uVar1,0x2776,0x2cbe6418);
    }
    return uVar1;
  }
  return 0xffffffea;
}


