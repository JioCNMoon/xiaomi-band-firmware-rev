// FUN_0cb26fbe @ 0xcb26fbe  (thumb)

void FUN_0cb26fbe(int param_1,int param_2,char *param_3)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = (char *)(param_2 + -1);
  pcVar2 = param_3 + *(int *)(param_1 + 4);
  for (; param_3 != pcVar2; param_3 = param_3 + 1) {
    pcVar1 = pcVar1 + 1;
    *pcVar1 = *pcVar1 + *param_3;
  }
  return;
}


