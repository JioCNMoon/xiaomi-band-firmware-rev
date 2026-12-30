// FUN_0c46a474 @ 0xc46a474  (thumb)

char FUN_0c46a474(int param_1,byte param_2)

{
  byte *pbVar1;
  char cVar2;
  
  cVar2 = '\0';
  while (param_1 != 0) {
    pbVar1 = (byte *)(param_1 + 8);
    param_1 = *(int *)(param_1 + -8);
    if ((param_2 & *pbVar1) != 0) {
      cVar2 = cVar2 + '\x01';
    }
  }
  return cVar2;
}


