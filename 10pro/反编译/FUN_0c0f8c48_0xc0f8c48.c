// FUN_0c0f8c48 @ 0xc0f8c48  (thumb)

undefined4 FUN_0c0f8c48(byte *param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  byte *pbVar8;
  byte bVar9;
  uint uVar11;
  int *piStack_30;
  uint uStack_2c;
  undefined4 uVar10;
  
  uStack_2c = (uint)*param_1;
  if (uStack_2c < param_2) {
    if (uStack_2c + 1 < 0x21) {
      iVar2 = report_screen_on_count_power_event(param_2 << 2);
      if (iVar2 != 0) {
        piStack_30 = (int *)(iVar2 + uStack_2c * 4);
        uVar4 = uStack_2c;
        piVar7 = piStack_30;
        do {
          uVar6 = uVar4;
          iVar3 = screen_init(0x100);
          *piVar7 = iVar3;
          if (iVar3 == 0) {
            if ((int)uStack_2c < (int)uVar6) {
              piVar7 = (int *)(iVar2 + uVar6 * 4);
              do {
                piVar7 = piVar7 + -1;
                aod_alarm_cb(*piVar7);
              } while (piStack_30 != piVar7);
            }
            aod_alarm_cb(iVar2);
            return 0xffffffe9;
          }
          uVar4 = uVar6 + 1;
          piVar7 = piVar7 + 1;
        } while (uVar4 < param_2);
        bVar9 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar10 = getBasePriority();
          bVar9 = (byte)uVar10;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        uVar5 = (uint)*param_1;
        uVar11 = (uint)bVar9;
        if ((uVar5 == uStack_2c) || (uVar5 < param_2)) {
          pbVar8 = *(byte **)(param_1 + 4);
          if (pbVar8 == (byte *)0x0) {
            *(int *)(param_1 + 4) = iVar2;
            *param_1 = (byte)param_2;
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority(uVar11);
            }
          }
          else {
            func_0x0c4c8db0(iVar2,pbVar8,uVar5 << 2,0x80);
            *(int *)(param_1 + 4) = iVar2;
            *param_1 = (byte)param_2;
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority(uVar11);
            }
            if (pbVar8 != param_1 + 8) {
              aod_alarm_cb(pbVar8);
            }
          }
        }
        else {
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority(uVar11);
          }
          if ((int)uStack_2c < (int)uVar4) {
            do {
              aod_alarm_cb(*piStack_30);
              bVar1 = (int)uStack_2c < (int)uVar6;
              piStack_30 = piStack_30 + 1;
              uStack_2c = uStack_2c + 1;
            } while (bVar1);
          }
          aod_alarm_cb(iVar2);
        }
        goto LAB_0c0f8d2a;
      }
      FUN_0c124180(0x2cb258c8,0x90,0);
    }
    uVar10 = 0xffffffe8;
  }
  else {
LAB_0c0f8d2a:
    uVar10 = 0;
  }
  return uVar10;
}


