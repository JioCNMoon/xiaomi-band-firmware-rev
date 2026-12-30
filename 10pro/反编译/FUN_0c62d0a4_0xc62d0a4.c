// FUN_0c62d0a4 @ 0xc62d0a4  (thumb)

int FUN_0c62d0a4(byte *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar3;
  int iVar4;
  byte *unaff_r4;
  int *piVar5;
  byte *pbVar6;
  uint uVar7;
  uint unaff_r5;
  byte *unaff_r6;
  int unaff_r7;
  byte *unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  ulonglong uVar8;
  undefined8 uVar9;
  
code_r0x0c62d0a4:
  iVar1 = func_0x0c4c9518(param_1,0x2cb51dc4);
  param_1 = unaff_r4;
  if (iVar1 == 0) goto LAB_0c62d1aa;
  if (unaff_r10 == 100) goto LAB_0c62d0cc;
  iVar1 = func_0x0c4c9518(unaff_r4,unaff_r5);
  if (iVar1 == 0) goto LAB_0c62d0cc;
  uVar7 = unaff_r5;
  if (unaff_r10 != 0x54) goto LAB_0c62d020;
LAB_0c62d0c4:
  param_4 = *(int *)(unaff_r7 + 0x1c) + 1;
  *(uint *)(unaff_r7 + 0x1c) = param_4;
  unaff_r5 = uVar7;
LAB_0c62d06c:
  do {
    unaff_r10 = (uint)*unaff_r8;
    param_1 = unaff_r6;
    if (unaff_r10 == 0) goto LAB_0c62cff0;
LAB_0c62d078:
    unaff_r8 = unaff_r8 + 1;
    if (((unaff_r10 == 0x68) || (unaff_r10 == 0x3f)) ||
       (iVar1 = func_0x0c4c9518(param_1,0x2cc0a074), iVar1 == 0)) goto LAB_0c62d23a;
    unaff_r4 = param_1;
    if (unaff_r10 != 0x65) goto code_r0x0c62d0a4;
LAB_0c62d1aa:
    do {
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
      iVar1 = unaff_r11 * 4;
      unaff_r11 = unaff_r11 + 1;
      *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(*(int *)(unaff_r7 + 0x14) + iVar1);
      if (*(int *)(unaff_r7 + 0x10) <= unaff_r11) {
LAB_0c62d118:
        if (*(int *)(unaff_r7 + 0x1c) == 0) {
          param_1 = (byte *)FUN_0c1bc1fc();
        }
        else {
          uVar2 = report_screen_on_count_power_event(8);
          *(undefined4 *)(unaff_r7 + 0x24) = uVar2;
          aod_alarm_cb();
          param_1 = (byte *)FUN_0c1bbfe0(0x2cd48034,unaff_r7 + 0x24);
        }
        if (param_1 == (byte *)0x0) {
          uVar2 = FUN_0c12bc8c(2);
          FUN_0c12b54c(0x2cc06b08,1,0x20,uVar2);
          return 0;
        }
        if (*(int *)(unaff_r7 + 8) != 0) {
          FUN_0c1b8010(param_1,*(int *)(unaff_r7 + 8));
        }
        if (*(int *)(unaff_r7 + 0xc) != 0) {
          FUN_0c1b8078(param_1,*(int *)(unaff_r7 + 0xc));
        }
        unaff_r5 = FUN_0c213e38(param_1);
        if (unaff_r5 == 0) {
          uVar2 = FUN_0c12bc8c(2);
          FUN_0c12b54c(0x2cc06b2c,1,0x20,uVar2);
          goto LAB_0c62d19a;
        }
        FUN_0c62cf04();
        if (*(int *)(unaff_r7 + 0x18) == 0) {
          iVar1 = *(int *)(unaff_r7 + 4);
          if (iVar1 == 0) {
            if (*(int *)(unaff_r7 + 0x10) <= unaff_r11) goto LAB_0c62d18c;
            unaff_r8 = *(byte **)(*(int *)(unaff_r7 + 0x14) + unaff_r11 * 4);
            iVar1 = FUN_0c62ce44(unaff_r5,unaff_r7 + 0x28,unaff_r8);
            if (iVar1 == 0) goto LAB_0c62d39e;
            uVar9 = FUN_0c20ff44(unaff_r5,iVar1,*(undefined4 *)(unaff_r7 + 0x28),unaff_r8);
            iVar3 = (int)((ulonglong)uVar9 >> 0x20);
            if (iVar3 != 6) {
              uVar8 = FUN_0c20fe28(unaff_r5,iVar3,(int)uVar9,iVar3);
              iVar3 = (int)(uVar8 >> 0x20);
              piVar5 = (int *)uVar8;
              if (iVar3 != 6) {
                if (0xfffffff4ffffffff < uVar8) {
                  FUN_0c2147f8(unaff_r5,iVar3,piVar5,iVar3);
                  iVar4 = *piVar5;
                  *piVar5 = iVar4 + -1;
                  if (iVar4 + -1 < 1) {
                    FUN_0c1bad94(unaff_r5,extraout_r1_00,piVar5,iVar3);
                  }
                }
                FUN_0c1b8000(unaff_r5,iVar1);
                if (unaff_r9 == 0) goto LAB_0c62d194;
                goto LAB_0c62d2dc;
              }
            }
            FUN_0c62cc5c(unaff_r5);
            FUN_0c1b8000(unaff_r5,iVar1);
          }
          else {
            uVar2 = func_0x0c4c85b0(iVar1);
            uVar8 = FUN_0c20ff44(unaff_r5,iVar1,uVar2,0x2cc06b50);
            iVar1 = (int)(uVar8 >> 0x20);
            piVar5 = (int *)uVar8;
            if (iVar1 != 6) {
              if (0xfffffff4ffffffff < uVar8) {
                FUN_0c2147f8(unaff_r5,iVar1,piVar5,iVar1);
                iVar3 = *piVar5;
                *piVar5 = iVar3 + -1;
                if (iVar3 + -1 < 1) {
                  FUN_0c1bad94(unaff_r5,extraout_r1,piVar5,iVar1);
                }
              }
              goto LAB_0c62d18c;
            }
            FUN_0c62cc5c(unaff_r5);
          }
        }
        else {
LAB_0c62d18c:
          if (unaff_r9 != 0) {
LAB_0c62d2dc:
            FUN_0c1bc410(param_1,unaff_r7 + 0x28);
            uVar2 = FUN_0c12bc8c(1);
            FUN_0c1bd5b8(uVar2,unaff_r7 + 0x28,param_1);
          }
        }
LAB_0c62d194:
        FUN_0c1ba97c(unaff_r5);
LAB_0c62d19a:
        FUN_0c1bbdc8(param_1);
        return 0;
      }
      while( true ) {
        pbVar6 = *(byte **)(*(int *)(unaff_r7 + 0x14) + unaff_r11 * 4);
        param_4 = (uint)*pbVar6;
        if (param_4 != 0x2d) goto LAB_0c62d118;
        unaff_r10 = (uint)pbVar6[1];
        unaff_r8 = pbVar6 + 1;
        if (unaff_r10 == 0) goto LAB_0c62d118;
        unaff_r11 = unaff_r11 + 1;
        param_1 = unaff_r6;
        if (unaff_r10 == 0x2d) {
          iVar1 = func_0x0c4c85b0(unaff_r8);
          unaff_r8 = unaff_r8 + iVar1;
          if (pbVar6[2] == 0) goto LAB_0c62d118;
          unaff_r10 = 0;
          param_1 = pbVar6 + 2;
        }
        unaff_r5 = 0x2cb2e5c4;
        if (unaff_r10 != 0) goto LAB_0c62d078;
LAB_0c62cff0:
        param_4 = (uint)*param_1;
        if (param_4 != 0) break;
LAB_0c62d110:
        if (*(int *)(unaff_r7 + 0x10) <= unaff_r11) goto LAB_0c62d118;
      }
      iVar1 = func_0x0c4c9518(param_1,0x2cc0a074);
      if (iVar1 == 0) goto LAB_0c62d23a;
      iVar1 = func_0x0c4c9518(param_1,0x2cb51dc4);
    } while (iVar1 == 0);
    iVar1 = func_0x0c4c9518(param_1,unaff_r5);
    uVar7 = unaff_r5;
    if (iVar1 != 0) break;
LAB_0c62d0cc:
    unaff_r9 = unaff_r9 + 1;
  } while( true );
LAB_0c62d020:
  unaff_r5 = unaff_r10;
  iVar1 = func_0x0c4c9518(param_1,0x2cb72a48);
  if (iVar1 == 0) goto LAB_0c62d0c4;
  if ((unaff_r5 == 0x71) || (iVar1 = func_0x0c4c9518(param_1,0x2cb47d40), iVar1 == 0)) {
    param_4 = *(int *)(unaff_r7 + 0x18) + 1;
    *(uint *)(unaff_r7 + 0x18) = param_4;
    unaff_r5 = uVar7;
    goto LAB_0c62d06c;
  }
  iVar1 = func_0x0c4c9518(param_1,0x2cc06a84);
  if (iVar1 == 0) {
    unaff_r5 = uVar7;
    if (unaff_r11 < *(int *)(unaff_r7 + 0x10)) {
      param_4 = *(uint *)(unaff_r7 + 0x14);
      uVar9 = FUN_0c12cfe4(*(undefined4 *)(param_4 + unaff_r11 * 4),0);
      uVar2 = FUN_0c67e45c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
      unaff_r11 = unaff_r11 + 1;
      *(undefined4 *)(unaff_r7 + 8) = uVar2;
      goto LAB_0c62d06c;
    }
LAB_0c62d386:
    uVar2 = FUN_0c12bc8c(2);
    FUN_0c12b54c(0x2cc06a94,1,0x16,uVar2);
    FUN_0c12bd08(1);
LAB_0c62d39e:
    profiles(unaff_r8);
    FUN_0c12bd08(1);
    uVar2 = extraout_r1_01;
LAB_0c62d3aa:
    param_4 = FUN_0c12bc8c(2,uVar2);
    FUN_0c12b54c(0x2cc06ab8,1,0x14);
    uVar9 = FUN_0c12bd08(1);
  }
  else {
    iVar1 = func_0x0c4c9518(param_1,0x2cc06aac);
    if (iVar1 == 0) {
      uVar2 = 0;
      unaff_r5 = uVar7;
      if (unaff_r11 < *(int *)(unaff_r7 + 0x10)) {
        param_4 = *(uint *)(unaff_r7 + 0x14);
        uVar9 = FUN_0c12cfe4(*(undefined4 *)(param_4 + unaff_r11 * 4));
        uVar2 = FUN_0c67e45c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
        unaff_r11 = unaff_r11 + 1;
        *(undefined4 *)(unaff_r7 + 0xc) = uVar2;
        goto LAB_0c62d06c;
      }
      goto LAB_0c62d3aa;
    }
    uVar9 = CONCAT44(iVar1,2);
    if (unaff_r5 != 0) {
      uVar2 = FUN_0c12bc8c(2,iVar1);
      FUN_0c12b9ac(uVar2,0x2cc06ad0,unaff_r5);
      goto LAB_0c62d23a;
    }
  }
  uVar2 = FUN_0c12bc8c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
  FUN_0c12b9ac(uVar2,0x2cc06aec,param_1);
LAB_0c62d23a:
  FUN_0c12ab30(0x2cc06894);
  FUN_0c12bd08(1);
  piVar5 = (int *)(param_4 + 6);
  if (piVar5 < (int *)0xb4) {
    iVar1 = report_screen_on_count_power_event(unaff_r5);
    FUN_0c62cb1c(piVar5,0x2cc0684c,unaff_r5,iVar1);
    if (iVar1 != 0) {
      *piVar5 = *piVar5 + 1;
      iVar3 = async_apply_screen_state_change(iVar1);
      *(int *)(param_4 + 10) = *(int *)(param_4 + 10) + 8 + iVar3;
      return iVar1;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


