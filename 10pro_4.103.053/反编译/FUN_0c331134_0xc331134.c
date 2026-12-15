// FUN_0c331134 @ 0xc331134  (thumb)

void FUN_0c331134(int param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char **appcStack_24 [2];
  char *pcStack_1c;
  char *pcStack_4;
  
  pcVar4 = param_2;
  if (*param_2 != '\0') {
    do {
      if (pcVar4[1] == '\0') {
        pcVar4 = pcVar4 + 1;
        break;
      }
      if (pcVar4[2] == '\0') {
        pcStack_1c = pcVar4 + (2 - (int)param_2);
        goto joined_r0x0c3311ee;
      }
      if (pcVar4[3] == '\0') {
        pcStack_1c = pcVar4 + (3 - (int)param_2);
        if (pcStack_1c == (char *)0x0) goto LAB_0c3311ca;
        goto LAB_0c33116e;
      }
      pcVar4 = pcVar4 + 4;
    } while (*pcVar4 != '\0');
    pcStack_1c = pcVar4 + -(int)param_2;
joined_r0x0c3311ee:
    if (pcStack_1c != (char *)0x0) {
LAB_0c33116e:
      iVar2 = FUN_0c330184(param_1 + 0x44,&pcStack_1c);
      if (iVar2 == 0) {
        iVar3 = *(int *)(param_1 + 0x4c);
        *(char **)(param_1 + 0x4c) = pcStack_1c + iVar3;
        iVar2 = *(int *)(param_1 + 0x48) + iVar3;
        if (((pcStack_1c != (char *)0x0) &&
            (*(char *)(*(int *)(param_1 + 0x48) + iVar3) = *param_2, pcStack_1c != (char *)0x1)) &&
           (*(char *)(iVar2 + 1) = param_2[1], pcStack_1c != (char *)0x2)) {
          *(char *)(iVar2 + 2) = param_2[2];
          pcVar4 = param_2;
          pcVar5 = pcStack_1c;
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
LAB_0c3311ca:
  FUN_0c3304f4(param_1 + 0x44,0x2cd03408);
  pcStack_4 = param_2;
  iVar2 = FUN_0ca4efc4();
  if (iVar2 != 0) {
    appcStack_24[0] = &pcStack_4;
    FUN_0c9fbb04(3,0,0x2cbd9670,appcStack_24);
  }
  return;
}


