// FUN_0ca4ed4c @ 0xca4ed4c  (thumb)

int FUN_0ca4ed4c(char *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    pcVar2 = param_1;
    while (pcVar3 = pcVar2 + 1, *pcVar2 != '\0') {
      pcVar2 = pcVar3;
      if (pcVar3 == param_1 + param_2) {
        return (int)pcVar3 - (int)param_1;
      }
    }
    iVar1 = (int)pcVar2 - (int)param_1;
  }
  return iVar1;
}


