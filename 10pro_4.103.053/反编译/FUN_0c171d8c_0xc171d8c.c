// FUN_0c171d8c @ 0xc171d8c  (thumb)

undefined4 FUN_0c171d8c(int *param_1)

{
  undefined4 uVar1;
  
  if ((param_1 != (int *)0x0) && (*(code **)(*param_1 + 0x28) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c171d9e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*param_1 + 0x28))();
    return uVar1;
  }
  return 0;
}


