// teal @ 0xc623231  (thumb)

void teal(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (((iVar1 == 0) || (*(int *)(iVar1 + 0x3c) == 0)) || (*(char *)(iVar1 + 0x40) != '\0')) {
    return;
  }
  *(undefined1 *)(iVar1 + 0x40) = 1;
  func_0x0c8abdb0();
  *(undefined1 *)(iVar1 + 0x40) = 0;
  return;
}


