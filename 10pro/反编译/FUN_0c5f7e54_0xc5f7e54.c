// FUN_0c5f7e54 @ 0xc5f7e54  (thumb)

undefined4 FUN_0c5f7e54(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar2 = iRam200de77c;
  if (iRam200de77c < 0) {
    FUN_0c130d20(3,0x2cc00358);
    uVar3 = 0xffffffff;
  }
  else {
    puVar1 = (undefined1 *)async_complete_screen_state_change(0x204,1);
    if (puVar1 != (undefined1 *)0x0) {
      *puVar1 = param_1;
      *(short *)(puVar1 + 0x202) = (short)param_3;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      iStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      func_0x0c4c8db0(puVar1 + 1,param_2,param_3);
      iVar2 = FUN_0c2297d0(iVar2,&uStack_38);
      if ((iVar2 != 0) || (iStack_2c == 0)) {
        FUN_0c130d20(3,0x2cc00388,0,uStack_30,iStack_2c);
      }
      iVar2 = FUN_0c2297a0(iRam200de77c,puVar1,0x204);
      if (iVar2 != 0x204) {
        FUN_0c130d20(3,0x2cc003b8,*puVar1);
        aod_alarm_cb(puVar1);
        return 0xfffffffd;
      }
      aod_alarm_cb(puVar1);
    }
    uVar3 = 0;
  }
  return uVar3;
}


