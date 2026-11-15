// nl_NL @ 0xc1de9ee  (thumb)

void nl_NL(int param_1)

{
  int iVar1;
  
  if ((param_1 != 0) && (iVar1 = *(int *)(param_1 + 0x10), iVar1 != 0)) {
    *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) | 1;
  }
  return;
}


