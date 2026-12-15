// FUN_0c9720b0 @ 0xc9720b0  (thumb)

void FUN_0c9720b0(int param_1)

{
  int *piVar1;
  undefined1 auStack_128 [268];
  
  if (param_1 == 0) {
    return;
  }
  piVar1 = *(int **)(param_1 + 0x7c);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      FUN_0cb18b1c();
    }
    FUN_0ca57f88(piVar1);
    *(undefined4 *)(param_1 + 0x7c) = 0;
    func_0x0c596e18(auStack_128,0,0x100);
    FUN_0ca46ac0(auStack_128,0xff,0x2ccee184,&stack0xfffffff4);
    FUN_0ca4ef40(6,0,0x2cbc301c,0x2ce0e7d8,auStack_128);
    return;
  }
  return;
}


