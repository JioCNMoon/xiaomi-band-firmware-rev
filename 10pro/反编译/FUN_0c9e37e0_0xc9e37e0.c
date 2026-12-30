// FUN_0c9e37e0 @ 0xc9e37e0  (thumb)

undefined4 FUN_0c9e37e0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 auStack_88 [8];
  uint uStack_80;
  uint uStack_68;
  int iStack_64;
  
  iVar1 = FUN_0c111fb4(0x2ccb8000,auStack_88);
  if ((iVar1 == 0) && ((uStack_80 & 0xf000) == 0x8000)) {
    if (iStack_64 < (int)(uint)(uStack_68 < 0x98)) {
      hostname(0x2ccb8000);
      FUN_0c130d20(6,0x2ccb87f4,0x2ccb7f08,0x2cdc096c,uStack_68);
    }
    else {
      iVar1 = aKz(0x2ccb8000,0x2cc97100);
      if (iVar1 != 0) {
        iVar2 = report_screen_on_count_power_event(0x800);
        if (iVar2 != 0) {
LAB_0c9e3838:
          iVar3 = FUN_0c12b410(iVar2,0x800,iVar1);
          do {
            if (iVar3 == 0) {
              aod_alarm_cb(iVar2);
              FUN_0c12aea0(iVar1);
              hostname(0x2ccb8000);
              FUN_0c130d20(4,0x2ccb8828,0x2ccb7f08,0x2cdc096c);
              return 0;
            }
            uVar4 = func_0x0ca00c88(iVar2);
            if (uVar4 == 0x7ff) {
              if (*(char *)(iVar2 + 0x7fe) != '\n') goto LAB_0c9e38c4;
              puVar7 = (undefined1 *)(iVar2 + 0x7fe);
            }
            else {
              if (uVar4 == 0) goto LAB_0c9e3838;
              uVar6 = uVar4 - 1;
              if (*(char *)(iVar2 + (uVar4 - 1)) != '\n') {
                uVar6 = uVar4;
              }
              if (uVar6 < 0x98) goto LAB_0c9e3838;
              puVar7 = (undefined1 *)(uVar6 + iVar2);
            }
            *puVar7 = 0;
            iVar3 = FUN_0c175e18(iVar2);
            if (iVar3 == 0) goto LAB_0c9e3838;
            iVar5 = FbK(iVar3,0x2cb5e434);
            if (iVar5 != 0) {
              png_set_keep_unknown_chunks(iVar3);
              aod_alarm_cb(iVar2);
              FUN_0c12aea0(iVar1);
              return 1;
            }
            png_set_keep_unknown_chunks(iVar3);
            iVar3 = FUN_0c12b410(iVar2,0x800,iVar1);
          } while( true );
        }
        FUN_0c12aea0(iVar1);
      }
    }
  }
  return 0;
  while (iVar3 != 10) {
LAB_0c9e38c4:
    iVar3 = FUN_0c12b3e0(iVar1);
    if (iVar3 == -1) break;
  }
  goto LAB_0c9e3838;
}


