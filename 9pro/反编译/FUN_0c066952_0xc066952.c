// FUN_0c066952 @ 0xc066952  (thumb)

char * FUN_0c066952(char *param_1,undefined4 param_2,undefined4 *param_3)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  
  if ((param_1 != (char *)0x0) ||
     (pcVar3 = (char *)*param_3, param_1 = pcVar3, pcVar3 != (char *)0x0)) {
    do {
      pcVar3 = param_1;
      if (*pcVar3 == '\0') {
        return (char *)0x0;
      }
      iVar2 = FUN_0c0667a4(param_2);
      pcVar1 = pcVar3 + 1;
      param_1 = pcVar3 + 1;
    } while (iVar2 != 0);
    do {
      pcVar4 = pcVar1;
      if (*pcVar4 == '\0') goto LAB_0c06698c;
      iVar2 = FUN_0c0667a4(param_2);
      pcVar1 = pcVar4 + 1;
    } while (iVar2 == 0);
    *pcVar4 = '\0';
    pcVar4 = pcVar4 + 1;
LAB_0c06698c:
    *param_3 = pcVar4;
  }
  return pcVar3;
}


