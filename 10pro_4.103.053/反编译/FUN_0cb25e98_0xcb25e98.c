// FUN_0cb25e98 @ 0xcb25e98  (thumb)

void FUN_0cb25e98(int param_1,int param_2)

{
  char *pcVar1;
  
  pcVar1 = (char *)(param_1 + -1);
  while ((int)(pcVar1 + (1 - param_1)) < param_2) {
    pcVar1 = pcVar1 + 1;
    *pcVar1 = *pcVar1 + 'C';
  }
  return;
}


