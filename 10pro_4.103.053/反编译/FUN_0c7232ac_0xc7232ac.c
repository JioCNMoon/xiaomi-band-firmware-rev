// FUN_0c7232ac @ 0xc7232ac  (thumb)

undefined4 FUN_0c7232ac(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x44);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 == 0) {
      return 0;
    }
    if (((*(char *)(param_2 + 8) == 'K') && (piVar1[3] != 0)) &&
       (*(char *)((int)piVar1 + 0x27) == '\0')) {
      (**(code **)(*piVar1 + 0x18))();
      return 1;
    }
  }
  return 0;
}


