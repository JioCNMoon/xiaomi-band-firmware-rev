// FUN_0c8cb6f0 @ 0xc8cb6f0  (thumb)

undefined4 FUN_0c8cb6f0(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cccab6c,0x2cc66bd0,0x2cdfefe8);
  }
  else {
    iVar1 = FUN_0c8cb20c(param_1,param_3);
    if (-1 < iVar1) {
      *param_2 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xb8);
      return *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xbc);
    }
    *param_2 = 0xffffffff;
  }
  return 0;
}


