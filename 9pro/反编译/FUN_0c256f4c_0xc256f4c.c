// FUN_0c256f4c @ 0xc256f4c  (thumb)

void FUN_0c256f4c(int param_1)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = (char *)(param_1 + -1);
  while( true ) {
    pcVar2 = pcVar2 + 1;
    if (*pcVar2 == '\0') break;
    cVar1 = FUN_0c0640fe();
    *pcVar2 = cVar1;
  }
  return;
}


