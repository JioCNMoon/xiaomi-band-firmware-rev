// FUN_0c568a00 @ 0xc568a00  (thumb)

void FUN_0c568a00(int param_1)

{
  char cVar1;
  
  cVar1 = *(char *)(param_1 + 0x53);
  if (*(char *)(param_1 + 0x53) == '\0') {
    cVar1 = *(char *)(param_1 + 0x52);
  }
  *(char *)(param_1 + 0x53) = cVar1;
  return;
}


