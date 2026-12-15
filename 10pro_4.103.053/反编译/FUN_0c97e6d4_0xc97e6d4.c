// FUN_0c97e6d4 @ 0xc97e6d4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c97e6d4(int param_1)

{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2cceefa8,0x8c0,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  (**(code **)(*(int *)(*(int *)(param_1 + 100) + 8) + 0x14))
            (*(undefined4 *)(*(int *)(param_1 + 100) + 4),0);
  if (*(char *)(**(int **)(param_1 + 100) + 9) != '\0') {
    iVar2 = 0;
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
      *(undefined4 *)(*(int *)(param_1 + 0x60) + iVar2 + 0x94) = 0;
      iVar2 = iVar2 + 0xd0;
    } while (iVar1 < (int)(uint)*(byte *)(**(int **)(param_1 + 100) + 9));
  }
  FUN_0c97ddc4(param_1);
  FUN_0c97d134(param_1);
  if (*(char *)(param_1 + 0x85) != '\0') {
    FUN_0c983d1c(0x2ce0f254,0x2ccef460);
    if (*(char *)(param_1 + 0x85) != '\0') {
      FUN_0c97e3b0(param_1);
    }
  }
  FUN_0c97f154(param_1);
  if (*(char *)(param_1 + 0x82) != '\0') {
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(*(int *)(param_1 + 100) + 8) + 0x14);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c97e73e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(*(int *)(param_1 + 100) + 4),1);
      return;
    }
  }
  return;
}


