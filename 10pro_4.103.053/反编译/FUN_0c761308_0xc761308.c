// FUN_0c761308 @ 0xc761308  (thumb)

void FUN_0c761308(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x450) = 0;
    (*(code *)0x1c065829)(iVar1 + 0x1dc,5);
    return;
  }
  return;
}


