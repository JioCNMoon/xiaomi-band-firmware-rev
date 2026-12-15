// FUN_0c61d75c @ 0xc61d75c  (thumb)

char FUN_0c61d75c(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x44);
  if (iVar2 == 0) {
    return '\0';
  }
  cVar1 = *(char *)(iVar2 + 0x21);
  if (cVar1 == '\0') {
    return '\0';
  }
  if (*(int *)(iVar2 + 0x1c) != 0) {
    FUN_0c8d9c34();
    FUN_0c8d961c(*(undefined4 *)(iVar2 + 0x1c));
    *(undefined4 *)(iVar2 + 0x1c) = 0;
  }
  *(undefined1 *)(iVar2 + 0x21) = 0;
  func_0x0c5972e8(*(undefined4 *)(iVar2 + 4));
  FUN_0c61d37c(iVar2);
  return cVar1;
}


