// FUN_0c64958c @ 0xc64958c  (thumb)

undefined4 FUN_0c64958c(int param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_30 [16];
  
  puVar1 = (undefined1 *)report_screen_on_count_power_event(0x48);
  if (puVar1 == (undefined1 *)0x0) {
    FUN_0c124180(0x2cc13bb4,0x195,0);
  }
  else {
    puVar1[4] = ((byte)param_1 | (byte)(param_2 << 1) | (byte)(param_3 << 2)) & 7 | puVar1[4] & 0xf8
    ;
    iVar3 = 0x2cb31d9c;
    if (param_5 != 0) {
      iVar3 = param_5;
    }
    puVar1[5] = (char)param_4;
    *puVar1 = 1;
    func_0x0c4c7f10(puVar1 + 6,iVar3);
    uVar2 = FUN_0c641480();
    uVar4 = 0x2cb96a90;
    if (param_1 != 0) {
      uVar4 = 0x2cbab0a0;
    }
    param_1 = 0x2cb878f8;
    iVar3 = FUN_0c224a98(uVar2,0x2cb878f8,uVar4,&UNK_0c709185,0);
    if (iVar3 == 0) {
      param_1 = 0x2cb87f14;
      uVar2 = FUN_0c641480();
      iVar3 = FUN_0c224a98(uVar2,0x2cb87f14,puVar1 + 6,&UNK_0c709185,0);
      if (iVar3 == 0) {
        FUN_0c12a8bc(auStack_30,0x10,0x2cbbd668,param_4);
        uVar2 = FUN_0c641480();
        iVar3 = FUN_0c224a98(uVar2,0x2cb719a0,auStack_30,&UNK_0c709185,puVar1);
        if (iVar3 != 0) {
          FUN_0c130d20(3,0x2cbce2b4,0x2cb9da58,0x2cd4a304,0x2cb719a0);
          aod_alarm_cb(puVar1);
          return 0xffffffff;
        }
        return 0;
      }
    }
  }
  FUN_0c130d20(3,0x2cbce2b4,0x2cb9da58,0x2cd4a304,param_1);
  aod_alarm_cb(puVar1);
  return 0xffffffff;
}


