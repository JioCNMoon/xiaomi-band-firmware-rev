// FUN_0c0e0022 @ 0xc0e0022  (FUN_0c3a2658)

void FUN_0c0e0022(int param_1,int param_2)

{
  char *pcVar1;
  
  pcVar1 = (char *)(param_1 + -1);
  do {
    pcVar1 = pcVar1 + 1;
    if (*pcVar1 == '\0') {
      return;
    }
    FUN_0c0dce50();
  } while (pcVar1 != (char *)(param_1 + param_2 + -1));
  return;
}


