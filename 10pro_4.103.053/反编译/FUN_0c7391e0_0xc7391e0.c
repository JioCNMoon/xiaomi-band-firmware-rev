// FUN_0c7391e0 @ 0xc7391e0  (thumb)

void FUN_0c7391e0(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar2 = param_1[3];
  if (uVar2 == 0) {
    return;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(uVar2 + 4);
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
    uVar1 = *param_1;
    if (uVar1 == 0x160008) {
                    /* WARNING: Could not recover jumptable at 0x0c73924e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(1,param_1,*(undefined4 *)(uVar2 + 8));
      return;
    }
    if (uVar1 < 0x160009) {
      if (uVar1 == 5) {
                    /* WARNING: Could not recover jumptable at 0x0c739242. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(4,param_1,*(undefined4 *)(uVar2 + 8));
        return;
      }
      if (uVar1 == 0x76) {
                    /* WARNING: Could not recover jumptable at 0x0c739224. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(6,param_1,*(undefined4 *)(uVar2 + 8));
        return;
      }
    }
    else {
      if (uVar1 == 0x160009) {
                    /* WARNING: Could not recover jumptable at 0x0c739236. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(0,param_1,*(undefined4 *)(uVar2 + 8));
        return;
      }
      if (uVar1 == 0x160014) {
                    /* WARNING: Could not recover jumptable at 0x0c739210. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(3,param_1,*(undefined4 *)(uVar2 + 8));
        return;
      }
    }
  }
  return;
}


