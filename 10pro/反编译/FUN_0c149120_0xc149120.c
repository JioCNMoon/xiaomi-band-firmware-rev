// FUN_0c149120 @ 0xc149120  (thumb)

void FUN_0c149120(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar5;
  char *pcVar6;
  char *pcVar4;
  
  if (param_2 == (char *)0x0) {
    param_2 = (char *)0x2ccc0e58;
  }
  pcVar4 = param_2;
  pcVar5 = (char *)(param_1 + 0xc4);
  while( true ) {
    pcVar3 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar6 = pcVar5;
    if (cVar1 == '\0') break;
    iVar2 = FUN_0c1242c4(cVar1);
    pcVar4 = pcVar3;
    if (iVar2 == 0) {
      pcVar6 = pcVar5 + 1;
      *pcVar5 = cVar1;
      pcVar5 = pcVar6;
      if (pcVar3 == param_2 + 0x1f) break;
    }
    else {
      pcVar6 = pcVar5 + 1;
      *pcVar5 = '_';
      pcVar5 = pcVar6;
      if (pcVar3 == param_2 + 0x1f) {
        *pcVar6 = '\0';
        return;
      }
    }
  }
  *pcVar6 = '\0';
  return;
}


