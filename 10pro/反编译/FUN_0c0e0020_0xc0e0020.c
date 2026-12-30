// FUN_0c0e0020 @ 0xc0e0020  (thumb)

void FUN_0c0e0020(int param_1,int param_2)

{
  char *pcVar1;
  
  if (param_2 == 0) {
    return;
  }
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


