// FUN_0c62cf96 @ 0xc62cf96  (thumb)

int FUN_0c62cf96(int param_1,byte *param_2,undefined4 param_3,byte *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  int iVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  byte *pbStack_11c;
  byte *pbStack_118;
  byte *pbStack_114;
  byte *pbStack_108;
  byte *pbStack_104;
  byte *pbStack_fc;
  undefined4 auStack_f8 [53];
  
  pbStack_11c = param_4;
  pbStack_118 = param_4;
  pbStack_114 = param_4;
  pbStack_108 = param_4;
  pbStack_fc = param_4;
  if (param_1 < 2) {
    iVar12 = 1;
LAB_0c62d1f4:
    pbVar6 = (byte *)FUN_0c1bc1fc();
  }
  else {
    iVar12 = 1;
    pbStack_104 = param_4;
    do {
      pbVar7 = *(byte **)(param_2 + iVar12 * 4);
      pbVar4 = (byte *)(uint)*pbVar7;
      if (pbVar4 != (byte *)0x2d) break;
      uVar11 = (uint)pbVar7[1];
      pbVar10 = pbVar7 + 1;
      if (uVar11 == 0) break;
      iVar12 = iVar12 + 1;
      if (uVar11 == 0x2d) {
        iVar1 = func_0x0c4c85b0(pbVar10);
        pbVar6 = pbVar7 + 2;
        pbVar10 = pbVar10 + iVar1;
        if (pbVar7[2] == 0) break;
        uVar11 = 0;
      }
      else {
        pbVar6 = (byte *)0x2cb31d9c;
      }
      uVar8 = 0x2cb2e5c4;
      pbVar7 = pbVar6;
      if (uVar11 != 0) goto LAB_0c62d078;
LAB_0c62cff0:
      pbVar4 = (byte *)(uint)*pbVar7;
      if (pbVar4 != (byte *)0x0) {
        iVar1 = func_0x0c4c9518(pbVar7,0x2cc0a074);
        uVar9 = uVar8;
        if (iVar1 == 0) goto LAB_0c62cdd8;
        iVar1 = func_0x0c4c9518(pbVar7,0x2cb51dc4);
        pbVar6 = pbVar7;
        if (iVar1 != 0) {
          iVar1 = func_0x0c4c9518(pbVar7,0x2cb2e5c4);
          uVar9 = uVar11;
          if (iVar1 == 0) goto LAB_0c62d0cc;
          do {
            iVar1 = func_0x0c4c9518(pbVar6,0x2cb72a48);
            if (iVar1 == 0) goto LAB_0c62d0c4;
            if ((uVar9 == 0x71) || (iVar1 = func_0x0c4c9518(pbVar6,0x2cb47d40), iVar1 == 0)) {
              pbVar4 = pbStack_108 + 1;
              pbStack_108 = pbVar4;
            }
            else {
              iVar1 = func_0x0c4c9518(pbVar6,0x2cc06a84);
              if (iVar1 == 0) {
                if (param_1 <= iVar12) goto LAB_0c62d386;
                pbVar4 = param_2;
                uVar13 = FUN_0c12cfe4(*(undefined4 *)(param_2 + iVar12 * 4),0);
                pbStack_118 = (byte *)FUN_0c67e45c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
                iVar12 = iVar12 + 1;
              }
              else {
                iVar1 = func_0x0c4c9518(pbVar6,0x2cc06aac);
                if (iVar1 != 0) {
                  uVar13 = CONCAT44(iVar1,2);
                  if (uVar9 == 0) goto LAB_0c62d3c2;
                  uVar2 = FUN_0c12bc8c(2,iVar1);
                  FUN_0c12b9ac(uVar2,0x2cc06ad0,uVar9);
                  goto LAB_0c62cdd8;
                }
                uVar2 = 0;
                uVar9 = uVar8;
                if (param_1 <= iVar12) goto LAB_0c62d3aa;
                pbVar4 = param_2;
                uVar13 = FUN_0c12cfe4(*(undefined4 *)(param_2 + iVar12 * 4));
                pbStack_114 = (byte *)FUN_0c67e45c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
                iVar12 = iVar12 + 1;
              }
            }
            while( true ) {
              while( true ) {
                uVar11 = (uint)*pbVar10;
                pbVar6 = (byte *)0x2cb31d9c;
                pbVar7 = (byte *)0x2cb31d9c;
                if (uVar11 == 0) goto LAB_0c62cff0;
LAB_0c62d078:
                pbVar10 = pbVar10 + 1;
                uVar9 = uVar8;
                if (((uVar11 == 0x68) || (uVar11 == 0x3f)) ||
                   (iVar1 = func_0x0c4c9518(pbVar6,0x2cc0a074), iVar1 == 0)) goto LAB_0c62cdd8;
                if ((uVar11 == 0x65) || (iVar1 = func_0x0c4c9518(pbVar6,0x2cb51dc4), iVar1 == 0))
                goto LAB_0c62d1aa;
                if ((uVar11 != 100) && (iVar1 = func_0x0c4c9518(pbVar6,0x2cb2e5c4), iVar1 != 0))
                break;
LAB_0c62d0cc:
                param_4 = param_4 + 1;
              }
              uVar9 = uVar11;
              if (uVar11 != 0x54) break;
LAB_0c62d0c4:
              pbVar4 = pbStack_104 + 1;
              pbStack_104 = pbVar4;
            }
          } while( true );
        }
LAB_0c62d1aa:
        pbStack_11c = pbVar10;
        if (*pbVar10 == 0) {
          if (param_1 <= iVar12) {
            uVar2 = FUN_0c12bc8c(2);
            FUN_0c12b54c(0x2cc06a64,1,0x1f,uVar2);
            FUN_0c12bd08(2);
LAB_0c62d386:
            uVar2 = FUN_0c12bc8c(2);
            FUN_0c12b54c(0x2cc06a94,1,0x16,uVar2);
            FUN_0c12bd08(1);
            goto LAB_0c62d39e;
          }
          iVar1 = iVar12 * 4;
          iVar12 = iVar12 + 1;
          pbStack_11c = *(byte **)(param_2 + iVar1);
        }
      }
    } while (iVar12 < param_1);
    if (pbStack_104 == (byte *)0x0) goto LAB_0c62d1f4;
    pbStack_fc = (byte *)report_screen_on_count_power_event(8);
    aod_alarm_cb();
    pbVar6 = (byte *)FUN_0c1bbfe0(0x2cd48034,&pbStack_fc);
  }
  if (pbVar6 == (byte *)0x0) {
    uVar2 = FUN_0c12bc8c(2);
    FUN_0c12b54c(0x2cc06b08,1,0x20,uVar2);
    return 0;
  }
  if (pbStack_118 != (byte *)0x0) {
    FUN_0c1b8010(pbVar6,pbStack_118);
  }
  if (pbStack_114 != (byte *)0x0) {
    FUN_0c1b8078(pbVar6,pbStack_114);
  }
  uVar8 = FUN_0c213e38(pbVar6);
  if (uVar8 == 0) {
    uVar2 = FUN_0c12bc8c(2);
    FUN_0c12b54c(0x2cc06b2c,1,0x20,uVar2);
    goto LAB_0c62d19a;
  }
  FUN_0c62cf04();
  if (pbStack_108 == (byte *)0x0) {
    if (pbStack_11c == (byte *)0x0) {
      if (param_1 <= iVar12) goto LAB_0c62d18c;
      pbVar10 = *(byte **)(param_2 + iVar12 * 4);
      iVar12 = FUN_0c62ce44(uVar8,auStack_f8,pbVar10);
      if (iVar12 == 0) {
LAB_0c62d39e:
        profiles(pbVar10);
        FUN_0c12bd08(1);
        uVar2 = extraout_r1_01;
        uVar9 = uVar8;
LAB_0c62d3aa:
        pbVar4 = (byte *)FUN_0c12bc8c(2,uVar2);
        FUN_0c12b54c(0x2cc06ab8,1,0x14);
        uVar13 = FUN_0c12bd08(1);
LAB_0c62d3c2:
        uVar2 = FUN_0c12bc8c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
        FUN_0c12b9ac(uVar2,0x2cc06aec,pbVar6);
LAB_0c62cdd8:
        FUN_0c12ab30(0x2cc06894);
        FUN_0c12bd08(1);
        pbVar7 = pbVar4 + 6;
        if (pbVar7 < (byte *)0xb4) {
          iVar12 = report_screen_on_count_power_event(uVar9);
          FUN_0c62cb1c(pbVar7,0x2cc0684c,uVar9,iVar12);
          if (iVar12 != 0) {
            *(int *)pbVar7 = *(int *)pbVar7 + 1;
            iVar1 = async_apply_screen_state_change(iVar12);
            *(int *)(pbVar4 + 10) = *(int *)(pbVar4 + 10) + 8 + iVar1;
            return iVar12;
          }
        }
        else {
          iVar12 = 0;
        }
        return iVar12;
      }
      uVar13 = FUN_0c20ff44(uVar8,iVar12,auStack_f8[0],pbVar10,0x21);
      iVar1 = (int)((ulonglong)uVar13 >> 0x20);
      if (iVar1 != 6) {
        uVar14 = FUN_0c20fe28(uVar8,iVar1,(int)uVar13,iVar1);
        iVar1 = (int)(uVar14 >> 0x20);
        piVar3 = (int *)uVar14;
        if (iVar1 != 6) {
          if (0xfffffff4ffffffff < uVar14) {
            FUN_0c2147f8(uVar8,iVar1,piVar3,iVar1);
            iVar5 = *piVar3;
            *piVar3 = iVar5 + -1;
            if (iVar5 + -1 < 1) {
              FUN_0c1bad94(uVar8,extraout_r1_00,piVar3,iVar1);
            }
          }
          FUN_0c1b8000(uVar8,iVar12);
          if (param_4 == (byte *)0x0) goto LAB_0c62d194;
          goto LAB_0c62d2dc;
        }
      }
      FUN_0c62cc5c(uVar8);
      FUN_0c1b8000(uVar8,iVar12);
    }
    else {
      uVar2 = func_0x0c4c85b0(pbStack_11c);
      uVar14 = FUN_0c20ff44(uVar8,pbStack_11c,uVar2,0x2cc06b50,0);
      iVar12 = (int)(uVar14 >> 0x20);
      piVar3 = (int *)uVar14;
      if (iVar12 != 6) {
        if (0xfffffff4ffffffff < uVar14) {
          FUN_0c2147f8(uVar8,iVar12,piVar3,iVar12);
          iVar1 = *piVar3;
          *piVar3 = iVar1 + -1;
          if (iVar1 + -1 < 1) {
            FUN_0c1bad94(uVar8,extraout_r1,piVar3,iVar12);
          }
        }
        goto LAB_0c62d18c;
      }
      FUN_0c62cc5c(uVar8);
    }
  }
  else {
LAB_0c62d18c:
    if (param_4 != (byte *)0x0) {
LAB_0c62d2dc:
      FUN_0c1bc410(pbVar6,auStack_f8);
      uVar2 = FUN_0c12bc8c(1);
      FUN_0c1bd5b8(uVar2,auStack_f8,pbVar6);
    }
  }
LAB_0c62d194:
  FUN_0c1ba97c(uVar8);
LAB_0c62d19a:
  FUN_0c1bbdc8(pbVar6);
  return 0;
}


