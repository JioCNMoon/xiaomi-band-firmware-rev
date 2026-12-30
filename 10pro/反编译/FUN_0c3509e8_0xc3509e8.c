// FUN_0c3509e8 @ 0xc3509e8  (thumb)

void FUN_0c3509e8(void)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  byte *pbVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  char cVar15;
  char cVar16;
  short sVar17;
  char cVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  char cVar23;
  char cVar24;
  bool bVar25;
  uint uStack_104;
  byte bStack_fd;
  byte abStack_fc [8];
  byte abStack_f4 [4];
  byte bStack_f0;
  byte bStack_ef;
  byte bStack_ee;
  byte bStack_ed;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  byte abStack_e4 [8];
  byte abStack_dc [184];
  
  uVar20 = 0;
  uVar11 = 0;
  piVar8 = (int *)0x2cd0b430;
  uStack_ec = 0;
  uStack_e8 = 0;
  do {
    piVar8 = piVar8 + 1;
    uVar2 = uVar11 & 0xff;
    uVar11 = uVar11 + 1;
    if ((*piVar8 != 0) && ((int)((uRam20107b9c >> uVar2) << 0x1f) < 0)) {
      uVar20 = uVar20 | *(byte *)(*(int *)(*piVar8 + 4) + 9);
    }
  } while (piVar8 != (int *)0x2cd0b480);
  uVar11 = 0;
  pbVar7 = abStack_fc + 7;
  do {
    bVar1 = dodgeball(0xe,uVar11 & 0xff);
    uVar11 = uVar11 + 1;
    pbVar7 = pbVar7 + 1;
    *pbVar7 = bVar1;
  } while (uVar11 != 8);
  uVar2 = (uint)abStack_f4[2];
  uVar12 = (uint)abStack_f4[1];
  uVar3 = (uint)abStack_f4[3];
  uVar9 = (uint)abStack_f4[0];
  uVar4 = (uint)bStack_ee;
  uVar5 = (uint)bStack_ed;
  uVar11 = 0;
  uVar21 = (uint)bStack_f0;
  uVar22 = (uint)bStack_ef;
  pbVar7 = abStack_e4;
  if (uVar9 <= uVar12) {
    uVar13 = 0;
    uVar10 = uVar9;
    uVar14 = uStack_ec;
    uVar19 = uStack_e8;
    cVar15 = '\0';
    cVar16 = '\0';
    cVar18 = '\0';
    cVar24 = '\0';
    cVar23 = '\0';
LAB_0c350a92:
    uStack_e8 = uVar19;
    uStack_ec = uVar14;
    uVar14 = uStack_ec;
    uVar19 = uStack_e8;
    if ((cVar16 == '\0') && (uVar2 < uVar10)) {
      uVar13 = 2;
      uVar10 = uVar2;
    }
LAB_0c350a9a:
    uStack_e8 = uVar19;
    uStack_ec = uVar14;
    if ((cVar18 == '\0') && (uVar19 = uStack_e8, uVar3 < uVar10)) goto LAB_0c350b1e;
    do {
      uVar19 = uStack_e8;
      if ((uVar11 == 0) && (uVar21 < uVar10)) {
        uVar13 = 4;
        uVar10 = uVar21;
      }
LAB_0c350aaa:
      uStack_e8 = uVar19;
      if ((cVar24 == '\0') && (uVar22 < uVar10)) {
        if (cVar23 == '\0') {
          if (uVar4 < uVar22) goto LAB_0c350caa;
          if (cVar15 == '\0') goto LAB_0c350ac2;
        }
        else {
          if (cVar15 != '\0') {
            uVar13 = 5;
            goto LAB_0c350ace;
          }
LAB_0c350ac2:
          if (uVar5 < uVar22) goto LAB_0c350aca;
        }
        uVar13 = 5;
LAB_0c350ace:
        *pbVar7 = (byte)uVar13;
        *(undefined1 *)((int)&uStack_ec + uVar13) = 1;
        uVar14 = uStack_ec;
        uVar19 = uStack_e8;
      }
      else {
        if ((cVar23 == '\0') && (uVar4 < uVar10)) {
LAB_0c350caa:
          if ((cVar15 == '\0') && (uVar5 < uVar4)) {
            uVar13 = 7;
          }
          else {
            uVar13 = 6;
          }
          goto LAB_0c350ace;
        }
        if ((cVar15 == '\0') && (uVar5 < uVar10)) {
LAB_0c350aca:
          uVar13 = 7;
          goto LAB_0c350ace;
        }
        uVar14 = uStack_ec;
        uVar19 = uStack_e8;
        if (uVar13 != 0xff) goto LAB_0c350ace;
      }
      uStack_ec = uVar14;
      uStack_e8 = uVar19;
      if (pbVar7 + 1 == abStack_dc) goto LAB_0c350b4a;
      pbVar7 = pbVar7 + 1;
      uVar13 = uVar14 & 0xff;
      uStack_e8._3_1_ = (char)(uVar19 >> 0x18);
      uStack_ec._1_1_ = (char)(uVar14 >> 8);
      uStack_ec._2_1_ = (char)(uVar14 >> 0x10);
      uStack_ec._3_1_ = (char)(uVar14 >> 0x18);
      uVar11 = uVar19 & 0xff;
      uStack_e8._1_1_ = (char)(uVar19 >> 8);
      uStack_e8._2_1_ = (char)(uVar19 >> 0x10);
      uVar10 = uVar9;
      cVar15 = uStack_e8._3_1_;
      cVar16 = uStack_ec._2_1_;
      cVar18 = uStack_ec._3_1_;
      cVar24 = uStack_e8._1_1_;
      cVar23 = uStack_e8._2_1_;
      if (uVar13 == 0) goto LAB_0c350a92;
      if (uStack_ec._1_1_ == '\0') {
        uVar13 = 1;
        uVar10 = uVar12;
        goto LAB_0c350a92;
      }
      if (uStack_ec._2_1_ == '\0') {
        uVar13 = 2;
        uVar10 = uVar2;
        goto LAB_0c350a9a;
      }
      bVar25 = uStack_ec._3_1_ != '\0';
      if (bVar25) {
        if (uVar11 == 0) {
          uVar13 = 4;
          uVar10 = uVar21;
        }
        else {
          uVar13 = 0xff;
          uVar10 = 0xffff;
        }
        goto LAB_0c350aaa;
      }
LAB_0c350b1e:
      uStack_e8 = uVar19;
      uVar13 = 3;
      uVar10 = uVar3;
    } while( true );
  }
  uVar14 = 0;
  uVar19 = 0;
  cVar15 = '\0';
  cVar16 = '\0';
  cVar18 = '\0';
  cVar24 = '\0';
  cVar23 = '\0';
