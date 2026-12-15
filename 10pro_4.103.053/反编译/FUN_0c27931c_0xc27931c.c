// FUN_0c27931c @ 0xc27931c  (thumb)

void FUN_0c27931c(undefined4 param_1,int param_2,uint param_3)

{
  uint uVar1;
  
  if ((param_3 & 10) != 8) {
    uVar1 = param_3 & 1;
    if ((int)(param_3 << 0x1e) < 0) {
      uVar1 = uVar1 | 8;
    }
    if ((int)(param_3 << 0x1d) < 0) {
      uVar1 = uVar1 | 2;
    }
    if ((int)(param_3 << 0x1b) < 0) {
      uVar1 = uVar1 | 4;
    }
                    /* WARNING: Could not recover jumptable at 0x0c27935c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_2 + -4))(param_2 + -0x38,0,uVar1);
    return;
  }
  FUN_0c279000(param_1,param_2,0x17);
  uVar1 = *(uint *)(param_2 + -8);
  if (((int)(uVar1 << 0x1d) < 0) &&
     (*(uint *)(param_2 + -8) = uVar1 & 0xfffffffb, (int)(uVar1 << 0x1c) < 0)) {
    *(int *)(*(int *)(param_2 + -0x34) + 4) = *(int *)(*(int *)(param_2 + -0x34) + 4) + -1;
  }
                    /* WARNING: Could not recover jumptable at 0x0c279394. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_2 + -4))(param_2 + -0x38,0xfffffff7,0);
  return;
}


