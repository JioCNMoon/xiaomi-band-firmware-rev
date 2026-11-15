//  @ 0xc263da0  (thumb)

void FUN_0c263da0(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xc);
  func_0x0c23673c();
  if ((piVar1 == (int *)0x0) || (*piVar1 != 0x2c6b7108)) {
    func_0x0c06b0e8(3,0x2c6b588d,0x2c6bf31a,0x2c6b6c85,piVar1);
  }
  else {
    FUN_0c263d18(*(undefined4 *)(piVar1[0x12] + 4),0x27);
    func_0x0c3c1ff2(piVar1);
  }
  return;
}


