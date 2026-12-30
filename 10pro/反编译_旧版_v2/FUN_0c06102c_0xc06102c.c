// FUN_0c06102c @ 0xc06102c  (FUN_0c3a2658)

int FUN_0c06102c(int *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = func_0x0c052738(48000,0x3c0,0,param_4,param_4);
  if (2 < param_3) {
    return -1;
  }
  if (param_1 != (int *)0x0) {
    func_0x0c0c7e28(param_1,0,
                    (param_3 * (*(int *)(iVar1 + 4) + 0x800) +
                    param_3 * 0xc + 0x16 + *(int *)(iVar1 + 8) * 4) * 4);
    *param_1 = iVar1;
    param_1[1] = *(int *)(iVar1 + 4);
    param_1[2] = param_3;
    param_1[4] = 1;
    param_1[5] = 0;
    param_1[3] = param_3;
    iVar1 = *(int *)(iVar1 + 0xc);
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[6] = iVar1;
    param_1[7] = 1;
    func_0x0c060e34(param_1,0xfbc);
    iVar1 = func_0x0c05962c(param_2);
    param_1[4] = iVar1;
    return -(uint)(iVar1 == 0);
  }
  return -7;
}


