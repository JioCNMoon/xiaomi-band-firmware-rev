// FUN_0c12c2fc @ 0xc12c2fc  (thumb)

int FUN_0c12c2fc(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  iVar1 = 0;
  if (0 < param_2) {
    pcVar3 = (char *)(param_1 + -1);
    pcVar2 = pcVar3 + param_2;
    do {
      pcVar3 = pcVar3 + 1;
      iVar1 = (int)*pcVar3 + iVar1 * 0x100;
    } while (pcVar2 != pcVar3);
    return iVar1;
  }
  return iVar1;
}


