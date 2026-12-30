// FUN_0c313124 @ 0xc313124  (thumb)

int * FUN_0c313124(char *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  undefined1 *puVar7;
  char *pcVar8;
  undefined1 auStack_24 [8];
  
  if (param_1 != (char *)0x0) {
    iVar2 = func_0x0c4c85b0();
    pcVar3 = (char *)report_screen_on_count_power_event(iVar2 + 1);
    cVar1 = *param_1;
    pcVar4 = pcVar3;
    while (cVar1 != '\0') {
      pcVar8 = pcVar4;
      if ((cVar1 != '\r') && (cVar1 != '\n')) {
        pcVar8 = pcVar4 + 1;
        *pcVar4 = cVar1;
      }
      param_1 = param_1 + 1;
      pcVar4 = pcVar8;
      cVar1 = *param_1;
    }
    iVar2 = 0;
    *pcVar4 = '\0';
    pcVar4 = pcVar3;
    if (*pcVar3 != '\0') {
      do {
        iVar2 = iVar2 + 1;
        iVar5 = FUN_0c130bb0(pcVar4,0x3b);
        if (iVar5 == 0) break;
        pcVar4 = (char *)(iVar5 + 1);
      } while (*(char *)(iVar5 + 1) != '\0');
      if (iVar2 != 0) {
        iVar5 = func_0x0c4c85b0(pcVar3);
        iVar5 = iVar5 + 1;
        piVar6 = (int *)report_screen_on_count_power_event(iVar2 * 8 + 0xc + iVar5);
        if (piVar6 != (int *)0x0) {
          piVar6[2] = 0;
          *piVar6 = iVar5;
          piVar6[1] = (int)(piVar6 + iVar2 * 2 + 3);
          func_0x0c4c8db0(piVar6 + iVar2 * 2 + 3,pcVar3,iVar5);
          aod_alarm_cb(pcVar3);
          iVar2 = FUN_0c13098c(piVar6[1],0x2cb4c260,auStack_24);
          do {
            if (iVar2 == 0) {
              return piVar6;
            }
            while( true ) {
              puVar7 = (undefined1 *)FUN_0c130bb0(iVar2,0x3d);
              if (puVar7 != (undefined1 *)0x0) break;
              iVar2 = FUN_0c13098c(0,0x2cb4c260,auStack_24);
              if (iVar2 == 0) {
                return piVar6;
              }
            }
            *puVar7 = 0;
            iVar5 = piVar6[2];
            piVar6[iVar5 * 2 + 3] = iVar2;
            piVar6[iVar5 * 2 + 4] = (int)(puVar7 + 1);
            piVar6[2] = iVar5 + 1;
            iVar2 = FUN_0c13098c(0,0x2cb4c260,auStack_24);
          } while( true );
        }
      }
    }
  }
  return (int *)0x0;
}


