// FUN_0c4804ac @ 0xc4804ac  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0c4804ac(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  short sVar2;
  ushort uVar3;
  byte bVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  undefined4 unaff_r4;
  int iVar14;
  uint uVar15;
  int iVar16;
  int unaff_r5;
  int unaff_r6;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint uStack_2c;
  
  *(undefined4 *)(unaff_r5 + 0x5c + param_1) = unaff_r4;
  *(int *)((unaff_r5 + 0x5c) * 2) = param_1;
  *(undefined4 *)(param_4 + unaff_r6) = unaff_r4;
  iVar16 = iRam201115c8;
  pcVar5 = pcRam00000029;
  if (cRam00000011 != '\0') {
    return;
  }
  if (*pcRam00000029 != '\x17') {
    FUN_0c130d20(3,0x2cb87abc,0x2cba502c,0x2cd235fc);
    return;
  }
  if (pcRam00000029[1] == '\x03') {
    uVar12 = (uint)uRam201115c4;
    uVar9 = (uint)*(ushort *)(pcRam00000029 + 0x10);
    FUN_0c130d20(6,0x2cba537c,0x2cba502c,0x2cd235fc,uVar9,uVar12);
    uVar3 = *(ushort *)(pcVar5 + 0x10);
    uVar10 = (uint)uVar3;
    if (uVar10 == 0) {
      FUN_0c130d20(3,0x2cba53b0,0x2cba502c,0x2cd235fc,uVar9,uVar12);
      uRam201115bb = 1;
      uRam201115b9 = 0xff;
      uRam201115cc = (undefined1)uVar3;
      uRam201115bc = uVar10;
      uRam201115c0 = uVar10;
      uRam201115c4 = uVar3;
      if (iRam201115c8 != 0) {
        aod_alarm_cb();
      }
      uRam201115b8 = 1;
      iRam201115c8 = 0;
      return;
    }
    iVar16 = async_complete_screen_state_change(1,uVar10 * 0x188);
    if (iVar16 == 0) {
      FUN_0c130d20(3,0x2cb86a0c,0x2cba502c,0x2cd235fc,uVar9,uVar12);
      return;
    }
    uVar9 = (uint)uRam201115c4;
    FUN_0c130d20(6,0x2cba53e0,0x2cba502c,0x2cd235fc,uVar9,uVar12);
    if (uRam201115c4 != 0) {
      uVar9 = (uint)uRam201115b9._1_1_ * 0x188 + iRam201115c8 + 1;
      FUN_0c130d20(6,0x2cba5404,0x2cba502c,0x2cd235fc,uVar9,uVar12);
      if (*(short *)(pcVar5 + 0x10) != 0) {
        uVar10 = 0;
        do {
          iVar14 = *(int *)(pcVar5 + 0x14) + uVar10 * 0x2c;
          uVar9 = *(uint *)(iVar14 + 4);
          FUN_0c130d20(6,0x2cba5448,0x2cba502c,0x2cd235fc,uVar9);
          uVar6 = *(undefined4 *)(iVar14 + 4);
          if (uRam201115c4 == 0) {
            FUN_0c130d20(3,0x2cba505c,0x2cba502c,0x2cd234f8,uVar9);
            iVar17 = 0;
            uVar7 = *(undefined4 *)(iVar14 + 4);
          }
          else {
            iVar17 = (uint)uRam201115b9._1_1_ * 0x188 + iRam201115c8 + 1;
            uVar7 = uVar6;
          }
          uVar7 = func_0x0c4c85b0(uVar7);
          iVar14 = FUN_0c130c48(uVar6,iVar17,uVar7);
          if (iVar14 == 0) goto LAB_0c480b14;
          uVar10 = uVar10 + 1 & 0xff;
        } while (uVar10 < *(ushort *)(pcVar5 + 0x10));
      }
      FUN_0c130d20(6,0x2cba5420,0x2cba502c,0x2cd235fc,uVar9);
      FUN_0c981584(0x310003,0,1);
LAB_0c480b14:
      aod_alarm_cb(iRam201115c8);
    }
    uRam201115c4 = *(ushort *)(pcVar5 + 0x10);
    iRam201115c8 = iVar16;
    if (*(short *)(pcVar5 + 0x10) != 0) {
      uVar10 = 0;
      uStack_2c = 0;
      do {
        cVar1 = *(char *)(*(int *)(pcVar5 + 0x14) + uVar10 * 0x2c);
        iVar16 = *(int *)(pcVar5 + 0x14) + uVar10 * 0x2c;
        if ((cVar1 == '\x04') || (cVar1 == '\x02')) {
          FUN_0c130d20(6,0x2cba5304,0x2cba502c,0x2cd235fc,uVar9,uVar12);
          if (uRam201115c4 != 0) {
            uRam201115c4 = uRam201115c4 - 1;
            uVar9 = (uint)uRam201115c4;
            FUN_0c130d20(6,0x2cba5470,0x2cba502c,0x2cd235fc,uVar9);
          }
        }
        else {
          iVar14 = uStack_2c * 0x188;
          *(char *)(iRam201115c8 + iVar14) = cVar1;
          if (*(int *)(iVar16 + 8) != 0) {
            FUN_0c130ab8(iRam201115c8 + iVar14 + 0x41,*(int *)(iVar16 + 8),0x40);
          }
          if (*(int *)(iVar16 + 4) != 0) {
            FUN_0c130ab8(iRam201115c8 + iVar14 + 1,*(int *)(iVar16 + 4),0x40);
          }
          iVar17 = iRam201115c8 + iVar14 + 0x41;
          iVar19 = iRam201115c8 + iVar14 + 1;
          uVar12 = (uint)*(byte *)(iRam201115c8 + iVar14);
          uVar9 = uVar10;
          FUN_0c130d20(6,0x2cba5494,0x2cba502c,0x2cd235fc,uVar10,uVar12,iVar19,iVar17);
          sVar2 = *(short *)(iVar16 + 0xc);
          if (sVar2 == 4) {
            iVar14 = iRam201115c8 + iVar14;
            if (*(int *)(iVar16 + 0x28) != 0) {
              FUN_0c48041c();
            }
            FUN_0c4800c8(*(undefined4 *)(iVar16 + 4),iVar16 + 0x10,iVar14 + 0x82);
          }
          else if (sVar2 == 5) {
            iVar14 = iRam201115c8 + iVar14;
            *(undefined1 *)(iVar14 + 0x82) = *(undefined1 *)(iVar16 + 0x10);
            if (*(char *)(iVar16 + 0x11) != '\0') {
              FUN_0c130ab8(iVar14 + 0x83,*(undefined4 *)(iVar16 + 0x14),0x40);
            }
          }
          else if (sVar2 == 6) {
            uVar12 = (uint)*(byte *)(iVar16 + 0x10);
            iVar14 = iVar14 + iRam201115c8;
            FUN_0c130d20(6,0x2cba5228,0x2cba502c,0x2cd2359c,*(undefined1 *)(iVar14 + 0x82),uVar12,
                         iVar19,iVar17);
            *(undefined1 *)(iVar14 + 0x83) = *(undefined1 *)(iVar16 + 0x11);
            *(undefined1 *)(iVar14 + 0x82) = *(undefined1 *)(iVar16 + 0x10);
            uVar9 = *(uint *)(iVar16 + 4);
            FUN_0c130d20(6,0x2cba54f4,0x2cba502c,0x2cd235fc,uVar9);
            FUN_0c981584(0x310002,*(undefined4 *)(iVar16 + 4),1);
          }
          else {
            FUN_0c130d20(3,0x2cba527c,0x2cba502c,0x2cd235fc,uVar9,uVar12,iVar19,iVar17);
          }
          uStack_2c = uStack_2c + 1 & 0xff;
        }
        uVar10 = uVar10 + 1 & 0xff;
      } while (uVar10 < *(ushort *)(pcVar5 + 0x10));
    }
    uRam201115b8 = 1;
    uRam201115a8 = 3;
    FUN_0c981584(0x310001,0);
    return;
  }
  if (pcRam00000029[1] != '\x04') {
    FUN_0c130d20(3,0x2cba5528,0x2cba502c,0x2cd235fc);
    return;
  }
  uVar9 = *(uint *)(pcRam00000029 + 0x14);
  uVar12 = (uint)uRam201115c4;
  if (uVar12 != 0) {
    uVar10 = 0;
    do {
      iVar17 = uVar10 * 0x188;
      iVar14 = iVar16 + iVar17 + 1;
      uVar6 = func_0x0c4c85b0(iVar14);
      iVar14 = FUN_0c130c48(iVar14,uVar9,uVar6);
      if (iVar14 == 0) {
        uVar12 = (uint)(byte)pcVar5[0x10];
        uVar6 = *(undefined4 *)(pcVar5 + 0x18);
        FUN_0c130d20(6,0x2cba51e0,0x2cba502c,0x2cd235fc,uVar10,uVar9,uVar6,uVar12);
        iVar16 = iRam201115c8;
        iVar14 = *(int *)(pcVar5 + 0x18);
        iVar19 = iRam201115c8 + iVar17;
        if (iVar14 == 0) {
          sVar2 = *(short *)(pcVar5 + 0x1c);
          if (sVar2 == 5) {
            iVar8 = 0;
            if (pcVar5[0x21] != '\0') {
              uVar7 = func_0x0c4c85b0(iVar19 + 0x83);
              iVar16 = FUN_0c130c48(*(undefined4 *)(pcVar5 + 0x24),iVar19 + 0x83,uVar7);
              if (iVar16 != 0) {
                iVar8 = 5;
              }
            }
            goto LAB_0c480cea;
          }
          if (sVar2 == 6) {
            uVar9 = (uint)(byte)pcVar5[0x20];
            uVar10 = (uint)*(byte *)(iVar19 + 0x82);
            iVar8 = 0;
            if (uVar10 != uVar9) {
              iVar8 = 5;
            }
            goto LAB_0c480c44;
          }
          if (sVar2 != 4) goto LAB_0c480a4c;
        }
        else {
          uVar7 = func_0x0c4c85b0(iVar14);
          iVar8 = FUN_0c130c48(iVar19 + 0x41,iVar14,uVar7);
          if (iVar8 != 0) {
            iVar8 = 1;
            goto LAB_0c480a2c;
          }
          sVar2 = *(short *)(pcVar5 + 0x1c);
          iVar8 = 0;
          if (sVar2 == 5) {
            if (pcVar5[0x21] != '\0') {
              uVar7 = func_0x0c4c85b0(iVar19 + 0x83);
              iVar8 = FUN_0c130c48(*(undefined4 *)(pcVar5 + 0x24),iVar19 + 0x83,uVar7);
              if (iVar8 != 0) {
                iVar8 = 5;
              }
            }
            goto LAB_0c480a2c;
          }
          if (sVar2 == 6) {
            if (*(char *)(iVar19 + 0x82) != pcVar5[0x20]) {
              iVar8 = 5;
            }
            goto LAB_0c480a2c;
          }
          if (sVar2 != 4) goto LAB_0c480a2c;
        }
        iVar13 = *(int *)(pcVar5 + 0x38);
        if ((iVar13 == 0) || (uVar15 = (uint)uRam201115c4, uVar15 == 0)) goto LAB_0c480618;
        uVar7 = func_0x0c4c85b0(iVar13);
        uVar11 = (uint)(byte)uRam201115b9;
        uVar18 = 0;
        goto LAB_0c4805e8;
      }
      uVar10 = uVar10 + 1 & 0xff;
    } while (uVar10 < uVar12);
  }
  uVar12 = (uint)(byte)pcVar5[0x10];
  uVar6 = *(undefined4 *)(pcVar5 + 0x18);
  FUN_0c130d20(6,0x2cba52c4,0x2cba502c,0x2cd235fc,uVar9,uVar6,uVar12);
  if ((pcVar5[0x10] != '\x04') && (pcVar5[0x10] != '\x02')) {
    bVar4 = (byte)uRam201115c4;
    if (uRam201115c4 == 0) {
      iRam201115c8 = async_complete_screen_state_change(1);
    }
    else {
      iRam201115c8 = power_event_report_callback(iRam201115c8,(uint)bVar4 * 0x188 + 0x188);
    }
    if (iRam201115c8 == 0) {
      FUN_0c130d20(3,0x2cba5328,0x2cba502c,0x2cd235e0,uVar9,uVar6,uVar12);
    }
    else {
      iVar16 = (uint)bVar4 * 0x188;
      func_0x0c4c8980(iRam201115c8 + iVar16,0);
      *(char *)(iRam201115c8 + iVar16) = pcVar5[0x10];
      if (*(int *)(pcVar5 + 0x14) != 0) {
        FUN_0c130ab8(iRam201115c8 + iVar16 + 1,*(int *)(pcVar5 + 0x14),0x40);
      }
      if (*(int *)(pcVar5 + 0x18) != 0) {
        FUN_0c130ab8(iRam201115c8 + iVar16 + 0x41,*(int *)(pcVar5 + 0x18),0x40);
      }
      sVar2 = *(short *)(pcVar5 + 0x1c);
      if (sVar2 == 4) {
        iVar16 = iRam201115c8 + iVar16;
        if (*(int *)(pcVar5 + 0x38) != 0) {
          FUN_0c130d20(6,0x2cba534c,0x2cba502c,0x2cd235e0,*(int *)(pcVar5 + 0x38));
          FUN_0c48041c(*(undefined4 *)(pcVar5 + 0x38));
        }
        FUN_0c4800c8(*(undefined4 *)(pcVar5 + 0x14),pcVar5 + 0x20,iVar16 + 0x82);
      }
      else if (sVar2 == 5) {
        iVar16 = iRam201115c8 + iVar16;
        *(char *)(iVar16 + 0x82) = pcVar5[0x20];
        if (pcVar5[0x21] != '\0') {
          FUN_0c130ab8(iVar16 + 0x83,*(undefined4 *)(pcVar5 + 0x24),0x40);
        }
      }
      else if (sVar2 == 6) {
        iVar16 = iVar16 + iRam201115c8;
        FUN_0c130d20(6,0x2cba5228,0x2cba502c,0x2cd2359c,*(undefined1 *)(iVar16 + 0x82),pcVar5[0x20])
        ;
        *(char *)(iVar16 + 0x83) = pcVar5[0x21];
        *(char *)(iVar16 + 0x82) = pcVar5[0x20];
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
  FUN_0c130d20(6,0x2cba5304,0x2cba502c,0x2cd235fc,uVar9,uVar6,uVar12);
  return;
  while (uVar18 = uVar18 + 1 & 0xff, uVar18 < uVar15) {
LAB_0c4805e8:
    iVar8 = FUN_0c130c48(uVar18 * 0x188 + iVar16 + 1,iVar13,uVar7);
    if ((iVar8 == 0) && (uVar18 != uVar11)) {
      iVar8 = 2;
      if (iVar14 != 0) goto LAB_0c480a2c;
      goto LAB_0c480c26;
    }
  }
LAB_0c480618:
  if (*(char *)(iVar19 + 0x82) == pcVar5[0x20]) {
    iVar16 = *(int *)(pcVar5 + 0x30);
    iVar8 = *(int *)(pcVar5 + 0x24);
    if (iVar16 != 0) {
      uVar7 = func_0x0c4c85b0(iVar16);
      iVar16 = FUN_0c130c48(iVar19 + 200,iVar16,uVar7);
      if (iVar16 != 0) {
        iVar8 = 3;
        goto LAB_0c480670;
      }
    }
    if (iVar8 == 0) {
      iVar8 = 4;
    }
    else {
      uVar7 = func_0x0c4c85b0(iVar8);
      iVar16 = FUN_0c130c48(iVar19 + 0x88,iVar8,uVar7);
      if (iVar16 == 0) {
        iVar8 = 4;
      }
      else {
        iVar8 = 3;
      }
    }
  }
  else {
    iVar8 = 2;
  }
LAB_0c480670:
  if (iVar14 != 0) {
LAB_0c480a2c:
    FUN_0c130ab8(iVar19 + 0x41,iVar14,0x40);
    sVar2 = *(short *)(pcVar5 + 0x1c);
    if (sVar2 != 4) {
      if (sVar2 == 5) {
        iVar19 = iRam201115c8 + iVar17;
LAB_0c480cea:
        *(char *)(iVar19 + 0x82) = pcVar5[0x20];
        if (pcVar5[0x21] != '\0') {
          FUN_0c130ab8(iVar19 + 0x83,*(undefined4 *)(pcVar5 + 0x24),0x40);
        }
      }
      else {
        if (sVar2 != 6) {
LAB_0c480a4c:
          FUN_0c130d20(3,0x2cba527c,0x2cba502c,0x2cd235fc,uVar10,uVar9,uVar6,uVar12);
          return;
        }
        uVar9 = (uint)(byte)pcVar5[0x20];
        iVar19 = iRam201115c8 + iVar17;
        uVar10 = (uint)*(byte *)(iVar19 + 0x82);
LAB_0c480c44:
        FUN_0c130d20(6,0x2cba5228,0x2cba502c,0x2cd2359c,uVar10,uVar9,uVar6,uVar12);
        *(char *)(iVar19 + 0x83) = pcVar5[0x21];
        *(char *)(iVar19 + 0x82) = pcVar5[0x20];
        FUN_0c130d20(6,0x2cba5248,0x2cba502c,0x2cd235fc,*(undefined4 *)(pcVar5 + 0x14));
        FUN_0c981584(0x310002,*(undefined4 *)(pcVar5 + 0x14),1);
      }
      goto LAB_0c480694;
    }
LAB_0c480c26:
    iVar13 = *(int *)(pcVar5 + 0x38);
    iVar19 = iRam201115c8 + iVar17;
  }
  if (iVar13 != 0) {
    FUN_0c48041c(iVar13);
  }
  FUN_0c4800c8(*(undefined4 *)(pcVar5 + 0x14),pcVar5 + 0x20,iVar19 + 0x82);
LAB_0c480694:
  FUN_0c130d20(6,0x2cba52a0,0x2cba502c,0x2cd235fc,iVar8,uVar9,uVar6,uVar12);
  if (iVar8 != 0) {
    uRam201115a8 = 3;
    FUN_0c981584(0x310001,iVar8,1);
  }
  return;
}


