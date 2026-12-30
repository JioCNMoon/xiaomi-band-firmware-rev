// FUN_0c130bd8 @ 0xc130bd8  (thumb)

char * FUN_0c130bd8(char *param_1,int param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  
  pcVar4 = param_1 + param_3;
  pcVar5 = (char *)(param_2 + -1);
  pcVar3 = param_1;
  do {
    if (pcVar3 == pcVar4) {
      return param_1;
    }
    pcVar5 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar2 = pcVar3 + 1;
    *pcVar3 = cVar1;
    pcVar3 = pcVar2;
  } while (cVar1 != '\0');
  if (pcVar4 == pcVar2) {
    return param_1;
  }
  func_0x0c4c8980(pcVar2,0,(int)pcVar4 - (int)pcVar2,pcVar5,param_4);
  return param_1;
}


