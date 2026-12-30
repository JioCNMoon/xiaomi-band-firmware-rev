// propertyIsEnumerable @ 0xc076f62  (thumb)

char * propertyIsEnumerable(char *param_1,int param_2,char *param_3)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = param_1;
  do {
    pcVar2 = pcVar1 + 1;
    if (*pcVar1 == *param_3) {
      return pcVar1;
    }
    pcVar1 = pcVar2;
  } while (pcVar2 != param_1 + param_2);
  return (char *)0x0;
}


