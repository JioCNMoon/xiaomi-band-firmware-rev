// FUN_0c1ee8ce @ 0xc1ee8ce  (thumb)

void FUN_0c1ee8ce(char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = param_1;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  FUN_0c1ee8ac(param_1,(int)pcVar2 - (int)param_1);
  return;
}


