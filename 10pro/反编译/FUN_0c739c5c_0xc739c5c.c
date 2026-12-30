// FUN_0c739c5c @ 0xc739c5c  (thumb)

void FUN_0c739c5c(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  byte bVar5;
  byte bVar6;
  
  bVar5 = param_2[1];
  if (bVar5 == 0) {
    if ((*param_2 == '\0') && (iVar3 = *(int *)(param_1 + 0x140), iVar3 != 0)) {
      do {
        *(byte *)(iVar3 + 1) = *(byte *)(iVar3 + 1) & 0xfb;
        iVar3 = *(int *)(iVar3 + -8);
      } while (iVar3 != 0);
      return;
    }
  }
  else {
    bVar6 = 0;
    cVar1 = param_2[2];
    pcVar4 = param_2;
    if (*param_2 == '\0') goto LAB_0c739caa;
LAB_0c739c72:
    for (pcVar2 = *(char **)(param_1 + 0x144); pcVar2 != (char *)0x0;
        pcVar2 = *(char **)(pcVar2 + -4)) {
      if (*pcVar2 == cVar1) {
        pcVar2[1] = pcVar2[1] | 4;
        bVar5 = param_2[1];
        break;
      }
    }
LAB_0c739c92:
    bVar6 = bVar6 + 1;
    pcVar2 = pcVar4;
    if (bVar6 < bVar5) {
      do {
        pcVar4 = pcVar2 + 6;
        cVar1 = pcVar2[8];
        if (*param_2 != '\0') goto LAB_0c739c72;
LAB_0c739caa:
        pcVar2 = *(char **)(param_1 + 0x140);
        while( true ) {
          if (pcVar2 == (char *)0x0) goto LAB_0c739c92;
          if (*pcVar2 == cVar1) break;
          pcVar2 = *(char **)(pcVar2 + -8);
        }
        bVar6 = bVar6 + 1;
        pcVar2[1] = pcVar2[1] & 0xfb;
        bVar5 = param_2[1];
        pcVar2 = pcVar4;
      } while (bVar6 < bVar5);
    }
  }
  return;
}


