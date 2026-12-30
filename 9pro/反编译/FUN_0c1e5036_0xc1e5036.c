// FUN_0c1e5036 @ 0xc1e5036  (thumb)

void FUN_0c1e5036(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  short sVar5;
  int iVar6;
  char cVar7;
  
  uVar1 = FUN_0c1d1eb0();
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined2 *)(param_1 + 0x28) = 0;
  pcVar4 = (char *)(param_2 + -1);
  while( true ) {
    pcVar4 = pcVar4 + 1;
    sVar5 = *(short *)(param_1 + 0x24) + 1;
    if (*pcVar4 == '\0') break;
    if (*pcVar4 == '\n') {
      *(short *)(param_1 + 0x24) = sVar5;
    }
  }
  *(short *)(param_1 + 0x24) = sVar5;
  if (param_3 == 0) {
    *(byte *)(param_1 + 0x2a) = *(byte *)(param_1 + 0x2a) & 0xfe;
    vibrate_custom_timer_cb(uVar1,param_2);
  }
  else {
    *(byte *)(param_1 + 0x2a) = *(byte *)(param_1 + 0x2a) | 1;
    iVar2 = func_0x0c434888(param_2);
    iVar2 = iVar2 + 1;
    iVar3 = FUN_0c1d9b80(iVar2 * 7);
    cVar7 = '\a';
    iVar6 = iVar3;
    do {
      iVar6 = iVar6 + iVar2;
      FUN_0c0669b4(iVar6 - iVar2,param_2);
      cVar7 = cVar7 + -1;
      *(undefined1 *)(iVar6 + -1) = 10;
    } while (cVar7 != '\0');
    *(undefined1 *)(iVar2 * 7 + iVar3 + -1) = 0;
    vibrate_custom_timer_cb(uVar1,iVar3);
    FUN_0c1d99dc(iVar3);
    *(short *)(param_1 + 0x26) = *(short *)(param_1 + 0x24) * 3;
    *(short *)(param_1 + 0x24) = *(short *)(param_1 + 0x24) * 7;
    FUN_0c1e4fb4(param_1);
  }
  *(undefined2 *)(param_1 + 0x28) = *(undefined2 *)(param_1 + 0x26);
  page_set_shown_state(uVar1);
  return;
}


