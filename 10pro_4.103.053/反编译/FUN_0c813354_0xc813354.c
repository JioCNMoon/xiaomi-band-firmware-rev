// FUN_0c813354 @ 0xc813354  (thumb)

void FUN_0c813354(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *unaff_r4;
  int iVar2;
  undefined4 unaff_r7;
  
  *param_3 = param_4;
  param_3[1] = unaff_r4;
  param_3[2] = unaff_r7;
  if ((int *)0xc9 < unaff_r4) {
    FUN_0ca4ef40(param_1,param_2,param_3 + 3);
    if ((unaff_r4 != (int *)0x0) && (*unaff_r4 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c8133f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*unaff_r4 + 0x30))();
      return;
    }
    return;
  }
  iVar2 = *(int *)(param_1 + 0xc);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x1c) != 0)) {
    uVar1 = func_0x0c5970e0(param_2);
    (*(code *)0x1c075625)(*(undefined4 *)(iVar2 + 0x1c),uVar1);
    return;
  }
  return;
}


