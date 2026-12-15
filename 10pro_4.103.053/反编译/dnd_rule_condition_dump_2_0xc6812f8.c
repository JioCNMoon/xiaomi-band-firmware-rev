// dnd_rule_condition_dump_2 @ 0xc6812f8  (thumb)

void dnd_rule_condition_dump_2(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x48);
  if (piVar1 != (int *)0x0) {
    *(undefined1 *)(piVar1 + 4) = 0;
    if (*piVar1 != 0) {
      FUN_0c673644();
      *piVar1 = 0;
    }
    func_0x0c596b38(piVar1);
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  return;
}


