// FUN_0c277a4c @ 0xc277a4c  (FUN_0c3a2658)

/* WARNING: Globals starting with '_' overlap smaller FUN_0c1093f8 at the same address */

undefined4 * FUN_0c277a4c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  int iVar7;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  char *pcVar8;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  undefined4 *puVar9;
  undefined4 extraout_r1_13;
  undefined4 extraout_r1_14;
  undefined4 extraout_r1_15;
  undefined4 extraout_r1_16;
  undefined4 extraout_r1_17;
  undefined4 extraout_r1_18;
  undefined4 extraout_r1_19;
  undefined4 extraout_r1_20;
  byte bVar10;
  int iVar11;
  byte *pbVar12;
  uint uVar13;
  int iVar14;
  undefined4 *unaff_r4;
  int iVar15;
  undefined4 unaff_r5;
  char *unaff_r6;
  int *unaff_r7;
  char *unaff_r8;
  undefined4 unaff_r9;
  byte *unaff_r10;
  int *unaff_r11;
  undefined4 in_lr;
  bool bVar16;
  ulonglong uVar17;
  longlong lVar18;
  undefined8 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  
  uVar17 = CONCAT44(in_lr,unaff_r6);
  if (unaff_r4 == (undefined4 *)0x0) goto LAB_0c27742c;
  if (param_1 == 0) goto LAB_0c277ac2;
  if (param_1 != 0) {
    _chZy = 0x2cb4b510;
    uRam0c276d04 = 0x2cb4b520;
    _Ahh = 0x2cb4b548;
    uRam0c277a50 = 0x2cb4b564;
    return (undefined4 *)0x10;
  }
LAB_0c277abc:
  param_3 = 0;
  param_4 = 0;
  unaff_r4 = (undefined4 *)0x0;
LAB_0c277ac2:
  *(undefined4 *)(unaff_r6 + 0x300) = param_3;
  *(undefined4 *)(unaff_r6 + 0x304) = param_4;
  *(undefined4 *)(unaff_r6 + 0x2f8) = param_3;
  *(undefined4 *)(unaff_r6 + 0x2fc) = param_4;
  func_0x0c27b85c(*(undefined4 *)(unaff_r6 + 0x2d8));
  uVar13 = *(uint *)(unaff_r6 + 0x2f0);
  *(uint *)(unaff_r6 + 0x2f0) = uVar13 + 1;
  *(undefined4 **)(unaff_r6 + 0x2d8) = unaff_r4;
  *(uint *)(unaff_r6 + 0x2f4) = *(int *)(unaff_r6 + 0x2f4) + (uint)(0xfffffffe < uVar13);
  ssh(*(undefined4 *)(unaff_r6 + 0x2e4));
  *(undefined4 **)(unaff_r6 + 0x2e4) = unaff_r4;
  lVar18 = CONCAT44(extraout_r1_19,unaff_r5);
LAB_0c275228:
  unaff_r4 = (undefined4 *)lVar18;
  ssh(*(undefined4 *)(unaff_r6 + 0x2dc),(int)((ulonglong)lVar18 >> 0x20));
  unaff_r6[0x2dc] = '\0';
  unaff_r6[0x2dd] = '\0';
  unaff_r6[0x2de] = '\0';
  unaff_r6[0x2df] = '\0';
  if ((*unaff_r8 != '\0') && (unaff_r4 == (undefined4 *)0x0)) {
    return (undefined4 *)0x0;
  }
LAB_0c27523e:
  *unaff_r8 = '\0';
  if (*(int *)(unaff_r6 + 0x2d8) != 0) {
    func_0x0c27b85c();
    unaff_r6[0x2d8] = '\0';
    unaff_r6[0x2d9] = '\0';
    unaff_r6[0x2da] = '\0';
    unaff_r6[0x2db] = '\0';
  }
  ssh(*(undefined4 *)(unaff_r6 + 0x2dc));
  unaff_r6[0x2dc] = '\0';
  unaff_r6[0x2dd] = '\0';
  unaff_r6[0x2de] = '\0';
  unaff_r6[0x2df] = '\0';
  ssh(*(undefined4 *)(unaff_r6 + 0x2e0));
  unaff_r6[0x2e0] = '\0';
  unaff_r6[0x2e1] = '\0';
  unaff_r6[0x2e2] = '\0';
  unaff_r6[0x2e3] = '\0';
  ssh(*(undefined4 *)(unaff_r6 + 0x2e4));
  unaff_r6[0x2e4] = '\0';
  unaff_r6[0x2e5] = '\0';
  unaff_r6[0x2e6] = '\0';
  unaff_r6[0x2e7] = '\0';
  if (*(int *)(unaff_r6 + 0x2d4) != 0) {
    func_0x0c27b85c();
    unaff_r6[0x2d4] = '\0';
    unaff_r6[0x2d5] = '\0';
    unaff_r6[0x2d6] = '\0';
    unaff_r6[0x2d7] = '\0';
  }
  if (unaff_r4 != (undefined4 *)0x0) {
    return unaff_r4;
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
    func_0x0c274828(uRam20103a50,0x2cb4a718,2);
    return (undefined4 *)0x2;
  }
  if (*(int *)(unaff_r6 + 0x144) == 0) {
    iVar11 = 0;
    if (*(int *)(unaff_r6 + 0x14c) == 0) {
      if (unaff_r6[0x1b1] != '\0') {
        iVar11 = *(int *)(unaff_r6 + 0x120);
        if (iVar11 == 0) goto LAB_0c275ae6;
        if (unaff_r6[0x1b2] != '\0') {
          unaff_r7[8] = 0;
          goto LAB_0c275170;
        }
      }
      uVar20 = FUN_0c2413ec();
      unaff_r7[0x1c] = 0;
      puVar5 = (undefined4 *)func_0x0c241658(uVar20,0x40002d,unaff_r7 + 0x1c);
      if (puVar5 != (undefined4 *)0x0) {
        func_0x0c2415d8(uVar20);
        return puVar5;
      }
      if (*(char *)unaff_r7[0x1c] == '\b') {
        unaff_r7[8] = 0;
      }
      else {
        iVar11 = func_0x0c247b98(0x2cb4a730);
        if (iVar11 == 0) {
          iVar11 = func_0x0c247b98(0x2cb4a740);
          if (iVar11 == 0) {
            unaff_r7[8] = 0;
          }
          else {
            iVar14 = func_0x0c1306b4();
            *(int *)(unaff_r6 + 0x14c) = iVar14;
            if (iVar14 == 0) goto LAB_0c277d1e;
            func_0x0c241a7c(iVar11);
            unaff_r7[8] = 1;
          }
          iVar11 = func_0x0c247b98(0x2cb4a750);
          if (iVar11 == 0) goto LAB_0c275d8c;
          iVar14 = func_0x0c1306b4();
          *(int *)(unaff_r6 + 0x144) = iVar14;
          if (iVar14 == 0) {
            func_0x0c241a7c(iVar11);
            if (unaff_r7[8] != 0) {
              ssh(*(undefined4 *)(unaff_r6 + 0x14c));
            }
            goto LAB_0c276094;
          }
        }
        else {
          iVar14 = func_0x0c1306b4();
          *(int *)(unaff_r6 + 0x144) = iVar14;
          if (iVar14 == 0) {
LAB_0c277d1e:
            func_0x0c241a7c(iVar11);
LAB_0c276094:
            func_0x0c2415d8(uVar20);
            func_0x0c274878();
            return (undefined4 *)0x1b;
          }
          unaff_r7[8] = 0;
        }
        func_0x0c241a7c(iVar11);
      }
LAB_0c275d8c:
      func_0x0c2415d8(uVar20);
    }
    else {
LAB_0c275ae6:
      unaff_r7[8] = iVar11;
    }
  }
  else {
    unaff_r7[8] = 0;
  }
