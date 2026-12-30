// FUN_0c4634e0 @ 0xc4634e0  (thumb)

undefined4 FUN_0c4634e0(byte *param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  undefined1 auStack_9c [4];
  undefined1 auStack_98 [132];
  
  if (iRam20110ce4 == 0) {
    FUN_0c130d20(3,0x2cb9ca00,0x2cb9d7e0,0x2cd2153c);
  }
  else if ((param_1[0x11] == 0) && ((*param_1 & 0xf) == 2)) {
    FUN_0c130bd8(auStack_98,0x2cb76fc8,0x80);
    pbVar5 = param_1 + 0x10;
    do {
      param_1 = param_1 + 1;
      FUN_0c12a8bc(auStack_9c,3,0x2cc1736c,*param_1);
      cz0J(auStack_98,auStack_9c);
    } while (pbVar5 != param_1);
    puVar2 = (undefined4 *)report_screen_on_count_power_event(0x40);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0c130d20(6,0x2cb9c840,0x2cb9d7e0,0x2cd21524);
    }
    else {
      uVar3 = FUN_0c1306b4(auStack_98);
      *puVar2 = uVar3;
      FUN_0c2239dc(0x20110df8);
      iVar4 = FUN_0c2212ac(uRam20125700,puVar2,&UNK_0c5229e9,&UNK_0c522b65);
      if (iVar4 != 0) {
        FUN_0c130d20(6,0x2cb9c860,0x2cb9d7e0,0x2cd21524);
        aod_alarm_cb(puVar2);
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc463588);
        (*pcVar1)();
      }
    }
    return 1;
  }
  return 0;
}


