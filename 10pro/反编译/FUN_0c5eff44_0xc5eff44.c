// FUN_0c5eff44 @ 0xc5eff44  (thumb)

undefined4 FUN_0c5eff44(void)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *in_r3;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  
  if (*in_r3 != 0) {
    FUN_0c5ed29c(0x2cbfcd70);
    return 1;
  }
  uVar1 = FUN_0c12bcd8();
  if (uVar1 == 0) {
    FUN_0c5ed29c(0x2cbfcd98);
    goto LAB_0c5f00a6;
  }
  uRam201246d0 = 0xffffffff;
  iVar2 = report_screen_on_count_power_event(0x80);
  pcVar3 = (char *)async_complete_screen_state_change(0x28,1);
  pcRam201246d4 = pcVar3;
  if (pcVar3 == (char *)0x0) {
    FUN_0c5ed29c(0x2cbfcdb4);
    if (iVar2 == 0) goto LAB_0c5f00a6;
  }
  else {
    if (iVar2 == 0) {
      FUN_0c5ed29c(0x2cbfcdb4);
      goto LAB_0c5f00a6;
    }
    iVar4 = async_complete_screen_state_change(uVar1 * 0xc,1);
    *(int *)(pcVar3 + 0x20) = iVar4;
    iVar5 = async_complete_screen_state_change(uVar1 * 0xc,1);
    *(int *)(pcVar3 + 0x24) = iVar5;
    iVar6 = iRam2012457c;
    if ((iVar4 == 0) || (iVar5 == 0)) {
      FUN_0c5ed29c(0x2cbfcdb4);
    }
    else {
      *(ushort *)(pcVar3 + 3) = (ushort)(uVar1 & 0xff) | (ushort)((uVar1 & 0xff) << 8);
      if (iVar6 == 0) {
        iRam2012457c = report_screen_on_count_power_event(0x270);
        if (iRam2012457c == 0) {
          FUN_0c5ed29c(0x2cbfcde4);
          goto FUN_0c5f0094;
        }
        FUN_0c21c9a0();
      }
      if (iRam20124578 == 0) {
        iRam20124578 = report_screen_on_count_power_event(0x88);
        if (iRam20124578 == 0) {
          FUN_0c5ed29c(0x2cbfce14,0);
          goto FUN_0c5f0094;
        }
        FUN_0c223994(iRam2012457c);
      }
      FUN_0c223b84(iRam20124578,&UNK_0c6afc0d,1000,0);
      iVar6 = FUN_0c2265f8(iRam2012457c,0x20124628,0x2ccf2e2c,&UNK_0c6afae9);
      iVar4 = FUN_0c2265f8(iRam2012457c,0x20124580,0x2ccf2efc,&UNK_0c6afa2d);
      if (iVar6 < 0) {
        FUN_0c5ed29c(0x2cbfce44);
        if (-1 < iVar4) goto LAB_0c5f008e;
      }
      else if (iVar4 < 0) {
        FUN_0c5ed29c(0x2cbfce44);
        FUN_0c2266f8(0x20124628);
      }
      else {
        iVar4 = FUN_0c5f4b1c();
        in_stack_0000003c = 4;
        if (iVar4 == 0) {
          iVar4 = 6;
          in_stack_00000040 = 8;
          do {
            iVar5 = FUN_0c22982c(iVar6,0xa6c,&stack0x0000003c);
            if (iVar5 == 0) break;
            FUN_0c135d0c(2000);
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
          Music(uRam201246b0,40000);
        }
        else {
          iVar4 = 6;
          in_stack_00000040 = 0x10;
          do {
            iVar5 = FUN_0c22982c(iVar6,0xa6c,&stack0x0000003c);
            if (iVar5 == 0) break;
            FUN_0c135d0c(2000);
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
          Music(uRam201246b0,5000);
        }
        FUN_0c21b9a4(iRam2012457c,0);
        if (*pcRam201246d4 == '\x03') {
          FUN_0c5ed29c(0x2cbfce9c);
          if (0 < (int)uVar1) {
            iVar6 = 0;
            uVar7 = 0;
            do {
              func_0x0c4c8980(iVar2,0,0x80);
              uVar7 = uVar7 + 1;
              puVar9 = (undefined4 *)(*(int *)(pcRam201246d4 + 0x24) + iVar6);
              puVar8 = (undefined4 *)(*(int *)(pcRam201246d4 + 0x20) + iVar6);
              FUN_0c67ddfc(puVar9[2]);
              FUN_0c67ddfc(puVar9[1]);
              FUN_0c67ddfc(*puVar9);
              FUN_0c67ddfc(puVar8[2]);
              FUN_0c67ddfc(puVar8[1]);
              FUN_0c67ddfc(*puVar8);
              FUN_0c12a8bc(iVar2,0x80,0x2cbfceb0);
              FUN_0c5ed29c(0x2cb417c4,iVar2);
              iVar6 = iVar6 + 0xc;
            } while (uVar1 != uVar7);
          }
          FUN_0c2266f8(0x20124628);
        }
        else {
          pcVar3 = pcRam201246d4;
          pcVar3[3] = '\0';
          pcVar3[4] = '\0';
          FUN_0c5ed29c(0x2cbfce78);
          FUN_0c2266f8(0x20124628);
        }
LAB_0c5f008e:
        FUN_0c2266f8(0x20124580);
      }
    }
  }
FUN_0c5f0094:
  aod_alarm_cb(iVar2);
LAB_0c5f00a6:
  pcVar3 = pcRam201246d4;
  if (pcRam201246d4 != (char *)0x0) {
    if (*(int *)(pcRam201246d4 + 0x20) != 0) {
      aod_alarm_cb();
    }
    if (*(int *)(pcVar3 + 0x24) != 0) {
      aod_alarm_cb();
    }
    aod_alarm_cb(pcVar3);
    pcRam201246d4 = (char *)0x0;
  }
  uRam201246d0 = 0;
  return 1;
}


