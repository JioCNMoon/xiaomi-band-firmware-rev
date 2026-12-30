// FUN_0c0fa7e4 @ 0xc0fa7e4  (thumb)

int FUN_0c0fa7e4(int param_1)

{
  short sVar1;
  undefined4 *puVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  short *psVar4;
  int iStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined1 uStack_1c;
  
  if (param_1 == 0) {
    return 0;
  }
  sVar1 = *(short *)(param_1 + 0xc);
  *(short *)(param_1 + 0xc) = sVar1 + -1;
  if (1 < sVar1) {
    return param_1;
  }
  if (*(int *)(param_1 + 4) == 0) {
    iVar3 = FUN_0c0fa0a8();
    return iVar3;
  }
  FUN_0c124180(0x2cb25960,0x3a,0);
  iStack_34 = *(int *)(unaff_r4 + unaff_r5);
  if (iStack_34 != 0) {
    puStack_30 = (undefined4 *)0x0;
    iStack_2c = 0;
    iStack_28 = 0;
    uStack_24 = 0;
    iStack_20 = 0;
    uStack_1c = 1;
    iVar3 = FUN_0c0fad48(&iStack_34);
    puVar2 = puStack_30;
    if (iVar3 < 0) {
      if (iStack_20 != 0) {
        aod_alarm_cb();
      }
      return -2;
    }
    if (puStack_30 != (undefined4 *)0x0) {
      if (iStack_2c == 0) {
        if (iStack_28 == 0) {
          FUN_0c124180(0x2cb25988,0x5f);
          return -0x10;
        }
        *(undefined4 *)(iStack_28 + 8) = puStack_30[1];
      }
      else {
        *(undefined4 *)(iStack_2c + 4) = puStack_30[1];
      }
      *puStack_30 = 0;
      puStack_30[1] = 0;
      psVar4 = (short *)(puStack_30 + 3);
      *psVar4 = *psVar4 + -1;
      if (iStack_20 != 0) {
        aod_alarm_cb();
      }
      if (*psVar4 != 0) {
        return -0x10;
      }
      if (puVar2[1] == 0) {
        FUN_0c0fa0a8(puVar2);
        return 0;
      }
      FUN_0c124180(0x2cb25988,0x96);
    }
    FUN_0c124180(0x2cb25988,0x50,puVar2);
    return -2;
  }
  return -2;
}