LAB_0c275170:
  *(undefined2 *)(unaff_r7 + 9) = *(undefined2 *)(unaff_r10 + 2);
  iVar11 = *(int *)(unaff_r6 + 0x2e0);
  *unaff_r8 = (char)unaff_r9;
  iVar14 = *(int *)(unaff_r6 + 0x48);
  unaff_r7[10] = iVar11;
  if (iVar14 != 0) {
    if (unaff_r6[0x1b0] == '\0') {
      iVar11 = func_0x0c2744bc(unaff_r6,4,unaff_r6 + 0x210);
    }
    else {
      if (iVar11 != 0) goto LAB_0c275196;
      iVar11 = func_0x0c1306b4(iVar14);
      *(int *)(unaff_r6 + 0x2e0) = iVar11;
      unaff_r7[10] = iVar11;
      ssh(iVar14);
      *(undefined4 *)(unaff_r6 + 0x48) = unaff_r9;
      if (iVar11 == 0) {
        func_0x0c274878();
        puVar5 = (undefined4 *)0x1b;
        goto LAB_0c275c18;
      }
      iVar11 = func_0x0c2744bc(unaff_r6,unaff_r6[0xfc] + '\x01',unaff_r6 + 0x210);
    }
    if (iVar11 != 0) {
      puVar5 = (undefined4 *)0x2;
LAB_0c275c18:
      if (*(int *)(unaff_r6 + 0x2d8) != 0) {
        func_0x0c27b85c();
        unaff_r6[0x2d8] = '\0';
        unaff_r6[0x2d9] = '\0';
        unaff_r6[0x2da] = '\0';
        unaff_r6[0x2db] = '\0';
      }
      ssh(*(undefined4 *)(unaff_r6 + 0x2dc));
      unaff_r6[0x2dc] = '\0';
      unaff_r6[0x2dd] = '\0';
      unaff_r6[0x2de] = '\0';
      unaff_r6[0x2df] = '\0';
      ssh(*(undefined4 *)(unaff_r6 + 0x2e0));
      unaff_r6[0x2e0] = '\0';
      unaff_r6[0x2e1] = '\0';
      unaff_r6[0x2e2] = '\0';
      unaff_r6[0x2e3] = '\0';
      ssh(*(undefined4 *)(unaff_r6 + 0x2e4));
      unaff_r6[0x2e4] = '\0';
      unaff_r6[0x2e5] = '\0';
      unaff_r6[0x2e6] = '\0';
      unaff_r6[0x2e7] = '\0';
      if (*(int *)(unaff_r6 + 0x2d4) != 0) {
        func_0x0c27b85c();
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
  unaff_r4 = *(undefined4 **)(unaff_r6 + 0x2d0);
  if (unaff_r4 == (undefined4 *)0x0) {
    unaff_r4 = *(undefined4 **)(unaff_r6 + 0x108);
    unaff_r6[0x2e8] = '\x01';
    unaff_r6[0x2e9] = '\0';
    unaff_r6[0x2ea] = '\0';
    unaff_r6[0x2eb] = '\0';
    unaff_r6[0x2ec] = '\0';
    unaff_r6[0x2ed] = '\0';
    unaff_r6[0x2ee] = '\0';
    unaff_r6[0x2ef] = '\0';
    *(undefined4 **)(unaff_r6 + 0x2d0) = unaff_r4;
    if (unaff_r4 == (undefined4 *)0x0) {
      ssh(*(undefined4 *)(unaff_r6 + 0x2dc));
      unaff_r6[0x2dc] = '\0';
      unaff_r6[0x2dd] = '\0';
      unaff_r6[0x2de] = '\0';
      unaff_r6[0x2df] = '\0';
      if (*unaff_r8 != '\0') {
        return (undefined4 *)0x0;
      }
      unaff_r4 = (undefined4 *)0x0;
      goto LAB_0c27523e;
    }
  }
  do {
    while( true ) {
      iVar15 = unaff_r4[1];
      iVar14 = unaff_r4[2];
      iVar11 = *(int *)(unaff_r6 + 0x2d4);
      unaff_r7[0x11] = iVar11;
      if (iVar15 != 0) break;
      ssh();
      unaff_r4[2] = 0;
      ssh(unaff_r4[3]);
      unaff_r4[3] = 0;
      unaff_r4[4] = 0;
      cVar2 = cRam201037b0;
      unaff_r4 = (undefined4 *)*unaff_r4;
      unaff_r6[0x2f0] = '\0';
      unaff_r6[0x2f1] = '\0';
      unaff_r6[0x2f2] = '\0';
      unaff_r6[0x2f3] = '\0';
      unaff_r6[0x2f4] = '\0';
      unaff_r6[0x2f5] = '\0';
      unaff_r6[0x2f6] = '\0';
      unaff_r6[0x2f7] = '\0';
      *(undefined4 **)(unaff_r6 + 0x2d0) = unaff_r4;
      if (cVar2 != '\0') goto LAB_0c275bae;
      func_0x0c2747fc(*(undefined4 *)(unaff_r6 + 0x2c0),0x2cb4a760);
      unaff_r4 = *(undefined4 **)(unaff_r6 + 0x2d0);
      cRam201037b0 = '\x01';
      if (unaff_r4 == (undefined4 *)0x0) {
        unaff_r4 = (undefined4 *)0x0;
        goto LAB_0c275bb4;
      }
    }
    if ((iVar14 != 0) && (*(int *)(unaff_r6 + 0x2dc) == 0)) {
      unaff_r7[0xb] = iVar11;
      iVar14 = func_0x0c1306b4();
      iVar11 = unaff_r7[0xb];
      *(int *)(unaff_r6 + 0x2dc) = iVar14;
      if (iVar14 != 0) goto LAB_0c2751bc;
LAB_0c275b12:
      func_0x0c274878();
      ssh(*(undefined4 *)(unaff_r6 + 0x2dc));
      unaff_r4 = (undefined4 *)0x1b;
      unaff_r6[0x2dc] = '\0';
      unaff_r6[0x2dd] = '\0';
      unaff_r6[0x2de] = '\0';
      unaff_r6[0x2df] = '\0';
      goto LAB_0c27523e;
    }
LAB_0c2751bc:
    iVar14 = unaff_r4[3];
    if (unaff_r6[0x1af] == '\0') {
      if (iVar14 == 0) {
        uVar13 = *(uint *)(unaff_r6 + 0x2f0);
        iVar15 = *(int *)(unaff_r6 + 0x2f4);
        if ((uVar13 != 0 || iVar15 != 0) && (*(int *)(unaff_r6 + 0x2e4) == 0))
        goto joined_r0x0c275ca4;
      }
      else {
        if (iVar11 == 0) {
          if ((unaff_r10[1] == 0) || (uVar13 = 0, *unaff_r10 != 0)) {
            uVar13 = uRam20103a50;
          }
          lVar18 = func_0x0c27afd8(unaff_r7 + 0x11,iVar14,unaff_r6 + 0x2e8,uVar13);
          if ((int)lVar18 == 0) {
            iVar11 = unaff_r7[0x11];
            *(int *)(unaff_r6 + 0x2d4) = iVar11;
            if (*(int *)(unaff_r6 + 0x2f0) == 0 && *(int *)(unaff_r6 + 0x2f4) == 0)
            goto LAB_0c275af2;
            goto LAB_0c2752c4;
          }
          goto LAB_0c275228;
        }
        uVar13 = *(uint *)(unaff_r6 + 0x2f0);
        iVar15 = *(int *)(unaff_r6 + 0x2f4);
        iVar11 = *(int *)(unaff_r6 + 0x2e4);
joined_r0x0c275ca4:
        if (iVar11 != 0) goto LAB_0c275ca8;
      }
      iVar11 = *(int *)(unaff_r6 + 0x2f8);
      iVar14 = *(int *)(unaff_r6 + 0x2fc);
      if (iVar11 == 0 && iVar14 == 0) {
LAB_0c2751ea:
        if ((unaff_r10[1] == 0) || (uVar13 = (uint)*unaff_r10, uVar13 != 0)) {
          uVar13 = uRam20103a50;
        }
        lVar18 = func_0x0c27afd8(unaff_r6 + 0x2d8,unaff_r4[1],unaff_r6 + 0x2f8,uVar13);
        if ((int)lVar18 != 0) goto LAB_0c275228;
        iVar11 = *(int *)(unaff_r6 + 0x2f8);
        iVar14 = *(int *)(unaff_r6 + 0x2fc);
LAB_0c275210:
        uVar13 = *(uint *)(unaff_r6 + 0x2f0);
        iVar15 = *(int *)(unaff_r6 + 0x2f4);
      }
    }
    else {
      uVar13 = *(uint *)(unaff_r6 + 0x2f0);
      iVar15 = *(int *)(unaff_r6 + 0x2f4);
      if (uVar13 == 0 && iVar15 == 0) {
        if (iVar14 != 0) {
LAB_0c275af2:
          if (*(int *)(unaff_r6 + 0x2e4) == 0) {
            if (iVar11 != 0) goto LAB_0c275ca8;
            iVar11 = func_0x0c1306b4(iVar14);
            *(int *)(unaff_r6 + 0x2e4) = iVar11;
            if (iVar11 == 0) goto LAB_0c275b12;
          }
          goto LAB_0c2752ce;
        }
        iVar11 = *(int *)(unaff_r6 + 0x2f8);
        iVar14 = *(int *)(unaff_r6 + 0x2fc);
        if (iVar11 != 0 || iVar14 != 0) goto LAB_0c2752e8;
      }
      else {
LAB_0c2752c4:
        if ((*(int *)(unaff_r6 + 0x2e4) == 0) && (iVar11 != 0)) {
LAB_0c275ca8:
          lVar18 = func_0x0c27b86c(unaff_r6 + 0x2e4);
          if ((int)lVar18 == 0x1b) goto LAB_0c275b12;
          if ((int)lVar18 != 0) goto LAB_0c275228;
        }
LAB_0c2752ce:
        iVar11 = *(int *)(unaff_r6 + 0x2f8);
        iVar14 = *(int *)(unaff_r6 + 0x2fc);
        if (iVar11 != 0 || iVar14 != 0) goto LAB_0c275210;
        if (unaff_r6[0x1af] == '\0') goto LAB_0c2751ea;
        uVar13 = *(uint *)(unaff_r6 + 0x2f0);
        iVar15 = *(int *)(unaff_r6 + 0x2f4);
      }
      iVar11 = 1;
      iVar14 = 0;
    }
LAB_0c2752e8:
    unaff_r7[0xb] = *(int *)(unaff_r6 + 0x2ec);
    iVar7 = unaff_r7[0xb];
    if ((int)((iVar15 - iVar7) - (uint)(uVar13 < *(uint *)(unaff_r6 + 0x2e8))) < 0 !=
        (SBORROW4(iVar15,iVar7) !=
        SBORROW4(iVar15 - iVar7,(uint)(uVar13 < *(uint *)(unaff_r6 + 0x2e8))))) break;
    ssh(unaff_r4[2]);
    unaff_r4[2] = 0;
    ssh(unaff_r4[3]);
    unaff_r4[3] = 0;
    unaff_r4[4] = 0;
    func_0x0c27b85c(*(undefined4 *)(unaff_r6 + 0x2d8));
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
    ssh(*(undefined4 *)(unaff_r6 + 0x2dc));
    unaff_r6[0x2dc] = '\0';
    unaff_r6[0x2dd] = '\0';
    unaff_r6[0x2de] = '\0';
    unaff_r6[0x2df] = '\0';
    ssh(*(undefined4 *)(unaff_r6 + 0x2e4));
    unaff_r6[0x2e4] = '\0';
    unaff_r6[0x2e5] = '\0';
    unaff_r6[0x2e6] = '\0';
    unaff_r6[0x2e7] = '\0';
    if (*(int *)(unaff_r6 + 0x2d4) != 0) {
      func_0x0c27b85c();
      unaff_r6[0x2d4] = '\0';
      unaff_r6[0x2d5] = '\0';
      unaff_r6[0x2d6] = '\0';
      unaff_r6[0x2d7] = '\0';
    }
    unaff_r4 = (undefined4 *)*unaff_r4;
    unaff_r6[0x2f0] = '\0';
    unaff_r6[0x2f1] = '\0';
    unaff_r6[0x2f2] = '\0';
    unaff_r6[0x2f3] = '\0';
    unaff_r6[0x2f4] = '\0';
    unaff_r6[0x2f5] = '\0';
    unaff_r6[0x2f6] = '\0';
    unaff_r6[0x2f7] = '\0';
    *(undefined4 **)(unaff_r6 + 0x2d0) = unaff_r4;
LAB_0c275bae:
    if (unaff_r4 == (undefined4 *)0x0) {
LAB_0c275bb4:
      ssh(*(undefined4 *)(unaff_r6 + 0x2dc));
      *(undefined4 **)(unaff_r6 + 0x2dc) = unaff_r4;
      if (*unaff_r8 != '\0') {
        return (undefined4 *)0x0;
      }
      goto LAB_0c27523e;
    }
  } while( true );
  unaff_r7[5] = iVar14;
  unaff_r7[6] = iVar11;
  func_0x0c4c8980(unaff_r7 + 0x14,0,0x20);
  iVar11 = env(1);
  unaff_r7[0x16] = iVar11;
  iVar11 = *(int *)(unaff_r6 + 400);
  if (iVar11 != 0) {
    unaff_r7[0x1c] = 0;
    iVar11 = aKz(iVar11,0x2cc97100);
    if ((iVar11 == 0) && (*(int *)(unaff_r6 + 0x18c) == 0)) {
      func_0x0c274878();
      lVar18 = CONCAT44(extraout_r1_05,0x1a);
      goto LAB_0c275228;
    }
    iVar14 = func_0x0c278ee4(unaff_r7 + 0x1c,iVar11);
    unaff_r7[0xb] = iVar14;
    if ((iVar14 == 0) && (unaff_r7[0x1c] != 0)) {
      iVar14 = func_0x0c254e04(0x2cb4a784);
      ssh(unaff_r7[0x1c]);
      unaff_r7[0x1c] = unaff_r7[0xb];
    }
    else {
      iVar14 = func_0x0c254e04(0x2cb4a798);
    }
    if (iVar14 == 0) {
      if (iVar11 != 0) {
        func_0x0c12aea0(iVar11);
      }
      func_0x0c274878();
      uVar20 = extraout_r1_04;
      goto LAB_0c275226;
    }
    iVar15 = func_0x0c279538(unaff_r6 + 0x1f0,iVar14);
    ssh(iVar14);
    uVar20 = extraout_r1_00;
    if (iVar11 != 0) {
      func_0x0c12aea0(iVar11);
      uVar20 = extraout_r1_01;
    }
    if (iVar15 != 0) goto LAB_0c275226;
  }
  pcVar4 = *(char **)(unaff_r6 + 0x18c);
  if ((pcVar4 != (char *)0x0) && ((*pcVar4 != '-' || (pcVar4[1] != '\0')))) {
    iVar11 = aKz(pcVar4,0x2cb2cb7c);
    if (iVar11 == 0) {
      func_0x0c2747fc();
      ssh(*(undefined4 *)(unaff_r6 + 0x2dc));
      unaff_r6[0x2dc] = '\0';
      unaff_r6[0x2dd] = '\0';
      unaff_r6[0x2de] = '\0';
      unaff_r6[0x2df] = '\0';
      func_0x0c27b85c(*(undefined4 *)(unaff_r6 + 0x2d8));
      goto LAB_0c27528c;
    }
    *(undefined2 *)((int)unaff_r7 + 0x56) = 0x101;
    iVar14 = *(int *)(unaff_r6 + 0x18c);
    unaff_r7[0x16] = iVar11;
    unaff_r7[0x14] = iVar14;
  }
  iVar11 = FUN_0c2413ec();
  unaff_r7[0xb] = iVar11;
  if ((iVar11 == 0) || (unaff_r11 = (int *)FUN_0c138fcc(0x168,1), unaff_r11 == (int *)0x0)) {
    func_0x0c2415d8(unaff_r7[0xb]);
    uVar20 = extraout_r1;
    if (*(char *)((int)unaff_r7 + 0x57) != '\0') {
      func_0x0c12aea0(unaff_r7[0x16]);
      uVar20 = extraout_r1_06;
    }
LAB_0c275226:
    lVar18 = CONCAT44(uVar20,0x1b);
    goto LAB_0c275228;
  }
  piVar3 = unaff_r11;
  if (piRam201038c4 != (int *)0x0) {
    *piRam201038c0 = (int)unaff_r11;
    unaff_r11[1] = (int)piRam201038c0;
    piVar3 = piRam201038c4;
  }
  piRam201038c4 = piVar3;
  bVar16 = 0xfffffffe < uRam20103a28;
  uRam20103a28 = uRam20103a28 + 1;
  iRam20103a2c = iRam20103a2c + (uint)bVar16;
  bVar16 = 0xfffffffe < uRam201038b8;
  uRam201038b8 = uRam201038b8 + 1;
  iRam201038bc = iRam201038bc + (uint)bVar16;
  iVar11 = unaff_r7[0x15];
  iVar14 = unaff_r7[0x16];
  iVar15 = unaff_r7[0x17];
  piRam201038c0 = unaff_r11;
  unaff_r11[0x36] = unaff_r7[0x14];
  unaff_r11[0x37] = iVar11;
  unaff_r11[0x38] = iVar14;
  unaff_r11[0x39] = iVar15;
  iVar11 = unaff_r7[0x19];
  iVar14 = unaff_r7[0x1a];
  iVar15 = unaff_r7[0x1b];
  unaff_r11[0x3a] = unaff_r7[0x18];
  unaff_r11[0x3b] = iVar11;
  unaff_r11[0x3c] = iVar14;
  unaff_r11[0x3d] = iVar15;
  if (*(int *)(unaff_r6 + 0x2e4) != 0) {
    iVar11 = func_0x0c1306b4();
    unaff_r11[0x57] = iVar11;
    if (iVar11 == 0) {
      func_0x0c2415d8(unaff_r7[0xb]);
      uVar20 = extraout_r1_20;
      goto LAB_0c275226;
    }
    iVar11 = func_0x0c2744bc(unaff_r6,5,unaff_r6 + 0x210);
    if (iVar11 != 0) {
      ssh(unaff_r11[0x57]);
      iVar11 = unaff_r7[0xb];
      unaff_r11[0x57] = 0;
      func_0x0c2415d8(iVar11);
      uVar20 = extraout_r1_07;
      goto LAB_0c275ef2;
    }
  }
  iVar11 = unaff_r7[0xb];
  unaff_r11[2] = (int)unaff_r6;
  unaff_r11[4] = iVar11;
  *unaff_r8 = '\x01';
  unaff_r11[0x11] = unaff_r4[5];
  iVar11 = env();
  unaff_r11[0x30] = iVar11;
  pcVar4 = *(char **)(unaff_r6 + 0x7c);
  if ((pcVar4 != (char *)0x0) && ((*pcVar4 != '-' || (pcVar4[1] != '\0')))) {
    if ((unaff_r11[1] == 0) || (*(char **)(unaff_r11[1] + 8) != unaff_r6)) {
      iVar11 = aKz(pcVar4,0x2cb2cb7c);
      if (iVar11 != 0) {
        func_0x0c12aea0();
      }
      pcVar4 = *(char **)(unaff_r6 + 0x7c);
    }
    iVar11 = aKz(pcVar4,0x2cb2cb70);
    if (iVar11 == 0) {
      func_0x0c274878();
      uVar20 = extraout_r1_09;
      goto LAB_0c276014;
    }
    iVar14 = *(int *)(unaff_r6 + 0x7c);
    unaff_r11[0x30] = iVar11;
    unaff_r11[0x2e] = iVar14;
    *(undefined2 *)((int)unaff_r11 + 0xbe) = 0x101;
  }
  unaff_r11[0x12] = 0;
  *(undefined1 *)(unaff_r11 + 0x13) = 0;
  unaff_r11[0x14] = 0;
  iVar11 = env(1);
  unaff_r11[0x28] = iVar11;
  if (*(int *)(unaff_r6 + 0x2d8) == 0) {
    if (*(int *)(unaff_r6 + 0x300) != 0 || *(int *)(unaff_r6 + 0x304) != 0) {
      unaff_r11[0x10] = 0;
      uVar13 = 0;
      goto LAB_0c275ed8;
    }
    iVar11 = func_0x0c1306b4(unaff_r4[1]);
    unaff_r11[0x10] = iVar11;
    if (iVar11 == 0) {
      uVar20 = 0;
      goto LAB_0c275226;
    }
  }
  else {
    lVar18 = func_0x0c27b86c(unaff_r11 + 0x10);
    if ((int)lVar18 != 0) goto LAB_0c275228;
    uVar13 = unaff_r11[0x10];
    if (uVar13 == 0) {
LAB_0c275ed8:
      lVar18 = (ulonglong)uVar13 << 0x20;
      goto LAB_0c275228;
    }
  }
  if (*(int *)(unaff_r6 + 0x2dc) == 0) {
    pcVar4 = (char *)unaff_r11[0x12];
    if (-1 < (int)(unaff_r4[4] << 0x1d)) {
      if (pcVar4 == (char *)0x0) goto LAB_0c2754e0;
LAB_0c2754d0:
      if ((*pcVar4 == '-') && (pcVar4[1] == '\0')) goto LAB_0c2754e0;
      goto LAB_0c275f50;
    }
    if (pcVar4 != (char *)0x0) goto LAB_0c275f50;
    iVar11 = func_0x0c278d18(unaff_r11 + 0x12);
    if (iVar11 != 0) {
      func_0x0c274878();
      lVar18 = CONCAT44(extraout_r1_12,iVar11);
      goto LAB_0c275228;
    }
    pcVar4 = (char *)unaff_r11[0x12];
    if ((*pcVar4 == '\0') && (unaff_r6[0x278] == '\0')) {
      func_0x0c274878();
      uVar20 = extraout_r1_08;
      goto LAB_0c276014;
    }
  }
  else {
    uVar19 = func_0x0c1306b4();
    uVar20 = (undefined4)((ulonglong)uVar19 >> 0x20);
    pcVar4 = (char *)uVar19;
    unaff_r11[0x12] = (int)pcVar4;
    if (pcVar4 == (char *)0x0) goto LAB_0c275226;
    if (-1 < (int)(unaff_r4[4] << 0x1d)) goto LAB_0c2754d0;
LAB_0c275f50:
    if (*(int *)(unaff_r6 + 0x2d8) != 0) {
      iVar11 = func_0x0c27ba10(unaff_r11 + 0x12,pcVar4);
      ssh(pcVar4);
      if (iVar11 != 0) {
        func_0x0c2747fc();
        lVar18 = CONCAT44(extraout_r1_10,iVar11);
        goto LAB_0c275228;
      }
      pcVar4 = (char *)unaff_r11[0x12];
      if (*pcVar4 == '\0') {
        func_0x0c2747fc();
        uVar20 = extraout_r1_11;
        goto LAB_0c276014;
      }
    }
  }
  pcVar8 = *(char **)(unaff_r6 + 0x78);
  if ((pcVar8 != (char *)0x0) && (*pcVar8 != '\0')) {
    uVar19 = func_0x0c254e04(0x2cb5c644,pcVar8,pcVar4);
    uVar20 = (undefined4)((ulonglong)uVar19 >> 0x20);
    pcVar4 = (char *)uVar19;
    if (pcVar4 == (char *)0x0) goto LAB_0c276014;
    ssh(unaff_r11[0x12]);
    unaff_r11[0x12] = (int)pcVar4;
  }
  if (unaff_r6[0x1b7] != '\0') {
    lVar18 = func_0x0c26ebd0(pcVar4);
    if ((int)lVar18 != 0) goto LAB_0c275228;
    pcVar4 = (char *)unaff_r11[0x12];
  }
  if (unaff_r6[0x25] == '\0') {
    iVar14 = *(int *)(unaff_r6 + 0x40);
    iVar11 = *(int *)(unaff_r6 + 0x44);
LAB_0c275fa0:
    if (iVar14 == 0 && iVar11 == 0) goto LAB_0c275fa6;
    iVar11 = aKz(pcVar4,0x2cb2cb70);
    if (iVar11 == 0) {
      func_0x0c274878();
      uVar20 = extraout_r1_13;
LAB_0c276014:
      lVar18 = CONCAT44(uVar20,0x17);
      goto LAB_0c275228;
    }
    unaff_r11[0x28] = iVar11;
    *(undefined1 *)((int)unaff_r11 + 0x9f) = 1;
    iVar11 = *(int *)(unaff_r6 + 0x44);
    pcVar4 = (char *)unaff_r11[0x12];
    unaff_r11[0x2c] = *(int *)(unaff_r6 + 0x40);
    unaff_r11[0x2d] = iVar11;
  }
  else {
    iVar11 = func_0x0c111e9c(pcVar4,unaff_r7 + 0x1c);
    if (iVar11 == 0) {
      iVar14 = unaff_r7[0x24];
      iVar11 = unaff_r7[0x25];
      *(int *)(unaff_r6 + 0x40) = iVar14;
      *(int *)(unaff_r6 + 0x44) = iVar11;
      pcVar4 = (char *)unaff_r11[0x12];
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
    pcVar4 = (char *)unaff_r11[0x12];
LAB_0c275fa6:
    unaff_r11[0x28] = 0;
  }
  unaff_r11[0x26] = (int)pcVar4;
  *(undefined1 *)((int)unaff_r11 + 0x9e) = 1;
LAB_0c2754e0:
  if (unaff_r11[0x57] == 0) goto LAB_0c277d28;
  iVar11 = func_0x0c278b58();
  if (iVar11 == 0) {
    lVar18 = func_0x0c278ba8(unaff_r11[4],unaff_r11 + 0x10,unaff_r11[0x57]);
    if ((int)lVar18 != 0) goto LAB_0c275228;
    goto LAB_0c275550;
  }
  if (unaff_r11[0x57] == 0) goto LAB_0c277d28;
  iVar11 = func_0x0c278b58();
  if (iVar11 == 0) goto LAB_0c275550;
  iVar11 = 0;
  uVar13 = 0;
  goto LAB_0c27550a;
  while (uVar13 != 0x20) {
LAB_0c27550a:
    uVar1 = uVar13 & 0xff;
    uVar13 = uVar13 + 1;
    if (((int)((*(uint *)(unaff_r6 + 0x20) >> uVar1) << 0x1f) < 0) &&
       (iVar11 = iVar11 + 1, 1 < iVar11)) goto LAB_0c27617a;
  }
  if ((unaff_r6[0x1be] != '\0') || (1 < iVar11)) {
LAB_0c27617a:
    func_0x0c2747fc();
  }
  pcVar4 = (char *)unaff_r11[0x57];
  if ((*pcVar4 == '.') && (pcVar4[1] == '\0')) {
    iVar11 = func_0x0c259708(unaff_r11[0x14],1);
    if (iVar11 < 0) {
      puVar5 = (undefined4 *)func_0x0c1245bc();
      func_0x0c1306fc(*puVar5);
      func_0x0c2747fc();
    }
LAB_0c275550:
    pcVar4 = (char *)unaff_r11[0x57];
    if (pcVar4 != (char *)0x0) goto LAB_0c27555a;
LAB_0c277d28:
    pcVar4 = (char *)0x0;
  }
  else {
LAB_0c27555a:
    if (unaff_r6[0x25] != '\0') {
      unaff_r6[0x40] = -1;
      unaff_r6[0x41] = -1;
      unaff_r6[0x42] = -1;
      unaff_r6[0x43] = -1;
      unaff_r6[0x44] = -1;
      unaff_r6[0x45] = -1;
      unaff_r6[0x46] = -1;
      unaff_r6[0x47] = -1;
      pcVar4 = (char *)unaff_r11[0x57];
    }
  }
  iVar11 = func_0x0c278b24(unaff_r11[0x10],pcVar4);
  if ((iVar11 == 0) || (unaff_r11[0x28] == 0)) {
LAB_0c275fba:
    iVar11 = unaff_r7[9];
    *(short *)(unaff_r10 + 2) = (short)iVar11;
    *(byte *)(unaff_r11 + 0x15) = (byte)(short)iVar11 & 1;
  }
  else {
    func_0x0c12a7f0();
    iVar11 = easy_card_student();
    if (iVar11 == 0) goto LAB_0c275fba;
    unaff_r10[2] = 1;
    unaff_r10[3] = 1;
    *(undefined1 *)(unaff_r11 + 0x15) = 1;
  }
  if ((unaff_r7[10] != 0) ||
     (iVar11 = *(int *)(unaff_r6 + 0x5c), unaff_r7[10] = iVar11, iVar11 != 0)) {
    iVar11 = aRF();
    unaff_r7[9] = iVar11;
    if (iVar11 != 0) {
      iVar11 = func_0x0c2687c8(iVar11,0,unaff_r11[0x10],0x200);
      if (iVar11 == 0) {
        iVar14 = unaff_r7[9];
        unaff_r7[0x1c] = 0;
        iVar11 = func_0x0c2687c8(iVar14,8,unaff_r7[10],0x100);
        if ((iVar11 == 0) && (iVar11 = func_0x0c268250(iVar14,0,unaff_r7 + 0x1c,0x200), iVar11 == 0)
           ) {
          ssh(unaff_r11[0x10]);
          iVar11 = unaff_r7[9];
          unaff_r11[0x10] = unaff_r7[0x1c];
          func_0x0c268160(iVar11);
          goto LAB_0c27560c;
        }
        iVar11 = func_0x0c278b84();
      }
      else {
        iVar11 = func_0x0c278b84();
        func_0x0c274878();
        unaff_r6[0x2a5] = '\x01';
      }
      func_0x0c268160(unaff_r7[9]);
      lVar18 = CONCAT44(extraout_r1_02,iVar11);
      if (iVar11 != 0) goto LAB_0c275228;
    }
  }
LAB_0c27560c:
  pbVar12 = (byte *)unaff_r11[0x12];
  if (pbVar12 != (byte *)0x0) {
    uVar13 = *pbVar12 - 0x2d;
    if (uVar13 == 0) {
      uVar13 = (uint)pbVar12[1];
    }
    pbVar12 = (byte *)(uint)(uVar13 == 0);
  }
  iVar14 = unaff_r7[7];
  iVar11 = unaff_r7[0xb];
  unaff_r6[0x1b4] = (char)pbVar12;
  lVar18 = func_0x0c25f9e4(iVar11,0x2774,iVar14);
  if ((int)lVar18 != 0) goto LAB_0c275228;
  unaff_r7[9] = 0;
  iVar11 = aRF();
  unaff_r7[10] = iVar11;
  if (iVar11 == 0) {
LAB_0c275660:
    unaff_r7[9] = 0x2cb34330;
  }
  else {
    if (unaff_r11[0x10] == 0) {
LAB_0c27565c:
      func_0x0c268160(iVar11);
      goto LAB_0c275660;
    }
    unaff_r7[0x12] = unaff_r7[9];
    iVar11 = func_0x0c2687c8();
    if (iVar11 != 0) {
      iVar11 = unaff_r7[10];
      goto LAB_0c27565c;
    }
    iVar14 = unaff_r7[10];
    iVar11 = func_0x0c268250(iVar14,1,unaff_r7 + 0x12,4);
    if (iVar11 != 0) {
      func_0x0c268160(iVar14);
      goto LAB_0c275660;
    }
    iVar11 = func_0x0c2611c0(unaff_r7[0x12],iRam200c9c94);
    if ((iVar11 == 0) && (iVar11 = func_0x0c2611c0(unaff_r7[0x12],iRam200c9c90), iVar11 == 0)) {
      iVar11 = func_0x0c274698(unaff_r7[0x12]);
      func_0x0c241a7c(unaff_r7[0x12]);
      func_0x0c268160(unaff_r7[10]);
      if (iVar11 == 0) {
        iVar11 = 0x2cb34330;
      }
      unaff_r7[9] = iVar11;
    }
    else {
      unaff_r7[0x13] = 0;
      unaff_r7[1] = unaff_r7[0x12];
      iVar11 = aRF();
      unaff_r7[4] = iVar11;
      if (iVar11 == 0) {
        iVar11 = 2;
        unaff_r7[3] = unaff_r7[4];
        unaff_r7[9] = unaff_r7[4];
LAB_0c277590:
        ssh(unaff_r7[9]);
        func_0x0c241a7c(unaff_r7[0x13]);
        func_0x0c241a7c(unaff_r7[3]);
        func_0x0c268160(unaff_r7[4]);
        goto LAB_0c2775a8;
      }
      iVar11 = func_0x0c268250(unaff_r7[10],5,unaff_r7 + 0x13,0x40);
      if ((iVar11 == 0) && (unaff_r7[0x13] != 0)) {
        iVar11 = *(int *)(unaff_r6 + 0x11c);
        unaff_r7[3] = iVar11;
        if (iVar11 == 0) {
          pcVar4 = (char *)FUN_0c1425b4(0x2cb4a9a0);
          unaff_r7[9] = (int)pcVar4;
          if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
            iVar11 = func_0x0c4c85b0();
            uVar20 = 0x2cb31d9c;
            if (*(char *)(iVar11 + unaff_r7[9] + -1) != '/') {
              uVar20 = 0x2cb47aa8;
            }
            iVar11 = func_0x0c254e04(0x2cb4c494,unaff_r7[9],uVar20);
            if (iVar11 != 0) {
              iVar14 = func_0x0c254e04(0x2cb417c4,iVar11);
              unaff_r7[9] = iVar14;
              ssh(iVar11);
              if (iVar14 == 0) goto LAB_0c277e28;
            }
LAB_0c277eba:
            iVar11 = func_0x0c2687c8(unaff_r7[4],0,unaff_r7[9],0x208);
            if (iVar11 == 0) goto LAB_0c27754a;
            goto LAB_0c277a6e;
          }
          iVar11 = FUN_0c1425b4(0x2cb4a9b0);
          if ((iVar11 != 0) ||
             (((pcVar4 = (char *)FUN_0c1425b4(0x2cb44410), pcVar4 != (char *)0x0 && (*pcVar4 != '\0')) &&
              (iVar11 = func_0x0c254e04(0x2cb4a9bc,pcVar4), iVar11 != 0)))) {
            iVar14 = func_0x0c254e04(0x2cb4a9c8,iVar11);
            if (iVar14 != 0) {
              unaff_r7[9] = iVar14;
              iVar14 = aKz(iVar14,0x2cc97100);
              unaff_r7[2] = iVar14;
              ssh(unaff_r7[9]);
              if (unaff_r7[2] != 0) {
                unaff_r7[0x1c] = 0;
                iVar14 = func_0x0c278ee4(unaff_r7 + 0x1c,unaff_r7[2]);
                *unaff_r7 = iVar14;
                if (((iVar14 == 0) && (pcVar4 = (char *)unaff_r7[0x1c], pcVar4 != (char *)0x0)) &&
                   (*pcVar4 != '\0')) {
                  unaff_r7[9] = (int)pcVar4;
                  iVar14 = func_0x0c4c85b0(pcVar4);
                  uVar20 = 0x2cb47aa8;
                  if (*(char *)(iVar14 + unaff_r7[9] + -1) == '/') {
                    uVar20 = 0x2cb31d9c;
                  }
                  iVar14 = func_0x0c254e04(0x2cb4c494,unaff_r7[9],uVar20);
                  unaff_r7[9] = iVar14;
                  ssh(unaff_r7[0x1c]);
                  unaff_r7[0x1c] = *unaff_r7;
                  func_0x0c12aea0(unaff_r7[2]);
                  if (unaff_r7[9] != 0) {
                    ssh(iVar11);
                    goto LAB_0c277eba;
                  }
                }
                else {
                  ssh(unaff_r7[0x1c]);
                  unaff_r7[0x1c] = 0;
                  func_0x0c12aea0(unaff_r7[2]);
                }
              }
            }
            ssh(iVar11);
          }
LAB_0c277e28:
          func_0x0c241a7c(unaff_r7[0x13]);
          func_0x0c241a7c(0);
          func_0x0c268160(unaff_r7[4]);
          func_0x0c274828(uRam20103a50,0x2cb4bd04);
          iVar11 = 0x25;
        }
        else {
          iVar11 = func_0x0c2687c8(unaff_r7[4],0,iVar11,0x200);
          if (iVar11 == 0) {
            iVar11 = func_0x0c1306b4(*(undefined4 *)(unaff_r6 + 0x11c));
            unaff_r7[9] = iVar11;
            if (iVar11 == 0) goto LAB_0c277a68;
LAB_0c27754a:
            iVar11 = func_0x0c254e04(0x2cb5c644,unaff_r7[1],unaff_r7[0x13]);
            unaff_r7[3] = iVar11;
            if ((iVar11 != 0) && (iVar11 = func_0x0c2687c8(unaff_r7[4],7,iVar11,0x80), iVar11 == 0))
            {
              ssh(unaff_r11[0x10]);
              unaff_r11[0x10] = 0;
              iVar11 = func_0x0c268250(unaff_r7[4],0,unaff_r11 + 0x10,0x80);
              if (iVar11 == 0) goto LAB_0c277590;
            }
            goto LAB_0c277a6e;
          }
          func_0x0c241a7c(unaff_r7[0x13]);
          func_0x0c241a7c(0);
          func_0x0c268160(unaff_r7[4]);
          func_0x0c274828(uRam20103a50,0x2cb4bd80);
          iVar11 = 0x2b;
        }
      }
      else {
LAB_0c277a68:
        unaff_r7[3] = 0;
        unaff_r7[9] = 0;
LAB_0c277a6e:
        ssh(unaff_r7[9]);
        func_0x0c241a7c(unaff_r7[0x13]);
        func_0x0c241a7c(unaff_r7[3]);
        func_0x0c268160(unaff_r7[4]);
        func_0x0c274828(uRam20103a50,0x2cb4bc94);
        iVar11 = 3;
      }
LAB_0c2775a8:
      iVar14 = func_0x0c2611c0(unaff_r7[0x12],iRam200c9c94);
      if (iVar14 == 0) {
        iVar14 = func_0x0c2611c0(unaff_r7[0x12],iRam200c9c90);
        if (iVar14 != 0) {
          unaff_r7[9] = iRam200c9c90;
          goto LAB_0c2775be;
        }
        func_0x0c241a7c(unaff_r7[0x12]);
        func_0x0c268160(unaff_r7[10]);
        uVar20 = extraout_r1_18;
LAB_0c277ab2:
        unaff_r7[9] = 0x2cb34330;
      }
      else {
        unaff_r7[9] = iRam200c9c94;
LAB_0c2775be:
        func_0x0c241a7c(unaff_r7[0x12]);
        func_0x0c268160(unaff_r7[10]);
        uVar20 = extraout_r1_16;
        if (unaff_r7[9] == 0) goto LAB_0c277ab2;
      }
      if ((iVar11 != 0) &&
         ((lVar18 = CONCAT44(uVar20,iVar11), iRam200c9c94 == unaff_r7[9] ||
          (lVar18 = CONCAT44(uVar20,iVar11), iRam200c9c90 == unaff_r7[9])))) goto LAB_0c275228;
    }
  }
  lVar18 = func_0x0c25f9e4(unaff_r7[0xb],0x142,1);
  uVar13 = (uint)(uVar17 >> 0x20);
  if ((int)lVar18 != 0) goto LAB_0c275228;
  if (unaff_r6[0x244] == '\0') {
    func_0x0c27ac68(unaff_r7[0xb]);
  }
  if (unaff_r6[0x245] != '\0') {
    func_0x0c27ac68(unaff_r7[0xb],0);
  }
  iVar11 = unaff_r7[0xb];
  func_0x0c27ac68(iVar11,0);
  func_0x0c27ac68(iVar11,0);
  func_0x0c27ac68(iVar11,0);
  func_0x0c27ac68(iVar11,0);
  func_0x0c27ac68(iVar11,0);
  func_0x0c27ac68(iVar11,0);
  func_0x0c27ac68(iVar11,0);
  func_0x0c27ac68(unaff_r7[0xb],0);
  iVar11 = unaff_r7[0xb];
  func_0x0c27ac68(iVar11,1);
  func_0x0c27ac68(iVar11,0);
  if (unaff_r6[0xfc] != '\0') {
    func_0x0c27ac68(unaff_r7[0xb],0);
  }
  if (*(int *)(unaff_r6 + 0x290) != 0) {
    func_0x0c27ac68(unaff_r7[0xb],1);
  }
  uVar17 = (ulonglong)uVar13 << 0x20;
  iVar11 = func_0x0c27ac68(unaff_r7[0xb],1);
  in_lr = (undefined4)(uVar17 >> 0x20);
  if (*(int *)(unaff_r6 + 0xd4) != 0) {
    if (iVar11 != 0) {
      func_0x0c274878();
      unaff_r6[0x2a5] = '\x01';
      lVar18 = CONCAT44(extraout_r1_14,4);
      goto LAB_0c275228;
    }
    func_0x0c27aaa8(unaff_r7[0xb]);
  }
  iVar11 = unaff_r7[0xb];
  func_0x0c27ac68(iVar11,1);
  func_0x0c27ac68(iVar11,0);
  if (*(int *)(unaff_r6 + 0x230) != 0) {
    func_0x0c27ac68(iVar11,1);
  }
  if ((((unaff_r6[0x1be] != '\0') || (unaff_r6[0x1ba] != '\0')) || (unaff_r6[0x1bb] != '\0')) ||
     ((unaff_r6[0x1bc] != '\0' || (unaff_r6[0x1bd] != '\0')))) {
LAB_0c27742c:
    func_0x0c27ab00(unaff_r7[0xb]);
  }
  iVar11 = unaff_r7[0xb];
  func_0x0c27ac68(iVar11,1);
  func_0x0c27ac68(iVar11,0);
  func_0x0c27ac68(iVar11,0);
  func_0x0c27ac68(iVar11,0);
  func_0x0c27ac68(iVar11);
  func_0x0c27ac68(iVar11,0);
  func_0x0c27ac68(iVar11,0);
  func_0x0c27aaa8(unaff_r7[0xb]);
  if (*(int *)(unaff_r6 + 0x104) != 0) {
    func_0x0c27ac68(unaff_r7[0xb],1);
  }
  iVar11 = unaff_r7[0xb];
  func_0x0c27ac68(iVar11,0);
  if (*(int *)(unaff_r6 + 0xb4) != 0) {
    func_0x0c27ac68(iVar11,1);
  }
  iVar11 = unaff_r7[0xb];
  func_0x0c27ac68(iVar11,1);
  func_0x0c27ac68(iVar11,1);
  if (unaff_r10[0x20] == 0) {
    unaff_r11[0x58] = 0x201037b8;
    func_0x0c27ac68(unaff_r7[0xb]);
  }
  uVar21 = 0x9b;
  uVar17 = CONCAT44(in_lr,*(undefined4 *)(unaff_r6 + 0x60));
  uVar20 = 0x2cb4acbc;
  lVar18 = func_0x0c27ac68(unaff_r7[0xb],0);
  if (unaff_r6[0x210] == '\x03') {
    func_0x0c251e8c(*(undefined4 *)(unaff_r6 + 0x200));
    unaff_r6[0x200] = '\0';
    unaff_r6[0x201] = '\0';
    unaff_r6[0x202] = '\0';
    unaff_r6[0x203] = '\0';
    if (*(int *)(unaff_r6 + 0x40) != 0 || *(int *)(unaff_r6 + 0x44) != 0) {
      func_0x0c274878();
      uVar20 = extraout_r1_15;
LAB_0c275ef2:
      lVar18 = CONCAT44(uVar20,2);
      goto LAB_0c275228;
    }
    lVar18 = func_0x0c270608(unaff_r7[0xb],*(undefined4 *)(unaff_r6 + 0x1f8),unaff_r6 + 0x200,0,
                             uVar20,uVar21,uVar17);
    if ((int)lVar18 != 0) goto LAB_0c275228;
    lVar18 = func_0x0c27abd0(unaff_r7[0xb]);
  }
  else if (unaff_r6[0x210] == '\x04') {
    if (*(int *)(unaff_r6 + 0x40) != 0 || *(int *)(unaff_r6 + 0x44) != 0) {
      func_0x0c274878();
      uVar20 = extraout_r1_03;
      goto LAB_0c275ef2;
    }
    func_0x0c27ac68(unaff_r7[0xb],1);
    uVar17 = *(ulonglong *)(unaff_r6 + 0x50);
    lVar18 = func_0x0c27ac68(unaff_r7[0xb],0);
  }
  if ((int)lVar18 != 0) goto LAB_0c275228;
  if (*(int *)(unaff_r6 + 0x264) != 0) {
    func_0x0c27ac68(unaff_r7[0xb],0);
  }
  if (*(int *)(unaff_r6 + 0x20) != 0) {
    func_0x0c27ab00(unaff_r7[0xb]);
  }
  func_0x0c27ac18(unaff_r7[0xb]);
  if ((iRam20103794 != 0) || (iRam2010378c != 0)) {
    func_0x0c27ac68(unaff_r7[0xb],1);
    func_0x0c27ac68(unaff_r7[0xb],1);
    if (iRam20103794 != 0) {
      iVar11 = unaff_r7[0xb];
      func_0x0c27ac68(iVar11,0);
      func_0x0c27ac68(iVar11,0);
      func_0x0c27ac68(iVar11,1);
      func_0x0c27ac68(iVar11,0);
      if (*(int *)(unaff_r6 + 500) != 0) {
        func_0x0c27ac18(iVar11);
        func_0x0c27ac68(iVar11,0);
      }
      func_0x0c27ac68(unaff_r7[0xb],0);
      if ((*(int *)(unaff_r6 + 0x1a8) != 0) || (cRam20103779 != '\0')) {
        func_0x0c27aaa8(unaff_r7[0xb]);
      }
      func_0x0c27ac68(unaff_r7[0xb],0);
      if (unaff_r6[0x1d] != '\0') {
        func_0x0c27ac68(unaff_r7[0xb],1);
      }
      if (unaff_r6[0x1e] != '\0') {
        func_0x0c27ac68(unaff_r7[0xb],0);
      }
      puVar5 = (undefined4 *)func_0x0c27ac68(unaff_r7[0xb],0);
      if (puVar5 != (undefined4 *)0x0) {
        func_0x0c274878();
                    /* WARNING: Read-only address (ram,0x0c276d00) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c276d04) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c277a4c) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c277a50) is FUN_0c506d60 */
        return puVar5;
      }
    }
  }
  if (iRam2010379c != 0) {
    func_0x0c27ac68(unaff_r7[0xb],1);
  }
  iVar11 = unaff_r7[0xb];
  func_0x0c27ac68(iVar11,0);
  unaff_r7[0xb] = iVar11;
  func_0x0c27ac68(iVar11,0);
  func_0x0c27ac68(unaff_r7[0xb],0);
  func_0x0c27ac68(unaff_r7[0xb],0);
  if (unaff_r6[0x24] == '\0') {
    uVar20 = 0;
    func_0x0c27ac68(unaff_r7[0xb]);
  }
  else {
    uVar20 = (undefined4)((ulonglong)*(undefined8 *)(unaff_r6 + 0x40) >> 0x20);
    func_0x0c27ac68(unaff_r7[0xb],0);
  }
  iVar11 = unaff_r7[0xb];
  func_0x0c27ac68(iVar11,1);
  uVar21 = 0x2812;
  uVar17 = CONCAT44(uVar20,*(undefined4 *)(unaff_r6 + 0x178));
  uVar20 = 0x2cb4afb0;
  func_0x0c27ac68(iVar11,1);
  if ((iRam20103788 == unaff_r7[9]) || (iRam20103784 == unaff_r7[9])) {
    uVar20 = (undefined4)(uVar17 >> 0x20);
    iVar11 = unaff_r7[0xb];
    func_0x0c27ac68(iVar11,1);
    func_0x0c27ac68(iVar11,1);
    func_0x0c27ac68(iVar11,1);
    uVar21 = 0x2847;
    uVar17 = CONCAT44(uVar20,*(undefined4 *)(unaff_r6 + 0x184));
    uVar20 = 0x2cb4b020;
    func_0x0c27ac68(iVar11,1);
    if (unaff_r6[0x2a6] != '\0') {
      uVar21 = 0x10c;
      uVar17 = CONCAT44((int)(uVar17 >> 0x20),1);
      uVar20 = 0x2cb4b044;
      func_0x0c27ac68(unaff_r7[0xb],0);
    }
  }
  if (*(int *)(unaff_r6 + 0x144) != 0) {
    uVar17 = CONCAT44((int)(uVar17 >> 0x20),*(int *)(unaff_r6 + 0x144));
    uVar21 = 0x2751;
    uVar20 = 0x2cb4b05c;
    func_0x0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 0x148) != 0) {
    uVar17 = CONCAT44((int)(uVar17 >> 0x20),*(int *)(unaff_r6 + 0x148));
    uVar21 = 0x2806;
    uVar20 = 0x2cb4b06c;
    func_0x0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 0x14c) == 0) {
    iVar11 = *(int *)(unaff_r6 + 0x150);
joined_r0x0c277678:
    if (iVar11 != 0) goto LAB_0c2765cc;
  }
  else {
    uVar17 = CONCAT44((int)(uVar17 >> 0x20),*(int *)(unaff_r6 + 0x14c));
    uVar21 = 0x2771;
    uVar20 = 0x2cb4b084;
    lVar18 = func_0x0c27ac68(unaff_r7[0xb],1);
    if ((int)lVar18 == 4) {
      func_0x0c2747fc();
    }
    else if ((int)lVar18 != 0) goto LAB_0c275228;
    iVar11 = *(int *)(unaff_r6 + 0x150);
    if (iVar11 == 0) {
      iVar11 = *(int *)(unaff_r6 + 0x14c);
      goto joined_r0x0c277678;
    }
LAB_0c2765cc:
    uVar17 = CONCAT44((int)(uVar17 >> 0x20),iVar11);
    uVar21 = 0x2807;
    uVar20 = 0x2cb4b0bc;
    lVar18 = func_0x0c27ac68(unaff_r7[0xb],1);
    if ((int)lVar18 == 4) {
      if (*(int *)(unaff_r6 + 0x150) != 0) {
        func_0x0c2747fc();
      }
    }
    else if ((int)lVar18 != 0) goto LAB_0c275228;
  }
  if (*(int *)(unaff_r6 + 0x154) == 0) {
    iVar11 = *(int *)(unaff_r6 + 0x158);
joined_r0x0c2777d0:
    if (iVar11 != 0) goto LAB_0c27661e;
  }
  else {
    uVar17 = CONCAT44((int)(uVar17 >> 0x20),*(int *)(unaff_r6 + 0x154));
    uVar21 = 0x27b9;
    uVar20 = 0x2cb4b108;
    func_0x0c27ac68(unaff_r7[0xb],1);
    iVar11 = *(int *)(unaff_r6 + 0x158);
    if (iVar11 == 0) {
      iVar11 = *(int *)(unaff_r6 + 0x154);
      goto joined_r0x0c2777d0;
    }
LAB_0c27661e:
    uVar17 = CONCAT44((int)(uVar17 >> 0x20),iVar11);
    uVar21 = 0x2814;
    uVar20 = 0x2cb4b118;
    func_0x0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 0x15c) != 0) {
    uVar17 = CONCAT44((int)(uVar17 >> 0x20),*(int *)(unaff_r6 + 0x15c));
    uVar21 = 0x27f6;
    uVar20 = 0x2cb4b130;
    func_0x0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 0x19c) != 0) {
    uVar17 = CONCAT44((int)(uVar17 >> 0x20),*(int *)(unaff_r6 + 0x19c));
    uVar21 = 0x283a;
    uVar20 = 0x2cb4b148;
    func_0x0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 0x1c0) != 0) {
    uVar21 = 0xac;
    uVar17 = CONCAT44((int)(uVar17 >> 0x20),1);
    uVar20 = 0x2cb4b160;
    func_0x0c27ac68(unaff_r7[0xb]);
  }
  if (cRam20103772 != '\0') {
    if (((*(int *)(unaff_r6 + 0x134) != 0) && (*(int *)(unaff_r6 + 0x13c) == 0)) &&
       (iVar11 = func_0x0c261220(*(int *)(unaff_r6 + 0x134),0x2cb486f0,7,0,uVar20,uVar21,uVar17),
       iVar11 != 0)) {
      uVar6 = func_0x0c1306b4(0x2cb4b174);
      *(undefined4 *)(unaff_r6 + 0x13c) = uVar6;
    }
    if (((*(int *)(unaff_r6 + 0x164) != 0) && (*(int *)(unaff_r6 + 0x16c) == 0)) &&
       (iVar11 = func_0x0c261220(*(int *)(unaff_r6 + 0x164),0x2cb486f0,7,0,uVar20,uVar21,uVar17),
       iVar11 != 0)) {
      uVar6 = func_0x0c1306b4(0x2cb4b174);
      *(undefined4 *)(unaff_r6 + 0x16c) = uVar6;
    }
    uVar13 = (uint)(uVar17 >> 0x20);
    if (((*(int *)(unaff_r6 + 0x138) != 0) && (*(int *)(unaff_r6 + 0x140) == 0)) &&
       (iVar11 = func_0x0c261220(*(int *)(unaff_r6 + 0x138),0x2cb486f0,7,0,uVar20,uVar21),
       iVar11 != 0)) {
      uVar20 = func_0x0c1306b4(0x2cb4b174);
      *(undefined4 *)(unaff_r6 + 0x140) = uVar20;
    }
    if (((*(int *)(unaff_r6 + 0x168) != 0) && (*(int *)(unaff_r6 + 0x170) == 0)) &&
       (iVar11 = func_0x0c261220(*(int *)(unaff_r6 + 0x168),0x2cb486f0,7), iVar11 != 0)) {
      uVar20 = func_0x0c1306b4(0x2cb4b174);
      *(undefined4 *)(unaff_r6 + 0x170) = uVar20;
    }
    iVar11 = unaff_r7[0xb];
    func_0x0c27ac68(iVar11,1);
    func_0x0c27ac68(iVar11,1);
    func_0x0c27ac68(iVar11,1);
    func_0x0c27ac68(iVar11,1);
    func_0x0c27ac68(iVar11,1);
    func_0x0c27ac68(iVar11,1);
    func_0x0c27ac68(iVar11,1);
    unaff_r7[0xb] = iVar11;
    func_0x0c27ac68(iVar11,1);
    if (unaff_r6[0x1b1] != '\0') {
      func_0x0c27ac68(unaff_r7[0xb],0);
    }
    func_0x0c27ac68(unaff_r7[0xb],0);
    if (unaff_r6[0x1b2] != '\0') {
      func_0x0c27ac68(unaff_r7[0xb],0);
      func_0x0c27ac68(unaff_r7[0xb],0);
    }
    if (unaff_r6[0x1b3] == '\0') {
      uVar17 = CONCAT44(uVar13,1);
    }
    else {
      uVar17 = (ulonglong)uVar13 << 0x20;
      func_0x0c27ac68(unaff_r7[0xb],0);
      uVar17 = uVar17 & 0xffffffff00000000;
    }
    func_0x0c27ac68(unaff_r7[0xb],0);
    if (unaff_r6[0x1b5] != '\0') {
      uVar17 = CONCAT44((int)(uVar17 >> 0x20),1);
      func_0x0c27ac68(unaff_r7[0xb],0);
    }
    if (unaff_r6[0x1b6] != '\0') {
      uVar17 = CONCAT44((int)(uVar17 >> 0x20),1);
      func_0x0c27ac68(unaff_r7[0xb],0);
    }
    if (unaff_r6[0x29d] != '\0') {
      uVar17 = CONCAT44((int)(uVar17 >> 0x20),1);
      func_0x0c27ac68(unaff_r7[0xb],0);
    }
    func_0x0c27aaa8(unaff_r7[0xb]);
    if (*(int *)(unaff_r6 + 0xd4) != 0) {
      func_0x0c27aaa8(unaff_r7[0xb]);
    }
    if ((((unaff_r6[0x28b] != '\0' || unaff_r6[0x28a] != '\0') || unaff_r6[0x288] != '\0') ||
        unaff_r6[0x28c] != '\0') || unaff_r6[0x28e] != '\0') {
      func_0x0c27ab00(unaff_r7[0xb]);
    }
    if ((unaff_r6[0x28f] != '\0' || unaff_r6[0x28d] != '\0') || unaff_r6[0x289] != '\0') {
      func_0x0c27ab00(unaff_r7[0xb]);
    }
  }
  uVar20 = (undefined4)(uVar17 >> 0x20);
  if (unaff_r6[0x29e] != '\0') {
    func_0x0c27ac68(unaff_r7[0xb],0);
  }
  if (((iRam20103788 == unaff_r7[9]) || (iRam20103784 == unaff_r7[9])) && (unaff_r6[0x1b1] == '\0'))
  {
    iVar11 = func_0x0c26f2e0(0x2cb4b384);
    if (iVar11 == 0) {
      func_0x0c2747fc();
    }
    else {
      uVar17 = CONCAT44(uVar20,iVar11);
      iVar14 = func_0x0c27ac68(unaff_r7[0xb],1);
      func_0x0c241a7c(iVar11);
      if ((iVar14 != 0x30) && (lVar18 = CONCAT44(extraout_r1_17,iVar14), iVar14 != 0))
      goto LAB_0c275228;
    }
  }
  if ((unaff_r6[0xfc] != '\0') || (*unaff_r6 != '\0')) {
    func_0x0c27ac68(unaff_r7[0xb],0);
  }
  iVar11 = unaff_r7[0xb];
  func_0x0c27ac68(iVar11,0);
  func_0x0c27ac18(iVar11);
  func_0x0c27ac18(iVar11);
  func_0x0c27ac18(iVar11);
  if (*(int *)(unaff_r6 + 8) != 0) {
    func_0x0c240c3c(unaff_r7 + 0x1c,0x2008);
    puVar9 = *(undefined4 **)(unaff_r6 + 8);
    puVar5 = puVar9;
    if (puVar9 != (undefined4 *)0x0) {
      while( true ) {
        if (puVar5 == puVar9) {
          uVar20 = 0x2cb417c4;
        }
        else {
          uVar20 = 0x2cb4b430;
        }
        iVar11 = func_0x0c240e3c(unaff_r7 + 0x1c,uVar20,*puVar5);
        if (iVar11 != 0) break;
        puVar5 = (undefined4 *)puVar5[1];
        if (puVar5 == (undefined4 *)0x0) goto LAB_0c276a1c;
        puVar9 = *(undefined4 **)(unaff_r6 + 8);
      }
      func_0x0c2747fc();
    }
LAB_0c276a1c:
    func_0x0c240e68(unaff_r7 + 0x1c);
    func_0x0c27ac68(unaff_r7[0xb],1);
    func_0x0c240c54(unaff_r7 + 0x1c);
  }
  for (iVar11 = *(int *)(unaff_r6 + 0x10); iVar11 != 0; iVar11 = *(int *)(iVar11 + 4)) {
                    /* WARNING: Read-only address (ram,0x0c276d00) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c276d04) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c277a4c) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c277a50) is FUN_0c506d60 */
    func_0x0c27ac68(unaff_r7[0xb],1);
  }
                    /* WARNING: Read-only address (ram,0x0c276d00) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c276d04) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c277a4c) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c277a50) is FUN_0c506d60 */
  if (*(int *)(unaff_r6 + 0xc) != 0) {
    func_0x0c27ac68(unaff_r7[0xb],1);
  }
  iVar11 = unaff_r7[0xb];
  func_0x0c27ac68(iVar11,0);
  unaff_r7[0xb] = iVar11;
  func_0x0c27aaa8(iVar11);
  uVar20 = (undefined4)((ulonglong)*(undefined8 *)(unaff_r6 + 0x1e8) >> 0x20);
  func_0x0c27ac68(unaff_r7[0xb],0);
  iVar11 = unaff_r7[0xb];
  func_0x0c27ac68(iVar11,1);
  FUN_0c274524(unaff_r6,unaff_r6[0x210],*(undefined4 *)(unaff_r6 + 0x198));
  func_0x0c27ac68(iVar11,0);
  func_0x0c27ac68(iVar11,1);
  func_0x0c27ac68(iVar11,1);
  func_0x0c26e220(unaff_r11 + 0x16,unaff_r6);
  if (((*(int *)(unaff_r10 + 0x10) == 1) && (unaff_r10[2] == 0)) && (unaff_r10[1] == 0)) {
LAB_0c277926:
    func_0x0c27ac68(unaff_r7[0xb],0);
    func_0x0c27ac68(unaff_r7[0xb],0);
  }
  else if ((unaff_r11[0x57] != 0) &&
          (iVar11 = func_0x0c4c9518(unaff_r11[0x57],0x2cb9e350), iVar11 == 0)) {
    func_0x0c27ac68(unaff_r7[0xb],0);
    goto LAB_0c277926;
  }
  if (*(int *)(unaff_r6 + 0xa0) != 0) {
    func_0x0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 0xa4) != 0) {
    func_0x0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 0xa8) != 0) {
    func_0x0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 0xac) != 0) {
    func_0x0c27ac68(unaff_r7[0xb],1);
  }
  iVar11 = unaff_r7[0xb];
  func_0x0c27ac18(iVar11);
  func_0x0c27ac68(iVar11,0);
  if (*(int *)(unaff_r6 + 0x120) != 0) {
    func_0x0c27ac68(iVar11,1);
  }
  if (*(int *)(unaff_r6 + 0x124) != 0) {
    func_0x0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 0x128) != 0) {
    func_0x0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 300) != 0) {
    func_0x0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 0x130) != 0) {
    func_0x0c27ac68(unaff_r7[0xb],1);
  }
  if (unaff_r6[0x26] != '\0') {
    func_0x0c27ac68(unaff_r7[0xb]);
  }
  if (unaff_r6[0x27] != '\0') {
    func_0x0c27ac68(unaff_r7[0xb]);
  }
  if (unaff_r10[0xd] != 0) {
    iVar11 = unaff_r7[0xb];
    func_0x0c27ac68(iVar11,0);
    func_0x0c27ac68(iVar11,0);
    func_0x0c27ac68(iVar11,0);
  }
  if (*(int *)(unaff_r6 + 0x188) != 0) {
    uVar17 = CONCAT44(uVar20,*(int *)(unaff_r6 + 0x188));
    lVar18 = func_0x0c27ac68(unaff_r7[0xb],1);
    uVar20 = (undefined4)(uVar17 >> 0x20);
    if ((int)lVar18 != 0) goto LAB_0c275228;
  }
  func_0x0c27ac68(unaff_r7[0xb],0);
  if (*(int *)(unaff_r6 + 0x70) != 0 || *(int *)(unaff_r6 + 0x74) != 0) {
    uVar20 = (int)((ulonglong)*(undefined8 *)(unaff_r6 + 0x70) >> 0x20);
    func_0x0c27ac68(unaff_r7[0xb],0);
  }
  func_0x0c27ac68(unaff_r7[0xb],0);
  if (((unaff_r6[0x229] != '\0') || (unaff_r6[0x228] != '\0')) || (unaff_r6[0x22a] != '\0')) {
    func_0x0c27aaa8(unaff_r7[0xb]);
  }
  if (unaff_r6[0x22b] != '\0') {
    func_0x0c27aaa8(unaff_r7[0xb]);
  }
  if (unaff_r6[0x234] != '\0') {
    func_0x0c27ac68(unaff_r7[0xb]);
  }
  if (*(int *)(unaff_r6 + 0x238) != 0) {
    func_0x0c27ab00(unaff_r7[0xb]);
  }
  if (*(int *)(unaff_r6 + 0x23c) != 0) {
    func_0x0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 0x240) != 0) {
    func_0x0c27ac68(unaff_r7[0xb],1);
  }
  iVar11 = unaff_r7[0xb];
  func_0x0c27ac68(iVar11,1);
  func_0x0c27ac68(iVar11,0);
  func_0x0c27ac68(iVar11,0);
  if (iRam2010379c != 0) {
    func_0x0c27ac68(iVar11,0);
  }
  if (*(int *)(unaff_r6 + 0x88) != 0) {
    iVar11 = unaff_r7[0xb];
    func_0x0c27ac68(iVar11,0);
    func_0x0c27ac68(iVar11,1);
  }
  func_0x0c27ac68(unaff_r7[0xb],1);
  if (unaff_r6[0x26e] != '\0') {
    func_0x0c27ac68(unaff_r7[0xb]);
  }
  if (unaff_r6[0x26f] != '\0') {
    func_0x0c27ac68(unaff_r7[0xb],0);
    func_0x0c27ac68(unaff_r7[0xb],0);
  }
  if (unaff_r6[0x273] == '\0') {
    func_0x0c27ac68(unaff_r7[0xb],0);
    if (*(int *)(unaff_r6 + 0x274) == 0) goto LAB_0c276f00;
    func_0x0c27ac68(unaff_r7[0xb],0);
  }
  func_0x0c27ac68(unaff_r7[0xb],0);
