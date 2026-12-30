// FUN_0c27525c @ 0xc27525c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c27525c(void)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int *piVar7;
  int iVar8;
  char *pcVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  byte bVar12;
  int iVar13;
  byte *pbVar14;
  int iVar15;
  undefined4 unaff_r4;
  int iVar16;
  undefined4 *unaff_r5;
  char *unaff_r6;
  int *unaff_r7;
  char *unaff_r8;
  undefined4 unaff_r9;
  byte *unaff_r10;
  bool bVar17;
  
code_r0x0c27525c:
  *(undefined4 *)(unaff_r6 + 0x2dc) = unaff_r4;
  aod_alarm_cb(*(undefined4 *)(unaff_r6 + 0x2e0));
  *(undefined4 *)(unaff_r6 + 0x2e0) = unaff_r4;
  aod_alarm_cb(*(undefined4 *)(unaff_r6 + 0x2e4));
  *(undefined4 *)(unaff_r6 + 0x2e4) = unaff_r4;
  if (*(int *)(unaff_r6 + 0x2d4) != 0) {
    FUN_0c27b85c();
    *(undefined4 *)(unaff_r6 + 0x2d4) = unaff_r4;
  }
  if (unaff_r5 != (undefined4 *)0x0) {
    return unaff_r5;
  }
LAB_0c27528c:
  if (*unaff_r8 != '\0') {
    return (undefined4 *)0x0;
  }
  unaff_r6 = *(char **)(*(int *)(unaff_r10 + 0x34) + 0x2c8);
  *(char **)(unaff_r10 + 0x34) = unaff_r6;
  if (unaff_r6 == (char *)0x0) {
    return (undefined4 *)0x0;
  }
  *unaff_r8 = (char)unaff_r9;
  if ((*(int *)(unaff_r6 + 0x108) == 0) || (*(int *)(*(int *)(unaff_r6 + 0x108) + 4) == 0)) {
    FUN_0c274828(uRam20103a50,0x2cb4a718,2);
    return (undefined4 *)0x2;
  }
  if (*(int *)(unaff_r6 + 0x144) == 0) {
    iVar13 = 0;
    if (*(int *)(unaff_r6 + 0x14c) == 0) {
      if (unaff_r6[0x1b1] != '\0') {
        iVar13 = *(int *)(unaff_r6 + 0x120);
        if (iVar13 == 0) goto LAB_0c275ae6;
        if (unaff_r6[0x1b2] != '\0') {
          unaff_r7[8] = 0;
          goto LAB_0c275170;
        }
      }
      uVar11 = AlgoPedo();
      unaff_r7[0x1c] = 0;
      puVar5 = (undefined4 *)FUN_0c241658(uVar11,0x40002d,unaff_r7 + 0x1c);
      if (puVar5 != (undefined4 *)0x0) {
        FUN_0c2415d8(uVar11);
        return puVar5;
      }
      if (*(char *)unaff_r7[0x1c] == '\b') {
        unaff_r7[8] = 0;
      }
      else {
        iVar13 = FUN_0c247b98(0x2cb4a730);
        if (iVar13 == 0) {
          iVar13 = FUN_0c247b98(0x2cb4a740);
          if (iVar13 == 0) {
            unaff_r7[8] = 0;
          }
          else {
            iVar15 = FUN_0c1306b4();
            *(int *)(unaff_r6 + 0x14c) = iVar15;
            if (iVar15 == 0) goto LAB_0c277d1e;
            FUN_0c241a7c(iVar13);
            unaff_r7[8] = 1;
          }
          iVar13 = FUN_0c247b98(0x2cb4a750);
          if (iVar13 == 0) goto LAB_0c275d8c;
          iVar15 = FUN_0c1306b4();
          *(int *)(unaff_r6 + 0x144) = iVar15;
          if (iVar15 == 0) {
            FUN_0c241a7c(iVar13);
            if (unaff_r7[8] != 0) {
              aod_alarm_cb(*(undefined4 *)(unaff_r6 + 0x14c));
            }
            goto LAB_0c276094;
          }
        }
        else {
          iVar15 = FUN_0c1306b4();
          *(int *)(unaff_r6 + 0x144) = iVar15;
          if (iVar15 == 0) {
LAB_0c277d1e:
            FUN_0c241a7c(iVar13);
LAB_0c276094:
            FUN_0c2415d8(uVar11);
            FUN_0c274878();
            return (undefined4 *)0x1b;
          }
          unaff_r7[8] = 0;
        }
        FUN_0c241a7c(iVar13);
      }
LAB_0c275d8c:
      FUN_0c2415d8(uVar11);
    }
    else {
LAB_0c275ae6:
      unaff_r7[8] = iVar13;
    }
  }
  else {
    unaff_r7[8] = 0;
  }
LAB_0c275170:
  *(undefined2 *)(unaff_r7 + 9) = *(undefined2 *)(unaff_r10 + 2);
  iVar13 = *(int *)(unaff_r6 + 0x2e0);
  *unaff_r8 = (char)unaff_r9;
  iVar15 = *(int *)(unaff_r6 + 0x48);
  unaff_r7[10] = iVar13;
  if (iVar15 != 0) {
    if (unaff_r6[0x1b0] == '\0') {
      iVar13 = FUN_0c2744bc(unaff_r6,4,unaff_r6 + 0x210);
    }
    else {
      if (iVar13 != 0) goto LAB_0c275196;
      iVar13 = FUN_0c1306b4(iVar15);
      *(int *)(unaff_r6 + 0x2e0) = iVar13;
      unaff_r7[10] = iVar13;
      aod_alarm_cb(iVar15);
      *(undefined4 *)(unaff_r6 + 0x48) = unaff_r9;
      if (iVar13 == 0) {
        FUN_0c274878();
        puVar5 = (undefined4 *)0x1b;
        goto LAB_0c275c18;
      }
      iVar13 = FUN_0c2744bc(unaff_r6,unaff_r6[0xfc] + '\x01',unaff_r6 + 0x210);
    }
    if (iVar13 != 0) {
      puVar5 = (undefined4 *)0x2;
LAB_0c275c18:
      if (*(int *)(unaff_r6 + 0x2d8) != 0) {
        FUN_0c27b85c();
        unaff_r6[0x2d8] = '\0';
        unaff_r6[0x2d9] = '\0';
        unaff_r6[0x2da] = '\0';
        unaff_r6[0x2db] = '\0';
      }
      aod_alarm_cb(*(undefined4 *)(unaff_r6 + 0x2dc));
      unaff_r6[0x2dc] = '\0';
      unaff_r6[0x2dd] = '\0';
      unaff_r6[0x2de] = '\0';
      unaff_r6[0x2df] = '\0';
      aod_alarm_cb(*(undefined4 *)(unaff_r6 + 0x2e0));
      unaff_r6[0x2e0] = '\0';
      unaff_r6[0x2e1] = '\0';
      unaff_r6[0x2e2] = '\0';
      unaff_r6[0x2e3] = '\0';
      aod_alarm_cb(*(undefined4 *)(unaff_r6 + 0x2e4));
      unaff_r6[0x2e4] = '\0';
      unaff_r6[0x2e5] = '\0';
      unaff_r6[0x2e6] = '\0';
      unaff_r6[0x2e7] = '\0';
      if (*(int *)(unaff_r6 + 0x2d4) != 0) {
        FUN_0c27b85c();
        unaff_r6[0x2d4] = '\0';
        unaff_r6[0x2d5] = '\0';
        unaff_r6[0x2d6] = '\0';
        unaff_r6[0x2d7] = '\0';
        return puVar5;
      }
      return puVar5;
    }
  }
