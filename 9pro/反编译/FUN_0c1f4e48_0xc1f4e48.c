// FUN_0c1f4e48 @ 0xc1f4e48  (thumb)

void FUN_0c1f4e48(int param_1,int param_2,undefined4 *param_3,int param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  puVar7 = (undefined4 *)(param_1 + 0x50);
  puVar5 = param_5 + param_4 * 2;
  for (; param_5 != puVar5; param_5 = param_5 + 2) {
    uVar1 = lv_led(param_1);
    puVar7 = puVar7 + 1;
    *puVar7 = uVar1;
    if (param_2 == 5) {
      puVar6 = (undefined4 *)param_3[3];
      if ((undefined4 *)param_3[3] == (undefined4 *)0x0) {
        puVar6 = param_5;
      }
      FUN_0c1baf58(uVar1,0xa0,0x50);
      FUN_0c1c2f3a(uVar1,puVar6[1],0);
      FUN_0c3bda96(uVar1,*puVar6);
    }
    else {
      FUN_0c1baf58(uVar1,0xf0,0x60);
      uVar2 = FUN_0c1ba690(param_1,0xc0000);
      uVar3 = call_watchface_setting(param_1,0xc0000);
      uVar4 = FUN_0c1ba7f6(param_1,0xc0000);
      FUN_0c1c2f4a(uVar1,uVar2,0);
      FUN_0c1c2f3a(uVar1,uVar3,0);
      FUN_0c1c305a(uVar1,uVar4,0);
      FUN_0c3bdb78(uVar1,0x2c64bb12,param_3[1]);
      uVar2 = FUN_0c3bda80(uVar1);
      FUN_0c1b913a(uVar2,0xdc);
      FUN_0c1c308a(uVar2,2,0);
      get_connect_state(uVar2,3);
    }
    FUN_0c1c309a(uVar1,100,0);
    close_sync_timer(uVar1,*param_3,7,param_3[2]);
    param_3 = param_3 + 5;
  }
  return;
}


