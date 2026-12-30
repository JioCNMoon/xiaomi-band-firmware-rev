// FUN_0c6407a8 @ 0xc6407a8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c6407a8(undefined4 param_1,undefined4 param_2,undefined1 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int unaff_r5;
  int *unaff_r7;
  int *piVar6;
  
  iVar4 = unaff_r7[1];
  *(undefined1 *)(iVar4 + param_4) = param_3;
  FUN_0c12aea0();
  iVar4 = FUN_0c175e18(iVar4);
  *unaff_r7 = iVar4;
  if (iVar4 == 0) {
    FUN_0c130d20(3,0x2cc10140);
  }
  else {
    iVar4 = FUN_0c1760c8(iVar4,0x2cc10154);
    if ((iVar4 == 0) || (iVar1 = FUN_0c176ad8(), iVar1 == 0)) {
      FUN_0c130d20(3,0x2cc10164);
    }
    else {
      piVar5 = *(int **)(iVar4 + 8);
      if (piVar5 == (int *)0x0) {
        png_set_keep_unknown_chunks(*unaff_r7);
      }
      else {
        FUN_0c1760c8(piVar5,0x2cc10180);
        iVar4 = -1;
LAB_0c6407ea:
        func_0x0c4c8980(unaff_r7 + 0x13,0,0x104);
        iVar1 = FUN_0c1760c8(piVar5,0x2cb87ffc);
        if ((iVar1 == 0) || (iVar2 = FUN_0c176abc(), iVar2 == 0)) {
          FUN_0c130d20(3,0x2cc101a8);
        }
        else {
          FUN_0c130ab8(unaff_r7 + 0x14,*(undefined4 *)(iVar1 + 0x10),0x40);
          iVar1 = FUN_0c1760c8(piVar5,0x2cb87fd0);
          if ((iVar1 == 0) || (iVar2 = FUN_0c176abc(), iVar2 == 0)) {
            FUN_0c130d20(3,0x2cc101c0);
          }
          else {
            FUN_0c130ab8(unaff_r7 + 0x24,*(undefined4 *)(iVar1 + 0x10),0x40);
            iVar1 = FUN_0c1760c8(piVar5,_FUN_0c640a80);
            if ((iVar1 == 0) || (iVar2 = FUN_0c176abc(), iVar2 == 0)) {
              FUN_0c130d20(3,0x2cc101e8);
            }
            else {
              FUN_0c130ab8(unaff_r7 + 0x34,*(undefined4 *)(iVar1 + 0x10),0x40);
              iVar1 = FUN_0c1760c8(piVar5,0x2cc10200);
              if ((iVar1 != 0) && (iVar2 = FUN_0c176abc(), iVar2 != 0)) {
                FUN_0c130ab8(unaff_r7 + 0x44,*(undefined4 *)(iVar1 + 0x10),0x40);
                unaff_r7[0x13] = unaff_r5;
                piVar5 = (int *)*piVar5;
                if (piVar5 != (int *)0x0) {
                  do {
                    iVar1 = FUN_0c1760c8(piVar5,0x2cc10180);
                    if (iVar1 != 0) {
                      iVar4 = FUN_0c176aa0();
                      if ((iVar4 != 0) &&
                         (iVar4 = 0,
                         *(int *)(iVar1 + 0x1c) == unaff_r5 >> 0x1f &&
                         *(int *)(iVar1 + 0x18) == unaff_r5)) goto LAB_0c6407ea;
                    }
                    FUN_0c130d20(3,0x2cc1018c);
                    piVar5 = (int *)*piVar5;
                    if (piVar5 == (int *)0x0) {
                      iVar4 = 0;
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
        if (iVar4 == 0) {
LAB_0c640922:
          piVar6 = unaff_r7 + 0x24;
          piVar5 = unaff_r7 + 0x14;
          FUN_0c130d20(6,0x2cc10234,piVar5,piVar6);
          func_0x0c4c8980(unaff_r7 + 3,0,0x40);
          FUN_0c31adb0(0x2cb87ff4,unaff_r7 + 3,0x2cb88ea8);
          iVar4 = func_0x0c4c9518(unaff_r7 + 3,piVar5);
          if (iVar4 != 0) {
            iVar4 = FUN_0c31ad64(0x2cb87ff4,piVar5);
            if (iVar4 < 0) {
              uVar3 = 0x2cc10254;
            }
            else {
              uVar3 = 0x2cc10274;
            }
            FUN_0c130d20(3,uVar3);
          }
          func_0x0c4c8980(unaff_r7 + 3,0,0x40);
          FUN_0c31adb0(0x2cb87fc8,unaff_r7 + 3,0x2cb88ea8);
          iVar4 = func_0x0c4c9518(unaff_r7 + 3,piVar6);
          if (iVar4 != 0) {
            iVar4 = FUN_0c31ad64(0x2cb87fc8,piVar6);
            if (iVar4 < 0) {
              uVar3 = 0x2cc10294;
            }
            else {
              uVar3 = 0x2cc102b8;
            }
            FUN_0c130d20(3,uVar3);
          }
          func_0x0c4c8980(unaff_r7 + 3,0,0x40);
          FUN_0c31adb0(0x2cb86324,unaff_r7 + 3,0x2cb88ea8);
          iVar4 = func_0x0c4c9518(unaff_r7 + 3,unaff_r7 + 0x34);
          if (iVar4 != 0) {
            iVar4 = FUN_0c31ad64(0x2cb86324,unaff_r7 + 0x34);
            if (iVar4 < 0) {
              uVar3 = 0x2cc102d8;
            }
            else {
              uVar3 = 0x2cc102fc;
            }
            FUN_0c130d20(3,uVar3);
          }
          func_0x0c4c8980(unaff_r7 + 3,0,0x40);
          FUN_0c31adb0(0x2cb7484c,unaff_r7 + 3,0x2cb88ea8);
          iVar4 = func_0x0c4c9518(unaff_r7 + 3,unaff_r7 + 0x44);
          if (iVar4 != 0) {
            iVar4 = FUN_0c31ad64(0x2cb7484c,unaff_r7 + 0x44);
            if (iVar4 < 0) {
              uVar3 = 0x2cc1031c;
            }
            else {
              uVar3 = 0x2cc10334;
            }
            FUN_0c130d20(3,uVar3);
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


