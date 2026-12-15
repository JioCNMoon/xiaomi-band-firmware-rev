// FUN_0c2b9d54 @ 0xc2b9d54  (thumb)

void FUN_0c2b9d54(undefined4 param_1,int *param_2)

{
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 0x10))();
                    /* WARNING: Could not recover jumptable at 0x0c2b9d6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam200d3014)(param_2);
    return;
  }
  return;
}


