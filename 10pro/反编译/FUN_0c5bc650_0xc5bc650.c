// FUN_0c5bc650 @ 0xc5bc650  (thumb)

void FUN_0c5bc650(int param_1)

{
  short sVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  byte bStack_35;
  int aiStack_34 [2];
  
  FUN_0c130d20(4,0x2cb86680,0x2cbe9948,0x2cd40124);
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd40124,0x2cbed88c);
    return;
  }
  aiStack_34[0] = 0;
  bStack_35 = 0;
  FUN_0c67cc08(1);
  FUN_0c5b159c();
  uVar9 = (uint)*(ushort *)(param_1 + 4);
  pcVar10 = *(char **)(param_1 + 8);
  iVar4 = FUN_0c5b1ad8();
  if (iVar4 < 0) {
    FUN_0c130d20(3,0x2cbe9a80,0x2cbe9948,0x2cd40124,0x2cbef7e4);
    if (aiStack_34[0] == 0) goto LAB_0c5bcc32;
    aod_alarm_cb(aiStack_34[0]);
    aiStack_34[0] = 0;
    FUN_0c5b15ac();
    FUN_0c67cc08(0);
  }
  else {
    FUN_0c130d20(4,0x2cbef7fc,0x2cbe9948,0x2cd40124,uVar9);
    if (uVar9 == 0) {
      FUN_0c5b196c();
      FUN_0c5b18c8(aiStack_34);
      iVar4 = aiStack_34[0];
      if (aiStack_34[0] == 0) {
        iVar4 = 0x2cb88ea8;
      }
      FUN_0c130d20(4,0x2cbef8dc,0x2cbe9948,0x2cd40124,iVar4);
      if (aiStack_34[0] != 0) {
        FUN_0c130d20(3,0x2cbef8fc,0x2cbe9948,0x2cd40124,iVar4);
        FUN_0c5b196c();
        if (aiStack_34[0] != 0) {
          aod_alarm_cb(aiStack_34[0]);
          aiStack_34[0] = 0;
          FUN_0c5b15ac();
          FUN_0c67cc08(0);
          goto LAB_0c5bca6e;
        }
      }
LAB_0c5bcc32:
      iVar4 = aiStack_34[0];
      FUN_0c5b15ac();
      FUN_0c67cc08(iVar4);
      FUN_0c31a910(0x2cbef894);
      goto joined_r0x0c5bca7a;
    }
    FUN_0c5b18c8(aiStack_34);
    iVar4 = aiStack_34[0];
    if (aiStack_34[0] == 0) {
      iVar4 = 0x2cb88ea8;
    }
    FUN_0c130d20(4,0x2cbef8dc,0x2cbe9948,0x2cd40124,iVar4);
    uVar12 = 0;
    bVar2 = false;
    bVar3 = false;
    do {
      iVar4 = *(int *)(pcVar10 + 4);
      if (iVar4 != 0) {
        iVar5 = func_0x0c4c9518(iVar4,0x2cbe9d88);
        if ((((iVar5 == 0) || (iVar5 = func_0x0c4c9518(iVar4,0x2cbedb4c), iVar5 == 0)) ||
            (iVar5 = func_0x0c4c9518(iVar4,0x2cbedb70), iVar5 == 0)) ||
           ((iVar5 = func_0x0c4c9518(iVar4,0x2cbedb94), iVar5 == 0 ||
            (iVar5 = func_0x0c4c9518(iVar4,0x2cbedbb8), iVar5 == 0)))) {
          bVar3 = true;
        }
        else {
          iVar5 = func_0x0c4c9518(iVar4,0x2cbec3e4);
          if (iVar5 == 0) {
            bVar3 = true;
          }
        }
      }
      iVar4 = FUN_0c5b6b20(*pcVar10,iVar4,*(undefined4 *)(pcVar10 + 8),
                           *(undefined4 *)(pcVar10 + 0xc),*(undefined4 *)(pcVar10 + 0x10),
                           pcVar10[0x14],*(undefined4 *)(pcVar10 + 0x18),pcVar10[0x1c],pcVar10[0x1d]
                           ,pcVar10[0x1e],*(undefined4 *)(pcVar10 + 0x20),pcVar10[0x24],
                           *(undefined4 *)(pcVar10 + 0x28),pcVar10[0x2c],
                           *(undefined4 *)(pcVar10 + 0x30),*(undefined2 *)(pcVar10 + 0x34),
                           *(undefined4 *)(pcVar10 + 0x38),*(undefined2 *)(pcVar10 + 0x3c),
                           *(undefined4 *)(pcVar10 + 0x40));
      if (iVar4 < 0) {
        FUN_0c130d20(3,0x2cbe9a80,0x2cbe9948,0x2cd40124,0x2cbef820);
        goto LAB_0c5bc870;
      }
      if ((aiStack_34[0] != 0) &&
         (iVar4 = func_0x0c4c9518(aiStack_34[0],*(undefined4 *)(pcVar10 + 4)), iVar4 == 0)) {
        bVar2 = true;
      }
      piVar6 = (int *)async_complete_screen_state_change(1,0x28);
      iVar4 = FUN_0c1306b4(*(undefined4 *)(pcVar10 + 4));
      *piVar6 = iVar4;
      piVar6[1] = 0;
      iVar5 = FUN_0c1306b4(*(undefined4 *)(pcVar10 + 8));
      *(undefined1 *)(piVar6 + 8) = 0;
      piVar6[2] = iVar5;
      if (pcVar10[0x14] == '\0') {
        uVar17 = 0;
      }
      else {
        iVar5 = *(int *)(pcVar10 + 0x18);
        uVar17 = FUN_0c67ddd8(iVar5 % 100,iVar5 * 0x51eb851f);
        uVar17 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0x47ae147b,0x3f847ae1
                                 );
        uVar18 = FUN_0c67ddd8(iVar5 / 100);
        uVar17 = fusion_center_subscribe_all
                           ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar18,
                            (int)((ulonglong)uVar18 >> 0x20));
      }
      *(undefined8 *)(piVar6 + 4) = uVar17;
      switch(*pcVar10) {
      case '\x01':
        bt_log_module_disable(piVar6);
        iVar4 = *piVar6;
        break;
      default:
        FUN_0c5b76cc(piVar6,*(undefined4 *)(pcVar10 + 0x10));
        break;
      case '\x04':
        FUN_0c130d20(4,0x2cbeca24,0x2cbe9948,0x2cd40124);
        FUN_0c5b1830(*piVar6);
        iVar4 = FUN_0c5b2210(piVar6);
        goto joined_r0x0c5bc93a;
      case '\x05':
      case '\a':
      case '\b':
        FUN_0c5bbfa4(*pcVar10,piVar6,*(undefined4 *)(pcVar10 + 0x10));
        FUN_0c5bc5ac(*(undefined4 *)(pcVar10 + 4),&bStack_35);
        iVar4 = *piVar6;
        break;
      case '\x06':
        if ((*(int *)(pcVar10 + 0x10) == 0) ||
           (iVar5 = func_0x0c4c9518(*(int *)(pcVar10 + 0x10),0x2cbed834), iVar5 != 0)) {
          piVar6[9] = 0x65;
        }
        else {
          piVar6[9] = 0x66;
        }
      }
      FUN_0c5b1830(iVar4);
      iVar4 = FUN_0c5b2210(piVar6);
