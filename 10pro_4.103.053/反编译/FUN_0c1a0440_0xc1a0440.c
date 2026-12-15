// FUN_0c1a0440 @ 0xc1a0440  (thumb)

void FUN_0c1a0440(int *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  if (param_3 != 0) {
    uVar2 = param_1[1] - param_1[2];
    if (uVar2 < param_3) {
      iVar1 = FUN_0c19fd74(param_1,param_3,0xffffffff,uVar2,param_4);
    }
    else {
      iVar1 = *param_1 + param_1[2];
    }
    func_0x0c595e30(iVar1,param_2,param_3);
    param_1[2] = param_1[2] + param_3;
    return;
  }
  return;
}


