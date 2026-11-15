/* laE @ 0xc13b9fc */

undefined4 laE(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_r12;
  
  if (in_r12 == 2) {
    return 0xffffffda;
  }
  if (param_3 == 1) {
    if (-1 < (int)((uint)*(byte *)(*(int *)(param_1 + 4) + 0x24) << 0x19)) {
      uVar1 = func_0x0c13bf10();
      return uVar1;
    }
    return 0xffffff96;
  }
  return 0xfffffff7;
}

