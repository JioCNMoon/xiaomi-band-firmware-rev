// FUN_0c186e1c @ 0xc186e1c  (thumb)

int FUN_0c186e1c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  char cVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  
  pcVar4 = *(char **)(param_1 + 0x40);
  if (pcVar4 == (char *)0x0) {
    FUN_0c17a228(param_2);
  }
  else {
    iVar1 = FUN_0c17a228(param_2);
    cVar3 = *pcVar4;
    iVar6 = 0;
    if (cVar3 != '\0') {
      pcVar5 = pcVar4;
      if (cVar3 == '\n') goto LAB_0c186e6c;
LAB_0c186e3c:
      do {
        iVar2 = 0;
        pcVar4 = pcVar5;
        do {
          pcVar4 = pcVar4 + 1;
          cVar3 = *pcVar4;
          iVar2 = iVar2 + 1;
          if (cVar3 == '\n') {
            if (iVar1 != iVar2) goto LAB_0c186e5e;
            goto LAB_0c186e7a;
          }
        } while (cVar3 != '\0');
        if (iVar1 != iVar2) {
          return -1;
        }
LAB_0c186e7a:
        while( true ) {
          iVar2 = FUN_0c17a218(pcVar5,param_2,iVar2,cVar3,param_4);
          if (iVar2 == 0) {
            return iVar6;
          }
          if (*pcVar4 != '\n') break;
LAB_0c186e5e:
          do {
            cVar3 = pcVar4[1];
            pcVar4 = pcVar4 + 1;
            iVar6 = iVar6 + 1;
            if (cVar3 == '\0') {
              return -1;
            }
            pcVar5 = pcVar4;
            if (cVar3 != '\n') goto LAB_0c186e3c;
LAB_0c186e6c:
          } while (iVar1 != 0);
          iVar2 = 0;
          pcVar5 = pcVar4;
        }
        iVar6 = iVar6 + 1;
        pcVar5 = pcVar4;
        if (*pcVar4 == '\0') {
          return -1;
        }
      } while( true );
    }
  }
  return -1;
}


