// FUN_0c0faa94 @ 0xc0faa94  (thumb)

void FUN_0c0faa94(char *param_1)

{
  char *pcVar1;
  char cVar2;
  
  cVar2 = *param_1;
  if (cVar2 == '\0') {
    return;
  }
  while (cVar2 != '/') {
    param_1 = param_1 + 1;
    cVar2 = *param_1;
    if (cVar2 == '\0') {
      return;
    }
  }
  do {
    pcVar1 = param_1;
    param_1 = pcVar1 + 1;
    cVar2 = *param_1;
  } while (cVar2 == '/');
  if (cVar2 != '.') {
    return;
  }
  if (pcVar1[2] != '/') {
    return;
  }
  FUN_0c0faa94();
  return;
}


