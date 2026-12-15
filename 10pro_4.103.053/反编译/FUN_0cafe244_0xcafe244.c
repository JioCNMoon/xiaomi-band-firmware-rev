// FUN_0cafe244 @ 0xcafe244  (thumb)

void FUN_0cafe244(char *param_1)

{
  int iVar1;
  undefined2 uStack_14;
  
  if (((param_1 != (char *)0x0) && (*(int **)(param_1 + 0x24) != (int *)0x0)) &&
     (iVar1 = **(int **)(param_1 + 0x24), iVar1 != 0)) {
    uStack_14 = CONCAT11(param_1[1],*param_1 == '\0');
    FUN_0cafef20(iVar1,uStack_14,(float)(byte)param_1[2],(float)*(ushort *)(param_1 + 4),param_1);
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x10) = 1;
  }
  return;
}


