// FUN_0c06f168 @ 0xc06f168  (thumb)

bool FUN_0c06f168(char *param_1,int param_2,uint param_3)

{
  int iVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  bool bVar6;
  
  pcVar3 = param_1;
  if ((int)(param_3 << 0x14) < 0) {
    pcVar3 = param_1 + 1;
    *param_1 = '+';
  }
  iVar1 = param_3 << 0x15;
  bVar6 = iVar1 < 0;
  if (bVar6) {
    iVar1 = 0x23;
  }
  uVar5 = param_3 & 0x104;
  pcVar4 = pcVar3;
  if (bVar6) {
    pcVar4 = pcVar3 + 1;
    *pcVar3 = (char)iVar1;
  }
  param_3 = param_3 & 0x4000;
  if (uVar5 != 0x104) {
    *pcVar4 = '.';
    pcVar4[1] = '*';
    pcVar4 = pcVar4 + 2;
  }
  pcVar3 = (char *)(param_2 + -1);
  while( true ) {
    pcVar3 = pcVar3 + 1;
    if (*pcVar3 == '\0') break;
    *pcVar4 = *pcVar3;
    pcVar4 = pcVar4 + 1;
  }
  if (uVar5 == 4) {
    bVar6 = param_3 == 0;
    if (bVar6) {
      param_3 = 0x66;
    }
    cVar2 = (char)param_3;
    if (!bVar6) {
      cVar2 = 'F';
    }
  }
  else if (uVar5 == 0x100) {
    bVar6 = param_3 == 0;
    if (bVar6) {
      param_3 = 0x65;
    }
    cVar2 = (char)param_3;
    if (!bVar6) {
      cVar2 = 'E';
    }
  }
  else if (uVar5 == 0x104) {
    bVar6 = param_3 == 0;
    if (bVar6) {
      param_3 = 0x61;
    }
    cVar2 = (char)param_3;
    if (!bVar6) {
      cVar2 = 'A';
    }
  }
  else {
    bVar6 = param_3 == 0;
    if (bVar6) {
      param_3 = 0x67;
    }
    cVar2 = (char)param_3;
    if (!bVar6) {
      cVar2 = 'G';
    }
  }
  *pcVar4 = cVar2;
  return uVar5 != 0x104;
}


