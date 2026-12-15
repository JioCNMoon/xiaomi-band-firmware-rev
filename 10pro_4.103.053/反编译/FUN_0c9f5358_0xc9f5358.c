// FUN_0c9f5358 @ 0xc9f5358  (thumb)

void FUN_0c9f5358(int *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*param_1 + 0x18);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
                    /* WARNING: Could not recover jumptable at 0x0c9f5378. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)param_1[0x2a] + 8))
            (*(int **)param_1[0x2a],*(undefined1 *)(*param_1 + 0x14),iVar1);
  return;
}


