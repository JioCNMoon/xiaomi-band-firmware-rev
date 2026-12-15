// FUN_0c331660 @ 0xc331660  (thumb)

void FUN_0c331660(int param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  char **appcStack_24 [2];
  char *apcStack_1c [2];
  char *pcStack_4;
  
  iVar6 = *(int *)(param_1 + 4);
  pcVar4 = param_2;
  if (*param_2 != '\0') {
    do {
      if (pcVar4[1] == '\0') {
        pcVar4 = pcVar4 + 1;
        break;
      }
      if (pcVar4[2] == '\0') {
        apcStack_1c[0] = pcVar4 + (2 - (int)param_2);
        goto joined_r0x0c331718;
      }
      if (pcVar4[3] == '\0') {
        apcStack_1c[0] = pcVar4 + (3 - (int)param_2);
        if (apcStack_1c[0] == (char *)0x0) goto LAB_0c3316f4;
        goto LAB_0c331698;
      }
      pcVar4 = pcVar4 + 4;
    } while (*pcVar4 != '\0');
    apcStack_1c[0] = pcVar4 + -(int)param_2;
joined_r0x0c331718:
    if (apcStack_1c[0] != (char *)0x0) {
LAB_0c331698:
      iVar2 = FUN_0c330184(iVar6 + 0x44,apcStack_1c);
      if (iVar2 == 0) {
        iVar3 = *(int *)(iVar6 + 0x4c);
        *(char **)(iVar6 + 0x4c) = apcStack_1c[0] + iVar3;
        iVar2 = *(int *)(iVar6 + 0x48) + iVar3;
        if (((apcStack_1c[0] != (char *)0x0) &&
            (*(char *)(*(int *)(iVar6 + 0x48) + iVar3) = *param_2, apcStack_1c[0] != (char *)0x1))
           && (*(char *)(iVar2 + 1) = param_2[1], apcStack_1c[0] != (char *)0x2)) {
          *(char *)(iVar2 + 2) = param_2[2];
          pcVar4 = param_2;
          pcVar5 = apcStack_1c[0];
          while (pcVar5 != (char *)0x3) {
            pcVar5 = pcVar5 + -4;
            *(char *)(iVar2 + 3) = pcVar4[3];
            if (((pcVar5 == (char *)0x0) ||
                (*(char *)(iVar2 + 4) = pcVar4[4], pcVar5 == (char *)0x1)) ||
               (*(char *)(iVar2 + 5) = pcVar4[5], pcVar5 == (char *)0x2)) break;
            pcVar1 = pcVar4 + 6;
            pcVar4 = pcVar4 + 4;
            *(char *)(iVar2 + 6) = *pcVar1;
            iVar2 = iVar2 + 4;
          }
        }
      }
    }
  }
LAB_0c3316f4:
  FUN_0c3304f4(iVar6 + 0x44,0x2cd03408);
  pcStack_4 = param_2;
  iVar6 = FUN_0ca4efc4();
  if (iVar6 != 0) {
    appcStack_24[0] = &pcStack_4;
    FUN_0c9fbb04(3,0,0x2cbd9670,appcStack_24);
  }
  return;
}


