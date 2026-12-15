// FUN_0c70054c @ 0xc70054c  (thumb)

void FUN_0c70054c(int param_1,int param_2)

{
  if ((*(int *)(param_1 + 0x7c) != param_2) || (*(char *)(param_1 + 0x80) == '\0')) {
    *(int *)(param_1 + 0x7c) = param_2;
    *(undefined1 *)(param_1 + 0x80) = 1;
    if (*(code **)(param_1 + 0x84) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c70056e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 0x84))(param_1,param_2,*(undefined4 *)(param_1 + 0x88));
      return;
    }
  }
  return;
}


