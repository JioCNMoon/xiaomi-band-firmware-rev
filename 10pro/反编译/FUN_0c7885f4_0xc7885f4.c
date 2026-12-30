// FUN_0c7885f4 @ 0xc7885f4  (thumb)

undefined4 FUN_0c7885f4(int param_1,undefined4 param_2,int param_3)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined2 *puStack_38;
  undefined1 auStack_34 [20];
  
  uStack_44 = *(undefined4 *)(param_1 + 0xc);
  uStack_40 = *(undefined4 *)(param_1 + 0x10);
  uStack_48 = *(undefined4 *)(param_1 + 8);
  uStack_3c = 0;
  puStack_38 = (undefined2 *)async_complete_screen_state_change(1,param_3 + 2);
  if (puStack_38 != (undefined2 *)0x0) {
    *puStack_38 = (short)param_3;
    func_0x0c4c8db0(puStack_38 + 1,param_2,param_3);
    iVar2 = FUN_0c70fcec(&iStack_5c,0x2cda1534,&uStack_48);
    iVar3 = iStack_5c;
    if (iVar2 == 0) {
      FUN_0c130d20(4,0x2cc8626c,0x2cda1700,0x30);
    }
    else {
      iVar2 = async_complete_screen_state_change(1,iStack_5c);
      if (iVar2 != 0) {
        FUN_0c70f540(auStack_34,iVar2,iVar3);
        iVar3 = FUN_0c70fc74(auStack_34,0x2cda1534,&uStack_48);
        if (iVar3 == 0) {
          aod_alarm_cb(iVar2);
          aod_alarm_cb(puStack_38);
          return 0x36b3;
        }
        piVar4 = (int *)async_complete_screen_state_change(1,iStack_5c + 0xc);
        puVar1 = puStack_38;
        if (piVar4 == (int *)0x0) {
          aod_alarm_cb(iVar2);
          aod_alarm_cb(puVar1);
          return 0x36b3;
        }
        piVar4[1] = 4;
        *piVar4 = iStack_5c;
        func_0x0c4c8db0(piVar4 + 3,iVar2,iStack_5c);
        aod_alarm_cb(iVar2);
        aod_alarm_cb(puVar1);
        uStack_58 = uRam2cda1740;
        uStack_54 = uRam2cda1744;
        uStack_50 = uRam2cda1748;
        uStack_4c = uRam2cda174c;
        iVar3 = FUN_0c788534();
        uVar5 = (**(code **)(iVar3 + 0x48))(*(undefined4 *)(param_1 + 0xc),piVar4,&uStack_58,0);
        return uVar5;
      }
    }
    aod_alarm_cb(puStack_38);
  }
  return 0x36b3;
}