LAB_0c275196:
  unaff_r5 = *(undefined4 **)(unaff_r6 + 0x2d0);
  if (unaff_r5 == (undefined4 *)0x0) {
    unaff_r5 = *(undefined4 **)(unaff_r6 + 0x108);
    unaff_r6[0x2e8] = '\x01';
    unaff_r6[0x2e9] = '\0';
    unaff_r6[0x2ea] = '\0';
    unaff_r6[0x2eb] = '\0';
    unaff_r6[0x2ec] = '\0';
    unaff_r6[0x2ed] = '\0';
    unaff_r6[0x2ee] = '\0';
    unaff_r6[0x2ef] = '\0';
    *(undefined4 **)(unaff_r6 + 0x2d0) = unaff_r5;
    if (unaff_r5 == (undefined4 *)0x0) {
      aod_alarm_cb(*(undefined4 *)(unaff_r6 + 0x2dc));
      unaff_r6[0x2dc] = '\0';
      unaff_r6[0x2dd] = '\0';
      unaff_r6[0x2de] = '\0';
      unaff_r6[0x2df] = '\0';
      if (*unaff_r8 != '\0') {
        return (undefined4 *)0x0;
      }
      unaff_r5 = (undefined4 *)0x0;
      goto LAB_0c27523e;
    }
  }
  do {
    while( true ) {
      iVar16 = unaff_r5[1];
      iVar15 = unaff_r5[2];
      iVar13 = *(int *)(unaff_r6 + 0x2d4);
      unaff_r7[0x11] = iVar13;
      if (iVar16 != 0) break;
      aod_alarm_cb();
      unaff_r5[2] = 0;
      aod_alarm_cb(unaff_r5[3]);
      unaff_r5[3] = 0;
      unaff_r5[4] = 0;
      cVar2 = cRam201037b0;
      unaff_r5 = (undefined4 *)*unaff_r5;
      unaff_r6[0x2f0] = '\0';
      unaff_r6[0x2f1] = '\0';
      unaff_r6[0x2f2] = '\0';
      unaff_r6[0x2f3] = '\0';
      unaff_r6[0x2f4] = '\0';
      unaff_r6[0x2f5] = '\0';
      unaff_r6[0x2f6] = '\0';
      unaff_r6[0x2f7] = '\0';
      *(undefined4 **)(unaff_r6 + 0x2d0) = unaff_r5;
      if (cVar2 != '\0') goto LAB_0c275bae;
      FUN_0c2747fc(*(undefined4 *)(unaff_r6 + 0x2c0),0x2cb4a760);
      unaff_r5 = *(undefined4 **)(unaff_r6 + 0x2d0);
      cRam201037b0 = '\x01';
      if (unaff_r5 == (undefined4 *)0x0) {
        unaff_r5 = (undefined4 *)0x0;
        goto LAB_0c275bb4;
      }
    }
    if ((iVar15 != 0) && (*(int *)(unaff_r6 + 0x2dc) == 0)) {
      unaff_r7[0xb] = iVar13;
      iVar15 = FUN_0c1306b4();
      iVar13 = unaff_r7[0xb];
      *(int *)(unaff_r6 + 0x2dc) = iVar15;
      if (iVar15 != 0) goto LAB_0c2751bc;
LAB_0c275b12:
      FUN_0c274878();
      aod_alarm_cb(*(undefined4 *)(unaff_r6 + 0x2dc));
      unaff_r5 = (undefined4 *)0x1b;
      unaff_r6[0x2dc] = '\0';
      unaff_r6[0x2dd] = '\0';
      unaff_r6[0x2de] = '\0';
      unaff_r6[0x2df] = '\0';
      goto LAB_0c27523e;
    }
LAB_0c2751bc:
    iVar15 = unaff_r5[3];
    if (unaff_r6[0x1af] == '\0') {
      if (iVar15 == 0) {
        uVar4 = *(uint *)(unaff_r6 + 0x2f0);
        iVar16 = *(int *)(unaff_r6 + 0x2f4);
        if ((uVar4 != 0 || iVar16 != 0) && (*(int *)(unaff_r6 + 0x2e4) == 0))
        goto joined_r0x0c275ca4;
      }
      else {
        if (iVar13 == 0) {
          if ((unaff_r10[1] == 0) || (uVar4 = 0, *unaff_r10 != 0)) {
            uVar4 = uRam20103a50;
          }
          puVar5 = (undefined4 *)FUN_0c27afd8(unaff_r7 + 0x11,iVar15,unaff_r6 + 0x2e8,uVar4);
          if (puVar5 == (undefined4 *)0x0) {
            iVar13 = unaff_r7[0x11];
            *(int *)(unaff_r6 + 0x2d4) = iVar13;
            if (*(int *)(unaff_r6 + 0x2f0) == 0 && *(int *)(unaff_r6 + 0x2f4) == 0)
            goto LAB_0c275af2;
            goto LAB_0c2752c4;
          }
          goto LAB_0c275228;
        }
        uVar4 = *(uint *)(unaff_r6 + 0x2f0);
        iVar16 = *(int *)(unaff_r6 + 0x2f4);
        iVar13 = *(int *)(unaff_r6 + 0x2e4);
joined_r0x0c275ca4:
        if (iVar13 != 0) goto LAB_0c275ca8;
      }
      iVar13 = *(int *)(unaff_r6 + 0x2f8);
      iVar15 = *(int *)(unaff_r6 + 0x2fc);
      if (iVar13 == 0 && iVar15 == 0) {
LAB_0c2751ea:
        if ((unaff_r10[1] == 0) || (uVar4 = (uint)*unaff_r10, uVar4 != 0)) {
          uVar4 = uRam20103a50;
        }
        puVar5 = (undefined4 *)FUN_0c27afd8(unaff_r6 + 0x2d8,unaff_r5[1],unaff_r6 + 0x2f8,uVar4);
        if (puVar5 != (undefined4 *)0x0) goto LAB_0c275228;
        iVar13 = *(int *)(unaff_r6 + 0x2f8);
        iVar15 = *(int *)(unaff_r6 + 0x2fc);
LAB_0c275210:
        uVar4 = *(uint *)(unaff_r6 + 0x2f0);
        iVar16 = *(int *)(unaff_r6 + 0x2f4);
      }
    }
    else {
      uVar4 = *(uint *)(unaff_r6 + 0x2f0);
      iVar16 = *(int *)(unaff_r6 + 0x2f4);
      if (uVar4 == 0 && iVar16 == 0) {
        if (iVar15 != 0) {
LAB_0c275af2:
          if (*(int *)(unaff_r6 + 0x2e4) == 0) {
            if (iVar13 != 0) goto LAB_0c275ca8;
            iVar13 = FUN_0c1306b4(iVar15);
            *(int *)(unaff_r6 + 0x2e4) = iVar13;
            if (iVar13 == 0) goto LAB_0c275b12;
          }
          goto LAB_0c2752ce;
        }
        iVar13 = *(int *)(unaff_r6 + 0x2f8);
        iVar15 = *(int *)(unaff_r6 + 0x2fc);
        if (iVar13 != 0 || iVar15 != 0) goto LAB_0c2752e8;
      }
      else {
LAB_0c2752c4:
        if ((*(int *)(unaff_r6 + 0x2e4) == 0) && (iVar13 != 0)) {
LAB_0c275ca8:
          puVar5 = (undefined4 *)FUN_0c27b86c(unaff_r6 + 0x2e4);
          if (puVar5 == (undefined4 *)0x1b) goto LAB_0c275b12;
          if (puVar5 != (undefined4 *)0x0) goto LAB_0c275228;
        }
LAB_0c2752ce:
        iVar13 = *(int *)(unaff_r6 + 0x2f8);
        iVar15 = *(int *)(unaff_r6 + 0x2fc);
        if (iVar13 != 0 || iVar15 != 0) goto LAB_0c275210;
        if (unaff_r6[0x1af] == '\0') goto LAB_0c2751ea;
        uVar4 = *(uint *)(unaff_r6 + 0x2f0);
        iVar16 = *(int *)(unaff_r6 + 0x2f4);
      }
      iVar13 = 1;
      iVar15 = 0;
    }
LAB_0c2752e8:
    unaff_r7[0xb] = *(int *)(unaff_r6 + 0x2ec);
    iVar8 = unaff_r7[0xb];
    if ((int)((iVar16 - iVar8) - (uint)(uVar4 < *(uint *)(unaff_r6 + 0x2e8))) < 0 !=
        (SBORROW4(iVar16,iVar8) !=
        SBORROW4(iVar16 - iVar8,(uint)(uVar4 < *(uint *)(unaff_r6 + 0x2e8))))) break;
    aod_alarm_cb(unaff_r5[2]);
    unaff_r5[2] = 0;
    aod_alarm_cb(unaff_r5[3]);
    unaff_r5[3] = 0;
    unaff_r5[4] = 0;
    FUN_0c27b85c(*(undefined4 *)(unaff_r6 + 0x2d8));
    unaff_r6[0x2f8] = '\0';
    unaff_r6[0x2f9] = '\0';
    unaff_r6[0x2fa] = '\0';
    unaff_r6[0x2fb] = '\0';
    unaff_r6[0x2fc] = '\0';
    unaff_r6[0x2fd] = '\0';
    unaff_r6[0x2fe] = '\0';
    unaff_r6[0x2ff] = '\0';
    unaff_r6[0x2d8] = '\0';
    unaff_r6[0x2d9] = '\0';
    unaff_r6[0x2da] = '\0';
    unaff_r6[0x2db] = '\0';
    aod_alarm_cb(*(undefined4 *)(unaff_r6 + 0x2dc));
    unaff_r6[0x2dc] = '\0';
    unaff_r6[0x2dd] = '\0';
    unaff_r6[0x2de] = '\0';
    unaff_r6[0x2df] = '\0';
    aod_alarm_cb(*(undefined4 *)(unaff_r6 + 0x2e4));
    unaff_r6[0x2e4] = '\0';
    unaff_r6[0x2e5] = '\0';
    unaff_r6[0x2e6] = '\0';
    unaff_r6[0x2e7] = '\0';
    if (*(int *)(unaff_r6 + 0x2d4) != 0) {
      FUN_0c27b85c();
      unaff_r6[0x2d4] = '\0';
      unaff_r6[0x2d5] = '\0';
      unaff_r6[0x2d6] = '\0';
      unaff_r6[0x2d7] = '\0';
    }
    unaff_r5 = (undefined4 *)*unaff_r5;
    unaff_r6[0x2f0] = '\0';
    unaff_r6[0x2f1] = '\0';
    unaff_r6[0x2f2] = '\0';
    unaff_r6[0x2f3] = '\0';
    unaff_r6[0x2f4] = '\0';
    unaff_r6[0x2f5] = '\0';
    unaff_r6[0x2f6] = '\0';
    unaff_r6[0x2f7] = '\0';
    *(undefined4 **)(unaff_r6 + 0x2d0) = unaff_r5;
LAB_0c275bae:
    if (unaff_r5 == (undefined4 *)0x0) {
LAB_0c275bb4:
      aod_alarm_cb(*(undefined4 *)(unaff_r6 + 0x2dc));
      *(undefined4 **)(unaff_r6 + 0x2dc) = unaff_r5;
      if (*unaff_r8 != '\0') {
        return (undefined4 *)0x0;
      }
      goto LAB_0c27523e;
    }
  } while( true );
  unaff_r7[5] = iVar15;
  unaff_r7[6] = iVar13;
  func_0x0c4c8980(unaff_r7 + 0x14,0,0x20);
  iVar13 = FUN_0c12bc8c(1);
  unaff_r7[0x16] = iVar13;
  iVar13 = *(int *)(unaff_r6 + 400);
  if (iVar13 != 0) {
    unaff_r7[0x1c] = 0;
    iVar13 = aKz(iVar13,0x2cc97100);
    if ((iVar13 == 0) && (*(int *)(unaff_r6 + 0x18c) == 0)) {
      FUN_0c274878();
      puVar5 = (undefined4 *)0x1a;
      goto LAB_0c275228;
    }
    iVar15 = FUN_0c278ee4(unaff_r7 + 0x1c,iVar13);
    unaff_r7[0xb] = iVar15;
    if ((iVar15 == 0) && (unaff_r7[0x1c] != 0)) {
      iVar15 = FUN_0c254e04(0x2cb4a784);
      aod_alarm_cb(unaff_r7[0x1c]);
      unaff_r7[0x1c] = unaff_r7[0xb];
    }
    else {
      iVar15 = FUN_0c254e04(0x2cb4a798);
    }
    if (iVar15 == 0) {
      if (iVar13 != 0) {
        FUN_0c12aea0(iVar13);
      }
      FUN_0c274878();
      goto LAB_0c275226;
    }
    iVar16 = configunit(unaff_r6 + 0x1f0,iVar15);
    aod_alarm_cb(iVar15);
    if (iVar13 != 0) {
      FUN_0c12aea0(iVar13);
    }
    if (iVar16 != 0) goto LAB_0c275226;
  }
  pcVar6 = *(char **)(unaff_r6 + 0x18c);
  if ((pcVar6 == (char *)0x0) || ((*pcVar6 == '-' && (pcVar6[1] == '\0')))) goto LAB_0c2753b0;
  iVar13 = aKz(pcVar6,0x2cb2cb7c);
  if (iVar13 != 0) goto code_r0x0c2753a0;
  FUN_0c2747fc();
  aod_alarm_cb(*(undefined4 *)(unaff_r6 + 0x2dc));
  unaff_r6[0x2dc] = '\0';
  unaff_r6[0x2dd] = '\0';
  unaff_r6[0x2de] = '\0';
  unaff_r6[0x2df] = '\0';
  FUN_0c27b85c(*(undefined4 *)(unaff_r6 + 0x2d8));
  goto LAB_0c27528c;
