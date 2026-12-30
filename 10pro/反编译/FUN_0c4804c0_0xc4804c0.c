// FUN_0c4804c0 @ 0xc4804c0  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0c4804c0(char *param_1)

{
  char cVar1;
  short sVar2;
  ushort uVar3;
  byte bVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  char *pcVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint uStack_2c;
  
  iVar15 = iRam201115c8;
  if (*param_1 != '\0') {
    return;
  }
  pcVar16 = *(char **)(param_1 + 0x18);
  if (*pcVar16 != '\x17') {
    FUN_0c130d20(3,0x2cb87abc,0x2cba502c,0x2cd235fc);
    return;
  }
  if (pcVar16[1] == '\x03') {
    uVar11 = (uint)uRam201115c4;
    uVar8 = (uint)*(ushort *)(pcVar16 + 0x10);
    FUN_0c130d20(6,0x2cba537c,0x2cba502c,0x2cd235fc,uVar8,uVar11);
    uVar3 = *(ushort *)(pcVar16 + 0x10);
    uVar9 = (uint)uVar3;
    if (uVar9 == 0) {
      FUN_0c130d20(3,0x2cba53b0,0x2cba502c,0x2cd235fc,uVar8,uVar11);
      uRam201115bb = 1;
      uRam201115b9 = 0xff;
      uRam201115cc = (undefined1)uVar3;
      uRam201115bc = uVar9;
      uRam201115c0 = uVar9;
      uRam201115c4 = uVar3;
      if (iRam201115c8 != 0) {
        aod_alarm_cb();
      }
      uRam201115b8 = 1;
      iRam201115c8 = 0;
      return;
    }
    iVar15 = async_complete_screen_state_change(1,uVar9 * 0x188);
    if (iVar15 == 0) {
      FUN_0c130d20(3,0x2cb86a0c,0x2cba502c,0x2cd235fc,uVar8,uVar11);
      return;
    }
    uVar8 = (uint)uRam201115c4;
    FUN_0c130d20(6,0x2cba53e0,0x2cba502c,0x2cd235fc,uVar8,uVar11);
    if (uRam201115c4 != 0) {
      uVar8 = (uint)uRam201115b9._1_1_ * 0x188 + iRam201115c8 + 1;
      FUN_0c130d20(6,0x2cba5404,0x2cba502c,0x2cd235fc,uVar8,uVar11);
      if (*(short *)(pcVar16 + 0x10) != 0) {
        uVar9 = 0;
        do {
          iVar13 = *(int *)(pcVar16 + 0x14) + uVar9 * 0x2c;
          uVar8 = *(uint *)(iVar13 + 4);
          FUN_0c130d20(6,0x2cba5448,0x2cba502c,0x2cd235fc,uVar8);
          uVar5 = *(undefined4 *)(iVar13 + 4);
          if (uRam201115c4 == 0) {
            FUN_0c130d20(3,0x2cba505c,0x2cba502c,0x2cd234f8,uVar8);
            iVar17 = 0;
            uVar6 = *(undefined4 *)(iVar13 + 4);
          }
          else {
            iVar17 = (uint)uRam201115b9._1_1_ * 0x188 + iRam201115c8 + 1;
            uVar6 = uVar5;
          }
          uVar6 = func_0x0c4c85b0(uVar6);
          iVar13 = FUN_0c130c48(uVar5,iVar17,uVar6);
          if (iVar13 == 0) goto LAB_0c480b14;
          uVar9 = uVar9 + 1 & 0xff;
        } while (uVar9 < *(ushort *)(pcVar16 + 0x10));
      }
      FUN_0c130d20(6,0x2cba5420,0x2cba502c,0x2cd235fc,uVar8);
      FUN_0c981584(0x310003,0,1);
LAB_0c480b14:
      aod_alarm_cb(iRam201115c8);
    }
    uRam201115c4 = *(ushort *)(pcVar16 + 0x10);
    iRam201115c8 = iVar15;
    if (*(short *)(pcVar16 + 0x10) != 0) {
      uVar9 = 0;
      uStack_2c = 0;
      do {
        cVar1 = *(char *)(*(int *)(pcVar16 + 0x14) + uVar9 * 0x2c);
        iVar15 = *(int *)(pcVar16 + 0x14) + uVar9 * 0x2c;
        if ((cVar1 == '\x04') || (cVar1 == '\x02')) {
          FUN_0c130d20(6,0x2cba5304,0x2cba502c,0x2cd235fc,uVar8,uVar11);
          if (uRam201115c4 != 0) {
            uRam201115c4 = uRam201115c4 - 1;
            uVar8 = (uint)uRam201115c4;
            FUN_0c130d20(6,0x2cba5470,0x2cba502c,0x2cd235fc,uVar8);
          }
        }
        else {
          iVar13 = uStack_2c * 0x188;
          *(char *)(iRam201115c8 + iVar13) = cVar1;
          if (*(int *)(iVar15 + 8) != 0) {
            FUN_0c130ab8(iRam201115c8 + iVar13 + 0x41,*(int *)(iVar15 + 8),0x40);
          }
          if (*(int *)(iVar15 + 4) != 0) {
            FUN_0c130ab8(iRam201115c8 + iVar13 + 1,*(int *)(iVar15 + 4),0x40);
          }
          iVar17 = iRam201115c8 + iVar13 + 0x41;
          iVar19 = iRam201115c8 + iVar13 + 1;
          uVar11 = (uint)*(byte *)(iRam201115c8 + iVar13);
          uVar8 = uVar9;
          FUN_0c130d20(6,0x2cba5494,0x2cba502c,0x2cd235fc,uVar9,uVar11,iVar19,iVar17);
          sVar2 = *(short *)(iVar15 + 0xc);
          if (sVar2 == 4) {
            iVar13 = iRam201115c8 + iVar13;
            if (*(int *)(iVar15 + 0x28) != 0) {
              FUN_0c48041c();
            }
            FUN_0c4800c8(*(undefined4 *)(iVar15 + 4),iVar15 + 0x10,iVar13 + 0x82);
          }
          else if (sVar2 == 5) {
            iVar13 = iRam201115c8 + iVar13;
            *(undefined1 *)(iVar13 + 0x82) = *(undefined1 *)(iVar15 + 0x10);
            if (*(char *)(iVar15 + 0x11) != '\0') {
              FUN_0c130ab8(iVar13 + 0x83,*(undefined4 *)(iVar15 + 0x14),0x40);
            }
          }
          else if (sVar2 == 6) {
            uVar11 = (uint)*(byte *)(iVar15 + 0x10);
            iVar13 = iVar13 + iRam201115c8;
            FUN_0c130d20(6,0x2cba5228,0x2cba502c,0x2cd2359c,*(undefined1 *)(iVar13 + 0x82),uVar11,
                         iVar19,iVar17);
            *(undefined1 *)(iVar13 + 0x83) = *(undefined1 *)(iVar15 + 0x11);
            *(undefined1 *)(iVar13 + 0x82) = *(undefined1 *)(iVar15 + 0x10);
            uVar8 = *(uint *)(iVar15 + 4);
            FUN_0c130d20(6,0x2cba54f4,0x2cba502c,0x2cd235fc,uVar8);
            FUN_0c981584(0x310002,*(undefined4 *)(iVar15 + 4),1);
          }
          else {
            FUN_0c130d20(3,0x2cba527c,0x2cba502c,0x2cd235fc,uVar8,uVar11,iVar19,iVar17);
          }
          uStack_2c = uStack_2c + 1 & 0xff;
        }
        uVar9 = uVar9 + 1 & 0xff;
      } while (uVar9 < *(ushort *)(pcVar16 + 0x10));
    }
    uRam201115b8 = 1;
    uRam201115a8 = 3;
    FUN_0c981584(0x310001,0);
    return;
  }
  if (pcVar16[1] != '\x04') {
    FUN_0c130d20(3,0x2cba5528,0x2cba502c,0x2cd235fc);
    return;
  }
  uVar8 = *(uint *)(pcVar16 + 0x14);
  uVar11 = (uint)uRam201115c4;
  if (uVar11 != 0) {
    uVar9 = 0;
    do {
      iVar17 = uVar9 * 0x188;
      iVar13 = iVar15 + iVar17 + 1;
      uVar5 = func_0x0c4c85b0(iVar13);
      iVar13 = FUN_0c130c48(iVar13,uVar8,uVar5);
      if (iVar13 == 0) {
        uVar11 = (uint)(byte)pcVar16[0x10];
        uVar5 = *(undefined4 *)(pcVar16 + 0x18);
        FUN_0c130d20(6,0x2cba51e0,0x2cba502c,0x2cd235fc,uVar9,uVar8,uVar5,uVar11);
        iVar15 = iRam201115c8;
        iVar13 = *(int *)(pcVar16 + 0x18);
        iVar19 = iRam201115c8 + iVar17;
        if (iVar13 == 0) {
          sVar2 = *(short *)(pcVar16 + 0x1c);
          if (sVar2 == 5) {
            iVar7 = 0;
            if (pcVar16[0x21] != '\0') {
              uVar6 = func_0x0c4c85b0(iVar19 + 0x83);
              iVar15 = FUN_0c130c48(*(undefined4 *)(pcVar16 + 0x24),iVar19 + 0x83,uVar6);
              if (iVar15 != 0) {
                iVar7 = 5;
              }
            }
            goto LAB_0c480cea;
          }
          if (sVar2 == 6) {
            uVar8 = (uint)(byte)pcVar16[0x20];
            uVar9 = (uint)*(byte *)(iVar19 + 0x82);
            iVar7 = 0;
            if (uVar9 != uVar8) {
              iVar7 = 5;
            }
            goto LAB_0c480c44;
          }
          if (sVar2 != 4) goto LAB_0c480a4c;
        }
        else {
          uVar6 = func_0x0c4c85b0(iVar13);
          iVar7 = FUN_0c130c48(iVar19 + 0x41,iVar13,uVar6);
          if (iVar7 != 0) {
            iVar7 = 1;
            goto LAB_0c480a2c;
          }
          sVar2 = *(short *)(pcVar16 + 0x1c);
          iVar7 = 0;
          if (sVar2 == 5) {
            if (pcVar16[0x21] != '\0') {
              uVar6 = func_0x0c4c85b0(iVar19 + 0x83);
              iVar7 = FUN_0c130c48(*(undefined4 *)(pcVar16 + 0x24),iVar19 + 0x83,uVar6);
              if (iVar7 != 0) {
                iVar7 = 5;
              }
            }
            goto LAB_0c480a2c;
          }
          if (sVar2 == 6) {
            if (*(char *)(iVar19 + 0x82) != pcVar16[0x20]) {
              iVar7 = 5;
            }
            goto LAB_0c480a2c;
          }
          if (sVar2 != 4) goto LAB_0c480a2c;
        }
        iVar12 = *(int *)(pcVar16 + 0x38);
        if ((iVar12 == 0) || (uVar14 = (uint)uRam201115c4, uVar14 == 0)) goto LAB_0c480618;
        uVar6 = func_0x0c4c85b0(iVar12);
        uVar10 = (uint)(byte)uRam201115b9;
        uVar18 = 0;
        goto LAB_0c4805e8;
      }
      uVar9 = uVar9 + 1 & 0xff;
    } while (uVar9 < uVar11);
  }
  uVar11 = (uint)(byte)pcVar16[0x10];
  uVar5 = *(undefined4 *)(pcVar16 + 0x18);
  FUN_0c130d20(6,0x2cba52c4,0x2cba502c,0x2cd235fc,uVar8,uVar5,uVar11);
  if ((pcVar16[0x10] != '\x04') && (pcVar16[0x10] != '\x02')) {
    bVar4 = (byte)uRam201115c4;
    if (uRam201115c4 == 0) {
      iRam201115c8 = async_complete_screen_state_change(1);
    }
    else {
      iRam201115c8 = power_event_report_callback(iRam201115c8,(uint)bVar4 * 0x188 + 0x188);
    }
    if (iRam201115c8 == 0) {
      FUN_0c130d20(3,0x2cba5328,0x2cba502c,0x2cd235e0,uVar8,uVar5,uVar11);
    }
    else {
      iVar15 = (uint)bVar4 * 0x188;
      func_0x0c4c8980(iRam201115c8 + iVar15,0);
      *(char *)(iRam201115c8 + iVar15) = pcVar16[0x10];
      if (*(int *)(pcVar16 + 0x14) != 0) {
        FUN_0c130ab8(iRam201115c8 + iVar15 + 1,*(int *)(pcVar16 + 0x14),0x40);
      }
      if (*(int *)(pcVar16 + 0x18) != 0) {
        FUN_0c130ab8(iRam201115c8 + iVar15 + 0x41,*(int *)(pcVar16 + 0x18),0x40);
      }
      sVar2 = *(short *)(pcVar16 + 0x1c);
      if (sVar2 == 4) {
        iVar15 = iRam201115c8 + iVar15;
        if (*(int *)(pcVar16 + 0x38) != 0) {
          FUN_0c130d20(6,0x2cba534c,0x2cba502c,0x2cd235e0,*(int *)(pcVar16 + 0x38));
          FUN_0c48041c(*(undefined4 *)(pcVar16 + 0x38));
        }
        FUN_0c4800c8(*(undefined4 *)(pcVar16 + 0x14),pcVar16 + 0x20,iVar15 + 0x82);
      }
      else if (sVar2 == 5) {
        iVar15 = iRam201115c8 + iVar15;
        *(char *)(iVar15 + 0x82) = pcVar16[0x20];
        if (pcVar16[0x21] != '\0') {
          FUN_0c130ab8(iVar15 + 0x83,*(undefined4 *)(pcVar16 + 0x24),0x40);
        }
      }
      else if (sVar2 == 6) {
        iVar15 = iVar15 + iRam201115c8;
        FUN_0c130d20(6,0x2cba5228,0x2cba502c,0x2cd2359c,*(undefined1 *)(iVar15 + 0x82),pcVar16[0x20]
                    );
        *(char *)(iVar15 + 0x83) = pcVar16[0x21];
        *(char *)(iVar15 + 0x82) = pcVar16[0x20];
      }
      else {
        FUN_0c130d20(3,0x2cba527c,0x2cba502c,0x2cd235e0);
      }
      uRam201115c4 = uRam201115c4 + 1;
    }
    uRam201115a8 = 3;
    FUN_0c981584(0x310001,0,1);
    return;
  }
  FUN_0c130d20(6,0x2cba5304,0x2cba502c,0x2cd235fc,uVar8,uVar5,uVar11);
  return;
  while (uVar18 = uVar18 + 1 & 0xff, uVar18 < uVar14) {
LAB_0c4805e8:
    iVar7 = FUN_0c130c48(uVar18 * 0x188 + iVar15 + 1,iVar12,uVar6);
    if ((iVar7 == 0) && (uVar18 != uVar10)) {
      iVar7 = 2;
      if (iVar13 != 0) goto LAB_0c480a2c;
      goto LAB_0c480c26;
    }
  }
LAB_0c480618:
  if (*(char *)(iVar19 + 0x82) == pcVar16[0x20]) {
    iVar15 = *(int *)(pcVar16 + 0x30);
    iVar7 = *(int *)(pcVar16 + 0x24);
    if (iVar15 != 0) {
      uVar6 = func_0x0c4c85b0(iVar15);
      iVar15 = FUN_0c130c48(iVar19 + 200,iVar15,uVar6);
      if (iVar15 != 0) {
        iVar7 = 3;
        goto LAB_0c480670;
      }
    }
    if (iVar7 == 0) {
      iVar7 = 4;
    }
    else {
      uVar6 = func_0x0c4c85b0(iVar7);
      iVar15 = FUN_0c130c48(iVar19 + 0x88,iVar7,uVar6);
      if (iVar15 == 0) {
        iVar7 = 4;
      }
      else {
        iVar7 = 3;
      }
    }
  }
  else {
    iVar7 = 2;
  }
LAB_0c480670:
  if (iVar13 != 0) {
LAB_0c480a2c:
    FUN_0c130ab8(iVar19 + 0x41,iVar13,0x40);
    sVar2 = *(short *)(pcVar16 + 0x1c);
    if (sVar2 != 4) {
      if (sVar2 == 5) {
        iVar19 = iRam201115c8 + iVar17;
LAB_0c480cea:
        *(char *)(iVar19 + 0x82) = pcVar16[0x20];
        if (pcVar16[0x21] != '\0') {
          FUN_0c130ab8(iVar19 + 0x83,*(undefined4 *)(pcVar16 + 0x24),0x40);
        }
      }
      else {
        if (sVar2 != 6) {
LAB_0c480a4c:
          FUN_0c130d20(3,0x2cba527c,0x2cba502c,0x2cd235fc,uVar9,uVar8,uVar5,uVar11);
          return;
        }
        uVar8 = (uint)(byte)pcVar16[0x20];
        iVar19 = iRam201115c8 + iVar17;
        uVar9 = (uint)*(byte *)(iVar19 + 0x82);
LAB_0c480c44:
        FUN_0c130d20(6,0x2cba5228,0x2cba502c,0x2cd2359c,uVar9,uVar8,uVar5,uVar11);
        *(char *)(iVar19 + 0x83) = pcVar16[0x21];
        *(char *)(iVar19 + 0x82) = pcVar16[0x20];
        FUN_0c130d20(6,0x2cba5248,0x2cba502c,0x2cd235fc,*(undefined4 *)(pcVar16 + 0x14));
        FUN_0c981584(0x310002,*(undefined4 *)(pcVar16 + 0x14),1);
      }
      goto LAB_0c480694;
    }
LAB_0c480c26:
    iVar12 = *(int *)(pcVar16 + 0x38);
    iVar19 = iRam201115c8 + iVar17;
  }
  if (iVar12 != 0) {
    FUN_0c48041c(iVar12);
  }
  FUN_0c4800c8(*(undefined4 *)(pcVar16 + 0x14),pcVar16 + 0x20,iVar19 + 0x82);
LAB_0c480694:
  FUN_0c130d20(6,0x2cba52a0,0x2cba502c,0x2cd235fc,iVar7,uVar8,uVar5,uVar11);
  if (iVar7 != 0) {
    uRam201115a8 = 3;
    FUN_0c981584(0x310001,iVar7,1);
  }
  return;
}


