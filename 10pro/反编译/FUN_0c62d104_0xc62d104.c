// FUN_0c62d104 @ 0xc62d104  (thumb)

int FUN_0c62d104(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar6;
  int *piVar7;
  byte *pbVar8;
  uint unaff_r5;
  byte *unaff_r6;
  int unaff_r7;
  byte *unaff_r8;
  int unaff_r9;
  uint uVar9;
  int unaff_r11;
  undefined8 uVar10;
  ulonglong uVar11;
  
  do {
    unaff_r11 = unaff_r11 + 1;
    *(undefined4 *)(unaff_r7 + 0xc) = param_1;
    uVar5 = unaff_r5;
LAB_0c62d06c:
    uVar9 = (uint)*unaff_r8;
    pbVar4 = unaff_r6;
    if (uVar9 == 0) goto LAB_0c62cff0;
LAB_0c62d078:
    unaff_r8 = unaff_r8 + 1;
    if (((uVar9 == 0x68) || (uVar9 == 0x3f)) ||
       (iVar3 = func_0x0c4c9518(pbVar4,0x2cc0a074), iVar3 == 0)) goto LAB_0c62d23a;
    if ((uVar9 == 0x65) || (iVar3 = func_0x0c4c9518(pbVar4,0x2cb51dc4), iVar3 == 0)) {
      while( true ) {
        if (*unaff_r8 != 0) {
          *(byte **)(unaff_r7 + 4) = unaff_r8;
          goto LAB_0c62d110;
        }
        if (*(int *)(unaff_r7 + 0x10) <= unaff_r11) {
          uVar2 = FUN_0c12bc8c(2);
          FUN_0c12b54c(0x2cc06a64,1,0x1f,uVar2);
          FUN_0c12bd08(2);
          goto LAB_0c62d386;
        }
        iVar3 = unaff_r11 * 4;
        unaff_r11 = unaff_r11 + 1;
        *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(*(int *)(unaff_r7 + 0x14) + iVar3);
        if (*(int *)(unaff_r7 + 0x10) <= unaff_r11) break;
        while( true ) {
          pbVar8 = *(byte **)(*(int *)(unaff_r7 + 0x14) + unaff_r11 * 4);
          param_4 = (uint)*pbVar8;
          if (param_4 != 0x2d) goto LAB_0c62d118;
          uVar9 = (uint)pbVar8[1];
          unaff_r8 = pbVar8 + 1;
          if (uVar9 == 0) goto LAB_0c62d118;
          unaff_r11 = unaff_r11 + 1;
          pbVar4 = unaff_r6;
          if (uVar9 == 0x2d) {
            iVar3 = func_0x0c4c85b0(unaff_r8);
            unaff_r8 = unaff_r8 + iVar3;
            if (pbVar8[2] == 0) goto LAB_0c62d118;
            uVar9 = 0;
            pbVar4 = pbVar8 + 2;
          }
          uVar5 = 0x2cb2e5c4;
          if (uVar9 != 0) goto LAB_0c62d078;
LAB_0c62cff0:
          param_4 = (uint)*pbVar4;
          if (param_4 != 0) break;
LAB_0c62d110:
          if (*(int *)(unaff_r7 + 0x10) <= unaff_r11) goto LAB_0c62d118;
        }
        iVar3 = func_0x0c4c9518(pbVar4,0x2cc0a074);
        if (iVar3 == 0) goto LAB_0c62d23a;
        iVar3 = func_0x0c4c9518(pbVar4,0x2cb51dc4);
        if (iVar3 != 0) {
          iVar3 = func_0x0c4c9518(pbVar4,uVar5);
          unaff_r5 = uVar5;
          if (iVar3 != 0) goto LAB_0c62d020;
          goto LAB_0c62d0cc;
        }
      }
LAB_0c62d118:
      if (*(int *)(unaff_r7 + 0x1c) == 0) {
        pbVar4 = (byte *)FUN_0c1bc1fc();
      }
      else {
        uVar2 = report_screen_on_count_power_event(8);
        *(undefined4 *)(unaff_r7 + 0x24) = uVar2;
        aod_alarm_cb();
        pbVar4 = (byte *)FUN_0c1bbfe0(0x2cd48034,unaff_r7 + 0x24);
      }
      if (pbVar4 == (byte *)0x0) {
        uVar2 = FUN_0c12bc8c(2);
        FUN_0c12b54c(0x2cc06b08,1,0x20,uVar2);
        return 0;
      }
      if (*(int *)(unaff_r7 + 8) != 0) {
        FUN_0c1b8010(pbVar4,*(int *)(unaff_r7 + 8));
      }
      if (*(int *)(unaff_r7 + 0xc) != 0) {
        FUN_0c1b8078(pbVar4,*(int *)(unaff_r7 + 0xc));
      }
      uVar5 = FUN_0c213e38(pbVar4);
      if (uVar5 == 0) {
        uVar2 = FUN_0c12bc8c(2);
        FUN_0c12b54c(0x2cc06b2c,1,0x20,uVar2);
        goto LAB_0c62d19a;
      }
      FUN_0c62cf04();
      if (*(int *)(unaff_r7 + 0x18) == 0) {
        iVar3 = *(int *)(unaff_r7 + 4);
        if (iVar3 == 0) {
          if (*(int *)(unaff_r7 + 0x10) <= unaff_r11) goto LAB_0c62d18c;
          unaff_r8 = *(byte **)(*(int *)(unaff_r7 + 0x14) + unaff_r11 * 4);
          iVar3 = FUN_0c62ce44(uVar5,unaff_r7 + 0x28,unaff_r8);
          if (iVar3 == 0) goto LAB_0c62d39e;
          uVar10 = FUN_0c20ff44(uVar5,iVar3,*(undefined4 *)(unaff_r7 + 0x28),unaff_r8);
          iVar1 = (int)((ulonglong)uVar10 >> 0x20);
          if (iVar1 != 6) {
            uVar11 = FUN_0c20fe28(uVar5,iVar1,(int)uVar10,iVar1);
            iVar1 = (int)(uVar11 >> 0x20);
            piVar7 = (int *)uVar11;
            if (iVar1 != 6) {
              if (0xfffffff4ffffffff < uVar11) {
                FUN_0c2147f8(uVar5,iVar1,piVar7,iVar1);
                iVar6 = *piVar7;
                *piVar7 = iVar6 + -1;
                if (iVar6 + -1 < 1) {
                  FUN_0c1bad94(uVar5,extraout_r1_00,piVar7,iVar1);
                }
              }
              FUN_0c1b8000(uVar5,iVar3);
              if (unaff_r9 == 0) goto LAB_0c62d194;
              goto LAB_0c62d2dc;
            }
          }
          FUN_0c62cc5c(uVar5);
          FUN_0c1b8000(uVar5,iVar3);
        }
        else {
          uVar2 = func_0x0c4c85b0(iVar3);
          uVar11 = FUN_0c20ff44(uVar5,iVar3,uVar2,0x2cc06b50);
          iVar3 = (int)(uVar11 >> 0x20);
          piVar7 = (int *)uVar11;
          if (iVar3 != 6) {
            if (0xfffffff4ffffffff < uVar11) {
              FUN_0c2147f8(uVar5,iVar3,piVar7,iVar3);
              iVar1 = *piVar7;
              *piVar7 = iVar1 + -1;
              if (iVar1 + -1 < 1) {
                FUN_0c1bad94(uVar5,extraout_r1,piVar7,iVar3);
              }
            }
            goto LAB_0c62d18c;
          }
          FUN_0c62cc5c(uVar5);
        }
      }
      else {
LAB_0c62d18c:
        if (unaff_r9 != 0) {
LAB_0c62d2dc:
          FUN_0c1bc410(pbVar4,unaff_r7 + 0x28);
          uVar2 = FUN_0c12bc8c(1);
          FUN_0c1bd5b8(uVar2,unaff_r7 + 0x28,pbVar4);
        }
      }
LAB_0c62d194:
      FUN_0c1ba97c(uVar5);
LAB_0c62d19a:
      FUN_0c1bbdc8(pbVar4);
      return 0;
    }
    if ((uVar9 == 100) || (iVar3 = func_0x0c4c9518(pbVar4,uVar5), iVar3 == 0)) {
LAB_0c62d0cc:
      unaff_r9 = unaff_r9 + 1;
      goto LAB_0c62d06c;
    }
    unaff_r5 = uVar5;
    if (uVar9 == 0x54) {
LAB_0c62d0c4:
      param_4 = *(int *)(unaff_r7 + 0x1c) + 1;
      *(uint *)(unaff_r7 + 0x1c) = param_4;
      uVar5 = unaff_r5;
      goto LAB_0c62d06c;
    }
LAB_0c62d020:
    uVar5 = uVar9;
    iVar3 = func_0x0c4c9518(pbVar4,0x2cb72a48);
    if (iVar3 == 0) goto LAB_0c62d0c4;
    if ((uVar5 == 0x71) || (iVar3 = func_0x0c4c9518(pbVar4,0x2cb47d40), iVar3 == 0)) {
      param_4 = *(int *)(unaff_r7 + 0x18) + 1;
      *(uint *)(unaff_r7 + 0x18) = param_4;
      uVar5 = unaff_r5;
      goto LAB_0c62d06c;
    }
    iVar3 = func_0x0c4c9518(pbVar4,0x2cc06a84);
    if (iVar3 == 0) {
      uVar5 = unaff_r5;
      if (*(int *)(unaff_r7 + 0x10) <= unaff_r11) {
LAB_0c62d386:
        uVar2 = FUN_0c12bc8c(2);
        FUN_0c12b54c(0x2cc06a94,1,0x16,uVar2);
        FUN_0c12bd08(1);
LAB_0c62d39e:
        profiles(unaff_r8);
        FUN_0c12bd08(1);
        uVar2 = extraout_r1_01;
        goto LAB_0c62d3aa;
      }
      param_4 = *(uint *)(unaff_r7 + 0x14);
      uVar10 = FUN_0c12cfe4(*(undefined4 *)(param_4 + unaff_r11 * 4),0);
      uVar2 = FUN_0c67e45c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
      unaff_r11 = unaff_r11 + 1;
      *(undefined4 *)(unaff_r7 + 8) = uVar2;
      goto LAB_0c62d06c;
    }
    iVar3 = func_0x0c4c9518(pbVar4,0x2cc06aac);
    if (iVar3 != 0) {
      uVar10 = CONCAT44(iVar3,2);
      if (uVar5 == 0) goto LAB_0c62d3c2;
      uVar2 = FUN_0c12bc8c(2,iVar3);
      FUN_0c12b9ac(uVar2,0x2cc06ad0,uVar5);
      goto LAB_0c62d23a;
    }
    uVar2 = 0;
    uVar5 = unaff_r5;
    if (*(int *)(unaff_r7 + 0x10) <= unaff_r11) {
LAB_0c62d3aa:
      param_4 = FUN_0c12bc8c(2,uVar2);
      FUN_0c12b54c(0x2cc06ab8,1,0x14);
      uVar10 = FUN_0c12bd08(1);
LAB_0c62d3c2:
      uVar2 = FUN_0c12bc8c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
      FUN_0c12b9ac(uVar2,0x2cc06aec,pbVar4);
LAB_0c62d23a:
      FUN_0c12ab30(0x2cc06894);
      FUN_0c12bd08(1);
      piVar7 = (int *)(param_4 + 6);
      if (piVar7 < (int *)0xb4) {
        iVar3 = report_screen_on_count_power_event(uVar5);
        FUN_0c62cb1c(piVar7,0x2cc0684c,uVar5,iVar3);
        if (iVar3 != 0) {
          *piVar7 = *piVar7 + 1;
          iVar1 = async_apply_screen_state_change(iVar3);
          *(int *)(param_4 + 10) = *(int *)(param_4 + 10) + 8 + iVar1;
          return iVar3;
        }
      }
      else {
        iVar3 = 0;
      }
      return iVar3;
    }
    param_4 = *(uint *)(unaff_r7 + 0x14);
    uVar10 = FUN_0c12cfe4(*(undefined4 *)(param_4 + unaff_r11 * 4));
    param_1 = FUN_0c67e45c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
  } while( true );
}