code_r0x0c2753a0:
  *(undefined2 *)((int)unaff_r7 + 0x56) = 0x101;
  iVar15 = *(int *)(unaff_r6 + 0x18c);
  unaff_r7[0x16] = iVar13;
  unaff_r7[0x14] = iVar15;
LAB_0c2753b0:
  iVar13 = AlgoPedo();
  unaff_r7[0xb] = iVar13;
  if ((iVar13 == 0) ||
     (piVar7 = (int *)async_complete_screen_state_change(0x168,1), piVar7 == (int *)0x0)) {
    FUN_0c2415d8(unaff_r7[0xb]);
    if (*(char *)((int)unaff_r7 + 0x57) != '\0') {
      FUN_0c12aea0(unaff_r7[0x16]);
    }
LAB_0c275226:
    puVar5 = (undefined4 *)0x1b;
    goto LAB_0c275228;
  }
  piVar3 = piVar7;
  if (piRam201038c4 != (int *)0x0) {
    *piRam201038c0 = (int)piVar7;
    piVar7[1] = (int)piRam201038c0;
    piVar3 = piRam201038c4;
  }
  piRam201038c4 = piVar3;
  bVar17 = 0xfffffffe < uRam20103a28;
  uRam20103a28 = uRam20103a28 + 1;
  iRam20103a2c = iRam20103a2c + (uint)bVar17;
  bVar17 = 0xfffffffe < uRam201038b8;
  uRam201038b8 = uRam201038b8 + 1;
  iRam201038bc = iRam201038bc + (uint)bVar17;
  iVar13 = unaff_r7[0x15];
  iVar15 = unaff_r7[0x16];
  iVar16 = unaff_r7[0x17];
  piRam201038c0 = piVar7;
  piVar7[0x36] = unaff_r7[0x14];
  piVar7[0x37] = iVar13;
  piVar7[0x38] = iVar15;
  piVar7[0x39] = iVar16;
  iVar13 = unaff_r7[0x19];
  iVar15 = unaff_r7[0x1a];
  iVar16 = unaff_r7[0x1b];
  piVar7[0x3a] = unaff_r7[0x18];
  piVar7[0x3b] = iVar13;
  piVar7[0x3c] = iVar15;
  piVar7[0x3d] = iVar16;
  if (*(int *)(unaff_r6 + 0x2e4) != 0) {
    iVar13 = FUN_0c1306b4();
    piVar7[0x57] = iVar13;
    if (iVar13 == 0) {
      FUN_0c2415d8(unaff_r7[0xb]);
      goto LAB_0c275226;
    }
    iVar13 = FUN_0c2744bc(unaff_r6,5,unaff_r6 + 0x210);
    if (iVar13 == 0) goto LAB_0c275440;
    aod_alarm_cb(piVar7[0x57]);
    iVar13 = unaff_r7[0xb];
    piVar7[0x57] = 0;
    FUN_0c2415d8(iVar13);
    goto LAB_0c275ef2;
  }
LAB_0c275440:
  iVar13 = unaff_r7[0xb];
  piVar7[2] = (int)unaff_r6;
  piVar7[4] = iVar13;
  *unaff_r8 = '\x01';
  piVar7[0x11] = unaff_r5[5];
  iVar13 = FUN_0c12bc8c();
  piVar7[0x30] = iVar13;
  pcVar6 = *(char **)(unaff_r6 + 0x7c);
  if ((pcVar6 != (char *)0x0) && ((*pcVar6 != '-' || (pcVar6[1] != '\0')))) {
    if ((piVar7[1] == 0) || (*(char **)(piVar7[1] + 8) != unaff_r6)) {
      iVar13 = aKz(pcVar6,0x2cb2cb7c);
      if (iVar13 != 0) {
        FUN_0c12aea0();
      }
      pcVar6 = *(char **)(unaff_r6 + 0x7c);
    }
    iVar13 = aKz(pcVar6,0x2cb2cb70);
    if (iVar13 != 0) {
      iVar15 = *(int *)(unaff_r6 + 0x7c);
      piVar7[0x30] = iVar13;
      piVar7[0x2e] = iVar15;
      *(undefined2 *)((int)piVar7 + 0xbe) = 0x101;
      goto LAB_0c275472;
    }
    FUN_0c274878();
LAB_0c276014:
    puVar5 = (undefined4 *)0x17;
    goto LAB_0c275228;
  }
LAB_0c275472:
  piVar7[0x12] = 0;
  *(undefined1 *)(piVar7 + 0x13) = 0;
  piVar7[0x14] = 0;
  iVar13 = FUN_0c12bc8c(1);
  piVar7[0x28] = iVar13;
  if (*(int *)(unaff_r6 + 0x2d8) == 0) {
    if (*(int *)(unaff_r6 + 0x300) != 0 || *(int *)(unaff_r6 + 0x304) != 0) {
      piVar7[0x10] = 0;
LAB_0c275ed8:
      puVar5 = (undefined4 *)0x0;
      goto LAB_0c275228;
    }
    iVar13 = FUN_0c1306b4(unaff_r5[1]);
    piVar7[0x10] = iVar13;
    if (iVar13 == 0) goto LAB_0c275226;
  }
  else {
    puVar5 = (undefined4 *)FUN_0c27b86c(piVar7 + 0x10);
    if (puVar5 != (undefined4 *)0x0) goto LAB_0c275228;
    iVar13 = piVar7[0x10];
    if (iVar13 == 0) goto LAB_0c275ed8;
  }
  if (*(int *)(unaff_r6 + 0x2dc) == 0) {
    pcVar6 = (char *)piVar7[0x12];
    if ((int)(unaff_r5[4] << 0x1d) < 0) {
      if (pcVar6 != (char *)0x0) goto LAB_0c275f50;
      puVar5 = (undefined4 *)FUN_0c278d18(piVar7 + 0x12,iVar13);
      if (puVar5 != (undefined4 *)0x0) {
        FUN_0c274878();
        goto LAB_0c275228;
      }
      pcVar6 = (char *)piVar7[0x12];
      if ((*pcVar6 == '\0') && (unaff_r6[0x278] == '\0')) {
        FUN_0c274878();
        goto LAB_0c276014;
      }
      goto LAB_0c275f7c;
    }
    if (pcVar6 != (char *)0x0) goto LAB_0c2754d0;
  }
  else {
    pcVar6 = (char *)FUN_0c1306b4();
    piVar7[0x12] = (int)pcVar6;
    if (pcVar6 == (char *)0x0) goto LAB_0c275226;
    if (-1 < (int)(unaff_r5[4] << 0x1d)) {
LAB_0c2754d0:
      if ((*pcVar6 == '-') && (pcVar6[1] == '\0')) goto LAB_0c2754e0;
    }
LAB_0c275f50:
    if (*(int *)(unaff_r6 + 0x2d8) != 0) {
      puVar5 = (undefined4 *)FUN_0c27ba10(piVar7 + 0x12,pcVar6);
      aod_alarm_cb(pcVar6);
      if (puVar5 != (undefined4 *)0x0) {
        FUN_0c2747fc();
        goto LAB_0c275228;
      }
      pcVar6 = (char *)piVar7[0x12];
      if (*pcVar6 == '\0') {
        FUN_0c2747fc();
        goto LAB_0c276014;
      }
    }
LAB_0c275f7c:
    pcVar9 = *(char **)(unaff_r6 + 0x78);
    if ((pcVar9 != (char *)0x0) && (*pcVar9 != '\0')) {
      pcVar6 = (char *)FUN_0c254e04(0x2cb5c644,pcVar9,pcVar6);
      if (pcVar6 == (char *)0x0) goto LAB_0c276014;
      aod_alarm_cb(piVar7[0x12]);
      piVar7[0x12] = (int)pcVar6;
    }
    if (unaff_r6[0x1b7] != '\0') {
      puVar5 = (undefined4 *)FUN_0c26ebd0(pcVar6);
      if (puVar5 != (undefined4 *)0x0) goto LAB_0c275228;
      pcVar6 = (char *)piVar7[0x12];
    }
    if (unaff_r6[0x25] == '\0') {
      iVar15 = *(int *)(unaff_r6 + 0x40);
      iVar13 = *(int *)(unaff_r6 + 0x44);
LAB_0c275fa0:
      if (iVar15 == 0 && iVar13 == 0) goto LAB_0c275fa6;
      iVar13 = aKz(pcVar6,0x2cb2cb70);
      if (iVar13 == 0) {
        FUN_0c274878();
        goto LAB_0c276014;
      }
      piVar7[0x28] = iVar13;
      *(undefined1 *)((int)piVar7 + 0x9f) = 1;
      iVar13 = *(int *)(unaff_r6 + 0x44);
      pcVar6 = (char *)piVar7[0x12];
      piVar7[0x2c] = *(int *)(unaff_r6 + 0x40);
      piVar7[0x2d] = iVar13;
    }
    else {
      iVar13 = FUN_0c111e9c(pcVar6,unaff_r7 + 0x1c);
      if (iVar13 == 0) {
        iVar15 = unaff_r7[0x24];
        iVar13 = unaff_r7[0x25];
        *(int *)(unaff_r6 + 0x40) = iVar15;
        *(int *)(unaff_r6 + 0x44) = iVar13;
        pcVar6 = (char *)piVar7[0x12];
        goto LAB_0c275fa0;
      }
      unaff_r6[0x40] = '\0';
      unaff_r6[0x41] = '\0';
      unaff_r6[0x42] = '\0';
      unaff_r6[0x43] = '\0';
      unaff_r6[0x44] = '\0';
      unaff_r6[0x45] = '\0';
      unaff_r6[0x46] = '\0';
      unaff_r6[0x47] = '\0';
      pcVar6 = (char *)piVar7[0x12];
LAB_0c275fa6:
      piVar7[0x28] = 0;
    }
    piVar7[0x26] = (int)pcVar6;
    *(undefined1 *)((int)piVar7 + 0x9e) = 1;
  }
