// FUN_0c761330 @ 0xc761330  (thumb)

void FUN_0c761330(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x44c) = 0;
    if (*(char *)(iVar1 + 0x460) == '\0') {
      uVar2 = 3;
    }
    else {
      uVar2 = 4;
    }
    (*(code *)0x1c065829)(iVar1 + 0x1dc,uVar2);
    return;
  }
  return;
}


