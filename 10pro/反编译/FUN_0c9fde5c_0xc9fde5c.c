// FUN_0c9fde5c @ 0xc9fde5c  (thumb)

int FUN_0c9fde5c(undefined4 param_1,undefined1 param_2,int param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = FUN_0c107084(param_1,0x442);
  if (iVar1 < 0) {
    puVar4 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2ccbd464,0x2ccbd22c,0x2cdc316c,param_1,*puVar4);
    return iVar1;
  }
  puVar2 = (undefined1 *)report_screen_on_count_power_event(param_3 + 0x14);
  if (puVar2 == (undefined1 *)0x0) {
    FUN_0c130d20(3,0x2cba7584,0x2ccbd22c,0x2cdc316c);
  }
  else {
    *puVar2 = param_2;
    *(undefined1 **)(puVar2 + 0x10) = puVar2 + 0x14;
    func_0x0ca01220(puVar2 + 0x14,param_4,param_3);
    *(undefined4 *)(puVar2 + 0xc) = param_5;
    uStack_28 = param_6;
    uStack_24 = param_7;
    *(int *)(puVar2 + 4) = param_3;
    puStack_2c = puVar2;
    iVar3 = FUN_0c144230(iVar1,&puStack_2c,0xc,0);
    if (-1 < iVar3) {
      qSFZF(iVar1);
      return 0;
    }
    aod_alarm_cb(puVar2);
    qSFZF(iVar1);
    puVar4 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2ccbd494,0x2ccbd22c,0x2cdc316c,param_1,*puVar4);
  }
  return -1;
}


