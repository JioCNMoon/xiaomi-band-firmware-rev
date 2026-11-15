// deal_profile @ 0xc4e72bc  (thumb)

void deal_profile(undefined4 *param_1)

{
  char cVar1;
  char cVar2;
  char acStack_48 [8];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  int iStack_14;
  
  uStack_28 = uRam2c7c0f78;
  uStack_24 = uRam2c7c0f7c;
  uStack_20 = uRam2c7c0f80;
  uStack_1c = uRam2c7c0f84;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_40 = 0x12;
  func_0x0c201cf4(&uStack_3c,&uStack_40);
  acStack_48[0] = '\0';
  acStack_48[1] = '\0';
  acStack_48[2] = '\0';
  acStack_48[3] = '\0';
  acStack_48[4] = '\0';
  acStack_48[5] = '\0';
  for (iStack_14 = 0; iStack_14 < 6; iStack_14 = iStack_14 + 1) {
    cVar1 = FUN_0c4e725e(*(undefined1 *)((int)&uStack_3c + iStack_14 * 3));
    cVar2 = FUN_0c4e725e(*(undefined1 *)((int)&uStack_3c + iStack_14 * 3 + 1));
    acStack_48[iStack_14] = cVar2 + cVar1 * '\x10';
  }
  for (iStack_18 = 0; iStack_18 < 6; iStack_18 = iStack_18 + 1) {
    *(char *)((int)&uStack_28 + iStack_18) = acStack_48[iStack_18];
  }
  *param_1 = uStack_28;
  param_1[1] = uStack_24;
  param_1[2] = uStack_20;
  param_1[3] = uStack_1c;
  return;
}


