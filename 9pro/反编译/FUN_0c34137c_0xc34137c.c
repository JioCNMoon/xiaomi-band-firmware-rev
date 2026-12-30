// FUN_0c34137c @ 0xc34137c  (thumb)

undefined4 FUN_0c34137c(int param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)(param_1 + -1);
  do {
    if (pcVar1 == (char *)(param_1 + 5)) {
      return 1;
    }
    pcVar1 = pcVar1 + 1;
  } while (*pcVar1 == '\0');
  return 0;
}


