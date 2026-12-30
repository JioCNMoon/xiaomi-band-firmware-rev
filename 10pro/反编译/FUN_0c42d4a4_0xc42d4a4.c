// FUN_0c42d4a4 @ 0xc42d4a4  (thumb)

void FUN_0c42d4a4(int *param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 uStack_64;
  int iStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [8];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_38;
  
  uStack_64 = 0;
  func_0x0c4c8980(auStack_54,0,0x2c);
  if ((*param_1 != 0) && (pcVar1 = (char *)FUN_0c1306b4(), pcVar1 != (char *)0x0)) {
    if (*pcVar1 != '\0') {
      iVar2 = FUN_0c13098c(pcVar1,0x2cc124d0,&uStack_64);
      if (iVar2 != 0) {
        do {
          xcE(iVar2,0x2cb93df4,&iStack_60,&iStack_5c,&uStack_58);
          iStack_40 = iStack_60 + -0x76c;
          uStack_4c = 0;
          iStack_44 = iStack_5c + -1;
          uStack_48 = uStack_58;
          FUN_0c134b24(auStack_54);
          FUN_0c130d20(6,0x2cb93e00,0x2cb93db8,0x2cd1df48,iStack_40,iStack_44,uStack_48);
          *(undefined1 *)((int)param_1 + iStack_38 + 8) = 2;
          iVar2 = FUN_0c13098c(0,0x2cc124d0,&uStack_64);
        } while (iVar2 != 0);
      }
    }
    aod_alarm_cb(pcVar1);
  }
  if ((param_1[1] != 0) && (pcVar1 = (char *)FUN_0c1306b4(), pcVar1 != (char *)0x0)) {
    if (*pcVar1 != '\0') {
      iVar2 = FUN_0c13098c(pcVar1,0x2cc124d0,&uStack_64);
      if (iVar2 != 0) {
        do {
          xcE(iVar2,0x2cb93df4,&iStack_60,&iStack_5c,&uStack_58);
          iStack_40 = iStack_60 + -0x76c;
          uStack_4c = 0;
          iStack_44 = iStack_5c + -1;
          uStack_48 = uStack_58;
          FUN_0c134b24(auStack_54);
          *(undefined1 *)((int)param_1 + iStack_38 + 8) = 1;
          iVar2 = FUN_0c13098c(0,0x2cc124d0,&uStack_64);
        } while (iVar2 != 0);
      }
    }
    aod_alarm_cb(pcVar1);
  }
  return;
}


