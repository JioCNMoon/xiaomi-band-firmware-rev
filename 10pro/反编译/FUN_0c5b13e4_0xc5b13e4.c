// FUN_0c5b13e4 @ 0xc5b13e4  (thumb)

undefined1 * FUN_0c5b13e4(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  undefined1 *puVar2;
  char cVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  byte bVar6;
  char cVar7;
  char cVar8;
  byte *pbVar9;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  
  uStack_2c = 0;
  uStack_2a = 0;
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3f70c,0x2cbebfa8);
    puVar2 = (undefined1 *)0x0;
  }
  else {
    if (param_1 != 0) {
      aod_alarm_cb();
    }
    puVar2 = (undefined1 *)async_complete_screen_state_change(param_3 * 2 + 1);
    if (param_4 == 0) {
      cVar8 = 'W';
    }
    else {
      cVar8 = '7';
    }
    if (0 < param_3) {
      pbVar9 = (byte *)(param_2 + -1);
      puVar4 = puVar2;
      do {
        pbVar9 = pbVar9 + 1;
        bVar1 = *pbVar9;
        bVar6 = bVar1 & 0xf;
        if (bVar1 < 0xa0) {
          cVar3 = (bVar1 >> 4) + 0x30;
        }
        else {
          cVar3 = (bVar1 >> 4) + cVar8;
        }
        if (bVar6 < 10) {
          cVar7 = bVar6 + 0x30;
        }
        else {
          cVar7 = bVar6 + cVar8;
        }
        FUN_0c12a83c(&uStack_2c,0x2cb2e5bc,cVar3);
        *puVar4 = (undefined1)uStack_2c;
        FUN_0c12a83c(&uStack_2c,0x2cb2e5bc,cVar7);
        puVar5 = puVar4 + 2;
        puVar4[1] = (undefined1)uStack_2c;
        puVar4 = puVar5;
      } while (puVar5 != puVar2 + param_3 * 2);
    }
  }
  return puVar2;
}


