// FUN_0c87fdf4 @ 0xc87fdf4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4ed46) */
/* WARNING: Removing unreachable block (ram,0x0ca4ed00) */
/* WARNING: Removing unreachable block (ram,0x0ca4ed08) */

char * FUN_0c87fdf4(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar6;
  char *pcVar5;
  
  if (param_2 == (char *)0x0) {
    return param_1;
  }
  iVar3 = 0x1f;
  pcVar6 = param_1 + 0x5c;
  pcVar5 = param_2;
  do {
    pcVar4 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar2 = pcVar6 + 1;
    *pcVar6 = cVar1;
    if (cVar1 == '\0') {
      return pcVar4 + (-1 - (int)param_2);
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
  return pcVar6 + (-1 - (int)param_2);
}


