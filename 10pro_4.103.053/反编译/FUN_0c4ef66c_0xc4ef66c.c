// FUN_0c4ef66c @ 0xc4ef66c  (thumb)

void FUN_0c4ef66c(int *param_1)

{
  char cVar1;
  
  FUN_0ca4ef40(6,0,0x2cc22e0c,0x2ccc3b58,0x189);
  if ((int *)param_1[0x3d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3d] + 0x2c))();
  }
  *(undefined4 *)(param_1[9] + 4) = 0;
  FUN_0ca4ef40(6,0,0x2cc22e34,0x2ccc3b58,0x196);
  cVar1 = (char)param_1[0x31];
  while (cVar1 != '\0') {
    FUN_0c4eef18(param_1);
    cVar1 = (char)param_1[0x31];
  }
  if ((param_1[0x27] != param_1[0x29]) && (param_1[0x1c] != 0)) {
    FUN_0c5295e8();
  }
  FUN_0c4ef434(param_1);
  if (*(code **)(*param_1 + 4) != (code *)0xc4ecba9) {
                    /* WARNING: Could not recover jumptable at 0x0c4ef704. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 4))(param_1);
    return;
  }
  FUN_0c4ec1e0();
  FUN_0c9c1e9c(param_1,0x1a0);
  return;
}


