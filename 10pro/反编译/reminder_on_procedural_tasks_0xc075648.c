// reminder_on_procedural_tasks @ 0xc075648  (FUN_0c3a2658)

void reminder_on_procedural_tasks(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  func_0x0c0c7e90(param_2);
  func_0x0c0c7f58(0);
  func_0x0c0c76e8(param_2);
  func_0x0c0c7f58(1);
  func_0x0c0a7210(param_2,0);
  piVar2 = *(int **)(param_2 + 8);
  if (piVar2 != (int *)0x0) {
    if (piVar2[1] != 0) {
      func_0x0c074e44(param_2);
      piVar2 = *(int **)(param_2 + 8);
      if (piVar2 == (int *)0x0) {
        return;
      }
    }
    if (*piVar2 != 0) {
      func_0x0c0adae4();
      **(undefined4 **)(param_2 + 8) = 0;
      piVar2 = *(int **)(param_2 + 8);
    }
    *(byte *)(piVar2 + 7) = *(byte *)(piVar2 + 7) & 0xfe;
    func_0x0c0c7878(*(int *)(param_2 + 8) + 0xc);
    iVar1 = *(int *)(param_2 + 8);
    if (*(int *)(iVar1 + 8) != 0) {
      func_0x0c0adae4(*(int *)(iVar1 + 8));
      *(undefined4 *)(*(int *)(param_2 + 8) + 8) = 0;
      iVar1 = *(int *)(param_2 + 8);
    }
    func_0x0c0adae4(iVar1);
    *(undefined4 *)(param_2 + 8) = 0;
  }
  return;
}


