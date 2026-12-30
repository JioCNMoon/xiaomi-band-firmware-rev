// FUN_0c787b46 @ 0xc787b46  (thumb)

void FUN_0c787b46(byte *param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uStack_1c;
  
  piVar2 = (int *)async_complete_screen_state_change(1,param_2 + 4);
  if (piVar2 != (int *)0x0) {
    func_0x0c4c8db0(piVar2 + 2,param_1 + 4,param_3 + -4);
    *piVar2 = param_3 + -4;
    iVar3 = FUN_0c789464();
    if (iVar3 != 0) {
      uVar6 = ((uint)*param_1 << 0x1a) >> 0x1d;
      if (uVar6 == 2) {
        uVar8 = 0x2cc85488;
        *(undefined1 *)(iVar3 + 0x180c) = 1;
        _wearinput_lyra_service_offline(iVar3 + 0x1810);
        iVar4 = FUN_0c788bf0(0x2cc85488);
        if (iVar4 != 0) goto LAB_0c787baa;
        AlgoHIGHLVL(iVar3 + 0x1810);
        uVar7 = 0x82;
      }
      else {
        if (uVar6 != 3) {
          if (uVar6 != 1) {
            aod_alarm_cb(piVar2);
            return;
          }
          uVar6 = *param_1 & 7;
          if (uVar6 == 1) {
            FUN_0c789494(piVar2);
            aod_alarm_cb(piVar2);
            return;
          }
          if (uVar6 != 2) {
            return;
          }
          uVar1 = (undefined1)piVar2[2];
          iVar3 = iVar3 + 0x1810;
          _wearinput_lyra_service_offline(iVar3);
          iVar4 = FUN_0c788e68(uVar1);
          if (iVar4 != 0) {
            iVar5 = FUN_0c788bf0(*(undefined4 *)(iVar4 + 0x18));
            if (iVar5 != 0) {
              piVar2[1] = piVar2[1] + 1;
              *piVar2 = *piVar2 + -1;
              (**(code **)(*(int *)(iVar5 + 0xc) + 4))
                        (0,*(undefined4 *)(iVar4 + 0x14),*(undefined4 *)(iVar4 + 0x18),uVar1,piVar2)
              ;
              AlgoHIGHLVL(iVar3);
              return;
            }
            AlgoHIGHLVL(iVar3);
            FUN_0c130d20(4,0x2cc85fd4,0x2cda1658,0x9e,*(undefined4 *)(iVar4 + 0x18));
            aod_alarm_cb(piVar2);
            return;
          }
          AlgoHIGHLVL(iVar3);
          FUN_0c130d20(4,0x2cc85fac,0x2cda1658,0x97,uVar1);
          aod_alarm_cb(piVar2);
          return;
        }
        uVar8 = 0x2cc853d8;
        _wearinput_lyra_service_offline(iVar3 + 0x1810);
        iVar4 = FUN_0c788bf0(0x2cc853d8);
        if (iVar4 != 0) {
LAB_0c787baa:
          uStack_1c = *param_1 & 7;
          (**(code **)(*(int *)(iVar4 + 0xc) + 4))(&uStack_1c,0,uVar8,0,piVar2);
          AlgoHIGHLVL(iVar3 + 0x1810);
          return;
        }
        AlgoHIGHLVL(iVar3 + 0x1810);
        uVar7 = 0x6f;
      }
      FUN_0c130d20(4,0x2cc85f78,0x2cda1658,uVar7,uVar8);
      aod_alarm_cb(piVar2);
    }
  }
  return;
}


