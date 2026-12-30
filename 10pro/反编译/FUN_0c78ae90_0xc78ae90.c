// FUN_0c78ae90 @ 0xc78ae90  (thumb)

undefined4 FUN_0c78ae90(undefined4 *param_1)

{
  byte bVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined1 auStack_68 [68];
  
  uVar8 = (uint)*(byte *)(param_1 + 4);
  puVar2 = (uint *)async_complete_screen_state_change(1,uVar8 + 4);
  if (puVar2 != (uint *)0x0) {
    puVar9 = param_1 + 6;
    *puVar2 = uVar8;
    func_0x0c4c8db0(puVar2 + 1,puVar9,uVar8);
    func_0x0c4c8980(auStack_68,0,0x40);
    func_0x0c4c8db0(auStack_68,puVar2 + 1,uVar8);
    iVar3 = FUN_0c789dcc();
    if (iVar3 != 0) {
      iVar3 = iVar3 + 0xc;
      _wearinput_lyra_service_offline(iVar3);
      iVar4 = FUN_0c78b604(auStack_68);
      if (iVar4 != 0) {
        uVar8 = (uint)*(ushort *)((int)param_1 + 0x12);
        puVar5 = (uint *)async_complete_screen_state_change(1,uVar8 + 4);
        if (puVar5 == (uint *)0x0) {
          AlgoHIGHLVL(iVar3);
          aod_alarm_cb(puVar2);
          return 0xffffffff;
        }
        bVar1 = *(byte *)(param_1 + 4);
        *puVar5 = uVar8;
        func_0x0c4c8db0(puVar5 + 1,(int)puVar9 + (uint)bVar1,uVar8);
        iVar7 = param_1[5];
        piVar6 = (int *)async_complete_screen_state_change(1,iVar7 + 4);
        if (piVar6 == (int *)0x0) {
          AlgoHIGHLVL(iVar3);
          aod_alarm_cb(puVar5);
          aod_alarm_cb(puVar2);
          return 0xffffffff;
        }
        *piVar6 = iVar7;
        func_0x0c4c8db0(piVar6 + 1,(int)puVar9 + uVar8 + bVar1,iVar7);
        iVar7 = func_0x0c4c9518(auStack_68,0x2cc868fc);
        if (iVar7 == 0) {
          AlgoHIGHLVL(iVar3);
          FUN_0c78b64c(iVar4,param_1 + 1,*param_1,puVar5,piVar6);
        }
        else {
          FUN_0c78b64c(iVar4,param_1 + 1,*param_1,puVar5,piVar6);
          AlgoHIGHLVL(iVar3);
        }
        aod_alarm_cb(piVar6);
        aod_alarm_cb(puVar5);
        aod_alarm_cb(puVar2);
        return 0;
      }
      AlgoHIGHLVL(iVar3);
      FUN_0c130d20(4,0x2cc868d8,0x2cda19b0,0x2a5,auStack_68);
    }
    aod_alarm_cb(puVar2);
  }
  return 0xffffffff;
}