LAB_0c2754e0:
  if (piVar7[0x57] == 0) {
LAB_0c277d28:
    pcVar6 = (char *)0x0;
  }
  else {
    iVar13 = FUN_0c278b58();
    if (iVar13 == 0) {
      puVar5 = (undefined4 *)FUN_0c278ba8(piVar7[4],piVar7 + 0x10,piVar7[0x57]);
      if (puVar5 != (undefined4 *)0x0) goto LAB_0c275228;
      goto LAB_0c275550;
    }
    if (piVar7[0x57] == 0) goto LAB_0c277d28;
    iVar13 = FUN_0c278b58();
    if (iVar13 == 0) {
LAB_0c275550:
      pcVar6 = (char *)piVar7[0x57];
      if (pcVar6 == (char *)0x0) goto LAB_0c277d28;
    }
    else {
      iVar13 = 0;
      uVar4 = 0;
      do {
        uVar1 = uVar4 & 0xff;
        uVar4 = uVar4 + 1;
        if (((int)((*(uint *)(unaff_r6 + 0x20) >> uVar1) << 0x1f) < 0) &&
           (iVar13 = iVar13 + 1, 1 < iVar13)) goto LAB_0c27617a;
      } while (uVar4 != 0x20);
      if ((unaff_r6[0x1be] != '\0') || (1 < iVar13)) {
LAB_0c27617a:
        FUN_0c2747fc();
      }
      pcVar6 = (char *)piVar7[0x57];
      if ((*pcVar6 == '.') && (pcVar6[1] == '\0')) {
        iVar13 = FUN_0c259708(piVar7[0x14],1);
        if (iVar13 < 0) {
          puVar5 = (undefined4 *)FUN_0c1245bc();
          FUN_0c1306fc(*puVar5);
          FUN_0c2747fc();
        }
        goto LAB_0c275550;
      }
    }
    if (unaff_r6[0x25] != '\0') {
      unaff_r6[0x40] = -1;
      unaff_r6[0x41] = -1;
      unaff_r6[0x42] = -1;
      unaff_r6[0x43] = -1;
      unaff_r6[0x44] = -1;
      unaff_r6[0x45] = -1;
      unaff_r6[0x46] = -1;
      unaff_r6[0x47] = -1;
      pcVar6 = (char *)piVar7[0x57];
    }
  }
  iVar13 = FUN_0c278b24(piVar7[0x10],pcVar6);
  if ((iVar13 == 0) || (piVar7[0x28] == 0)) {
LAB_0c275fba:
    iVar13 = unaff_r7[9];
    *(short *)(unaff_r10 + 2) = (short)iVar13;
    *(byte *)(piVar7 + 0x15) = (byte)(short)iVar13 & 1;
  }
  else {
    FUN_0c12a7f0();
    iVar13 = cl1J();
    if (iVar13 == 0) goto LAB_0c275fba;
    unaff_r10[2] = 1;
    unaff_r10[3] = 1;
    *(undefined1 *)(piVar7 + 0x15) = 1;
  }
  if ((unaff_r7[10] != 0) ||
     (iVar13 = *(int *)(unaff_r6 + 0x5c), unaff_r7[10] = iVar13, iVar13 != 0)) {
    iVar13 = aRF();
    unaff_r7[9] = iVar13;
    if (iVar13 != 0) {
      iVar13 = FUN_0c2687c8(iVar13,0,piVar7[0x10],0x200);
      if (iVar13 == 0) {
        iVar15 = unaff_r7[9];
        unaff_r7[0x1c] = 0;
        iVar13 = FUN_0c2687c8(iVar15,8,unaff_r7[10],0x100);
        if ((iVar13 == 0) && (iVar13 = FUN_0c268250(iVar15,0,unaff_r7 + 0x1c,0x200), iVar13 == 0)) {
          aod_alarm_cb(piVar7[0x10]);
          iVar13 = unaff_r7[9];
          piVar7[0x10] = unaff_r7[0x1c];
          FUN_0c268160(iVar13);
          goto LAB_0c27560c;
        }
        puVar5 = (undefined4 *)FUN_0c278b84();
      }
      else {
        puVar5 = (undefined4 *)FUN_0c278b84();
        FUN_0c274878();
        unaff_r6[0x2a5] = '\x01';
      }
      FUN_0c268160(unaff_r7[9]);
      if (puVar5 != (undefined4 *)0x0) goto LAB_0c275228;
    }
  }
