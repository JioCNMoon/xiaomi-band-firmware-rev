// FUN_0cb25eb2 @ 0xcb25eb2  (thumb)

void FUN_0cb25eb2(int param_1,int param_2)

{
  char *pcVar1;
  
  pcVar1 = (char *)(param_1 + -1);
  while ((int)(pcVar1 + (1 - param_1)) < param_2) {
    pcVar1 = pcVar1 + 1;
    *pcVar1 = *pcVar1 + -0x43;
  }
  return;
}


