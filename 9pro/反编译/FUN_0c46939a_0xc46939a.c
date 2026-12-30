// FUN_0c46939a @ 0xc46939a  (thumb)

void FUN_0c46939a(undefined4 param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = param_2;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  FUN_0c35d808(param_1,5);
  FUN_0c35d2f0(param_1,param_2,(int)pcVar2 - (int)param_2);
  return;
}