LAB_0c27560c:
  pbVar14 = (byte *)piVar7[0x12];
  if (pbVar14 != (byte *)0x0) {
    uVar4 = *pbVar14 - 0x2d;
    if (uVar4 == 0) {
      uVar4 = (uint)pbVar14[1];
    }
    pbVar14 = (byte *)(uint)(uVar4 == 0);
  }
  iVar15 = unaff_r7[7];
  iVar13 = unaff_r7[0xb];
  unaff_r6[0x1b4] = (char)pbVar14;
  puVar5 = (undefined4 *)FUN_0c25f9e4(iVar13,0x2774,iVar15);
  if (puVar5 != (undefined4 *)0x0) goto LAB_0c275228;
  unaff_r7[9] = 0;
  iVar13 = aRF();
  unaff_r7[10] = iVar13;
  if (iVar13 == 0) {
LAB_0c275660:
    unaff_r7[9] = 0x2cb34330;
  }
  else {
    if (piVar7[0x10] == 0) {
LAB_0c27565c:
      FUN_0c268160(iVar13);
      goto LAB_0c275660;
    }
    unaff_r7[0x12] = unaff_r7[9];
    iVar13 = FUN_0c2687c8();
    if (iVar13 != 0) {
      iVar13 = unaff_r7[10];
      goto LAB_0c27565c;
    }
    iVar15 = unaff_r7[10];
    iVar13 = FUN_0c268250(iVar15,1,unaff_r7 + 0x12,4);
    if (iVar13 != 0) {
      FUN_0c268160(iVar15);
      goto LAB_0c275660;
    }
    iVar13 = FUN_0c2611c0(unaff_r7[0x12],iRam200c9c94);
    if ((iVar13 == 0) && (iVar13 = FUN_0c2611c0(unaff_r7[0x12],iRam200c9c90), iVar13 == 0)) {
      iVar13 = FUN_0c274698(unaff_r7[0x12]);
      FUN_0c241a7c(unaff_r7[0x12]);
      FUN_0c268160(unaff_r7[10]);
      if (iVar13 == 0) {
        iVar13 = 0x2cb34330;
      }
      unaff_r7[9] = iVar13;
    }
    else {
      unaff_r7[0x13] = 0;
      unaff_r7[1] = unaff_r7[0x12];
      iVar13 = aRF();
      unaff_r7[4] = iVar13;
      if (iVar13 == 0) {
        puVar5 = (undefined4 *)0x2;
        unaff_r7[3] = unaff_r7[4];
        unaff_r7[9] = unaff_r7[4];
LAB_0c277590:
        aod_alarm_cb(unaff_r7[9]);
        FUN_0c241a7c(unaff_r7[0x13]);
        FUN_0c241a7c(unaff_r7[3]);
        FUN_0c268160(unaff_r7[4]);
        goto LAB_0c2775a8;
      }
      iVar13 = FUN_0c268250(unaff_r7[10],5,unaff_r7 + 0x13,0x40);
      if ((iVar13 == 0) && (unaff_r7[0x13] != 0)) {
        iVar13 = *(int *)(unaff_r6 + 0x11c);
        unaff_r7[3] = iVar13;
        if (iVar13 == 0) {
          pcVar6 = (char *)NMkh(0x2cb4a9a0);
          unaff_r7[9] = (int)pcVar6;
          if ((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) {
            iVar13 = func_0x0c4c85b0();
            uVar11 = 0x2cb31d9c;
            if (*(char *)(iVar13 + unaff_r7[9] + -1) != '/') {
              uVar11 = 0x2cb47aa8;
            }
            iVar13 = FUN_0c254e04(0x2cb4c494,unaff_r7[9],uVar11);
            if (iVar13 != 0) {
              iVar15 = FUN_0c254e04(0x2cb417c4,iVar13);
              unaff_r7[9] = iVar15;
              aod_alarm_cb(iVar13);
              if (iVar15 == 0) goto LAB_0c277e28;
            }
LAB_0c277eba:
            iVar13 = FUN_0c2687c8(unaff_r7[4],0,unaff_r7[9],0x208);
            if (iVar13 == 0) goto LAB_0c27754a;
            goto LAB_0c277a6e;
          }
          iVar13 = NMkh(0x2cb4a9b0);
          if ((iVar13 != 0) ||
             (((pcVar6 = (char *)NMkh(0x2cb44410), pcVar6 != (char *)0x0 && (*pcVar6 != '\0')) &&
              (iVar13 = FUN_0c254e04(0x2cb4a9bc,pcVar6), iVar13 != 0)))) {
            iVar15 = FUN_0c254e04(0x2cb4a9c8,iVar13);
            if (iVar15 != 0) {
              unaff_r7[9] = iVar15;
              iVar15 = aKz(iVar15,0x2cc97100);
              unaff_r7[2] = iVar15;
              aod_alarm_cb(unaff_r7[9]);
              if (unaff_r7[2] != 0) {
                unaff_r7[0x1c] = 0;
                iVar15 = FUN_0c278ee4(unaff_r7 + 0x1c,unaff_r7[2]);
                *unaff_r7 = iVar15;
                if (((iVar15 == 0) && (pcVar6 = (char *)unaff_r7[0x1c], pcVar6 != (char *)0x0)) &&
                   (*pcVar6 != '\0')) {
                  unaff_r7[9] = (int)pcVar6;
                  iVar15 = func_0x0c4c85b0(pcVar6);
                  uVar11 = 0x2cb47aa8;
                  if (*(char *)(iVar15 + unaff_r7[9] + -1) == '/') {
                    uVar11 = 0x2cb31d9c;
                  }
                  iVar15 = FUN_0c254e04(0x2cb4c494,unaff_r7[9],uVar11);
                  unaff_r7[9] = iVar15;
                  aod_alarm_cb(unaff_r7[0x1c]);
                  unaff_r7[0x1c] = *unaff_r7;
                  FUN_0c12aea0(unaff_r7[2]);
                  if (unaff_r7[9] != 0) {
                    aod_alarm_cb(iVar13);
                    goto LAB_0c277eba;
                  }
                }
                else {
                  aod_alarm_cb(unaff_r7[0x1c]);
                  unaff_r7[0x1c] = 0;
                  FUN_0c12aea0(unaff_r7[2]);
                }
              }
            }
            aod_alarm_cb(iVar13);
          }
LAB_0c277e28:
          FUN_0c241a7c(unaff_r7[0x13]);
          FUN_0c241a7c(0);
          FUN_0c268160(unaff_r7[4]);
          FUN_0c274828(uRam20103a50,0x2cb4bd04);
          puVar5 = (undefined4 *)0x25;
        }
        else {
          iVar13 = FUN_0c2687c8(unaff_r7[4],0,iVar13,0x200);
          if (iVar13 == 0) {
            iVar13 = FUN_0c1306b4(*(undefined4 *)(unaff_r6 + 0x11c));
            unaff_r7[9] = iVar13;
            if (iVar13 == 0) goto LAB_0c277a68;
LAB_0c27754a:
            iVar13 = FUN_0c254e04(0x2cb5c644,unaff_r7[1],unaff_r7[0x13]);
            unaff_r7[3] = iVar13;
            if ((iVar13 != 0) && (iVar13 = FUN_0c2687c8(unaff_r7[4],7,iVar13,0x80), iVar13 == 0)) {
              aod_alarm_cb(piVar7[0x10]);
              piVar7[0x10] = 0;
              puVar5 = (undefined4 *)FUN_0c268250(unaff_r7[4],0,piVar7 + 0x10,0x80);
              if (puVar5 == (undefined4 *)0x0) goto LAB_0c277590;
            }
            goto LAB_0c277a6e;
          }
          FUN_0c241a7c(unaff_r7[0x13]);
          FUN_0c241a7c(0);
          FUN_0c268160(unaff_r7[4]);
          FUN_0c274828(uRam20103a50,0x2cb4bd80);
          puVar5 = (undefined4 *)0x2b;
        }
      }
      else {
LAB_0c277a68:
        unaff_r7[3] = 0;
        unaff_r7[9] = 0;
LAB_0c277a6e:
        aod_alarm_cb(unaff_r7[9]);
        FUN_0c241a7c(unaff_r7[0x13]);
        FUN_0c241a7c(unaff_r7[3]);
        FUN_0c268160(unaff_r7[4]);
        FUN_0c274828(uRam20103a50,0x2cb4bc94);
        puVar5 = (undefined4 *)0x3;
      }
LAB_0c2775a8:
      iVar13 = FUN_0c2611c0(unaff_r7[0x12],iRam200c9c94);
      if (iVar13 == 0) {
        iVar13 = FUN_0c2611c0(unaff_r7[0x12],iRam200c9c90);
        if (iVar13 != 0) {
          unaff_r7[9] = iRam200c9c90;
          goto LAB_0c2775be;
        }
        FUN_0c241a7c(unaff_r7[0x12]);
        FUN_0c268160(unaff_r7[10]);
LAB_0c277ab2:
        unaff_r7[9] = 0x2cb34330;
      }
      else {
        unaff_r7[9] = iRam200c9c94;
LAB_0c2775be:
        FUN_0c241a7c(unaff_r7[0x12]);
        FUN_0c268160(unaff_r7[10]);
        if (unaff_r7[9] == 0) goto LAB_0c277ab2;
      }
      if ((puVar5 != (undefined4 *)0x0) &&
         ((iRam200c9c94 == unaff_r7[9] || (iRam200c9c90 == unaff_r7[9])))) goto LAB_0c275228;
    }
  }
  puVar5 = (undefined4 *)FUN_0c25f9e4(unaff_r7[0xb],0x142,1);
  if (puVar5 != (undefined4 *)0x0) goto LAB_0c275228;
  if (unaff_r6[0x244] == '\0') {
    FUN_0c27ac68(unaff_r7[0xb]);
  }
  if (unaff_r6[0x245] != '\0') {
    FUN_0c27ac68(unaff_r7[0xb],0);
  }
  iVar13 = unaff_r7[0xb];
  FUN_0c27ac68(iVar13,0);
  FUN_0c27ac68(iVar13,0);
  FUN_0c27ac68(iVar13,0);
  FUN_0c27ac68(iVar13,0);
  FUN_0c27ac68(iVar13,0);
  FUN_0c27ac68(iVar13,0);
  FUN_0c27ac68(iVar13,0);
  FUN_0c27ac68(unaff_r7[0xb],0);
  iVar13 = unaff_r7[0xb];
  FUN_0c27ac68(iVar13,1);
  FUN_0c27ac68(iVar13,0);
  if (unaff_r6[0xfc] != '\0') {
    FUN_0c27ac68(unaff_r7[0xb],0);
  }
  if (*(int *)(unaff_r6 + 0x290) != 0) {
    FUN_0c27ac68(unaff_r7[0xb],1);
  }
  iVar13 = FUN_0c27ac68(unaff_r7[0xb],1);
  if (*(int *)(unaff_r6 + 0xd4) != 0) {
    if (iVar13 != 0) {
      FUN_0c274878();
      puVar5 = (undefined4 *)0x4;
      unaff_r6[0x2a5] = '\x01';
      goto LAB_0c275228;
    }
    FUN_0c27aaa8(unaff_r7[0xb]);
  }
  iVar13 = unaff_r7[0xb];
  FUN_0c27ac68(iVar13,1);
  FUN_0c27ac68(iVar13,0);
  if (*(int *)(unaff_r6 + 0x230) != 0) {
    FUN_0c27ac68(iVar13,1);
  }
  if ((((unaff_r6[0x1be] != '\0') || (unaff_r6[0x1ba] != '\0')) || (unaff_r6[0x1bb] != '\0')) ||
     ((unaff_r6[0x1bc] != '\0' || (unaff_r6[0x1bd] != '\0')))) {
    FUN_0c27ab00(unaff_r7[0xb]);
  }
  iVar13 = unaff_r7[0xb];
  FUN_0c27ac68(iVar13,1);
  FUN_0c27ac68(iVar13,0);
  FUN_0c27ac68(iVar13,0);
  FUN_0c27ac68(iVar13,0);
  FUN_0c27ac68(iVar13);
  FUN_0c27ac68(iVar13,0);
  FUN_0c27ac68(iVar13,0);
  FUN_0c27aaa8(unaff_r7[0xb]);
  if (*(int *)(unaff_r6 + 0x104) != 0) {
    FUN_0c27ac68(unaff_r7[0xb],1);
  }
  iVar13 = unaff_r7[0xb];
  FUN_0c27ac68(iVar13,0);
  if (*(int *)(unaff_r6 + 0xb4) != 0) {
    FUN_0c27ac68(iVar13,1);
  }
  iVar13 = unaff_r7[0xb];
  FUN_0c27ac68(iVar13,1);
  FUN_0c27ac68(iVar13,1);
  if (unaff_r10[0x20] == 0) {
    piVar7[0x58] = 0x201037b8;
    FUN_0c27ac68(unaff_r7[0xb]);
  }
  puVar5 = (undefined4 *)FUN_0c27ac68(unaff_r7[0xb],0);
  if (unaff_r6[0x210] == '\x03') {
    FUN_0c251e8c(*(undefined4 *)(unaff_r6 + 0x200));
    unaff_r6[0x200] = '\0';
    unaff_r6[0x201] = '\0';
    unaff_r6[0x202] = '\0';
    unaff_r6[0x203] = '\0';
    if (*(int *)(unaff_r6 + 0x40) != 0 || *(int *)(unaff_r6 + 0x44) != 0) {
      FUN_0c274878();
LAB_0c275ef2:
      puVar5 = (undefined4 *)0x2;
      goto LAB_0c275228;
    }
    puVar5 = (undefined4 *)
             FUN_0c270608(unaff_r7[0xb],*(undefined4 *)(unaff_r6 + 0x1f8),unaff_r6 + 0x200);
    if (puVar5 != (undefined4 *)0x0) goto LAB_0c275228;
    puVar5 = (undefined4 *)FUN_0c27abd0(unaff_r7[0xb]);
  }
  else if (unaff_r6[0x210] == '\x04') {
    if (*(int *)(unaff_r6 + 0x40) != 0 || *(int *)(unaff_r6 + 0x44) != 0) {
      FUN_0c274878();
      goto LAB_0c275ef2;
    }
    FUN_0c27ac68(unaff_r7[0xb],1);
    puVar5 = (undefined4 *)FUN_0c27ac68(unaff_r7[0xb],0);
  }
  if (puVar5 != (undefined4 *)0x0) goto LAB_0c275228;
  if (*(int *)(unaff_r6 + 0x264) != 0) {
    FUN_0c27ac68(unaff_r7[0xb],0);
  }
  if (*(int *)(unaff_r6 + 0x20) != 0) {
    FUN_0c27ab00(unaff_r7[0xb]);
  }
  FUN_0c27ac18(unaff_r7[0xb]);
  if ((iRam20103794 != 0) || (iRam2010378c != 0)) {
    FUN_0c27ac68(unaff_r7[0xb],1);
    FUN_0c27ac68(unaff_r7[0xb],1);
    if (iRam20103794 != 0) {
      iVar13 = unaff_r7[0xb];
      FUN_0c27ac68(iVar13,0);
      FUN_0c27ac68(iVar13,0);
      FUN_0c27ac68(iVar13,1);
      FUN_0c27ac68(iVar13,0);
      if (*(int *)(unaff_r6 + 500) != 0) {
        FUN_0c27ac18(iVar13);
        FUN_0c27ac68(iVar13,0);
      }
      FUN_0c27ac68(unaff_r7[0xb],0);
      if ((*(int *)(unaff_r6 + 0x1a8) != 0) || (cRam20103779 != '\0')) {
        FUN_0c27aaa8(unaff_r7[0xb]);
      }
      FUN_0c27ac68(unaff_r7[0xb],0);
      if (unaff_r6[0x1d] != '\0') {
        FUN_0c27ac68(unaff_r7[0xb],1);
      }
      if (unaff_r6[0x1e] != '\0') {
        FUN_0c27ac68(unaff_r7[0xb],0);
      }
      puVar5 = (undefined4 *)FUN_0c27ac68(unaff_r7[0xb],0);
      if (puVar5 != (undefined4 *)0x0) {
        FUN_0c274878();
        return puVar5;
      }
    }
  }
  if (iRam2010379c != 0) {
    FUN_0c27ac68(unaff_r7[0xb],1);
  }
  iVar13 = unaff_r7[0xb];
  FUN_0c27ac68(iVar13,0);
  unaff_r7[0xb] = iVar13;
  FUN_0c27ac68(iVar13,0);
  FUN_0c27ac68(unaff_r7[0xb],0);
  FUN_0c27ac68(unaff_r7[0xb],0);
  if (unaff_r6[0x24] == '\0') {
    FUN_0c27ac68(unaff_r7[0xb]);
  }
  else {
    FUN_0c27ac68(unaff_r7[0xb],0);
  }
  iVar13 = unaff_r7[0xb];
  FUN_0c27ac68(iVar13,1);
  FUN_0c27ac68(iVar13,1);
  if ((iRam20103788 == unaff_r7[9]) || (iRam20103784 == unaff_r7[9])) {
    iVar13 = unaff_r7[0xb];
    FUN_0c27ac68(iVar13,1);
    FUN_0c27ac68(iVar13,1);
    FUN_0c27ac68(iVar13,1);
    FUN_0c27ac68(iVar13,1);
    if (unaff_r6[0x2a6] != '\0') {
      FUN_0c27ac68(unaff_r7[0xb],0);
    }
  }
  if (*(int *)(unaff_r6 + 0x144) != 0) {
    FUN_0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 0x148) != 0) {
    FUN_0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 0x14c) == 0) {
    iVar13 = *(int *)(unaff_r6 + 0x150);
joined_r0x0c277678:
    if (iVar13 != 0) goto LAB_0c2765cc;
  }
  else {
    puVar5 = (undefined4 *)FUN_0c27ac68(unaff_r7[0xb],1);
    if (puVar5 == (undefined4 *)0x4) {
      FUN_0c2747fc();
    }
    else if (puVar5 != (undefined4 *)0x0) goto LAB_0c275228;
    if (*(int *)(unaff_r6 + 0x150) == 0) {
      iVar13 = *(int *)(unaff_r6 + 0x14c);
      goto joined_r0x0c277678;
    }
LAB_0c2765cc:
    puVar5 = (undefined4 *)FUN_0c27ac68(unaff_r7[0xb],1);
    if (puVar5 == (undefined4 *)0x4) {
      if (*(int *)(unaff_r6 + 0x150) != 0) {
        FUN_0c2747fc();
      }
    }
    else if (puVar5 != (undefined4 *)0x0) goto LAB_0c275228;
  }
  if (*(int *)(unaff_r6 + 0x154) == 0) {
    iVar13 = *(int *)(unaff_r6 + 0x158);
joined_r0x0c2777d0:
    if (iVar13 != 0) goto LAB_0c27661e;
  }
  else {
    FUN_0c27ac68(unaff_r7[0xb],1);
    if (*(int *)(unaff_r6 + 0x158) == 0) {
      iVar13 = *(int *)(unaff_r6 + 0x154);
      goto joined_r0x0c2777d0;
    }
LAB_0c27661e:
    FUN_0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 0x15c) != 0) {
    FUN_0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 0x19c) != 0) {
    FUN_0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 0x1c0) != 0) {
    FUN_0c27ac68(unaff_r7[0xb]);
  }
  if (cRam20103772 != '\0') {
    if (((*(int *)(unaff_r6 + 0x134) != 0) && (*(int *)(unaff_r6 + 0x13c) == 0)) &&
       (iVar13 = FUN_0c261220(*(int *)(unaff_r6 + 0x134),0x2cb486f0,7), iVar13 != 0)) {
      uVar11 = FUN_0c1306b4(0x2cb4b174);
      *(undefined4 *)(unaff_r6 + 0x13c) = uVar11;
    }
    if (((*(int *)(unaff_r6 + 0x164) != 0) && (*(int *)(unaff_r6 + 0x16c) == 0)) &&
       (iVar13 = FUN_0c261220(*(int *)(unaff_r6 + 0x164),0x2cb486f0,7), iVar13 != 0)) {
      uVar11 = FUN_0c1306b4(0x2cb4b174);
      *(undefined4 *)(unaff_r6 + 0x16c) = uVar11;
    }
    if (((*(int *)(unaff_r6 + 0x138) != 0) && (*(int *)(unaff_r6 + 0x140) == 0)) &&
       (iVar13 = FUN_0c261220(*(int *)(unaff_r6 + 0x138),0x2cb486f0,7), iVar13 != 0)) {
      uVar11 = FUN_0c1306b4(0x2cb4b174);
      *(undefined4 *)(unaff_r6 + 0x140) = uVar11;
    }
    if (((*(int *)(unaff_r6 + 0x168) != 0) && (*(int *)(unaff_r6 + 0x170) == 0)) &&
       (iVar13 = FUN_0c261220(*(int *)(unaff_r6 + 0x168),0x2cb486f0,7), iVar13 != 0)) {
      uVar11 = FUN_0c1306b4(0x2cb4b174);
      *(undefined4 *)(unaff_r6 + 0x170) = uVar11;
    }
    iVar13 = unaff_r7[0xb];
    FUN_0c27ac68(iVar13,1);
    FUN_0c27ac68(iVar13,1);
    FUN_0c27ac68(iVar13,1);
    FUN_0c27ac68(iVar13,1);
    FUN_0c27ac68(iVar13,1);
    FUN_0c27ac68(iVar13,1);
    FUN_0c27ac68(iVar13,1);
    unaff_r7[0xb] = iVar13;
    FUN_0c27ac68(iVar13,1);
    if (unaff_r6[0x1b1] != '\0') {
      FUN_0c27ac68(unaff_r7[0xb],0);
    }
    FUN_0c27ac68(unaff_r7[0xb],0);
    if (unaff_r6[0x1b2] != '\0') {
      FUN_0c27ac68(unaff_r7[0xb],0);
      FUN_0c27ac68(unaff_r7[0xb],0);
    }
    if (unaff_r6[0x1b3] != '\0') {
      FUN_0c27ac68(unaff_r7[0xb],0);
    }
    FUN_0c27ac68(unaff_r7[0xb],0);
    if (unaff_r6[0x1b5] != '\0') {
      FUN_0c27ac68(unaff_r7[0xb],0);
    }
    if (unaff_r6[0x1b6] != '\0') {
      FUN_0c27ac68(unaff_r7[0xb],0);
    }
    if (unaff_r6[0x29d] != '\0') {
      FUN_0c27ac68(unaff_r7[0xb],0);
    }
    FUN_0c27aaa8(unaff_r7[0xb]);
    if (*(int *)(unaff_r6 + 0xd4) != 0) {
      FUN_0c27aaa8(unaff_r7[0xb]);
    }
    if ((((unaff_r6[0x28b] != '\0' || unaff_r6[0x28a] != '\0') || unaff_r6[0x288] != '\0') ||
        unaff_r6[0x28c] != '\0') || unaff_r6[0x28e] != '\0') {
      FUN_0c27ab00(unaff_r7[0xb]);
    }
    if ((unaff_r6[0x28f] != '\0' || unaff_r6[0x28d] != '\0') || unaff_r6[0x289] != '\0') {
      FUN_0c27ab00(unaff_r7[0xb]);
    }
  }
  if (unaff_r6[0x29e] != '\0') {
    FUN_0c27ac68(unaff_r7[0xb],0);
  }
  if (((iRam20103788 == unaff_r7[9]) || (iRam20103784 == unaff_r7[9])) && (unaff_r6[0x1b1] == '\0'))
  {
    iVar13 = FUN_0c26f2e0(0x2cb4b384);
    if (iVar13 == 0) {
      FUN_0c2747fc();
    }
    else {
      puVar5 = (undefined4 *)FUN_0c27ac68(unaff_r7[0xb],1);
      FUN_0c241a7c(iVar13);
      if ((puVar5 != (undefined4 *)0x30) && (puVar5 != (undefined4 *)0x0)) goto LAB_0c275228;
    }
  }
  if ((unaff_r6[0xfc] != '\0') || (*unaff_r6 != '\0')) {
    FUN_0c27ac68(unaff_r7[0xb],0);
  }
  iVar13 = unaff_r7[0xb];
  FUN_0c27ac68(iVar13,0);
  FUN_0c27ac18(iVar13);
  FUN_0c27ac18(iVar13);
  FUN_0c27ac18(iVar13);
  if (*(int *)(unaff_r6 + 8) != 0) {
    FUN_0c240c3c(unaff_r7 + 0x1c,0x2008);
    puVar10 = *(undefined4 **)(unaff_r6 + 8);
    puVar5 = puVar10;
    if (puVar10 != (undefined4 *)0x0) {
      while( true ) {
        if (puVar5 == puVar10) {
          uVar11 = 0x2cb417c4;
        }
        else {
          uVar11 = 0x2cb4b430;
        }
        iVar13 = FUN_0c240e3c(unaff_r7 + 0x1c,uVar11,*puVar5);
        if (iVar13 != 0) break;
        puVar5 = (undefined4 *)puVar5[1];
        if (puVar5 == (undefined4 *)0x0) goto LAB_0c276a1c;
        puVar10 = *(undefined4 **)(unaff_r6 + 8);
      }
      FUN_0c2747fc();
    }
LAB_0c276a1c:
    FUN_0c240e68(unaff_r7 + 0x1c);
    FUN_0c27ac68(unaff_r7[0xb],1);
    FUN_0c240c54(unaff_r7 + 0x1c);
  }
  for (iVar13 = *(int *)(unaff_r6 + 0x10); iVar13 != 0; iVar13 = *(int *)(iVar13 + 4)) {
    FUN_0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 0xc) != 0) {
    FUN_0c27ac68(unaff_r7[0xb],1);
  }
  iVar13 = unaff_r7[0xb];
  FUN_0c27ac68(iVar13,0);
  unaff_r7[0xb] = iVar13;
  FUN_0c27aaa8(iVar13);
  FUN_0c27ac68(unaff_r7[0xb],0);
  iVar13 = unaff_r7[0xb];
  FUN_0c27ac68(iVar13,1);
  j3FHF(unaff_r6,unaff_r6[0x210],*(undefined4 *)(unaff_r6 + 0x198));
  FUN_0c27ac68(iVar13,0);
  FUN_0c27ac68(iVar13,1);
  FUN_0c27ac68(iVar13,1);
  FUN_0c26e220(piVar7 + 0x16,unaff_r6);
  if (((*(int *)(unaff_r10 + 0x10) == 1) && (unaff_r10[2] == 0)) && (unaff_r10[1] == 0)) {
LAB_0c277926:
    FUN_0c27ac68(unaff_r7[0xb],0);
    FUN_0c27ac68(unaff_r7[0xb],0);
  }
  else if ((piVar7[0x57] != 0) && (iVar13 = func_0x0c4c9518(piVar7[0x57],0x2cb9e350), iVar13 == 0))
  {
    FUN_0c27ac68(unaff_r7[0xb],0);
    goto LAB_0c277926;
  }
  if (*(int *)(unaff_r6 + 0xa0) != 0) {
    FUN_0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 0xa4) != 0) {
    FUN_0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 0xa8) != 0) {
    FUN_0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 0xac) != 0) {
    FUN_0c27ac68(unaff_r7[0xb],1);
  }
  iVar13 = unaff_r7[0xb];
  FUN_0c27ac18(iVar13);
  FUN_0c27ac68(iVar13,0);
  if (*(int *)(unaff_r6 + 0x120) != 0) {
    FUN_0c27ac68(iVar13,1);
  }
  if (*(int *)(unaff_r6 + 0x124) != 0) {
    FUN_0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 0x128) != 0) {
    FUN_0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 300) != 0) {
    FUN_0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 0x130) != 0) {
    FUN_0c27ac68(unaff_r7[0xb],1);
  }
  if (unaff_r6[0x26] != '\0') {
    FUN_0c27ac68(unaff_r7[0xb]);
  }
  if (unaff_r6[0x27] != '\0') {
    FUN_0c27ac68(unaff_r7[0xb]);
  }
  if (unaff_r10[0xd] != 0) {
    iVar13 = unaff_r7[0xb];
    FUN_0c27ac68(iVar13,0);
    FUN_0c27ac68(iVar13,0);
    FUN_0c27ac68(iVar13,0);
  }
  if ((*(int *)(unaff_r6 + 0x188) != 0) &&
     (puVar5 = (undefined4 *)FUN_0c27ac68(unaff_r7[0xb],1), puVar5 != (undefined4 *)0x0))
  goto LAB_0c275228;
  FUN_0c27ac68(unaff_r7[0xb],0);
  if (*(int *)(unaff_r6 + 0x70) != 0 || *(int *)(unaff_r6 + 0x74) != 0) {
    FUN_0c27ac68(unaff_r7[0xb],0);
  }
  FUN_0c27ac68(unaff_r7[0xb],0);
  if (((unaff_r6[0x229] != '\0') || (unaff_r6[0x228] != '\0')) || (unaff_r6[0x22a] != '\0')) {
    FUN_0c27aaa8(unaff_r7[0xb]);
  }
  if (unaff_r6[0x22b] != '\0') {
    FUN_0c27aaa8(unaff_r7[0xb]);
  }
  if (unaff_r6[0x234] != '\0') {
    FUN_0c27ac68(unaff_r7[0xb]);
  }
  if (*(int *)(unaff_r6 + 0x238) != 0) {
    FUN_0c27ab00(unaff_r7[0xb]);
  }
  if (*(int *)(unaff_r6 + 0x23c) != 0) {
    FUN_0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 0x240) != 0) {
    FUN_0c27ac68(unaff_r7[0xb],1);
  }
  iVar13 = unaff_r7[0xb];
  FUN_0c27ac68(iVar13,1);
  FUN_0c27ac68(iVar13,0);
  FUN_0c27ac68(iVar13,0);
  if (iRam2010379c != 0) {
    FUN_0c27ac68(iVar13,0);
  }
  if (*(int *)(unaff_r6 + 0x88) != 0) {
    iVar13 = unaff_r7[0xb];
    FUN_0c27ac68(iVar13,0);
    FUN_0c27ac68(iVar13,1);
  }
  FUN_0c27ac68(unaff_r7[0xb],1);
  if (unaff_r6[0x26e] != '\0') {
    FUN_0c27ac68(unaff_r7[0xb]);
  }
  if (unaff_r6[0x26f] != '\0') {
    FUN_0c27ac68(unaff_r7[0xb],0);
    FUN_0c27ac68(unaff_r7[0xb],0);
  }
  if (unaff_r6[0x273] == '\0') {
    FUN_0c27ac68(unaff_r7[0xb],0);
    if (*(int *)(unaff_r6 + 0x274) != 0) {
      FUN_0c27ac68(unaff_r7[0xb],0);
      goto LAB_0c277c22;
    }
  }
  else {
LAB_0c277c22:
    FUN_0c27ac68(unaff_r7[0xb],0);
  }
  if ((*(int *)(unaff_r6 + 0x268) != 0) && (iRam20103780 != 0)) {
    FUN_0c27ac68(unaff_r7[0xb],0);
  }
  if (*(int *)(unaff_r6 + 0xe0) != 0) {
    FUN_0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 0xe4) != 0) {
    FUN_0c27ac18(unaff_r7[0xb]);
  }
  FUN_0c27ac68(unaff_r7[0xb],0);
  if (unaff_r6[0x28] != '\0') {
    FUN_0c27ac68(unaff_r7[0xb],0);
  }
  if (*(int *)(unaff_r6 + 0x1e0) != 0) {
    FUN_0c27ac68(unaff_r7[0xb],0);
  }
  if (unaff_r6[0x30] != '\0') {
    FUN_0c27ac68(unaff_r7[0xb],1);
  }
  if (unaff_r6[0x38] != '\0') {
    FUN_0c27ac68(unaff_r7[0xb],1);
  }
  bVar12 = unaff_r6[0x278];
  if (bVar12 != 0) {
    bVar12 = (byte)((uint)(unaff_r5[4] << 0x1d) >> 0x1f);
  }
  *(byte *)(piVar7 + 0x43) = bVar12;
  piVar7[0x42] = (int)(unaff_r7 + 0x14);
  piVar7[0x40] = (int)(piVar7 + 0x26);
  piVar7[0x41] = (int)(piVar7 + 0x2e);
  piVar7[0x3e] = (int)unaff_r10;
  piVar7[0x3f] = (int)unaff_r6;
  iVar13 = unaff_r7[0xb];
  FUN_0c27ac68(iVar13,0);
  puVar5 = (undefined4 *)FUN_0c27ac68(iVar13,0);
  if (*(int *)(unaff_r6 + 0x208) != 0) {
    puVar5 = (undefined4 *)FUN_0c27ac18(iVar13);
  }
  if (*(int *)(unaff_r6 + 0x20c) != 0) {
    puVar5 = (undefined4 *)FUN_0c27ac18(unaff_r7[0xb]);
  }
  if (cRam20103771 != '\0') {
    if (*(int *)(unaff_r6 + 0xb8) != 0) {
      puVar5 = (undefined4 *)FUN_0c27ac68(unaff_r7[0xb],1);
    }
    if (*(int *)(unaff_r6 + 0xbc) != 0) {
      puVar5 = (undefined4 *)FUN_0c27ac68(unaff_r7[0xb],1);
    }
    if (*(int *)(unaff_r6 + 0xc0) != 0) {
      puVar5 = (undefined4 *)FUN_0c27ac68(unaff_r7[0xb],1);
    }
    if (*(int *)(unaff_r6 + 0xc4) != 0) {
      puVar5 = (undefined4 *)FUN_0c27ac68(unaff_r7[0xb],1);
    }
    if (*(int *)(unaff_r6 + 200) != 0) {
      puVar5 = (undefined4 *)FUN_0c27ac68(unaff_r7[0xb],1);
    }
    if (*(int *)(unaff_r6 + 0xcc) != 0) {
      puVar5 = (undefined4 *)FUN_0c27ac68(unaff_r7[0xb],1);
    }
  }
  if (*(int *)(unaff_r6 + 0x284) != 0) {
    puVar5 = (undefined4 *)FUN_0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 0xe8) != 0) {
    puVar5 = (undefined4 *)FUN_0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 0xf0) != 0) {
    puVar5 = (undefined4 *)FUN_0c27ac68(unaff_r7[0xb],1);
  }
  if (unaff_r6[0xf4] != '\0') {
    puVar5 = (undefined4 *)FUN_0c27ac68(unaff_r7[0xb],0);
  }
  if (unaff_r6[0x294] != '\0') {
    puVar5 = (undefined4 *)FUN_0c27ac68(unaff_r7[0xb]);
  }
  if (*(int *)(unaff_r6 + 0x298) != 0) {
    puVar5 = (undefined4 *)FUN_0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 0x3c) != 0) {
    puVar5 = (undefined4 *)FUN_0c27ac68(unaff_r7[0xb],1);
  }
  if (0 < *(int *)(unaff_r6 + 0x2a0)) {
    puVar5 = (undefined4 *)FUN_0c27ac68(unaff_r7[0xb],1);
  }
  if ((unaff_r6[0x26c] != '\0') && (iRam20103780 != 0)) {
    puVar5 = (undefined4 *)FUN_0c27ac68(unaff_r7[0xb],0);
  }
  if (*(int *)(unaff_r6 + 0x2a8) != 200) {
    puVar5 = (undefined4 *)FUN_0c27ac68(unaff_r7[0xb],0);
  }
  if (unaff_r6[0x2ac] != '\0') {
    puVar5 = (undefined4 *)FUN_0c27ac68(unaff_r7[0xb],0);
  }
  if (*(int *)(unaff_r6 + 0x2b0) != 0) {
    puVar5 = (undefined4 *)FUN_0c27ac68(unaff_r7[0xb],1);
  }
  if (unaff_r6[0x2b4] != '\0') {
    puVar5 = (undefined4 *)FUN_0c27ac68(unaff_r7[0xb],0);
  }
  if (*(int *)(unaff_r6 + 0x14) != 0) {
    puVar5 = (undefined4 *)FUN_0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 0x18) != 0) {
    puVar5 = (undefined4 *)FUN_0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 0x250) == 0) {
    iVar13 = 1000;
  }
  else {
    iVar13 = *(int *)(unaff_r6 + 0x250) * 1000;
  }
  piVar7[6] = iVar13;
  iVar15 = *(int *)(unaff_r6 + 0x248);
  piVar7[7] = iVar13;
  piVar7[5] = iVar15;
  FUN_0c27bb54(unaff_r7 + 0xc);
  iVar13 = unaff_r7[0xd];
  iVar15 = unaff_r7[0xe];
  iVar16 = unaff_r7[0xf];
  piVar7[0xc] = unaff_r7[0xc];
  piVar7[0xd] = iVar13;
  piVar7[0xe] = iVar15;
  piVar7[0xf] = iVar16;
  uVar4 = *(uint *)(unaff_r6 + 0x300) + 1;
  iVar15 = *(int *)(unaff_r6 + 0x304) + (uint)(0xfffffffe < *(uint *)(unaff_r6 + 0x300));
  iVar13 = unaff_r7[5];
  if ((int)((iVar15 - iVar13) - (uint)(uVar4 < (uint)unaff_r7[6])) < 0 ==
      (SBORROW4(iVar15,iVar13) != SBORROW4(iVar15 - iVar13,(uint)(uVar4 < (uint)unaff_r7[6])))) {
    unaff_r6[0x300] = '\0';
    unaff_r6[0x301] = '\0';
    unaff_r6[0x302] = '\0';
    unaff_r6[0x303] = '\0';
    unaff_r6[0x304] = '\0';
    unaff_r6[0x305] = '\0';
    unaff_r6[0x306] = '\0';
    unaff_r6[0x307] = '\0';
    unaff_r6[0x2f8] = '\0';
    unaff_r6[0x2f9] = '\0';
    unaff_r6[0x2fa] = '\0';
    unaff_r6[0x2fb] = '\0';
    unaff_r6[0x2fc] = '\0';
    unaff_r6[0x2fd] = '\0';
    unaff_r6[0x2fe] = '\0';
    unaff_r6[0x2ff] = '\0';
    FUN_0c27b85c(*(undefined4 *)(unaff_r6 + 0x2d8));
    uVar4 = *(uint *)(unaff_r6 + 0x2f0);
    *(uint *)(unaff_r6 + 0x2f0) = uVar4 + 1;
    unaff_r6[0x2d8] = '\0';
    unaff_r6[0x2d9] = '\0';
    unaff_r6[0x2da] = '\0';
    unaff_r6[0x2db] = '\0';
    *(uint *)(unaff_r6 + 0x2f4) = *(int *)(unaff_r6 + 0x2f4) + (uint)(0xfffffffe < uVar4);
    aod_alarm_cb(*(undefined4 *)(unaff_r6 + 0x2e4));
    unaff_r6[0x2e4] = '\0';
    unaff_r6[0x2e5] = '\0';
    unaff_r6[0x2e6] = '\0';
    unaff_r6[0x2e7] = '\0';
  }
  else {
    *(uint *)(unaff_r6 + 0x300) = uVar4;
    *(int *)(unaff_r6 + 0x304) = iVar15;
  }
LAB_0c275228:
  aod_alarm_cb(*(undefined4 *)(unaff_r6 + 0x2dc));
  unaff_r6[0x2dc] = '\0';
  unaff_r6[0x2dd] = '\0';
  unaff_r6[0x2de] = '\0';
  unaff_r6[0x2df] = '\0';
  unaff_r5 = puVar5;
  if ((*unaff_r8 != '\0') && (puVar5 == (undefined4 *)0x0)) {
    return (undefined4 *)0x0;
  }
LAB_0c27523e:
  *unaff_r8 = '\0';
  if (*(int *)(unaff_r6 + 0x2d8) != 0) {
    FUN_0c27b85c();
    unaff_r6[0x2d8] = '\0';
    unaff_r6[0x2d9] = '\0';
    unaff_r6[0x2da] = '\0';
    unaff_r6[0x2db] = '\0';
  }
  unaff_r4 = 0;
  aod_alarm_cb(*(undefined4 *)(unaff_r6 + 0x2dc));
  goto code_r0x0c27525c;
}


