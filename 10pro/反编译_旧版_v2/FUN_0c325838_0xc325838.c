// FUN_0c325838 @ 0xc325838  (FUN_0c3a2658)

undefined4 FUN_0c325838(undefined4 param_1,int param_2,int param_3)

{
  char acStack_14 [8];
  
  acStack_14[0] = *(char *)(param_2 + 4);
  if (param_3 - 0xa85U < 2) {
    FUN_unresolved(acStack_14);
  }
  else if ((param_3 == 0xaa8) && (acStack_14[0] == '\n')) {
    acStack_14[0] = 'd';
    FUN_unresolved(acStack_14);
    func_0x0c130d20(1,0x2cb60c2c,0x2cb7af00);
  }
  else {
    func_0x0c130d20(6,0x2cb60c48,0x2cb7af00,param_3,acStack_14[0]);
  }
  return 0;
}


