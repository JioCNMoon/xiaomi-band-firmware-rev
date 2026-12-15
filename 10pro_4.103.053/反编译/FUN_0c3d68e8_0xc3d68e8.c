// FUN_0c3d68e8 @ 0xc3d68e8  (thumb)

void FUN_0c3d68e8(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  if (*(code **)(*param_1 + 4) == (code *)0xc3d68d1) {
    FUN_0c3d6860();
    FUN_0c9c1e9c(param_1,0x24);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c3d6914. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 4))();
  return;
}


