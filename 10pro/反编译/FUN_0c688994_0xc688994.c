// FUN_0c688994 @ 0xc688994  (thumb)

void FUN_0c688994(void)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  char *pcStack_34;
  int aiStack_30 [6];
  
  iRam20128f14 = 0;
  piRam20128f0c = (int *)0x0;
  piRam20128f10 = (int *)0x0;
  pcVar1 = (char *)NMkh(0x2cc1e940);
  aiStack_30[2] = 0;
  aiStack_30[0] = 8;
  aiStack_30[1] = 0x2cc1e954;
  aiStack_30[3] = 9;
  aiStack_30[4] = 0x2ccbadb8;
  aiStack_30[5] = 4;
  if (pcVar1 == (char *)0x0) {
    iRam20128f14 = 0x440;
  }
  else {
    do {
      if (*pcVar1 == ':') {
        pcVar1 = pcVar1 + 1;
      }
      iVar2 = FUN_0c130b48(0x2cc1e960,pcVar1,0xf);
      if ((iVar2 == 0) && (pcVar1[0xf] == '.')) {
        pcVar1 = pcVar1 + 0x10;
        piVar3 = aiStack_30;
        do {
          iVar2 = *piVar3;
          if (((iVar2 == 0) || (iVar4 = FUN_0c130b48(piVar3[1],pcVar1,iVar2), iVar4 == 0)) &&
             (pcVar1[iVar2] == '=')) {
            iVar2 = FUN_0c12c2f0(pcVar1 + iVar2 + 1,&pcStack_34,0);
            pcVar1 = pcStack_34;
            if (((*pcStack_34 == ':') || (*pcStack_34 == '\0')) && (-1 < iVar2)) {
              piVar3[2] = iVar2;
            }
            break;
          }
          piVar3 = piVar3 + 3;
        } while (piVar3 != (int *)&stack0xffffffe8);
      }
      pcVar1 = (char *)FUN_0c130bb0(pcVar1,0x3a);
    } while (pcVar1 != (char *)0x0);
    iVar2 = aiStack_30[5];
    if (0x3f < aiStack_30[5]) {
      iVar2 = 0x40;
    }
    iVar4 = aiStack_30[2];
    if (aiStack_30[2] == 0) {
      iVar4 = 6;
    }
    iRam20128f14 = iVar2 * (iVar4 + 0x3e) * 4;
    if (iRam20128f14 == 0) {
      return;
    }
  }
  iVar2 = iRam20128f14;
  piVar3 = (int *)report_screen_on_count_power_event(iRam20128f14);
  piRam20128f10 = piVar3;
  if (piVar3 == (int *)0x0) {
    iRam20128f14 = 0;
  }
  else {
    piRam20128f0c = piVar3;
    *piVar3 = iVar2;
    piVar3[1] = 0;
  }
  return;
}


