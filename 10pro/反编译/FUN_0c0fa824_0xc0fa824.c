// FUN_0c0fa824 @ 0xc0fa824  (thumb)

undefined4 FUN_0c0fa824(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  short *psVar3;
  int iStack_2c;
  undefined4 *puStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined1 uStack_14;
  
  if (param_1 == 0) {
    return 0xfffffffe;
  }
  puStack_28 = (undefined4 *)0x0;
  iStack_24 = 0;
  iStack_20 = 0;
  uStack_1c = 0;
  iStack_18 = 0;
  uStack_14 = 1;
  iStack_2c = param_1;
  iVar2 = FUN_0c0fad48(&iStack_2c);
  puVar1 = puStack_28;
  if (iVar2 < 0) {
    if (iStack_18 != 0) {
      aod_alarm_cb();
    }
    return 0xfffffffe;
  }
  if (puStack_28 != (undefined4 *)0x0) {
    if (iStack_24 == 0) {
      if (iStack_20 == 0) {
        FUN_0c124180(0x2cb25988,0x5f);
        return 0xfffffff0;
      }
      *(undefined4 *)(iStack_20 + 8) = puStack_28[1];
    }
    else {
      *(undefined4 *)(iStack_24 + 4) = puStack_28[1];
    }
    *puStack_28 = 0;
    puStack_28[1] = 0;
    psVar3 = (short *)(puStack_28 + 3);
    *psVar3 = *psVar3 + -1;
    if (iStack_18 != 0) {
      aod_alarm_cb();
    }
    if (*psVar3 != 0) {
      return 0xfffffff0;
    }
    if (puVar1[1] == 0) {
      FUN_0c0fa0a8(puVar1);
      return 0;
    }
    FUN_0c124180(0x2cb25988,0x96);
  }
  FUN_0c124180(0x2cb25988,0x50,puVar1);
  return 0xfffffffe;
}


