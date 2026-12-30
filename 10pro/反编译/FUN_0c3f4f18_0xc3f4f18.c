// FUN_0c3f4f18 @ 0xc3f4f18  (thumb)

char * FUN_0c3f4f18(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined1 auStack_1a [6];
  
  pcVar2 = (char *)async_complete_screen_state_change(1,0x58);
  if (pcVar2 == (char *)0x0) {
    FUN_0c5ed170(1,0x2cb85054,0x2cd18b74);
  }
  else {
    uVar5 = param_2[1];
    *(undefined4 *)(pcVar2 + 0x10) = *param_2;
    *(undefined4 *)(pcVar2 + 0x14) = uVar5;
    *(undefined **)(pcVar2 + 0x34) = &UNK_0c4b422d;
    *(undefined **)(pcVar2 + 0x38) = &UNK_0c4b41f1;
    *(undefined **)(pcVar2 + 0x3c) = &UNK_0c4b3a49;
    *(undefined **)(pcVar2 + 0x40) = &UNK_0c4b3d75;
    *(undefined **)(pcVar2 + 0x4c) = &UNK_0c4b3b49;
    *(undefined **)(pcVar2 + 0x48) = &UNK_0c4b3c11;
    *(undefined **)(pcVar2 + 0x50) = &UNK_0c4b3a01;
    *(undefined **)(pcVar2 + 0x54) = &UNK_0c4b3d2d;
    *(undefined **)(pcVar2 + 0x44) = &UNK_0c4b4795;
    FUN_0c5ecc1c();
    FUN_0c5ec91c(pcVar2 + 0xc,&UNK_0c4b4145,0);
    iVar3 = GESTURE_BUBBLE();
    *(int *)(pcVar2 + 0x18) = iVar3;
    if (iVar3 == 0) {
      FUN_0c5ed170(1,0x2cb85078,0x2cd18b74);
    }
    else {
      FUN_0c3f3dbc(pcVar2,param_1);
      iVar3 = FUN_0c3f368c();
      *(int *)(pcVar2 + 0x1c) = iVar3;
      if (iVar3 == 0) {
        FUN_0c5ed170(1,0x2cb850a0,0x2cd18b74);
      }
      else {
        cVar1 = FUN_0c3f39bc(iVar3,2);
        *pcVar2 = cVar1;
        cVar1 = FUN_0c3f39bc(*(undefined4 *)(pcVar2 + 0x1c),0xb);
        pcVar2[5] = cVar1;
        pcVar2[2] = '\x01';
        iVar3 = SCROLL_CHAIN_HOR(pcVar2 + 0x34,pcVar2);
        *(int *)(pcVar2 + 0x20) = iVar3;
        if (iVar3 != 0) {
          if (pcVar2[5] != '\0') {
            if (pcVar2[1] == '\0') {
              piVar4 = (int *)FUN_0c3f38a0(*(undefined4 *)(pcVar2 + 0x1c),8,auStack_1a);
              if (piVar4 != (int *)0x0) {
                FUN_0c5ed170(3,0x2cb84cc0,0x2cd18a54,*piVar4 * 1000,1);
                FUN_0c5ec9b0(*(undefined4 *)(pcVar2 + 0xc),1000,pcVar2);
                cVar1 = *pcVar2;
                goto joined_r0x0c3f4fd0;
              }
              FUN_0c5ed170(1,0x2cb84c98,0x2cd18a54);
            }
            else {
              iVar3 = FUN_0c3f2c8c(iVar3,2);
              if (iVar3 != 0) {
                SCROLL_WITH_ARROW(*(undefined4 *)(pcVar2 + 0x20));
              }
              FUN_0c5eca18(*(undefined4 *)(pcVar2 + 0xc));
              pcVar2[6] = '\0';
            }
          }
          cVar1 = *pcVar2;
joined_r0x0c3f4fd0:
          if ((cVar1 != '\0') && (pcVar2[1] == '\0')) {
            FUN_0c5ed170(3,0x2cb84c0c,0x2cd18ac4);
            iVar3 = FUN_0c3f2c8c(*(undefined4 *)(pcVar2 + 0x20),3);
            if (iVar3 != 0) {
              SCROLL_WITH_ARROW(*(undefined4 *)(pcVar2 + 0x20));
            }
          }
          return pcVar2;
        }
        FUN_0c5ed170(1,0x2cb850c4,0x2cd18b74);
      }
    }
    if (*(int *)(pcVar2 + 0xc) != 0) {
      FUN_0c5ec97c();
      pcVar2[0xc] = '\0';
      pcVar2[0xd] = '\0';
      pcVar2[0xe] = '\0';
      pcVar2[0xf] = '\0';
    }
    FUN_0c3f669c(*(undefined4 *)(pcVar2 + 0x24));
    FUN_0c3f6660(*(undefined4 *)(pcVar2 + 0x2c));
    FUN_0c3f669c(*(undefined4 *)(pcVar2 + 0x28));
    FUN_0c3f6660(*(undefined4 *)(pcVar2 + 0x30));
    SCROLL_CHAIN_VER(*(undefined4 *)(pcVar2 + 0x20));
    FUN_0c3f379c(*(undefined4 *)(pcVar2 + 0x1c));
    FUN_0c3f356c(*(undefined4 *)(pcVar2 + 0x18));
    aod_alarm_cb(pcVar2);
  }
  return (char *)0x0;
}


