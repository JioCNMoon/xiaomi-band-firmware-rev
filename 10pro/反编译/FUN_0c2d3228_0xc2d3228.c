// FUN_0c2d3228 @ 0xc2d3228  (thumb)

void FUN_0c2d3228(int param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcStack_1c;
  
  pcVar4 = param_2;
  if (*param_2 != '\0') {
    do {
      if (pcVar4[1] == '\0') {
        pcVar4 = pcVar4 + 1;
        break;
      }
      if (pcVar4[2] == '\0') {
        pcStack_1c = pcVar4 + (2 - (int)param_2);
        goto joined_r0x0c2d32e0;
      }
      if (pcVar4[3] == '\0') {
        pcStack_1c = pcVar4 + (3 - (int)param_2);
        if (pcStack_1c == (char *)0x0) goto LAB_0c2d32be;
        goto LAB_0c2d3262;
      }
      pcVar4 = pcVar4 + 4;
    } while (*pcVar4 != '\0');
    pcStack_1c = pcVar4 + -(int)param_2;
joined_r0x0c2d32e0:
    if (pcStack_1c != (char *)0x0) {
LAB_0c2d3262:
      iVar2 = FUN_0c2d22dc(param_1 + 0x44,&pcStack_1c);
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
LAB_0c2d32be:
  FUN_0c2d2584(param_1 + 0x44,0x2cb32300);
  FUN_0c130d20(3,0x2ccbbf4c,param_2);
  return;
}


