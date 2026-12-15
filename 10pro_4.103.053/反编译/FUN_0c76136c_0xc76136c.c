// FUN_0c76136c @ 0xc76136c  (thumb)

void FUN_0c76136c(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x448) = 0;
    (*(code *)0x1c065829)(iVar1 + 0x1dc,2);
    return;
  }
  return;
}