LAB_0c350ebc:
  uVar10 = uVar9;
  if (cVar16 == '\0') goto LAB_0c350f10;
LAB_0c350ec0:
  if ((cVar18 == '\0') && (uVar2 < uVar10)) {
    uVar14 = 2;
    uVar10 = uVar2;
  }
LAB_0c350ec8:
  if ((cVar24 == '\0') && (uVar3 < uVar10)) goto LAB_0c350f16;
LAB_0c350ed2:
  if (uVar19 != 0) goto LAB_0c350e62;
  if (uVar21 < uVar10) {
    uVar14 = 4;
    uVar10 = uVar21;
  }
  if (cVar23 == '\0') goto LAB_0c350e66;
  do {
    if ((uVar11 == 0) && (uVar4 < uVar10)) goto LAB_0c350eea;
    if ((cVar15 == '\0') && (uVar5 < uVar10)) goto LAB_0c350f2e;
    if (uVar14 != 0xff) goto LAB_0c350e7e;
    while( true ) {
      pbVar7 = pbVar7 + 1;
      if (pbVar7 == abStack_dc) goto LAB_0c350b4a;
      uVar14 = uStack_ec & 0xff;
      uVar19 = uStack_e8 & 0xff;
      uVar11 = uStack_e8 >> 0x10 & 0xff;
      cVar15 = uStack_e8._3_1_;
      cVar16 = uStack_ec._1_1_;
      cVar18 = uStack_ec._2_1_;
      cVar24 = uStack_ec._3_1_;
      cVar23 = uStack_e8._1_1_;
      if (uVar14 == 0) goto LAB_0c350ebc;
      if (uStack_ec._1_1_ == '\0') goto LAB_0c350f10;
      if (uStack_ec._2_1_ == '\0') {
        uVar14 = 2;
        uVar10 = uVar2;
        goto LAB_0c350ec8;
      }
      if (uStack_ec._3_1_ == '\0') goto LAB_0c350f16;
      if (uVar19 == 0) {
        uVar14 = 4;
        uVar10 = uVar21;
      }
      else {
        uVar14 = 0xff;
        uVar10 = 0xffff;
      }
LAB_0c350e62:
      if (cVar23 != '\0') break;
LAB_0c350e66:
      if (uVar10 <= uVar22) break;
      if (uVar11 == 0) {
        if (uVar4 < uVar22) {
LAB_0c350eea:
          if ((cVar15 == '\0') && (uVar5 < uVar4)) {
            uVar14 = 7;
          }
          else {
            uVar14 = 6;
          }
        }
        else {
          if (cVar15 == '\0') goto LAB_0c350f28;
LAB_0c350e7a:
          uVar14 = 5;
        }
      }
      else if (cVar15 == '\0') {
LAB_0c350f28:
        if (uVar22 <= uVar5) goto LAB_0c350e7a;
LAB_0c350f2e:
        uVar14 = 7;
      }
      else {
        uVar14 = 5;
      }
LAB_0c350e7e:
      *pbVar7 = (byte)uVar14;
      *(undefined1 *)((int)&uStack_ec + uVar14) = 1;
    }
  } while( true );
LAB_0c350f10:
  uVar14 = 1;
  uVar10 = uVar12;
  goto LAB_0c350ec0;
LAB_0c350f16:
  uVar14 = 3;
  uVar10 = uVar3;
  goto LAB_0c350ed2;
