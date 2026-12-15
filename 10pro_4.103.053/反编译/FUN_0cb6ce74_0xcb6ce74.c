// FUN_0cb6ce74 @ 0xcb6ce74  (thumb)

char FUN_0cb6ce74(int param_1,byte param_2)

{
  byte *pbVar1;
  char cVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x50);
  if (iVar3 != 0) {
    cVar2 = '\0';
    do {
      pbVar1 = (byte *)(iVar3 + 8);
      iVar3 = *(int *)(iVar3 + -8);
      if ((param_2 & *pbVar1) != 0) {
        cVar2 = cVar2 + '\x01';
      }
    } while (iVar3 != 0);
    return cVar2;
  }
  return '\0';
}


