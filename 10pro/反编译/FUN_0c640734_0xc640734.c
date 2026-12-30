// FUN_0c640734 @ 0xc640734  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c640734(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int unaff_r5;
  int *unaff_r7;
  int *piVar6;
  
  iVar1 = FUN_0c12bcd8(unaff_r7 + 0x13);
  if (iVar1 < 0x39) {
    FUN_0c130d20(6,0x2cc100b8,unaff_r7 + 0x13,iVar1);
    unaff_r5 = iVar1;
  }
  else {
    FUN_0c130d20(6,0x2cc1008c,iVar1);
  }
  FUN_0c130d20(6,0x2cc100e0,unaff_r5);
  iVar1 = aKz(0x2cc10104,0x2cc97100);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cc10120,0x2cc10104);
  }
  else {
    FUN_0c12b198(iVar1,0,2);
    iVar2 = location(iVar1);
    FUN_0c12b198(iVar1,0);
    iVar3 = report_screen_on_count_power_event(iVar2 + 1);
    unaff_r7[1] = iVar3;
    if (iVar3 != 0) {
      iVar2 = FUN_0c12afd0(iVar3,1,iVar2,iVar1);
      iVar3 = unaff_r7[1];
      *(undefined1 *)(iVar3 + iVar2) = 0;
      FUN_0c12aea0(iVar1);
      iVar1 = FUN_0c175e18(iVar3);
      *unaff_r7 = iVar1;
      if (iVar1 == 0) {
        FUN_0c130d20(3,0x2cc10140);
      }
      else {
        iVar1 = FUN_0c1760c8(iVar1,0x2cc10154);
        if ((iVar1 == 0) || (iVar2 = FUN_0c176ad8(), iVar2 == 0)) {
          FUN_0c130d20(3,0x2cc10164);
        }
        else {
          piVar5 = *(int **)(iVar1 + 8);
          if (piVar5 == (int *)0x0) {
            png_set_keep_unknown_chunks(*unaff_r7);
          }
          else {
            FUN_0c1760c8(piVar5,0x2cc10180);
            iVar1 = -1;
LAB_0c6407ea:
            func_0x0c4c8980(unaff_r7 + 0x13,0,0x104);
            iVar2 = FUN_0c1760c8(piVar5,0x2cb87ffc);
            if ((iVar2 == 0) || (iVar3 = FUN_0c176abc(), iVar3 == 0)) {
              FUN_0c130d20(3,0x2cc101a8);
            }
            else {
              FUN_0c130ab8(unaff_r7 + 0x14,*(undefined4 *)(iVar2 + 0x10),0x40);
              iVar2 = FUN_0c1760c8(piVar5,0x2cb87fd0);
              if ((iVar2 == 0) || (iVar3 = FUN_0c176abc(), iVar3 == 0)) {
                FUN_0c130d20(3,0x2cc101c0);
              }
              else {
                FUN_0c130ab8(unaff_r7 + 0x24,*(undefined4 *)(iVar2 + 0x10),0x40);
                iVar2 = FUN_0c1760c8(piVar5,_FUN_0c640a80);
                if ((iVar2 == 0) || (iVar3 = FUN_0c176abc(), iVar3 == 0)) {
                  FUN_0c130d20(3,0x2cc101e8);
                }
                else {
                  FUN_0c130ab8(unaff_r7 + 0x34,*(undefined4 *)(iVar2 + 0x10),0x40);
                  iVar2 = FUN_0c1760c8(piVar5,0x2cc10200);
                  if ((iVar2 != 0) && (iVar3 = FUN_0c176abc(), iVar3 != 0)) {
                    FUN_0c130ab8(unaff_r7 + 0x44,*(undefined4 *)(iVar2 + 0x10),0x40);
                    unaff_r7[0x13] = unaff_r5;
                    piVar5 = (int *)*piVar5;
                    if (piVar5 != (int *)0x0) {
                      do {
                        iVar2 = FUN_0c1760c8(piVar5,0x2cc10180);
                        if (iVar2 != 0) {
                          iVar1 = FUN_0c176aa0();
                          if ((iVar1 != 0) &&
                             (iVar1 = 0,
                             *(int *)(iVar2 + 0x1c) == unaff_r5 >> 0x1f &&
                             *(int *)(iVar2 + 0x18) == unaff_r5)) goto LAB_0c6407ea;
                        }
                        FUN_0c130d20(3,0x2cc1018c);
                        piVar5 = (int *)*piVar5;
                        if (piVar5 == (int *)0x0) {
                          iVar1 = 0;
                          goto LAB_0c640904;
                        }
                      } while( true );
                    }
                    png_set_keep_unknown_chunks(*unaff_r7);
                    goto LAB_0c640922;
                  }
                  FUN_0c130d20(3,0x2cc1020c);
                }
              }
            }
LAB_0c640904:
            png_set_keep_unknown_chunks(*unaff_r7);
            if (iVar1 == 0) {
LAB_0c640922:
              piVar6 = unaff_r7 + 0x24;
              piVar5 = unaff_r7 + 0x14;
              FUN_0c130d20(6,0x2cc10234,piVar5,piVar6);
              func_0x0c4c8980(unaff_r7 + 3,0,0x40);
              FUN_0c31adb0(0x2cb87ff4,unaff_r7 + 3,0x2cb88ea8);
              iVar1 = func_0x0c4c9518(unaff_r7 + 3,piVar5);
              if (iVar1 != 0) {
                iVar1 = FUN_0c31ad64(0x2cb87ff4,piVar5);
                if (iVar1 < 0) {
                  uVar4 = 0x2cc10254;
                }
                else {
                  uVar4 = 0x2cc10274;
                }
                FUN_0c130d20(3,uVar4);
              }
              func_0x0c4c8980(unaff_r7 + 3,0,0x40);
              FUN_0c31adb0(0x2cb87fc8,unaff_r7 + 3,0x2cb88ea8);
              iVar1 = func_0x0c4c9518(unaff_r7 + 3,piVar6);
              if (iVar1 != 0) {
                iVar1 = FUN_0c31ad64(0x2cb87fc8,piVar6);
                if (iVar1 < 0) {
                  uVar4 = 0x2cc10294;
                }
                else {
                  uVar4 = 0x2cc102b8;
                }
                FUN_0c130d20(3,uVar4);
              }
              func_0x0c4c8980(unaff_r7 + 3,0,0x40);
              FUN_0c31adb0(0x2cb86324,unaff_r7 + 3,0x2cb88ea8);
              iVar1 = func_0x0c4c9518(unaff_r7 + 3,unaff_r7 + 0x34);
              if (iVar1 != 0) {
                iVar1 = FUN_0c31ad64(0x2cb86324,unaff_r7 + 0x34);
                if (iVar1 < 0) {
                  uVar4 = 0x2cc102d8;
                }
                else {
                  uVar4 = 0x2cc102fc;
                }
                FUN_0c130d20(3,uVar4);
              }
              func_0x0c4c8980(unaff_r7 + 3,0,0x40);
              FUN_0c31adb0(0x2cb7484c,unaff_r7 + 3,0x2cb88ea8);
              iVar1 = func_0x0c4c9518(unaff_r7 + 3,unaff_r7 + 0x44);
              if (iVar1 != 0) {
                iVar1 = FUN_0c31ad64(0x2cb7484c,unaff_r7 + 0x44);
                if (iVar1 < 0) {
                  uVar4 = 0x2cc1031c;
                }
                else {
                  uVar4 = 0x2cc10334;
                }
                FUN_0c130d20(3,uVar4);
              }
              aod_alarm_cb(unaff_r7[1]);
              return 0;
            }
          }
        }
      }
      FUN_0c130d20(3,0x2cc10224);
      aod_alarm_cb(unaff_r7[1]);
      return 0xffffffff;
    }
    FUN_0c130d20(3,0x2cc9393c);
    FUN_0c12aea0(iVar1);
  }
  FUN_0c130d20(3,0x2cc10130);
  return 0xffffffff;
}


