// dnd_rule_set_state @ 0xc6812e1  (thumb)

void dnd_rule_set_state(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x48);
  if (piVar1 != (int *)0x0) {
    *(undefined1 *)(piVar1 + 4) = 0;
    if (*piVar1 != 0) {
      func_0x0c673644();
      *piVar1 = 0;
    }
  }
  return;
}


