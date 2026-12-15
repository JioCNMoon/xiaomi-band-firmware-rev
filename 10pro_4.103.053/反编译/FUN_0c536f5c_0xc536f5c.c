// FUN_0c536f5c @ 0xc536f5c  (thumb)

void FUN_0c536f5c(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)*param_1;
  if (*(int *)(iVar1 + 0x10) != 0) {
    FUN_0c532a88();
    *(undefined4 *)(iVar1 + 0x10) = 0;
  }
  return;
}


