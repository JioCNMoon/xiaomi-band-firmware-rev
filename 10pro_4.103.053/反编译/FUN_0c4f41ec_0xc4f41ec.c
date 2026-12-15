// FUN_0c4f41ec @ 0xc4f41ec  (thumb)

void FUN_0c4f41ec(int param_1)

{
  int *piVar1;
  
  if (*(char *)(*(int *)(param_1 + 4) + 0x38) != '\x01') {
    return;
  }
  (**(code **)(**(int **)(param_1 + 4) + 0xc))(*(int **)(param_1 + 4),0);
  piVar1 = *(int **)(*(int *)(param_1 + 8) + 0x30);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x18))(piVar1,*(undefined4 *)(*(int *)(param_1 + 4) + 0x30));
                    /* WARNING: Could not recover jumptable at 0x0c4f4234. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x10))
              (piVar1,*(undefined4 *)(*(int *)(param_1 + 4) + 0x30),
               *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x30));
    return;
  }
  return;
}


