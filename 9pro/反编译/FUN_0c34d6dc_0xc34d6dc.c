// FUN_0c34d6dc @ 0xc34d6dc  (thumb)

void FUN_0c34d6dc(undefined4 *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = param_2;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  *param_1 = param_2;
  param_1[1] = (int)pcVar2 - (int)param_2;
  if (param_2 == (char *)0x0) {
    FUN_0c3550b4();
  }
  return;
}


