// FUN_0c23f058 @ 0xc23f058  (thumb)

char * FUN_0c23f058(char *param_1,char param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  
  if ((param_3 != 0) && (pcVar1 = param_1 + (param_3 - 1U), !CARRY4((uint)param_1,param_3 - 1U))) {
    do {
      pcVar2 = pcVar1 + -1;
      if (*pcVar1 == param_2) {
        return pcVar1;
      }
      pcVar1 = pcVar2;
    } while (param_1 <= pcVar2);
  }
  return (char *)0x0;
}


