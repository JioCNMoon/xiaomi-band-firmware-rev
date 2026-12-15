// FUN_0c35298c @ 0xc35298c  (thumb)

void FUN_0c35298c(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  
  if (*(code **)(param_1 + 0x60) != (code *)0x0) {
    if (param_2 != 0) {
      param_2 = 1;
    }
    uVar1 = param_3 & 1 | param_2 << 3;
    if ((int)(param_3 << 0x1e) < 0) {
      uVar1 = uVar1 | 2;
    }
    if ((int)(param_3 << 0x1d) < 0) {
      uVar1 = uVar1 | 4;
    }
                    /* WARNING: Could not recover jumptable at 0x0c3529ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x60))(param_1,uVar1,*(undefined4 *)(param_1 + 100));
    return;
  }
  return;
}


