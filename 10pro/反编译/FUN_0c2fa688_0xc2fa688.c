// FUN_0c2fa688 @ 0xc2fa688  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c2fa688(undefined4 *param_1,int param_2)

{
  undefined2 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iStack_2c;
  undefined4 uStack_28;
  undefined1 uStack_24;
  undefined2 uStack_23;
  undefined1 auStack_21 [13];
  
  puVar2 = (undefined1 *)report_screen_on_count_power_event(8);
  if (puVar2 == (undefined1 *)0x0) {
    iVar3 = FUN_0c3042a4(3);
    if (iVar3 != 0) {
      FUN_0c130d20(3,0x2cb55020);
    }
    uVar4 = 1;
  }
  else {
    uVar4 = *param_1;
    uVar1 = *(undefined2 *)(param_1 + 1);
    uStack_28 = *(undefined4 *)((int)param_1 + 6);
    *puVar2 = (char)param_2;
    *(undefined4 *)(puVar2 + 1) = uVar4;
    *(undefined2 *)(puVar2 + 5) = uVar1;
    if (param_2 == 0) {
      iVar3 = FUN_0c2f9630();
    }
    else {
      iVar3 = FUN_0c2f95f8(&uStack_28,&uStack_24,&iStack_2c);
    }
    if (iVar3 == 0) {
      iVar3 = FUN_0c3042a4(7);
      if (iVar3 != 0) {
        FUN_0c130d20(7,0x2cb55040,param_2);
      }
      aod_alarm_cb(puVar2);
      return 6;
    }
    uVar4 = FUN_0c2fc3e0(uStack_24,uStack_23,iStack_2c - 3U & 0xff,auStack_21,_FUN_0c2fa728,puVar2);
  }
  return uVar4;
}