LAB_0c276f00:
  if ((*(int *)(unaff_r6 + 0x268) != 0) && (iRam20103780 != 0)) {
    func_0x0c27ac68(unaff_r7[0xb],0);
  }
  if (*(int *)(unaff_r6 + 0xe0) != 0) {
    func_0x0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 0xe4) != 0) {
    func_0x0c27ac18(unaff_r7[0xb]);
  }
  func_0x0c27ac68(unaff_r7[0xb],0);
  if (unaff_r6[0x28] != '\0') {
    func_0x0c27ac68(unaff_r7[0xb],0);
  }
  if (*(int *)(unaff_r6 + 0x1e0) != 0) {
    func_0x0c27ac68(unaff_r7[0xb],0);
  }
  if (unaff_r6[0x30] != '\0') {
    func_0x0c27ac68(unaff_r7[0xb],1);
  }
  if (unaff_r6[0x38] != '\0') {
    func_0x0c27ac68(unaff_r7[0xb],1);
  }
  bVar10 = unaff_r6[0x278];
  if (bVar10 != 0) {
    bVar10 = (byte)((uint)(unaff_r4[4] << 0x1d) >> 0x1f);
  }
  *(byte *)(unaff_r11 + 0x43) = bVar10;
  unaff_r11[0x42] = (int)(unaff_r7 + 0x14);
  unaff_r11[0x40] = (int)(unaff_r11 + 0x26);
  unaff_r11[0x41] = (int)(unaff_r11 + 0x2e);
  unaff_r11[0x3e] = (int)unaff_r10;
  unaff_r11[0x3f] = (int)unaff_r6;
  iVar11 = unaff_r7[0xb];
  func_0x0c27ac68(iVar11,0);
  uVar17 = CONCAT44(uVar20,unaff_r11);
  unaff_r5 = func_0x0c27ac68(iVar11,0);
  if (*(int *)(unaff_r6 + 0x208) != 0) {
    unaff_r5 = func_0x0c27ac18(iVar11);
  }
  if (*(int *)(unaff_r6 + 0x20c) != 0) {
    unaff_r5 = func_0x0c27ac18(unaff_r7[0xb]);
  }
  if (cRam20103771 != '\0') {
    if (*(int *)(unaff_r6 + 0xb8) != 0) {
      uVar17 = CONCAT44((int)(uVar17 >> 0x20),*(int *)(unaff_r6 + 0xb8));
      unaff_r5 = func_0x0c27ac68(unaff_r7[0xb],1);
    }
    if (*(int *)(unaff_r6 + 0xbc) != 0) {
      uVar17 = CONCAT44((int)(uVar17 >> 0x20),*(int *)(unaff_r6 + 0xbc));
      unaff_r5 = func_0x0c27ac68(unaff_r7[0xb],1);
    }
    if (*(int *)(unaff_r6 + 0xc0) != 0) {
      uVar17 = CONCAT44((int)(uVar17 >> 0x20),*(int *)(unaff_r6 + 0xc0));
      unaff_r5 = func_0x0c27ac68(unaff_r7[0xb],1);
    }
    if (*(int *)(unaff_r6 + 0xc4) != 0) {
      uVar17 = CONCAT44((int)(uVar17 >> 0x20),*(int *)(unaff_r6 + 0xc4));
      unaff_r5 = func_0x0c27ac68(unaff_r7[0xb],1);
    }
    if (*(int *)(unaff_r6 + 200) != 0) {
      uVar17 = CONCAT44((int)(uVar17 >> 0x20),*(int *)(unaff_r6 + 200));
      unaff_r5 = func_0x0c27ac68(unaff_r7[0xb],1);
    }
    if (*(int *)(unaff_r6 + 0xcc) != 0) {
      uVar17 = CONCAT44((int)(uVar17 >> 0x20),*(int *)(unaff_r6 + 0xcc));
      unaff_r5 = func_0x0c27ac68(unaff_r7[0xb],1);
    }
  }
  if (*(int *)(unaff_r6 + 0x284) != 0) {
    uVar17 = CONCAT44((int)(uVar17 >> 0x20),*(int *)(unaff_r6 + 0x284));
    unaff_r5 = func_0x0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 0xe8) != 0) {
    uVar17 = CONCAT44((int)(uVar17 >> 0x20),*(int *)(unaff_r6 + 0xe8));
    unaff_r5 = func_0x0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 0xf0) != 0) {
    uVar17 = CONCAT44((int)(uVar17 >> 0x20),*(int *)(unaff_r6 + 0xf0));
    unaff_r5 = func_0x0c27ac68(unaff_r7[0xb],1);
  }
  if (unaff_r6[0xf4] != '\0') {
    uVar17 = CONCAT44((int)(uVar17 >> 0x20),1);
    unaff_r5 = func_0x0c27ac68(unaff_r7[0xb],0);
  }
  if (unaff_r6[0x294] != '\0') {
    uVar17 = uVar17 & 0xffffffff00000000;
    unaff_r5 = func_0x0c27ac68(unaff_r7[0xb]);
  }
  if (*(int *)(unaff_r6 + 0x298) != 0) {
    uVar17 = CONCAT44((int)(uVar17 >> 0x20),*(int *)(unaff_r6 + 0x298));
    unaff_r5 = func_0x0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 0x3c) != 0) {
    uVar17 = CONCAT44((int)(uVar17 >> 0x20),*(int *)(unaff_r6 + 0x3c));
    unaff_r5 = func_0x0c27ac68(unaff_r7[0xb],1);
  }
  if (0 < *(int *)(unaff_r6 + 0x2a0)) {
    uVar17 = CONCAT44((int)(uVar17 >> 0x20),*(int *)(unaff_r6 + 0x2a0));
    unaff_r5 = func_0x0c27ac68(unaff_r7[0xb],1);
  }
  if ((unaff_r6[0x26c] != '\0') && (iRam20103780 != 0)) {
    uVar17 = CONCAT44((int)(uVar17 >> 0x20),1);
    unaff_r5 = func_0x0c27ac68(unaff_r7[0xb],0);
  }
  if (*(int *)(unaff_r6 + 0x2a8) != 200) {
    uVar17 = CONCAT44((int)(uVar17 >> 0x20),*(int *)(unaff_r6 + 0x2a8));
    unaff_r5 = func_0x0c27ac68(unaff_r7[0xb],0);
  }
  if (unaff_r6[0x2ac] != '\0') {
    uVar17 = CONCAT44((int)(uVar17 >> 0x20),1);
    unaff_r5 = func_0x0c27ac68(unaff_r7[0xb],0);
  }
  if (*(int *)(unaff_r6 + 0x2b0) != 0) {
    uVar17 = CONCAT44((int)(uVar17 >> 0x20),*(int *)(unaff_r6 + 0x2b0));
    unaff_r5 = func_0x0c27ac68(unaff_r7[0xb],1);
  }
  if (unaff_r6[0x2b4] != '\0') {
    uVar17 = CONCAT44((int)(uVar17 >> 0x20),1);
    unaff_r5 = func_0x0c27ac68(unaff_r7[0xb],0);
  }
  if (*(int *)(unaff_r6 + 0x14) != 0) {
    uVar17 = CONCAT44((int)(uVar17 >> 0x20),*(int *)(unaff_r6 + 0x14));
    unaff_r5 = func_0x0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 0x18) != 0) {
    uVar17 = CONCAT44((int)(uVar17 >> 0x20),*(int *)(unaff_r6 + 0x18));
    unaff_r5 = func_0x0c27ac68(unaff_r7[0xb],1);
  }
  if (*(int *)(unaff_r6 + 0x250) == 0) {
    iVar11 = 1000;
  }
  else {
    iVar11 = *(int *)(unaff_r6 + 0x250) * 1000;
  }
  unaff_r11[6] = iVar11;
  iVar14 = *(int *)(unaff_r6 + 0x248);
  unaff_r11[7] = iVar11;
  unaff_r11[5] = iVar14;
  func_0x0c27bb54(unaff_r7 + 0xc);
  iVar11 = unaff_r7[0xd];
  iVar14 = unaff_r7[0xe];
  iVar15 = unaff_r7[0xf];
  unaff_r11[0xc] = unaff_r7[0xc];
  unaff_r11[0xd] = iVar11;
  unaff_r11[0xe] = iVar14;
  unaff_r11[0xf] = iVar15;
  uVar13 = *(uint *)(unaff_r6 + 0x300) + 1;
  iVar15 = *(int *)(unaff_r6 + 0x304) + (uint)(0xfffffffe < *(uint *)(unaff_r6 + 0x300));
  iVar11 = unaff_r7[5];
  iVar14 = (iVar15 - iVar11) - (uint)(uVar13 < (uint)unaff_r7[6]);
  if (iVar14 < 0 !=
      (SBORROW4(iVar15,iVar11) != SBORROW4(iVar15 - iVar11,(uint)(uVar13 < (uint)unaff_r7[6])))) {
    *(uint *)(unaff_r6 + 0x300) = uVar13;
    *(int *)(unaff_r6 + 0x304) = iVar15;
    lVar18 = CONCAT44(iVar14,unaff_r5);
    goto LAB_0c275228;
  }
  goto LAB_0c277abc;
}


