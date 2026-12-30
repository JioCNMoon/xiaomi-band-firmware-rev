// FUN_0c640d14 @ 0xc640d14  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0c640d14(int param_1,undefined2 *param_2)

{
  byte bVar1;
  undefined2 uVar2;
  ulonglong uVar3;
  char cVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  short sVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  short *psVar20;
  char cVar21;
  uint uVar22;
  char cVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  undefined4 uStack_b8;
  uint uStack_b4;
  uint uStack_b0;
  uint uStack_a4;
  uint uStack_9c;
  uint uStack_98;
  undefined4 uStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  uint uStack_70;
  undefined4 uStack_6c;
  int aiStack_68 [5];
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  int iStack_44;
  int iStack_40;
  
  if (param_1 != 0) {
    if (param_1 - 1U < 2) {
      return;
    }
    FUN_0c130d20(4,0x2cc106f0,0x2cb9da58,0x2cd49400);
    return;
  }
  psVar20 = *(short **)(param_2 + 6);
  uVar2 = *param_2;
  if (((((char)*psVar20 == '\a') && (*(char *)((int)psVar20 + 1) == '\0')) &&
      (iVar6 = FUN_0c6469fc(), iVar6 != 0)) && (psVar20[4] == 1)) {
    iVar6 = FUN_0c141fe0(4,&uStack_78);
    if (iVar6 == 0) {
      if ((((int)((uStack_78._4_4_ - iRam201259dc) - (uint)((uint)uStack_78 < uRam201259d8)) <
            (int)(uint)((uint)uStack_78 - uRam201259d8 < 0x15)) && (*(int *)(psVar20 + 0x10) != 0))
         && (iVar6 = FUN_0c134b54(*(int *)(psVar20 + 0x10),0x2cc10458,&uStack_54), iVar6 != 0)) {
        iVar7 = FUN_0c134b3c(&uStack_54);
        iVar7 = iVar7 + cRam201259e0 * -900;
        iVar6 = FUN_0c141fe0(0,aiStack_68);
        if (iVar6 != 0) goto LAB_0c641246;
        iVar6 = iVar7 - aiStack_68[0];
        if (iVar6 < 0) {
          iVar6 = -iVar6;
        }
        if (10 < iVar6) {
          FUN_0c130d20(6,0x2cc10468,0x2cb9da58,0x2cd493d8,aiStack_68[0],iVar7,(int)cRam201259e0);
          return;
        }
      }
    }
    else {
LAB_0c641246:
      FUN_0c130d20(3,0x2cc10434,0x2cb9da58,0x2cd493d8,iVar6);
    }
  }
  sVar12 = *psVar20;
  if (sVar12 == 2) {
    FUN_0c130d20(6,0x2cc10494,0x2cb9da58,0x2cd493f0);
    sVar12 = *psVar20;
  }
  if (sVar12 == 0xd02) {
    FUN_0c130d20(6,0x2cc104b4,0x2cb9da58,0x2cd493f0);
  }
  if ((char)*psVar20 == '\b') {
    uVar13 = (uint)*(byte *)((int)psVar20 + 1);
    if (uVar13 == 1) {
      FUN_0c130d20(6,0x2cc104d8,0x2cb9da58,0x2cd493f0,uVar2);
      uVar13 = (uint)*(byte *)((int)psVar20 + 1);
    }
    if (uVar13 == 2) {
      FUN_0c130d20(6,0x2cc1050c,0x2cb9da58,0x2cd493f0,uVar2);
      uVar13 = (uint)*(byte *)((int)psVar20 + 1);
    }
    if (uVar13 - 0x47 < 5) {
      FUN_0c130d20(6,0x2cc10544,0x2cb9da58,0x2cd493f0,uVar13);
    }
  }
  if (*psVar20 == 0x1f01) {
    uVar11 = *(undefined4 *)(psVar20 + 8);
    FUN_0c130d20(6,0x2cc10568,0x2cb9da58,0x2cd493c4,uVar11);
    FUN_0c31af80(0x2cb87a38,uVar11);
  }
  iVar6 = FUN_0c652b54(psVar20);
  if (iVar6 == 0) {
    aiStack_68[0] = CONCAT31(aiStack_68[0]._1_3_,1);
    uVar5 = FUN_0c7100f4((char)*psVar20,*(char *)((int)psVar20 + 1),aiStack_68,&uStack_54,0x20);
    FUN_0c718698(uVar2,&uStack_54,uVar5,0,0);
    return;
  }
  if ((-1 < iVar6 << 0x1c) || ((char)*psVar20 != '\x02')) goto LAB_0c640d8c;
  bVar1 = *(byte *)((int)psVar20 + 1);
  if (bVar1 == 8) {
LAB_0c640de0:
    FUN_0c64898c(10,*(undefined4 *)(param_2 + 2),param_2[4],uVar2);
    goto LAB_0c640d8c;
  }
  if (8 < bVar1) {
    if (bVar1 == 0x43) {
      FUN_0c64addc((char)psVar20[8]);
    }
    else if (bVar1 == 0x5c) {
      cVar4 = (char)psVar20[8];
      FUN_0c130d20(6,0x2cbd8574,0x2cb9da58,0x2cd49398,cVar4);
      iVar7 = FUN_0c31af80(0x2cbbeacc,cVar4);
      if (iVar7 == 0) {
        CURLOPT_SSLKEY();
        if (cVar4 != '\0') {
          cVar4 = '\x01';
        }
        FUN_0c6516c8(cVar4);
      }
      else {
        FUN_0c130d20(3,0x2cbce2b4,0x2cb9da58,0x2cd49398,0x2cbbeacc);
      }
    }
    goto LAB_0c640d8c;
  }
  if (bVar1 != 3) {
    if (bVar1 != 7) goto LAB_0c640d8c;
    goto LAB_0c640de0;
  }
  if (psVar20[1] != 100) {
    uStack_98 = 0;
    uStack_94 = 0;
    iStack_90 = 0;
    uStack_8c = 0;
    iVar7 = FUN_0c141fe0(0,&uStack_98);
    if (iVar7 < 0) {
      FUN_0c130d20(3,0x2cc10588,0x2cb9da58,0x2cd493b0,iVar7);
    }
    uStack_88 = 0;
    uStack_84 = 0;
    iStack_80 = 0;
    uStack_7c = 0;
    uStack_78._0_4_ = 0;
    uStack_78._4_4_ = 0;
    uStack_70 = 0;
    uStack_6c = 0;
    func_0x0c4c8980(&uStack_54,0,0x2c);
    uVar13 = (uint)*(byte *)(psVar20 + 9);
    uVar10 = (uint)*(byte *)(psVar20 + 0xb);
    uVar14 = (uint)*(byte *)((int)psVar20 + 0x13);
    uVar15 = (uint)*(byte *)(psVar20 + 10);
    uVar16 = (uint)*(byte *)((int)psVar20 + 0x15);
    if (uVar10 == 0) {
      uStack_b0 = 0;
    }
    else {
      uStack_b0 = (uint)*(byte *)((int)psVar20 + 0x17);
    }
    uVar8 = (uint)*(byte *)(psVar20 + 0xc);
    if (uVar8 == 0) {
      uStack_b4 = 0;
    }
    else {
      uStack_b4 = (uint)(ushort)psVar20[0xd];
    }
    uVar17 = (uint)*(byte *)(psVar20 + 0xe);
    if (uVar17 == 0) {
      uStack_b8 = 0x2cb31d9c;
      iVar7 = 0;
      uStack_9c = 0;
    }
    else {
      uStack_b8 = *(undefined4 *)(psVar20 + 0x12);
      iVar7 = (int)(char)psVar20[0x10];
      if (*(char *)((int)psVar20 + 0x21) == '\0') {
        uStack_9c = 0;
      }
      else {
        uStack_9c = (uint)(char)psVar20[0x11];
      }
    }
    uVar26 = (uint)*(byte *)(psVar20 + 0x16);
    if (uVar26 == 0) {
      uVar25 = 0;
    }
    else {
      uVar25 = (uint)*(byte *)((int)psVar20 + 0x2d);
    }
    FUN_0c130d20(6,0x2cc105ac,0x2cb9da58,0x2cd493b0,psVar20[8],uVar13,uVar14,uVar15,uVar16,uVar10,
                 uStack_b0,uVar8,uStack_b4,uVar17,uStack_b8,iVar7,uStack_9c,uVar26,uVar25);
    iStack_40 = (ushort)psVar20[8] - 0x76c;
    iStack_44 = *(byte *)(psVar20 + 9) - 1;
    uStack_48 = (uint)*(byte *)((int)psVar20 + 0x13);
    uStack_4c = (uint)*(byte *)(psVar20 + 10);
    uStack_50 = (uint)*(byte *)((int)psVar20 + 0x15);
    if ((char)psVar20[0xb] != '\0') {
      uStack_54 = (uint)*(byte *)((int)psVar20 + 0x17);
    }
    uStack_78 = FUN_0c134b3c(&uStack_54);
    uVar3 = (ulonglong)uStack_78 >> 0x20;
    uVar22 = (uint)uStack_78;
    if ((char)psVar20[0xc] != '\0') {
      uStack_70 = (uint)(ushort)psVar20[0xd] * 1000000;
    }
    uVar18 = (uint)*(byte *)(psVar20 + 0xe);
    uStack_a4 = uVar18;
    if (uVar18 == 0) {
LAB_0c641198:
      uStack_9c = uVar18;
      if (cRam200defd8 == '\0') goto LAB_0c641282;
LAB_0c6411a0:
      iVar7 = FUN_0c141e54(0,&uStack_78);
      uVar14 = (uint)cRam201259e0;
      uVar13 = uStack_70;
      FUN_0c130d20(6,0x2cc10640,0x2cb9da58,0x2cd493b0,(uint)uStack_78,uStack_70,uVar14);
      if (iVar7 < 0) {
        FUN_0c130d20(3,0x2cc10674,0x2cb9da58,0x2cd493b0,iVar7,uVar13,uVar14);
      }
      cVar4 = (char)psVar20[0x16];
      if (cVar4 == '\0') {
        if (cRam200defd8 == '\0') {
          cVar23 = '\0';
          if (cRam20125885 == '\0') {
            cVar4 = '\x01';
            goto LAB_0c64120e;
          }
          uVar11 = 0x2cb96a90;
          cVar4 = cRam20125885;
        }
        else {
          uVar11 = 0x2cb96a90;
          cVar23 = '\0';
          cVar4 = cRam200defd8;
        }
LAB_0c6411fc:
        cRam20125885 = cVar23;
        FUN_0c130d20(6,0x2cc1069c,0x2cb9da58,0x2cd493b0,uVar11,uVar13,uVar14);
      }
      else {
        cVar23 = *(char *)((int)psVar20 + 0x2d);
        cVar21 = cRam200defd8;
        if ((cRam200defd8 != '\0') || (cVar21 = cVar4, cRam20125885 != cVar23)) {
LAB_0c6412f0:
          uVar11 = 0x2cb96a90;
          cVar4 = cVar21;
          if (cVar23 != '\0') {
            uVar11 = 0x2cbab0a0;
          }
          goto LAB_0c6411fc;
        }
      }
LAB_0c64120e:
      uVar13 = (uint)*(byte *)(psVar20 + 0xe);
      if (uVar13 != 0) {
        uVar13 = *(uint *)(psVar20 + 0x12);
      }
      FUN_0c64958c(cVar23,cVar4,uStack_a4,(int)cRam201259e0,uVar13);
    }
    else {
      cRam201259e0 = '\0';
      if (*(char *)((int)psVar20 + 0x21) != '\0') {
        cRam201259e0 = (char)psVar20[0x11];
      }
      cRam201259e0 = (char)psVar20[0x10] + cRam201259e0;
      uVar19 = cRam201259e0 * 900;
      uStack_78._0_4_ = uVar22 + cRam201259e0 * -900;
      uStack_78._4_4_ = ((int)uVar3 - ((int)uVar19 >> 0x1f)) - (uint)(uVar22 < uVar19);
      iVar24 = *(int *)(psVar20 + 0x12);
      if ((cRam200defd8 != '\0') ||
         ((uVar22 = 0, iVar24 != 0 && (iVar9 = func_0x0c4c9518(iVar24,0x20125888), iVar9 != 0)))) {
        FUN_0c130d20(6,0x2cc10600,0x2cb9da58,0x2cd493b0,iVar24,uVar13,uVar14,uVar15,uVar16,uVar10,
                     uStack_b0,uVar8,uStack_b4,uVar17,uStack_b8,iVar7,uStack_9c,uVar26,uVar25);
        FUN_0c130ab8(0x20125888,*(undefined4 *)(psVar20 + 0x12),0x40);
        uVar22 = uVar18;
        if (cRam200defd8 == '\0') goto LAB_0c641172;
        iVar7 = FUN_0c31adb0(0x2cb719a0,aiStack_68,0);
        if (0 < iVar7) {
          iVar7 = FUN_0c12bcd8(aiStack_68);
          uStack_a4 = cRam201259e0 - iVar7;
          if (cRam201259e0 - iVar7 != 0) {
            uStack_a4 = 1;
          }
        }
LAB_0c641184:
        cRam20125886 = cRam201259e0;
        FUN_0c130d20(6,0x2cc10614,0x2cb9da58,0x2cd493b0,(int)cRam201259e0);
        goto LAB_0c641198;
      }
LAB_0c641172:
      if (cRam201259e0 != cRam20125886) goto LAB_0c641184;
      uStack_a4 = 0;
      uStack_9c = uVar22;
LAB_0c641282:
      if (uStack_78 != CONCAT44(uStack_94,uStack_98)) {
        iVar7 = iStack_90 - uStack_70;
        if (iVar7 < 0) {
          iVar7 = -iVar7;
        }
        if (iVar7 < 0xf4241) goto LAB_0c6412fe;
LAB_0c6412a4:
        iVar7 = FUN_0c141fe0(0,&uStack_88);
        if (iVar7 == 0) {
          uStack_70 = uStack_70 + (iStack_80 - iStack_90);
          FUN_0c130d20(6,0x2cc1062c,0x2cb9da58,0x2cd493b0,(uint)(iStack_80 - iStack_90) / 1000);
        }
        goto LAB_0c6411a0;
      }
LAB_0c6412fe:
      if (uStack_9c != 0) goto LAB_0c6412a4;
      cVar21 = '\0';
      if ((char)psVar20[0x16] == '\0') {
        if (cRam200defd8 == '\0') {
          cVar23 = cRam20125885;
          if (cRam20125885 == '\0') goto LAB_0c6413f6;
          uVar11 = 0x2cb96a90;
          cVar23 = '\0';
          cVar4 = '\0';
        }
        else {
          uVar11 = 0x2cb96a90;
          cVar23 = '\0';
          cVar4 = cVar21;
        }
        goto LAB_0c6411fc;
      }
      cVar23 = *(char *)((int)psVar20 + 0x2d);
      if (cRam20125885 != cVar23) goto LAB_0c6412f0;
LAB_0c6413f6:
      if (uStack_a4 != 0) {
        cVar4 = '\0';
        goto LAB_0c64120e;
      }
    }
    if (cRam200defd8 != '\0') {
      cRam200defd8 = '\0';
    }
  }
  uVar11 = FUN_0c131664(0);
  FUN_0c31af80(0x2cbc8444,uVar11);
LAB_0c640d8c:
  if (iVar6 << 0x1f < 0) {
    if (*psVar20 == 0x202) {
      FUN_0c130d20(6,0x2cc106b8,0x2cb9da58,0x2cd493f0,uVar2);
    }
    FUN_0c64898c(10,*(undefined4 *)(param_2 + 2),param_2[4],uVar2);
  }
  if (iVar6 << 0x1e < 0) {
    FUN_0c6489bc(10,*(undefined4 *)(param_2 + 2),param_2[4],uVar2);
  }
  if (iVar6 << 0x1d < 0) {
    FUN_0c6489ec(10,*(undefined4 *)(param_2 + 2),param_2[4],uVar2);
  }
  return;
}


