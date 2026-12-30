// FUN_0c334ff8 @ 0xc334ff8  (thumb)

undefined4 FUN_0c334ff8(int param_1)

{
  int iVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  undefined1 auStack_29 [5];
  
  Algoactigraphy(0x2cb63870,1);
  if (param_1 == 2) {
    iVar3 = FUN_0c334af8(2);
    if (iVar3 < 0) {
      FUN_0c130d20(3,0x2cb6387c,0x2cb7af00);
    }
    else {
      auStack_29[0] = 0x45;
      iVar3 = FUN_0c3264a0(0x2cb6368c,1);
      if (iVar3 != 0) {
        uVar4 = AlgoActigraphy(iVar3,0,2);
        uVar10 = 0x2cb6368c;
        uVar5 = 3;
        uVar9 = 0x2cb638c0;
        goto LAB_0c335044;
      }
      FUN_0c130d20(3,0x2cb638ac,0x2cb7af00,0x2cb6368c);
    }
  }
  else {
    iVar3 = FUN_0c334af8(3);
    if (iVar3 < 0) {
      FUN_0c130d20(1,0x2cb638d4,0x2cb7af00);
    }
    else {
      auStack_29[0] = 0x43;
      iVar3 = FUN_0c3264a0(0x2cb636ac,1);
      if (iVar3 == 0) {
        FUN_0c130d20(3,0x2cb638ac,0x2cb7af00,0x2cb636ac);
        return 0xffffffff;
      }
      uVar4 = AlgoActigraphy(iVar3,0,2);
      uVar5 = 1;
      uVar10 = 0x2cb636ac;
      uVar9 = 0x2cb63900;
LAB_0c335044:
      uVar12 = uVar4;
      FUN_0c130d20(uVar5,uVar9,0x2cb7af00,uVar10,uVar4);
      if (((int)uVar4 < 0) || (iVar6 = report_screen_on_count_power_event(0x200), iVar6 == 0)) {
        AlgoSnap(iVar3);
      }
      else {
        iVar7 = report_screen_on_count_power_event(0xfc0);
        if (iVar7 != 0) {
          iVar1 = (int)(uVar4 / 0x48 - 1) / 0xc;
          FUN_0c130d20(6,0x2cb63918,0x2cb7af00,iVar1,uVar12);
          uVar5 = FUN_0c334e9c(0x4b0,iVar6,auStack_29,1);
          event_track(iVar6,uVar5);
          FUN_0c135d0c(10000);
          AlgoActigraphy(iVar3,0);
          sVar2 = FUN_0c3262f0(iVar3,iVar7,0x48);
          if (sVar2 < 1) {
            uVar5 = 0x2cb63860;
            if (param_1 != 2) {
              uVar5 = 0x2cb63868;
            }
            FUN_0c130d20(3,0x2cb6392c,0x2cb7af00,uVar5);
            AlgoSnap(iVar3);
LAB_0c335194:
            uVar5 = 0xffffffff;
          }
          else {
            uVar5 = 0x2cb63860;
            if (param_1 != 2) {
              uVar5 = 0x2cb63868;
            }
            FUN_0c130d20(1,0x2cb63944,0x2cb7af00,uVar5);
            uVar9 = FUN_0c334e9c(0x4b1,iVar6,iVar7,0x48);
            if (iRam20106878 != 0) {
LAB_0c33518e:
              AlgoSnap(iVar3);
              goto LAB_0c335194;
            }
            event_track(iVar6,uVar9);
            FUN_0c135d0c(10000);
            uVar12 = 0;
            while (iVar8 = FUN_0c334df4(iVar3,uVar4,iVar7,iVar1 * 0x48,
                                        (iVar1 * (uVar12 & 0xff) + 1) * 0x48), iVar8 != 0) {
              if (iVar1 != 0) {
                iVar11 = 0;
                iVar8 = iVar7;
                do {
                  if (iRam20106878 != 0) goto LAB_0c33518e;
                  uVar9 = FUN_0c334e9c(0x4b1,iVar6,iVar8,0x48);
                  event_track(iVar6,uVar9);
                  iVar11 = iVar11 + 1;
                  FUN_0c135d0c(10000);
                  iVar8 = iVar8 + 0x48;
                } while (iVar1 != iVar11);
              }
              func_0x0c4c8980(iVar7,0,0xfc0);
              uVar12 = uVar12 + 1;
            }
            uVar9 = FUN_0c334e9c(0x4b2,iVar6,auStack_29,1);
            if (iRam20106878 != 0) goto LAB_0c33518e;
            event_track(iVar6,uVar9);
            FUN_0c135d0c(10000);
            FUN_0c130d20(1,0x2cb63964,0x2cb7af00,uVar5);
            AlgoSnap(iVar3);
            uVar5 = 0;
          }
          aod_alarm_cb(iVar6);
          aod_alarm_cb(iVar7);
          goto LAB_0c3351a4;
        }
        AlgoSnap(iVar3);
        aod_alarm_cb(iVar6);
      }
    }
  }
  uVar5 = 0xffffffff;
LAB_0c3351a4:
  Algoactigraphy(0x2cb63870,0);
  return uVar5;
}