LAB_0c350b4a:
  uVar11 = uVar20 & 4;
  uVar2 = uVar20 & 8;
  uVar3 = uVar20 & 0x10;
  uVar4 = uVar20 & 0x20;
  uVar9 = uVar20 & 0x40;
  uVar5 = uVar20 >> 7;
  if ((uVar20 & 1) == 0) {
    pbVar7 = (byte *)((int)&uStack_e8 + 3);
    if ((uVar20 & 2) == 0) {
      uVar12 = 0;
      do {
        pbVar7 = pbVar7 + 1;
        bVar1 = *pbVar7;
        if (uVar11 != 0) {
          while (bVar1 == 2) {
            abStack_fc[uVar12] = 2;
            uVar12 = uVar12 + 1 & 0xff;
            if (pbVar7 == abStack_e4 + 7) goto joined_r0x0c350d24;
            pbVar7 = pbVar7 + 1;
            bVar1 = *pbVar7;
          }
        }
        if ((((uVar2 != 0) && (bVar1 == 3)) || ((uVar3 != 0 && (bVar1 == 4)))) ||
           ((((uVar4 != 0 && (bVar1 == 5)) || ((uVar9 != 0 && (bVar1 == 6)))) ||
            ((uVar5 != 0 && (bVar1 == 7)))))) {
          abStack_fc[uVar12] = bVar1;
          uVar12 = uVar12 + 1 & 0xff;
        }
      } while (pbVar7 != abStack_e4 + 7);
    }
    else {
      uVar12 = 0;
      do {
        pbVar7 = pbVar7 + 1;
        bVar1 = *pbVar7;
        if ((((bVar1 == 1) || ((uVar11 != 0 && (bVar1 == 2)))) || ((uVar2 != 0 && (bVar1 == 3)))) ||
           (((((uVar3 != 0 && (bVar1 == 4)) || ((uVar4 != 0 && (bVar1 == 5)))) ||
             ((uVar9 != 0 && (bVar1 == 6)))) || ((uVar5 != 0 && (bVar1 == 7)))))) {
          abStack_fc[uVar12] = bVar1;
          uVar12 = uVar12 + 1 & 0xff;
        }
      } while (pbVar7 != abStack_e4 + 7);
    }
  }
  else {
    uVar12 = 0;
    pbVar7 = (byte *)((int)&uStack_e8 + 3);
    do {
      pbVar7 = pbVar7 + 1;
      bVar1 = *pbVar7;
      if (bVar1 == 0) {
        abStack_fc[uVar12] = 0;
        uVar12 = uVar12 + 1 & 0xff;
        if (uVar9 != 0) goto LAB_0c350dc4;
      }
      else {
        if ((((((uVar20 & 2) == 0) || (bVar1 != 1)) && ((uVar11 == 0 || (bVar1 != 2)))) &&
            (((uVar2 == 0 || (bVar1 != 3)) && ((uVar3 == 0 || (bVar1 != 4)))))) &&
           (((uVar4 == 0 || (bVar1 != 5)) && ((uVar9 == 0 || (bVar1 != 6)))))) {
LAB_0c350dc4:
          if ((uVar5 == 0) || (bVar1 != 7)) goto LAB_0c350bdc;
        }
        abStack_fc[uVar12] = bVar1;
        uVar12 = uVar12 + 1 & 0xff;
      }
LAB_0c350bdc:
    } while (pbVar7 != abStack_e4 + 7);
  }
joined_r0x0c350d24:
  if (uVar12 < 8) {
    abStack_fc[uVar12] = 8;
    uVar11 = uVar12 + 1 & 0xff;
    uStack_104 = basketball(0);
    FUN_0c34eb64(0,uStack_104 & 0xfffe);
  }
  else {
    uStack_104 = basketball(0);
    uVar11 = 8;
    FUN_0c34eb64(0,uStack_104 & 0xfffe);
  }
  sVar17 = 0x1ec;
  uVar2 = 0;
  pbVar7 = &bStack_fd;
  do {
    while( true ) {
      pbVar7 = pbVar7 + 1;
      bVar1 = *pbVar7;
      if ((uVar2 & 1) == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = 8;
      }
      FUN_0c34ec44((uVar2 & 0xfe) + 0x100,uVar6);
      if (7 < bVar1) break;
      uVar2 = uVar2 + 1;
      FUN_0c34eb64(sVar17,*(undefined2 *)((uint)bVar1 * 2 + 0x20107b8c));
      sVar17 = sVar17 + 2;
      if (uVar11 == uVar2) goto LAB_0c350c5e;
    }
    uVar2 = uVar2 + 1;
    sVar17 = sVar17 + 2;
  } while (uVar11 != uVar2);
LAB_0c350c5e:
  FUN_0c34eb64(0,uStack_104);
  badminton(uVar20);
  FUN_0c353924(uVar20 ^ bRam20107178);
  bRam20107178 = (byte)uVar20;
  func_0x0c4c8980(abStack_dc,0,0xb4);
  FUN_0c12a8bc(abStack_dc,0xb4,0x2cb6e6bc,uVar20);
  electronic(abStack_dc);
  return;
}


