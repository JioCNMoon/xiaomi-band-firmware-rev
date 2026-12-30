// FUN_0c854620 @ 0xc854620  (thumb)

uint * FUN_0c854620(uint *param_1,undefined4 param_2)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  int iStack_60;
  int iStack_5c;
  undefined1 *puStack_58;
  undefined1 *puStack_54;
  undefined1 *puStack_50;
  undefined1 *puStack_4c;
  undefined1 *puStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  
  puStack_44 = (undefined1 *)&iStack_60;
  uStack_20 = 4;
  puStack_50 = (undefined1 *)0x0;
  puStack_4c = (undefined1 *)0x100;
  uStack_30 = 0;
  uStack_2c = 0x100;
  uStack_28 = 0x144;
  uStack_24 = 0x2000;
  iStack_60 = 0;
  iStack_5c = 0;
  puStack_58 = (undefined1 *)0x0;
  puStack_54 = (undefined1 *)0x0;
  uStack_40 = 0;
  iStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_1c = 0;
  FUN_0c852f68(param_2,&puStack_44);
  puVar3 = puStack_54 + 1;
  if (puStack_50 < puVar3) {
    puVar3 = puStack_58;
    puVar5 = puStack_54;
    if (puStack_58 == (undefined1 *)0x0) goto LAB_0c854730;
    puVar2 = puStack_50 + (((uint)(puStack_50 + (1 - (int)puStack_58)) >> 1) - (int)puStack_58);
    goto LAB_0c8546fc;
  }
LAB_0c854672:
  puVar5 = puStack_58;
  *puStack_54 = 0;
  puStack_54 = puVar3;
  if (puVar3 == puStack_58) {
    do {
      puVar3 = (undefined1 *)FUN_0c124180(0x2cc8eb74,0x89);
LAB_0c854730:
      puVar2 = puStack_4c;
      if (iStack_60 == 0) {
        iStack_60 = FUN_0c689664(1);
        puVar3 = puStack_58;
        puVar2 = puStack_4c;
        puVar5 = puStack_54;
        iStack_5c = iStack_60;
      }
LAB_0c8546fc:
      puVar5 = puVar5 + -(int)puVar3;
      puVar4 = puVar5 + 1;
      if (puVar5 + 1 < puVar2) {
        puVar4 = puVar2;
      }
      if (puVar4 == (undefined1 *)0x0) {
        aod_alarm_cb();
        puStack_58 = (undefined1 *)0x0;
        puStack_50 = (undefined1 *)0x0;
      }
      else {
        puStack_58 = (undefined1 *)power_event_report_callback(puVar3,puVar4);
        puStack_54 = puVar5 + (int)puStack_58;
        puStack_50 = puStack_58 + (int)puVar4;
        puVar3 = puStack_54 + 1;
        puVar5 = puStack_54;
        if (puVar3 <= puStack_50) goto LAB_0c854672;
      }
      puStack_54 = puVar5;
      FUN_0c124180(0x2cc8eb74,0x81,0);
    } while( true );
  }
  puStack_54 = puVar3 + -1;
  uVar1 = func_0x0c4c85b0(puStack_58);
  if (uVar1 < 0xb) {
    puVar3 = (undefined1 *)((int)param_1 + 1);
    *(char *)param_1 = (char)(uVar1 << 1);
    if (uVar1 == 0) goto LAB_0c85469a;
  }
  else {
    uVar6 = uVar1 + 0x10 & 0xfffffff0;
    puVar3 = (undefined1 *)FUN_0c689664(uVar6);
    *param_1 = uVar6 | 1;
    param_1[1] = uVar1;
    param_1[2] = (uint)puVar3;
  }
  puVar3 = (undefined1 *)func_0x0c4c7d80(puVar3,puVar5,uVar1);
LAB_0c85469a:
  puVar3[uVar1] = 0;
  aod_alarm_cb(uStack_38);
  if (iStack_3c != 0) {
    FUN_0c688864(iStack_3c,1);
  }
  aod_alarm_cb(puStack_58);
  if (iStack_5c != 0) {
    FUN_0c688864(iStack_5c,1);
  }
  return param_1;
}


