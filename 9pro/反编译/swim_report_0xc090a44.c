// swim_report @ 0xc090a44  (thumb)

int swim_report(char *param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  char *pcVar2;
  
  do {
    pcVar2 = param_1;
    cVar1 = *(char *)(param_2 + param_4);
    *pcVar2 = cVar1;
    if (cVar1 == '\0') {
      return param_4;
    }
    param_4 = param_4 + 1;
    param_1 = pcVar2 + 1;
  } while (param_3 != param_4);
  *pcVar2 = '\0';
  return -7;
}


