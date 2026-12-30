// FUN_0c640708 @ 0xc640708  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c640708(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined1 auStack_16c [64];
  int iStack_12c;
  undefined1 auStack_128 [64];
  undefined1 auStack_e8 [64];
  undefined1 auStack_a8 [64];
  undefined1 auStack_68 [68];
  
  iVar1 = FUN_0c31c614();
  func_0x0c4c8980(&iStack_12c,0,0x20);
  iVar2 = FUN_0c31adb0(0x2cbfab7c,&iStack_12c,0);
  if (iVar2 < 1) {
    FUN_0c130d20(6,0x2cc10064);
  }
  else {
    iVar2 = FUN_0c12bcd8(&iStack_12c);
    if (iVar2 < 0x39) {
      FUN_0c130d20(6,0x2cc100b8,&iStack_12c,iVar2);
      iVar1 = iVar2;
    }
    else {
      FUN_0c130d20(6,0x2cc1008c,iVar2);
    }
  }
  FUN_0c130d20(6,0x2cc100e0,iVar1);
  iVar2 = aKz(0x2cc10104,0x2cc97100);
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cc10120,0x2cc10104);
  }
  else {
    FUN_0c12b198(iVar2,0,2);
    iVar3 = location(iVar2);
    FUN_0c12b198(iVar2,0);
    iVar4 = report_screen_on_count_power_event(iVar3 + 1);
    if (iVar4 != 0) {
      iVar3 = FUN_0c12afd0(iVar4,1,iVar3,iVar2);
      *(undefined1 *)(iVar4 + iVar3) = 0;
      FUN_0c12aea0(iVar2);
      iVar2 = FUN_0c175e18(iVar4);
      if (iVar2 == 0) {
        FUN_0c130d20(3,0x2cc10140);
      }
      else {
        iVar3 = FUN_0c1760c8(iVar2,0x2cc10154);
        if ((iVar3 == 0) || (iVar5 = FUN_0c176ad8(), iVar5 == 0)) {
          FUN_0c130d20(3,0x2cc10164);
        }
        else {
          piVar8 = *(int **)(iVar3 + 8);
          if (piVar8 == (int *)0x0) {
            png_set_keep_unknown_chunks(iVar2);
          }
          else {
            FUN_0c1760c8(piVar8,0x2cc10180);
            iVar3 = -1;
LAB_0c6407ea:
            func_0x0c4c8980(&iStack_12c,0,0x104);
            iVar5 = FUN_0c1760c8(piVar8,0x2cb87ffc);
            if ((iVar5 == 0) || (iVar6 = FUN_0c176abc(), iVar6 == 0)) {
              FUN_0c130d20(3,0x2cc101a8);
            }
            else {
              FUN_0c130ab8(auStack_128,*(undefined4 *)(iVar5 + 0x10),0x40);
              iVar5 = FUN_0c1760c8(piVar8,0x2cb87fd0);
              if ((iVar5 == 0) || (iVar6 = FUN_0c176abc(), iVar6 == 0)) {
                FUN_0c130d20(3,0x2cc101c0);
              }
              else {
                FUN_0c130ab8(auStack_e8,*(undefined4 *)(iVar5 + 0x10),0x40);
                iVar5 = FUN_0c1760c8(piVar8,_FUN_0c640a80);
                if ((iVar5 == 0) || (iVar6 = FUN_0c176abc(), iVar6 == 0)) {
                  FUN_0c130d20(3,0x2cc101e8);
                }
                else {
                  FUN_0c130ab8(auStack_a8,*(undefined4 *)(iVar5 + 0x10),0x40);
                  iVar5 = FUN_0c1760c8(piVar8,0x2cc10200);
                  if ((iVar5 != 0) && (iVar6 = FUN_0c176abc(), iVar6 != 0)) {
                    FUN_0c130ab8(auStack_68,*(undefined4 *)(iVar5 + 0x10),0x40);
                    piVar8 = (int *)*piVar8;
                    iStack_12c = iVar1;
                    if (piVar8 != (int *)0x0) {
                      do {
                        iVar5 = FUN_0c1760c8(piVar8,0x2cc10180);
                        if (iVar5 != 0) {
                          iVar3 = FUN_0c176aa0();
                          if ((iVar3 != 0) &&
                             (iVar3 = 0,
                             *(int *)(iVar5 + 0x1c) == iVar1 >> 0x1f &&
                             *(int *)(iVar5 + 0x18) == iVar1)) goto LAB_0c6407ea;
                        }
                        FUN_0c130d20(3,0x2cc1018c);
                        piVar8 = (int *)*piVar8;
                        if (piVar8 == (int *)0x0) {
                          iVar3 = 0;
                          goto LAB_0c640904;
                        }
                      } while( true );
                    }
                    png_set_keep_unknown_chunks(iVar2);
                    goto LAB_0c640922;
                  }
                  FUN_0c130d20(3,0x2cc1020c);
                }
              }
            }
LAB_0c640904:
            png_set_keep_unknown_chunks(iVar2);
            if (iVar3 == 0) {
LAB_0c640922:
              FUN_0c130d20(6,0x2cc10234,auStack_128,auStack_e8,auStack_a8,auStack_68);
              func_0x0c4c8980(auStack_16c,0,0x40);
              FUN_0c31adb0(0x2cb87ff4,auStack_16c,0x2cb88ea8);
              iVar1 = func_0x0c4c9518(auStack_16c,auStack_128);
              if (iVar1 != 0) {
                iVar1 = FUN_0c31ad64(0x2cb87ff4,auStack_128);
                if (iVar1 < 0) {
                  uVar7 = 0x2cc10254;
                }
                else {
                  uVar7 = 0x2cc10274;
                }
                FUN_0c130d20(3,uVar7);
              }
              func_0x0c4c8980(auStack_16c,0,0x40);
              FUN_0c31adb0(0x2cb87fc8,auStack_16c,0x2cb88ea8);
              iVar1 = func_0x0c4c9518(auStack_16c,auStack_e8);
              if (iVar1 != 0) {
                iVar1 = FUN_0c31ad64(0x2cb87fc8,auStack_e8);
                if (iVar1 < 0) {
                  uVar7 = 0x2cc10294;
                }
                else {
                  uVar7 = 0x2cc102b8;
                }
                FUN_0c130d20(3,uVar7);
              }
              func_0x0c4c8980(auStack_16c,0,0x40);
              FUN_0c31adb0(0x2cb86324,auStack_16c,0x2cb88ea8);
              iVar1 = func_0x0c4c9518(auStack_16c,auStack_a8);
              if (iVar1 != 0) {
                iVar1 = FUN_0c31ad64(0x2cb86324,auStack_a8);
                if (iVar1 < 0) {
                  uVar7 = 0x2cc102d8;
                }
                else {
                  uVar7 = 0x2cc102fc;
                }
                FUN_0c130d20(3,uVar7);
              }
              func_0x0c4c8980(auStack_16c,0,0x40);
              FUN_0c31adb0(0x2cb7484c,auStack_16c,0x2cb88ea8);
              iVar1 = func_0x0c4c9518(auStack_16c,auStack_68);
              if (iVar1 != 0) {
                iVar1 = FUN_0c31ad64(0x2cb7484c,auStack_68);
                if (iVar1 < 0) {
                  uVar7 = 0x2cc1031c;
                }
                else {
                  uVar7 = 0x2cc10334;
                }
                FUN_0c130d20(3,uVar7);
              }
              aod_alarm_cb(iVar4);
              return 0;
            }
          }
        }
      }
      FUN_0c130d20(3,0x2cc10224);
      aod_alarm_cb(iVar4);
      return 0xffffffff;
    }
    FUN_0c130d20(3,0x2cc9393c);
    FUN_0c12aea0(iVar2);
  }
  FUN_0c130d20(3,0x2cc10130);
  return 0xffffffff;
}


