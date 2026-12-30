// FUN_0c2f8388 @ 0xc2f8388  (thumb)

void FUN_0c2f8388(char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  
  do {
    pcVar1 = param_1;
    if (*pcVar1 == '\0') break;
    param_1 = pcVar1 + 1;
  } while (*pcVar1 != '/');
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 == '/');
  if ((*pcVar2 == '.') && (pcVar2[1] == '/')) {
    FUN_0c2f8388();
  }
  return;
}


