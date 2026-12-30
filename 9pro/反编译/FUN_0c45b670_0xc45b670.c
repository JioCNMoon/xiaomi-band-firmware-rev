// FUN_0c45b670 @ 0xc45b670  (thumb)

void FUN_0c45b670(int param_1)

{
  int iVar1;
  
  for (iVar1 = *(int *)(param_1 + 100); iVar1 != param_1 + 0x60; iVar1 = *(int *)(iVar1 + 4)) {
    *(undefined1 *)(iVar1 + 0xc) = 1;
    FUN_0c2fa58c(iVar1 + 8,1,2);
  }
  return;
}


