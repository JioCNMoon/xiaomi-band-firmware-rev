// FUN_0c94b950 @ 0xc94b950  (thumb)

int FUN_0c94b950(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  
  if ((param_1 != (undefined4 *)0x0) &&
     (param_1 = (undefined4 *)*param_1, param_1 != (undefined4 *)0x0)) {
    if (param_2 == 0) {
      FUN_0ca3dfe4(0x2cce6c20,0x48,0);
    }
    else if (0 < param_3) {
      iVar1 = (*(code *)**(undefined4 **)*param_1)();
      if (-1 < iVar1) {
        return 0;
      }
      FUN_0ca4ef40(3,0,0x2cce6c54,0x2ce0cec0,0x2cce6bc4,param_1 + 1,iVar1);
      return iVar1;
    }
    FUN_0ca3dfe4(0x2cce6c20,0x49,0);
  }
  return -0x16;
}


