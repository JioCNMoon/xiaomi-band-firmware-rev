// FUN_0c5bcafc @ 0xc5bcafc  (thumb)

void FUN_0c5bcafc(undefined4 param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  short sVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  char *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int iVar9;
  int unaff_r10;
  int unaff_r11;
  int iVar10;
  undefined8 unaff_d8;
  undefined8 uVar11;
  undefined8 uVar12;
  
  do {
    *(char *)(unaff_r5 + 0x5d) = (char)param_3;
    if ((param_3 != 0) &&
       (param_3 = *(uint *)(*(int *)(unaff_r4 + 0x38) + unaff_r11 + 0x18), param_3 == 0xffffffff)) {
      param_3 = 0;
    }
    *(uint *)(unaff_r5 + 0x60) = param_3;
    sVar2 = *(short *)(*(int *)(unaff_r4 + 0x38) + unaff_r11 + 0x1c);
    *(short *)(unaff_r5 + 100) = sVar2;
    if (sVar2 == 0) {
      iVar6 = *(int *)(unaff_r4 + 0x38) + unaff_r11;
    }
    else {
      iVar6 = *(int *)(unaff_r4 + 0x38) + unaff_r11;
      if (*(short *)(iVar6 + 0x1c) != 0) {
        iVar10 = 0;
        iVar5 = unaff_r5 + 0x66;
        do {
          FUN_0c130ab8(iVar5,*(undefined4 *)(*(int *)(iVar6 + 0x20) + iVar10 * 4),5);
          iVar10 = iVar10 + 1;
          iVar6 = *(int *)(unaff_r4 + 0x38) + unaff_r11;
          iVar5 = iVar5 + 5;
        } while (iVar10 < (int)(uint)*(ushort *)(iVar6 + 0x1c));
      }
    }
    uVar7 = (uint)*(byte *)(iVar6 + 0x24);
    *(byte *)(unaff_r5 + 0x84) = *(byte *)(iVar6 + 0x24);
    if ((uVar7 != 0) &&
       (uVar7 = *(uint *)(*(int *)(unaff_r4 + 0x38) + unaff_r11 + 0x28), uVar7 == 0xffffffff)) {
      uVar7 = 0;
    }
    *(uint *)(unaff_r5 + 0x80) = uVar7;
    unaff_r10 = unaff_r10 + 1;
    unaff_r5 = unaff_r5 + 0x88;
    if ((int)(uint)*(ushort *)(unaff_r4 + 0x34) <= unaff_r10) {
      iVar6 = *unaff_r7;
      iVar10 = unaff_r7[1];
      do {
        iVar5 = FUN_0c5b15bc(iVar6,iVar6);
        if (iVar5 < 0) {
          FUN_0c130d20(3,0x2cbe9a80,0x2cbe9948,0x2cd40124);
          aod_alarm_cb(iVar6);
          iVar6 = unaff_r7[5];
LAB_0c5bc870:
          if (iVar6 != 0) {
LAB_0c5bc872:
            aod_alarm_cb();
            unaff_r7[5] = 0;
          }
          FUN_0c5b15ac();
          FUN_0c67cc08(0);
          if (unaff_r7[2] == 0) {
            FUN_0c31a910(0x2cbef894);
          }
          else {
            bVar1 = *(byte *)((int)unaff_r7 + 0x13);
            FUN_0c130d20(4,0x2cbef878,0x2cbe9948,0x2cd40124);
            uVar7 = FUN_0c31afe0(0x2cbef894,0);
            if (bVar1 == uVar7) {
              FUN_0c130d20(4,0x2cbef8ac,0x2cbe9948,0x2cd40124);
            }
            else {
              FUN_0c67ccd4((uint)bVar1);
            }
          }
          if (cRam20120136 != '\0') {
            cRam20120136 = '\0';
            FUN_0c981584(0x2bffef,0);
          }
          FUN_0c130d20(4,0x2cb8e950,0x2cbe9948,0x2cd40124);
          return;
        }
        aod_alarm_cb(iVar6);
        do {
          pcVar8 = unaff_r4;
          unaff_r6 = unaff_r6 + 1;
          unaff_r4 = pcVar8 + 0x48;
          if (unaff_r7[3] == unaff_r6) {
            if (unaff_r7[5] != 0) {
              if (iVar10 != 0) goto LAB_0c5bc872;
              FUN_0c130d20(3,0x2cbef8fc,0x2cbe9948,0x2cd40124);
              FUN_0c5b196c();
              if (unaff_r7[5] != 0) {
                aod_alarm_cb();
                unaff_r7[5] = 0;
              }
            }
            FUN_0c130d20(4,0x2cbede34,0x2cbe9948,0x2cd40124);
            uVar4 = FUN_0c5b2130(0);
            FUN_0c67cd2c(uVar4,0);
            iVar6 = unaff_r7[5];
            goto LAB_0c5bc870;
          }
          iVar6 = *(int *)(pcVar8 + 0x4c);
          if (iVar6 != 0) {
            iVar5 = func_0x0c4c9518(iVar6,0x2cbe9d88);
            if ((((iVar5 == 0) || (iVar5 = func_0x0c4c9518(iVar6,0x2cbedb4c), iVar5 == 0)) ||
                (iVar5 = func_0x0c4c9518(iVar6,0x2cbedb70), iVar5 == 0)) ||
               ((iVar5 = func_0x0c4c9518(iVar6,0x2cbedb94), iVar5 == 0 ||
                (iVar5 = func_0x0c4c9518(iVar6,0x2cbedbb8), iVar5 == 0)))) {
              unaff_r7[2] = 1;
            }
            else {
              iVar5 = func_0x0c4c9518(iVar6,0x2cbec3e4);
              iVar9 = unaff_r7[2];
              if (iVar5 == 0) {
                iVar9 = 1;
              }
              unaff_r7[2] = iVar9;
            }
          }
          iVar6 = FUN_0c5b6b20(*unaff_r4,iVar6,*(undefined4 *)(pcVar8 + 0x50),
                               *(undefined4 *)(pcVar8 + 0x54));
          if (iVar6 < 0) {
            FUN_0c130d20(3,0x2cbe9a80,0x2cbe9948,0x2cd40124);
            iVar6 = unaff_r7[5];
            goto LAB_0c5bc870;
          }
          if ((unaff_r7[5] != 0) &&
             (iVar6 = func_0x0c4c9518(unaff_r7[5],*(undefined4 *)(pcVar8 + 0x4c)), iVar6 == 0)) {
            iVar10 = 1;
          }
          piVar3 = (int *)async_complete_screen_state_change(1,0x28);
          iVar6 = FUN_0c1306b4(*(undefined4 *)(pcVar8 + 0x4c));
          *piVar3 = iVar6;
          piVar3[1] = 0;
          iVar5 = FUN_0c1306b4(*(undefined4 *)(pcVar8 + 0x50));
          *(undefined1 *)(piVar3 + 8) = 0;
          piVar3[2] = iVar5;
          uVar11 = unaff_d8;
          if (pcVar8[0x5c] != '\0') {
            iVar5 = *(int *)(pcVar8 + 0x60);
            uVar11 = FUN_0c67ddd8(iVar5 % 100,iVar5 * 0x51eb851f);
            uVar11 = _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x47ae147b,
                                      0x3f847ae1);
            uVar12 = FUN_0c67ddd8(iVar5 / 100);
            uVar11 = fusion_center_subscribe_all
                               ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                                (int)((ulonglong)uVar12 >> 0x20));
          }
          *(undefined8 *)(piVar3 + 4) = uVar11;
          switch(*unaff_r4) {
          case '\x01':
            bt_log_module_disable(piVar3);
            iVar6 = *piVar3;
            break;
          default:
            FUN_0c5b76cc(piVar3,*(undefined4 *)(pcVar8 + 0x58));
            break;
          case '\x04':
            FUN_0c130d20(4,0x2cbeca24,0x2cbe9948,0x2cd40124);
            FUN_0c5b1830(*piVar3);
            iVar6 = FUN_0c5b2210(piVar3);
            goto joined_r0x0c5bc93a;
          case '\x05':
          case '\a':
          case '\b':
            FUN_0c5bbfa4(*unaff_r4,piVar3,*(undefined4 *)(pcVar8 + 0x58));
            FUN_0c5bc5ac(*(undefined4 *)(pcVar8 + 0x4c),(int)unaff_r7 + 0x13);
            iVar6 = *piVar3;
            break;
          case '\x06':
            if ((*(int *)(pcVar8 + 0x58) == 0) ||
               (iVar5 = func_0x0c4c9518(*(int *)(pcVar8 + 0x58),0x2cbed834), iVar5 != 0)) {
              piVar3[9] = 0x65;
            }
            else {
              piVar3[9] = 0x66;
            }
          }
          FUN_0c5b1830(iVar6);
          iVar6 = FUN_0c5b2210(piVar3);
joined_r0x0c5bc93a:
          if (iVar6 < 0) {
            FUN_0c130d20(3,0x2cbe9a80,0x2cbe9948,0x2cd40124);
            if (*piVar3 != 0) {
              aod_alarm_cb();
            }
            if (piVar3[1] != 0) {
              aod_alarm_cb();
            }
            if (piVar3[2] != 0) {
              aod_alarm_cb();
            }
            aod_alarm_cb(piVar3);
            iVar6 = unaff_r7[5];
            goto LAB_0c5bc870;
          }
          if (*piVar3 != 0) {
            aod_alarm_cb();
          }
          if (piVar3[1] != 0) {
            aod_alarm_cb();
          }
          if (piVar3[2] != 0) {
            aod_alarm_cb();
          }
          aod_alarm_cb(piVar3);
        } while (*unaff_r4 != '\x01');
        iVar6 = async_complete_screen_state_change(1,1000);
        FUN_0c130ab8(iVar6,*(undefined4 *)(pcVar8 + 0x4c),0x32);
        *(char *)(iVar6 + 0x32) = pcVar8[0x65];
        *(undefined4 *)(iVar6 + 0x34) = *(undefined4 *)(pcVar8 + 0x68);
        *(undefined4 *)(iVar6 + 0x3c) = *(undefined4 *)(pcVar8 + 0x78);
        *(undefined4 *)(iVar6 + 0x38) = *(undefined4 *)(pcVar8 + 0x70);
        sVar2 = *(short *)(pcVar8 + 0x84);
        *(short *)(iVar6 + 0x2ec) = sVar2;
        if (sVar2 != 0) {
          iVar5 = 0;
          iVar9 = iVar6 + 0x2ee;
          do {
            FUN_0c130ab8(iVar9,*(undefined4 *)(*(int *)(pcVar8 + 0x88) + iVar5 * 4),0x32);
            iVar5 = iVar5 + 1;
            iVar9 = iVar9 + 0x32;
          } while (iVar5 < (int)(uint)*(ushort *)(pcVar8 + 0x84));
        }
        sVar2 = *(short *)(pcVar8 + 0x7c);
        *(short *)(iVar6 + 0x40) = sVar2;
      } while ((sVar2 == 0) || (*(undefined1 *)(iVar6 + 0x32) = 0, *(short *)(pcVar8 + 0x7c) == 0));
      unaff_r5 = iVar6 + 0x44;
      *unaff_r7 = iVar6;
      unaff_r7[1] = iVar10;
      unaff_r10 = 0;
    }
    unaff_r11 = unaff_r10 * 0x2c;
    FUN_0c130ab8(unaff_r5,*(undefined4 *)(*(int *)(unaff_r4 + 0x38) + unaff_r11),0x32);
    *(undefined4 *)(unaff_r5 + 0x34) = *(undefined4 *)(*(int *)(unaff_r4 + 0x38) + unaff_r11 + 4);
    *(undefined2 *)(unaff_r5 + 0x42) = *(undefined2 *)(*(int *)(unaff_r4 + 0x38) + unaff_r11 + 0xc);
    iVar6 = *(int *)(unaff_r4 + 0x38) + unaff_r11;
    if (*(short *)(iVar6 + 0xc) != 0) {
      iVar10 = 0;
      iVar5 = unaff_r5 + 0x44;
      do {
        FUN_0c130ab8(iVar5,*(undefined4 *)(*(int *)(iVar6 + 0x10) + iVar10 * 4),5);
        iVar10 = iVar10 + 1;
        iVar6 = *(int *)(unaff_r4 + 0x38) + unaff_r11;
        iVar5 = iVar5 + 5;
      } while (iVar10 < (int)(uint)*(ushort *)(iVar6 + 0xc));
    }
    param_3 = (uint)*(byte *)(iVar6 + 0x14);
  } while( true );
}


