// FUN_0c4428ac @ 0xc4428ac  (thumb)

void FUN_0c4428ac(void)

{
  bool bVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  char cVar10;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  
  iVar4 = FUN_0c31afe0(0x2cb60c60,0);
  if (iVar4 == 0) {
    uRam2010fe14 = 1;
  }
  if (((puRam2010fe30 == (undefined1 *)0x0) &&
      (puRam2010fe30 = (undefined1 *)report_screen_on_count_power_event(0x24),
      puRam2010fe30 == (undefined1 *)0x0)) ||
     ((iRam2010fe10 == 0 &&
      (iRam2010fe10 = report_screen_on_count_power_event(0x240), iRam2010fe10 == 0)))) {
    FUN_0c130d20(3,0x2cb96764,0x2cb9669c,0x2cd1ece0);
    if (puRam2010fe30 != (undefined1 *)0x0) {
      aod_alarm_cb();
      puRam2010fe30 = (undefined1 *)0x0;
    }
    if (iRam2010fe10 != 0) {
      aod_alarm_cb();
      iRam2010fe10 = 0;
    }
  }
  else {
    func_0x0c4c9520(iRam2010fe10,0,0x240);
    iVar5 = FUN_0c443314(iRam2010fe10,0x240);
    iVar4 = iRam2010fe10;
    if ((iVar5 == 0) && (iRam2010fe10 != 0)) {
      *(undefined1 *)(iRam2010fe10 + 0x1d4) = 7;
      *(undefined1 *)(iVar4 + 0x14) = 4;
      *(undefined1 *)(iVar4 + 0x54) = 3;
      *(undefined1 *)(iVar4 + 0x94) = 2;
      *(undefined1 *)(iVar4 + 0xd4) = 1;
      *(undefined1 *)(iVar4 + 0x114) = 5;
      *(undefined1 *)(iVar4 + 0x194) = 0;
      *(undefined1 *)(iVar4 + 0x154) = 6;
      uVar3 = uRam2cd1ed1c;
      uVar9 = uRam2cd1ed18;
      uVar8 = uRam2cd1ed14;
      uVar7 = uRam2cd1ed10;
      uVar6 = uRam2cd1ed0c;
      uStack_2c = (undefined2)uRam2cd1ed1c;
      uStack_3c._1_1_ = (undefined1)(uRam2cd1ed0c >> 8);
      *(undefined1 *)(iVar4 + 0x15) = uStack_3c._1_1_;
      uStack_3c._3_1_ = (undefined1)(uVar6 >> 0x18);
      *(undefined1 *)(iVar4 + 0x55) = uStack_3c._3_1_;
      uStack_38._1_1_ = (undefined1)((uint)uVar7 >> 8);
      *(undefined1 *)(iVar4 + 0x95) = uStack_38._1_1_;
      uStack_38._3_1_ = (undefined1)((uint)uVar7 >> 0x18);
      *(undefined1 *)(iVar4 + 0xd5) = uStack_38._3_1_;
      uStack_34._1_1_ = (undefined1)((uint)uVar8 >> 8);
      *(undefined1 *)(iVar4 + 0x115) = uStack_34._1_1_;
      uStack_34._3_1_ = (undefined1)((uint)uVar8 >> 0x18);
      *(undefined1 *)(iVar4 + 0x155) = uStack_34._3_1_;
      uStack_30._1_1_ = (undefined1)((uint)uVar9 >> 8);
      *(undefined1 *)(iVar4 + 0x195) = uStack_30._1_1_;
      uStack_30._3_1_ = (undefined1)((uint)uVar9 >> 0x18);
      *(undefined1 *)(iVar4 + 0x214) = 8;
      *(undefined1 *)(iVar4 + 0x1d5) = uStack_30._3_1_;
      *(char *)(iVar4 + 0x215) = (char)((uint)uVar3 >> 8);
      uStack_3c = uVar6;
      uStack_38 = uVar7;
      uStack_34 = uVar8;
      uStack_30 = uVar9;
      cVar10 = '\0';
    }
    else {
      cVar10 = '\0';
    }
    do {
      if (iVar4 != 0) {
        if (*(char *)(iVar4 + 0x14) != cVar10) {
          if (*(char *)(iVar4 + 0x54) == cVar10) {
            iVar4 = iVar4 + 0x40;
          }
          else if (*(char *)(iVar4 + 0x94) == cVar10) {
            iVar4 = iVar4 + 0x80;
          }
          else if (*(char *)(iVar4 + 0xd4) == cVar10) {
            iVar4 = iVar4 + 0xc0;
          }
          else if (*(char *)(iVar4 + 0x114) == cVar10) {
            iVar4 = iVar4 + 0x100;
          }
          else if (*(char *)(iVar4 + 0x154) == cVar10) {
            iVar4 = iVar4 + 0x140;
          }
          else if (*(char *)(iVar4 + 0x194) == cVar10) {
            iVar4 = iVar4 + 0x180;
          }
          else if (*(char *)(iVar4 + 0x1d4) == cVar10) {
            iVar4 = iVar4 + 0x1c0;
          }
          else {
            if (*(char *)(iVar4 + 0x214) != cVar10) {
              FUN_0c130d20(3,0x2cb966a8,0x2cb9669c,0x2cd1ec8c);
              goto joined_r0x0c44298a;
            }
            iVar4 = iVar4 + 0x200;
          }
        }
        FUN_0c4424c0(iVar4 + 0x18,cVar10);
      }
joined_r0x0c44298a:
      iVar4 = iRam2010fe10;
      bVar1 = cVar10 != '\b';
      iRam2010fe10 = iVar4;
      cVar10 = cVar10 + '\x01';
    } while (bVar1);
    iVar4 = 0;
    while( true ) {
      while( true ) {
        puVar2 = puRam2010fe30;
        *(undefined4 *)(puRam2010fe30 + iVar4 * 0xc) = 0;
        *(undefined4 *)(puVar2 + iVar4 * 0xc + 4) = 0;
        *(undefined4 *)(puVar2 + iVar4 * 0xc + 8) = 0;
        if (iVar4 != 0) break;
        *(undefined4 *)(puVar2 + 4) = 0x2cb966c8;
        *(undefined4 *)(puVar2 + 8) = 0x2cb966fc;
        readjust_scroll(&uStack_3c,0xf);
        *puVar2 = (undefined1)uStack_3c;
        FUN_0c130d20(6,0x2cb9673c,0x2cb96730,0x2cd1ecf0,0,uStack_3c & 0xff);
        iVar4 = 1;
      }
      if (iVar4 == 2) break;
      iVar4 = 2;
    }
  }
  return;
}


