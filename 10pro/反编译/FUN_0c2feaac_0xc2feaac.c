// FUN_0c2feaac @ 0xc2feaac  (thumb)

undefined4 FUN_0c2feaac(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auStack_24 [4];
  
  if (cRam201046dc == '\0') {
    return 2;
  }
  if (param_2 != (undefined4 *)0x0) {
    FUN_0c129b1c(0x201046e8);
    uVar1 = FUN_0c2f1ae8(uRam201046e0);
    if (-1 < (int)uVar1) {
      puVar2 = (undefined4 *)async_complete_screen_state_change(1,0x44);
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[1] = uVar1;
        puVar2[0xe] = param_3;
        puVar2[0xf] = 0;
        puVar2[0x10] = 0;
        iVar3 = Failed(&UNK_0c3be285);
        puVar2[0xf] = iVar3;
        if (iVar3 != 0) {
          iVar3 = Failed(&UNK_0c3be275);
          puVar2[0x10] = iVar3;
          if (iVar3 != 0) {
            FUN_0c2e9268(uRam201046e4,puVar2);
            FUN_0c144f08(0x201046e8);
            FUN_0c129aac(auStack_24);
            FUN_0c129af4(auStack_24,2);
            FUN_0c144db4(puVar2 + 3,auStack_24);
            *puVar2 = param_1;
            puVar2[0xd] = 0x201046dc;
            *(undefined1 *)(puVar2 + 2) = 0;
            puVar2[10] = param_2;
            *param_2 = puVar2;
            return 0;
          }
        }
        FUN_0c144f08(0x201046e8);
        if (*(byte *)(puVar2 + 2) - 1 < 2) {
          FUN_0c2fc860(puVar2 + 0xb);
        }
        FUN_0c2f1b34(uRam201046e0,*(undefined2 *)(puVar2 + 1));
        FUN_0c2e9120(puVar2[0xf]);
        puVar2[0xf] = 0;
        FUN_0c2e9120(puVar2[0x10]);
        puVar2[0x10] = 0;
        FUN_0c144de4(puVar2 + 3);
        aod_alarm_cb(puVar2);
        return 3;
      }
      FUN_0c2f1b34(uRam201046e0,uVar1 & 0xffff);
    }
    FUN_0c144f08(0x201046e8);
    iVar3 = FUN_0c3042a4(3);
    if (iVar3 != 0) {
      FUN_0c130d20(3,0x2cb561f4);
    }
    return 3;
  }
  return 7;
}


