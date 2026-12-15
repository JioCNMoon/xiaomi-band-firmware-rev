// FUN_0cb327a4 @ 0xcb327a4  (thumb)

char * FUN_0cb327a4(int param_1,char param_2,int param_3)

{
  char *pcVar1;
  
  if (param_3 == 0) {
    pcVar1 = (char *)0x0;
  }
  else {
    pcVar1 = (char *)(param_1 + param_3);
    while (pcVar1 = pcVar1 + -1, *pcVar1 != param_2) {
      param_3 = param_3 + -1;
      if (param_3 == 0) {
        return (char *)0x0;
      }
    }
  }
  return pcVar1;
}


