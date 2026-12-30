// FUN_0c739ba4 @ 0xc739ba4  (thumb)

void FUN_0c739ba4(int param_1,char *param_2)

{
  char cVar1;
  byte bVar2;
  char *pcVar3;
  
  bVar2 = param_2[0xb];
  cVar1 = *param_2;
  for (pcVar3 = *(char **)(param_1 + 0x140); pcVar3 != (char *)0x0; pcVar3 = *(char **)(pcVar3 + -8)
      ) {
    if (*pcVar3 == cVar1) goto LAB_0c739bcc;
  }
  pcVar3 = (char *)FUN_0c72ac14(8);
  *pcVar3 = cVar1;
  FUN_0c72ac34(param_1 + 0x140,pcVar3);
LAB_0c739bcc:
  if ((bVar2 & 1) == 0) {
    bVar2 = pcVar3[1] | 1;
  }
  else {
    bVar2 = pcVar3[1] & 0xfe;
  }
  pcVar3[1] = bVar2;
  if (param_2[0x13] == '\0') {
    pcVar3[1] = bVar2 & 0xfd;
    return;
  }
  pcVar3[1] = bVar2 | 2;
  return;
}