joined_r0x0c5bc93a:
      if (iVar4 < 0) {
        FUN_0c130d20(3,0x2cbe9a80,0x2cbe9948,0x2cd40124,0x2cbef794);
        if (*piVar6 != 0) {
          aod_alarm_cb();
        }
        if (piVar6[1] != 0) {
          aod_alarm_cb();
        }
        if (piVar6[2] != 0) {
          aod_alarm_cb();
        }
        aod_alarm_cb(piVar6);
        goto LAB_0c5bc870;
      }
      if (*piVar6 != 0) {
        aod_alarm_cb();
      }
      if (piVar6[1] != 0) {
        aod_alarm_cb();
      }
      if (piVar6[2] != 0) {
        aod_alarm_cb();
      }
      aod_alarm_cb(piVar6);
      if (*pcVar10 == '\x01') {
        iVar4 = async_complete_screen_state_change(1,1000);
        FUN_0c130ab8(iVar4,*(undefined4 *)(pcVar10 + 4),0x32);
        *(char *)(iVar4 + 0x32) = pcVar10[0x1d];
        *(undefined4 *)(iVar4 + 0x34) = *(undefined4 *)(pcVar10 + 0x20);
        *(undefined4 *)(iVar4 + 0x3c) = *(undefined4 *)(pcVar10 + 0x30);
        *(undefined4 *)(iVar4 + 0x38) = *(undefined4 *)(pcVar10 + 0x28);
        sVar1 = *(short *)(pcVar10 + 0x3c);
        *(short *)(iVar4 + 0x2ec) = sVar1;
        if (sVar1 != 0) {
          iVar5 = 0;
          iVar15 = iVar4 + 0x2ee;
          do {
            FUN_0c130ab8(iVar15,*(undefined4 *)(*(int *)(pcVar10 + 0x40) + iVar5 * 4),0x32);
            iVar5 = iVar5 + 1;
            iVar15 = iVar15 + 0x32;
          } while (iVar5 < (int)(uint)*(ushort *)(pcVar10 + 0x3c));
        }
        sVar1 = *(short *)(pcVar10 + 0x34);
        *(short *)(iVar4 + 0x40) = sVar1;
        if ((sVar1 != 0) && (*(undefined1 *)(iVar4 + 0x32) = 0, *(short *)(pcVar10 + 0x34) != 0)) {
          iVar5 = iVar4 + 0x44;
          iVar15 = 0;
          do {
            iVar16 = iVar15 * 0x2c;
            FUN_0c130ab8(iVar5,*(undefined4 *)(*(int *)(pcVar10 + 0x38) + iVar16),0x32);
            *(undefined4 *)(iVar5 + 0x34) = *(undefined4 *)(*(int *)(pcVar10 + 0x38) + iVar16 + 4);
            *(undefined2 *)(iVar5 + 0x42) = *(undefined2 *)(*(int *)(pcVar10 + 0x38) + iVar16 + 0xc)
            ;
            iVar8 = *(int *)(pcVar10 + 0x38) + iVar16;
            if (*(short *)(iVar8 + 0xc) != 0) {
              iVar13 = 0;
              iVar14 = iVar5 + 0x44;
              do {
                FUN_0c130ab8(iVar14,*(undefined4 *)(*(int *)(iVar8 + 0x10) + iVar13 * 4),5);
                iVar13 = iVar13 + 1;
                iVar8 = *(int *)(pcVar10 + 0x38) + iVar16;
                iVar14 = iVar14 + 5;
              } while (iVar13 < (int)(uint)*(ushort *)(iVar8 + 0xc));
            }
            uVar11 = (uint)*(byte *)(iVar8 + 0x14);
            *(byte *)(iVar5 + 0x5d) = *(byte *)(iVar8 + 0x14);
            if ((uVar11 != 0) &&
               (uVar11 = *(uint *)(*(int *)(pcVar10 + 0x38) + iVar16 + 0x18), uVar11 == 0xffffffff))
            {
              uVar11 = 0;
            }
            *(uint *)(iVar5 + 0x60) = uVar11;
            sVar1 = *(short *)(*(int *)(pcVar10 + 0x38) + iVar16 + 0x1c);
            *(short *)(iVar5 + 100) = sVar1;
            if (sVar1 == 0) {
              iVar8 = *(int *)(pcVar10 + 0x38) + iVar16;
            }
            else {
              iVar8 = *(int *)(pcVar10 + 0x38) + iVar16;
              if (*(short *)(iVar8 + 0x1c) != 0) {
                iVar13 = 0;
                iVar14 = iVar5 + 0x66;
                do {
                  FUN_0c130ab8(iVar14,*(undefined4 *)(*(int *)(iVar8 + 0x20) + iVar13 * 4),5);
                  iVar13 = iVar13 + 1;
                  iVar8 = *(int *)(pcVar10 + 0x38) + iVar16;
                  iVar14 = iVar14 + 5;
                } while (iVar13 < (int)(uint)*(ushort *)(iVar8 + 0x1c));
              }
            }
            uVar11 = (uint)*(byte *)(iVar8 + 0x24);
            *(byte *)(iVar5 + 0x84) = *(byte *)(iVar8 + 0x24);
            if ((uVar11 != 0) &&
               (uVar11 = *(uint *)(*(int *)(pcVar10 + 0x38) + iVar16 + 0x28), uVar11 == 0xffffffff))
            {
              uVar11 = 0;
            }
            *(uint *)(iVar5 + 0x80) = uVar11;
            iVar15 = iVar15 + 1;
            iVar5 = iVar5 + 0x88;
          } while (iVar15 < (int)(uint)*(ushort *)(pcVar10 + 0x34));
        }
        iVar5 = FUN_0c5b15bc(iVar4,iVar4);
        if (iVar5 < 0) {
          FUN_0c130d20(3,0x2cbe9a80,0x2cbe9948,0x2cd40124,0x2cbef84c);
          aod_alarm_cb(iVar4);
          goto LAB_0c5bc870;
        }
        aod_alarm_cb(iVar4);
      }
      uVar12 = uVar12 + 1;
      pcVar10 = pcVar10 + 0x48;
    } while (uVar9 != uVar12);
    if (aiStack_34[0] == 0) {
LAB_0c5bc856:
      FUN_0c130d20(4,0x2cbede34,0x2cbe9948,0x2cd40124);
      uVar7 = FUN_0c5b2130(0);
      FUN_0c67cd2c(uVar7,0);
LAB_0c5bc870:
      if (aiStack_34[0] != 0) goto LAB_0c5bc872;
    }
    else {
      if (!bVar2) {
        FUN_0c130d20(3,0x2cbef8fc,0x2cbe9948,0x2cd40124);
        FUN_0c5b196c();
        if (aiStack_34[0] != 0) {
          aod_alarm_cb();
          aiStack_34[0] = 0;
        }
        goto LAB_0c5bc856;
      }
LAB_0c5bc872:
      aod_alarm_cb();
      aiStack_34[0] = 0;
    }
    FUN_0c5b15ac();
    FUN_0c67cc08(0);
    if (bVar3) {
      uVar11 = (uint)bStack_35;
      uVar9 = uVar11;
      FUN_0c130d20(4,0x2cbef878,0x2cbe9948,0x2cd40124,uVar11);
      uVar12 = FUN_0c31afe0(0x2cbef894,0);
      if (uVar11 == uVar12) {
        FUN_0c130d20(4,0x2cbef8ac,0x2cbe9948,0x2cd40124,uVar9);
      }
      else {
        FUN_0c67ccd4(uVar11);
      }
      goto joined_r0x0c5bca7a;
    }
  }
LAB_0c5bca6e:
  FUN_0c31a910(0x2cbef894);
joined_r0x0c5bca7a:
  if (cRam20120136 != '\0') {
    cRam20120136 = '\0';
    FUN_0c981584(0x2bffef,0);
  }
  FUN_0c130d20(4,0x2cb8e950,0x2cbe9948,0x2cd40124);
  return;
}


