// FUN_0c6d9524 @ 0xc6d9524  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4ed46) */
/* WARNING: Removing unreachable block (ram,0x0ca4ed00) */
/* WARNING: Removing unreachable block (ram,0x0ca4ed08) */

char * FUN_0c6d9524(char *param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar6;
  char *pcVar5;
  
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    iVar3 = 0x3f;
    pcVar6 = (char *)0x20108f5c;
    pcVar5 = param_1;
    do {
      pcVar4 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar2 = pcVar6 + 1;
      *pcVar6 = cVar1;
      if (cVar1 == '\0') {
        return pcVar4 + (-1 - (int)param_1);
      }
      iVar3 = iVar3 + -1;
      pcVar6 = pcVar2;
      pcVar5 = pcVar4;
    } while (iVar3 != 0);
    *pcVar2 = '\0';
    do {
      pcVar6 = pcVar4 + 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar6;
    } while (cVar1 != '\0');
    return pcVar6 + (-1 - (int)param_1);
  }
  return param_1;
}


