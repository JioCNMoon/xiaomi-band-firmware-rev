// FUN_0c06f118 @ 0xc06f118  (thumb)

void FUN_0c06f118(char *param_1,int param_2,int param_3,uint param_4)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  bool bVar4;
  
  pcVar1 = param_1;
  if ((int)(param_4 << 0x14) < 0) {
    pcVar1 = param_1 + 1;
    *param_1 = '+';
  }
  pcVar2 = pcVar1;
  if ((int)(param_4 << 0x16) < 0) {
    pcVar2 = pcVar1 + 1;
    *pcVar1 = '#';
  }
  pcVar1 = (char *)(param_2 + -1);
  while( true ) {
    pcVar1 = pcVar1 + 1;
    if (*pcVar1 == '\0') break;
    *pcVar2 = *pcVar1;
    pcVar2 = pcVar2 + 1;
  }
  if ((param_4 & 0x4a) == 0x40) {
    cVar3 = 'o';
  }
  else if ((param_4 & 0x4a) == 8) {
    bVar4 = (param_4 & 0x4000) == 0;
    if (bVar4) {
      param_4 = 0x78;
    }
    cVar3 = (char)param_4;
    if (!bVar4) {
      cVar3 = 'X';
    }
  }
  else {
    if (param_3 == 0) {
      param_4 = 0x75;
    }
    cVar3 = (char)param_4;
    if (param_3 != 0) {
      cVar3 = 'd';
    }
  }
  *pcVar2 = cVar3;
  return;
}


