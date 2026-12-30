// FUN_0c318a6c @ 0xc318a6c  (thumb)

int FUN_0c318a6c(int param_1)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  undefined1 auStack_148 [32];
  undefined1 auStack_128 [3];
  undefined1 auStack_125 [257];
  
  pcVar10 = *(char **)(param_1 + 0x18);
  if (pcVar10 == (char *)0x0) {
    pcVar10 = (char *)(param_1 + 0x20);
    iVar8 = func_0x0c4c85b0(pcVar10);
    iVar8 = iVar8 + 1;
  }
  else {
    iVar8 = 0;
  }
  if (((*pcVar10 == '%') && (pcVar10[1] == 's')) && (pcVar10[2] == '\0')) {
    iVar8 = FUN_0c1306b4(param_1 + 0x20 + iVar8);
    return iVar8;
  }
  iVar4 = 1;
  auStack_128[0] = 0x7b;
  while( true ) {
    iVar1 = FUN_0c130bb0(pcVar10,0x3a);
    if ((iVar1 == 0) || (iVar9 = iVar1 - (int)pcVar10, 0xff < (uint)(iVar4 + 4 + iVar9))) break;
    auStack_128[iVar4] = 0x22;
    FUN_0c130bd8(auStack_128 + iVar4 + 1,pcVar10,iVar9);
    iVar9 = iVar9 + iVar4 + 1;
    *(undefined2 *)(auStack_128 + iVar9) = 0x3a22;
    cVar6 = *(char *)(iVar1 + 1);
    pcVar3 = (char *)(iVar1 + 1);
    iVar4 = iVar9 + 2;
    pcVar10 = pcVar3;
    if (cVar6 == '\0') {
      iVar7 = 0;
      pcVar11 = pcVar3;
      iVar5 = iVar4;
    }
    else {
      do {
        pcVar11 = pcVar10;
        if ((cVar6 == ',') || (cVar6 == ';')) {
          iVar7 = (int)pcVar11 - (int)pcVar3;
          iVar5 = iVar4 + iVar7;
          goto joined_r0x0c318bf6;
        }
        cVar6 = pcVar11[1];
        pcVar10 = pcVar11 + 1;
      } while (cVar6 != '\0');
      iVar7 = (int)pcVar11 - iVar1;
      pcVar11 = pcVar11 + 1;
      iVar5 = iVar4 + iVar7;
    }
joined_r0x0c318bf6:
    if (0xff < iVar5 + 3U) break;
    if ((*(char *)(iVar1 + 2) == 's') || (*(char *)(iVar1 + 2) == 'p')) {
      iVar1 = iVar9 + 3 + iVar7;
      auStack_128[iVar4] = 0x22;
      FUN_0c130bd8(auStack_128 + iVar9 + 3,pcVar3,iVar7);
      auStack_128[iVar1] = 0x22;
      cVar6 = *pcVar11;
      iVar4 = iVar1 + 1;
    }
    else {
      FUN_0c130bd8(auStack_128 + iVar4,pcVar3,iVar7);
      cVar6 = *pcVar11;
      iVar4 = iVar5;
    }
    if (cVar6 == '\0') break;
    pcVar10 = pcVar11 + 1;
    if (pcVar11[1] != '\0') {
      auStack_128[iVar4] = 0x2c;
      iVar4 = iVar4 + 1;
    }
  }
  *(undefined2 *)(auStack_128 + iVar4) = 0x7d;
  iVar4 = report_screen_on_count_power_event(0xff);
  if (iVar4 != 0) {
    FUN_0c12d590(auStack_148,iVar4,0xff);
    uVar2 = FUN_0c12dc3c(auStack_148,auStack_128,param_1 + 0x20 + iVar8);
    if (uVar2 < 0xff) {
      *(undefined1 *)(iVar4 + uVar2) = 0;
      FUN_0c130d20(6,0x2cb5e4e8,0x2cd0144c,0x1c8,auStack_128,iVar4);
      return iVar4;
    }
    FUN_0c130d20(3,0x2cb5e4c0,0x2cd0144c,0x1c3);
    aod_alarm_cb(iVar4);
  }
  return 0;
}


