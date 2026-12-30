// FUN_0c3f4348 @ 0xc3f4348  (thumb)

void FUN_0c3f4348(char *param_1)

{
  int iVar1;
  undefined1 auStack_30 [32];
  
  if (*param_1 == '\0') {
    FUN_0c5ed170(1,0x2cb84ce4,0x2cd18b20);
  }
  else {
    *param_1 = '\0';
    FUN_0c5ed170(3,0x2cb84c0c,0x2cd18ae4);
    iVar1 = FUN_0c3f2c8c(*(undefined4 *)(param_1 + 0x20),2);
    if (iVar1 != 0) {
      SCROLL_WITH_ARROW(*(undefined4 *)(param_1 + 0x20));
    }
    FUN_0c5eca18(*(undefined4 *)(param_1 + 0xc));
    param_1[6] = '\0';
    if (param_1[5] == '\0') {
      FUN_0c5ed170(1,0x2cb84d08,0x2cd18ae4);
    }
    else {
      param_1[5] = '\0';
      auStack_30[0] = 1;
      if (*(int *)(param_1 + 0x14) != 0) {
        FUN_0c5ed170(3,0x2cb84c34,0x2cd18af4,1,0x2cb84d24);
        (**(code **)(param_1 + 0x14))(param_1,auStack_30);
      }
    }
    FUN_0c5ed170(3,0x2cb84c0c,0x2cd18ac4);
    iVar1 = FUN_0c3f2c8c(*(undefined4 *)(param_1 + 0x20),3);
    if (iVar1 != 0) {
      SCROLL_WITH_ARROW(*(undefined4 *)(param_1 + 0x20));
      return;
    }
  }
  return;
}


