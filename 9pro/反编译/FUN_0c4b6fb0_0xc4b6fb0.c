// FUN_0c4b6fb0 @ 0xc4b6fb0  (thumb)

undefined4 FUN_0c4b6fb0(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    if (0 < param_2) {
      FUN_0c4b7384(0,param_1,param_2,param_4,param_4);
      if (param_1 == (undefined4 *)0x0) {
        return 0xffffffff;
      }
      if (param_2 - 0x400U < 0x3ffffc01) {
        puRam200ec1f4 = param_1;
        *param_1 = 0;
        param_1[3] = param_1 + 1;
        param_1[4] = param_1 + 1;
        param_1[5] = param_1 + 3;
        param_1[6] = param_1 + 3;
        uVar3 = (int)param_1 + 0x33U & 0xfffffff8;
        param_1[9] = param_2 + (int)param_1;
        iVar2 = (param_2 + (int)param_1 + -0x10) - uVar3;
        param_1[10] = iVar2;
        param_1[8] = uVar3;
        param_1[7] = uVar3;
        *(int *)(uVar3 + 4) = iVar2 * 4;
        return 0;
      }
      return 0xfffffffe;
    }
    uVar1 = 0xfffffffe;
  }
  return uVar1;
}


