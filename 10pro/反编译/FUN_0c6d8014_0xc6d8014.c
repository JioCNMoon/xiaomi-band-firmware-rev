// FUN_0c6d8014 @ 0xc6d8014  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c6d8014(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  int iVar5;
  float *pfVar6;
  uint uVar7;
  int iVar8;
  float *pfVar9;
  undefined4 uVar10;
  byte bVar11;
  char cVar12;
  char cVar13;
  ushort uVar14;
  undefined4 uVar15;
  uint uVar16;
  float *pfVar17;
  float *pfVar18;
  float *pfVar19;
  char cVar20;
  undefined2 *puVar21;
  int iVar22;
  float *pfVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  uint uVar28;
  float fVar29;
  float fVar30;
  ulonglong uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  byte bStack_d8;
  float fStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  float afStack_bc [4];
  float fStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  float afStack_90 [8];
  float afStack_70 [13];
  
  if (param_1 == 0) {
    return;
  }
  cVar13 = *(char *)(param_1 + 0x18);
  *param_3 = 0x2000000;
  param_3[1] = 0;
  *(undefined2 *)(param_3 + 2) = 0;
  if (*(int *)(param_1 + 0x38c) == 0 && *(int *)(param_1 + 0x388) == 0) {
    uVar15 = *(undefined4 *)(param_2 + 8);
    uVar10 = *(undefined4 *)(param_2 + 0xc);
    fVar29 = 25.0;
    fVar24 = _FUN_0c6d8378;
LAB_0c6d8050:
    *(undefined4 *)(param_1 + 0x388) = uVar15;
    *(undefined4 *)(param_1 + 0x38c) = uVar10;
    bVar11 = *(byte *)(param_1 + 4);
  }
  else {
    iVar5 = *(int *)(param_2 + 8) - *(int *)(param_1 + 0x388);
    if (0xa9 < iVar5 - 0x1eU) {
      FUN_0c36f218(4,0x2cc1fd30,0x2cc202d8,(int)cRam2cd5489c,0x2cc1fd30,iVar5);
    }
    uVar14 = *(ushort *)(param_1 + 0x380);
    fVar25 = (float)uVar14;
    fVar24 = fVar25 * *(float *)(param_1 + 0x37c);
    if (uVar14 < 0x19) {
      fVar25 = (float)(ushort)(uVar14 + 1);
      *(ushort *)(param_1 + 0x380) = uVar14 + 1;
    }
    else {
      fVar24 = fVar24 - *(float *)(param_1 + 0x37c);
    }
    fVar29 = fVar25 / ((fVar24 + (float)(longlong)iVar5) / _FUN_0c6d8374);
    *(float *)(param_1 + 0x37c) = (fVar24 + (float)(longlong)iVar5) / fVar25;
    if (fVar29 != 26.0 && fVar29 < 26.0 == NAN(fVar29)) {
      if (((uint)*(ushort *)(param_1 + 0x24) * 0x5c290000 >> 0x11 |
          (uint)*(ushort *)(param_1 + 0x24) * -0x51eb8000 & 0xffff) < 0x51f) {
LAB_0c6d89e0:
        iVar5 = (int)cRam2cd5489b;
        FUN_0c67ddfc(fVar29);
        FUN_0c36f218(3,0x2cc1fd30,0x2cc202ec,iVar5,0x2cc1fd30);
        uVar15 = *(undefined4 *)(param_2 + 8);
        uVar10 = *(undefined4 *)(param_2 + 0xc);
        goto LAB_0c6d8a0a;
      }
      uVar15 = *(undefined4 *)(param_2 + 8);
      uVar10 = *(undefined4 *)(param_2 + 0xc);
      fVar24 = 0.0;
      goto LAB_0c6d8050;
    }
    uVar15 = *(undefined4 *)(param_2 + 8);
    uVar10 = *(undefined4 *)(param_2 + 0xc);
    if ((int)((uint)(fVar29 < 24.0) << 0x1f) < 0) {
      if (((uint)*(ushort *)(param_1 + 0x24) * 0x5c290000 >> 0x11 |
          (uint)*(ushort *)(param_1 + 0x24) * -0x51eb8000 & 0xffff) < 0x51f) goto LAB_0c6d89e0;
    }
    else {
LAB_0c6d8a0a:
      if ((fVar29 != 25.0 && fVar29 < 25.0 == NAN(fVar29)) &&
         ((int)((uint)(fVar29 < 26.0) << 0x1f) < 0)) {
        fVar24 = (fVar29 - 25.0) * 60.0 * 0.00390625;
        goto LAB_0c6d8050;
      }
    }
    *(undefined4 *)(param_1 + 0x388) = uVar15;
    *(undefined4 *)(param_1 + 0x38c) = uVar10;
    bVar11 = *(byte *)(param_1 + 4);
    fVar24 = _FUN_0c6d8378;
  }
  uVar7 = (uint)bVar11;
  if (uVar7 == 8) {
    iVar8 = 0;
    iVar22 = param_2 + 0xc;
    iVar5 = param_1 + 0x3b0;
    do {
      piVar1 = (int *)(iVar22 + 4);
      iVar22 = iVar22 + 4;
      fVar25 = (float)(longlong)*piVar1;
      if (*(char *)(iVar5 + -4) == '\0') {
        *(float *)(iVar5 + -0xc) = fVar25;
        *(undefined1 *)(iVar5 + -4) = 1;
      }
      else if (((int)((uint)(fVar25 < 1e-05) << 0x1f) < 0) &&
              (fVar25 != -1e-05 && fVar25 < -1e-05 == NAN(fVar25))) {
        *(undefined4 *)(iVar5 + -0x10) = 0x3f7d70a4;
        *(undefined4 *)(iVar5 + -0xc) = 0;
        *(undefined4 *)(iVar5 + -8) = 0;
        *(undefined1 *)(iVar5 + -4) = 0;
        bthci_send(iVar5,0,0x20);
        bthci_send(iVar5 + 0x20,0,0x10);
        uVar7 = (uint)*(byte *)(param_1 + 4);
      }
      else {
        fVar27 = *(float *)(iVar5 + -0x10);
        fVar26 = fVar25 - *(float *)(iVar5 + -0xc);
        *(float *)(iVar5 + -0xc) = fVar25 * (1.0 - fVar27) + *(float *)(iVar5 + -0xc) * fVar27;
        *(float *)(iVar5 + -8) =
             fVar27 * (*(float *)(iVar5 + -8) + fVar26 * fVar26 * (1.0 - fVar27));
      }
      iVar8 = iVar8 + 1;
      iVar5 = iVar5 + 0x40;
    } while (iVar8 < (int)uVar7);
  }
  FUN_0c6ce204(param_1 + 0x5a0,param_2 + 0x10,uVar7,*(undefined1 *)(param_1 + 5));
  uVar7 = (uint)*(byte *)(param_1 + 4);
  if (uVar7 == 8) {
    uVar15 = FUN_0c6d7628(*(undefined4 *)(param_1 + 0x3a8),*(undefined4 *)(param_1 + 0x4a8),
                          *(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x20),
                          *(undefined4 *)(param_1 + 0x3d0),param_1 + 0x3b0,param_1 + 0x3c0);
    *(undefined4 *)(param_2 + 0x10) = uVar15;
    uVar15 = FUN_0c6d7628(*(undefined4 *)(param_1 + 1000),*(undefined4 *)(param_1 + 0x4e8),
                          *(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x24),
                          *(undefined4 *)(param_1 + 0x3d4),param_1 + 0x3b4,param_1 + 0x3c4);
    *(undefined4 *)(param_2 + 0x14) = uVar15;
    uVar15 = FUN_0c6d7628(*(undefined4 *)(param_1 + 0x428),*(undefined4 *)(param_1 + 0x528),
                          *(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x28),
                          *(undefined4 *)(param_1 + 0x3d8),param_1 + 0x3b8,param_1 + 0x3c8);
    *(undefined4 *)(param_2 + 0x18) = uVar15;
    uVar15 = FUN_0c6d7628(*(undefined4 *)(param_1 + 0x468),*(undefined4 *)(param_1 + 0x568),
                          *(undefined4 *)(param_2 + 0x1c),*(undefined4 *)(param_2 + 0x2c),
                          *(undefined4 *)(param_1 + 0x3dc),param_1 + 0x3bc,param_1 + 0x3cc);
    *(undefined4 *)(param_2 + 0x1c) = uVar15;
    *(undefined4 *)(param_1 + 0x3d0) = *(undefined4 *)(param_2 + 0x10);
    bVar11 = *(byte *)(param_1 + 4);
    *(undefined4 *)(param_1 + 0x3d4) = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(param_1 + 0x3d8) = *(undefined4 *)(param_2 + 0x18);
    *(undefined4 *)(param_1 + 0x3dc) = *(undefined4 *)(param_2 + 0x1c);
joined_r0x0c6d877c:
    uVar7 = (uint)bVar11;
    if (uVar7 != 0) goto LAB_0c6d8780;
LAB_0c6d8088:
    uVar16 = 0;
    fStack_ac = _FUN_0c6d8378;
  }
  else {
    if (uVar7 < 4) {
      if (uVar7 == 3) {
        *(int *)(param_2 + 0x1c) =
             (*(int *)(param_2 + 0x10) + *(int *)(param_2 + 0x14) + *(int *)(param_2 + 0x18)) / 3;
        bVar11 = *(byte *)(param_1 + 4);
      }
      else {
        if (uVar7 == 2) {
          if (*(char *)(param_1 + 6) != '\t') {
            *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_2 + 0x14);
            *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_2 + 0x10);
            bVar11 = *(byte *)(param_1 + 4);
            goto joined_r0x0c6d877c;
          }
          goto LAB_0c6d8780;
        }
        if (uVar7 != 1) goto LAB_0c6d8088;
        uVar15 = *(undefined4 *)(param_2 + 0x10);
        *(undefined4 *)(param_2 + 0x14) = uVar15;
        *(undefined4 *)(param_2 + 0x18) = uVar15;
        *(undefined4 *)(param_2 + 0x1c) = uVar15;
        bVar11 = *(byte *)(param_1 + 4);
      }
      uVar7 = (uint)bVar11;
      if (uVar7 == 0) goto LAB_0c6d8088;
    }
LAB_0c6d8780:
    fStack_ac = 0.0;
    uVar16 = 0;
    iVar5 = param_1 + 0x5e0;
    do {
      piVar1 = (int *)(iVar5 + 4);
      uVar16 = uVar16 + 1;
      iVar5 = iVar5 + 4;
      fStack_ac = fStack_ac + (float)(longlong)*piVar1;
    } while (uVar7 != uVar16);
  }
  fStack_ac = fStack_ac / (float)(longlong)(int)uVar16;
  uStack_a8 = *(undefined4 *)(param_2 + 0x38);
  uStack_a4 = *(undefined4 *)(param_2 + 0x3c);
  iStack_9c = *(int *)(param_1 + 0x28) + 100;
  uStack_a0 = *(undefined4 *)(param_2 + 0x40);
  iStack_98 = *(int *)(param_1 + 0x2c) + 100;
  iStack_94 = *(int *)(param_1 + 0x30) + 100;
  FUN_0c6ce284(*(undefined4 *)(param_1 + 0x36c),&fStack_ac);
  uVar2 = uStack_a0;
  uVar10 = uStack_a4;
  uVar15 = uStack_a8;
  uVar7 = (uint)*(ushort *)(param_1 + 0x24);
  if (199 < uVar7) {
    *(short *)(param_1 + 0x24) = (short)(uVar7 - 0x19);
    bthci_receive(param_1 + 0x34,param_1 + 0x98,(uVar7 - 0x19 & 0xffff) << 2);
    uVar7 = (uint)*(ushort *)(param_1 + 0x24);
  }
  iVar5 = iRam2cd643d8;
  iVar8 = iRam2cd643d8 + 4;
  *(float *)(param_1 + uVar7 * 4 + 0x34) = fStack_ac;
  bthci_receive(iVar5,iVar8,0x3fc);
  *(undefined4 *)(iVar5 + 0x3fc) = uVar15;
  iVar5 = iRam2cd643d4;
  bthci_receive(iRam2cd643d4,iRam2cd643d4 + 4,0x3fc);
  *(undefined4 *)(iVar5 + 0x3fc) = uVar10;
  iVar5 = iRam2cd643d0;
  bthci_receive(iRam2cd643d0,iRam2cd643d0 + 4,0x3fc);
  *(undefined4 *)(iVar5 + 0x3fc) = uVar2;
  uVar14 = *(short *)(param_1 + 0x24) + 1;
  *(ushort *)(param_1 + 0x24) = uVar14;
  if (((0x7c < uVar14) && (*(char *)(param_1 + 0x18) == '\0')) &&
     ((ushort)(uVar14 * 0x5c29) < 0xa3e)) {
    FUN_0c6d7dd8(param_1,param_2,param_3);
  }
  uStack_c8 = 0;
  uStack_c4 = 0;
  uStack_c0 = 0;
  iVar5 = *(int *)(param_1 + 0x14) + 1;
  fStack_cc = 0.0;
  *(int *)(param_1 + 0x14) = iVar5;
  FUN_0c6d1018(fVar24,iVar5,*(undefined1 *)(param_1 + 5),param_2,&uStack_c8,
               (int)*(char *)(param_1 + 4),&fStack_cc);
  if (cVar13 == '\0') {
    return;
  }
  if (uStack_c8._1_1_ == '\0') {
    return;
  }
  uVar15 = FUN_0c695cb8(*(int *)(param_1 + 0x2c) + 400,100);
  fVar24 = (float)FUN_0c6d3ebc((float)(uStack_c8 >> 0x10 & 0xff),fStack_cc,uVar15,
                               *(undefined4 *)(param_1 + 0x624));
  if (fVar24 == 0.0 || fVar24 < 0.0 != NAN(fVar24)) {
    bStack_d8 = uStack_c8._2_1_;
  }
  else {
    bStack_d8 = (0.0 < fVar24) * (char)(int)fVar24;
    uStack_c8._0_3_ = CONCAT12(bStack_d8,(undefined2)uStack_c8);
  }
  uVar16 = (uint)bStack_d8;
  uVar7 = (uint)*(byte *)(param_1 + 0x390);
  fVar24 = (float)uVar7 - (float)uVar16;
  if (fVar24 == 0.0 || fVar24 < 0.0 != NAN(fVar24)) {
    fVar24 = -fVar24;
  }
  if ((*(char *)(param_2 + 0x44) != '\0') && (uVar7 != 0)) {
    fVar25 = *(float *)(*(int *)(param_1 + 0x370) + 0x20c);
    if ((fVar25 != 0.85 && fVar25 < 0.85 == NAN(fVar25)) &&
       (fVar24 != 10.0 && fVar24 < 10.0 == NAN(fVar24))) {
      fVar25 = (float)(longlong)(int)uVar16 / (float)uVar7 + 0.05;
      fVar24 = (float)FUN_0c695cb8(*(undefined4 *)(param_1 + 0x2c),200);
      if (fVar25 != 1.0 && fVar25 < 1.0 == NAN(fVar25)) {
        uVar16 = uStack_c8 >> 0x10 & 0xff;
        if ((-1 < (int)((uint)(fVar24 < 1.0) << 0x1f)) && (0x32 < *(byte *)(param_1 + 0x390)))
        goto LAB_0c6d82e6;
        iVar5 = (int)cRam2cd5489a;
        uVar32 = FUN_0c67ddfc(fVar24);
        FUN_0c36f218(2,0x2cc1fd30,0x2cc20304,iVar5,0x2cc1fd30,uVar16,uVar32);
        fVar25 = (float)(uStack_c8 >> 0x10 & 0xff) / fVar25;
        uVar7 = (uint)(0.0 < fVar25) * (int)fVar25;
        bStack_d8 = (byte)uVar7;
        uStack_c8._0_3_ = CONCAT12(bStack_d8,(undefined2)uStack_c8);
        FUN_0c36f218(2,0x2cc1fd30,0x2cc20318,iVar5,0x2cc1fd30,uVar7 & 0xff);
      }
      uVar16 = uStack_c8 >> 0x10 & 0xff;
      if (*(char *)(param_2 + 0x44) == '\0') goto LAB_0c6d82e6;
      uVar7 = (uint)*(byte *)(param_1 + 0x390);
    }
    if ((uVar7 - 1 < 0x32) && (99 < uVar16)) {
      FUN_0c36f218(2,0x2cc1fd30,0x2cc20328,(int)cRam2cd5489a,0x2cc1fd30,uVar16,uVar7);
      uVar16 = (uint)*(byte *)(param_1 + 0x390);
      uStack_c8._0_3_ = CONCAT12(*(byte *)(param_1 + 0x390),(undefined2)uStack_c8);
    }
  }
LAB_0c6d82e6:
  bVar11 = *(byte *)(param_1 + 0x1b);
  if (bVar11 < 7) {
    uVar7 = (uint)*(byte *)(param_1 + 0x19);
    fVar24 = (float)bVar11 * 0.1 + 0.2;
    fVar24 = (float)(longlong)(int)uVar7 * (1.0 - fVar24) + (float)(longlong)(int)uVar16 * fVar24;
    uVar28 = (uint)(0.0 < fVar24) * (int)fVar24;
    *(byte *)(param_1 + 0x1b) = bVar11 + 1;
    bStack_d8 = (byte)uVar28;
    uVar31 = (ulonglong)CONCAT14(bStack_d8,fVar29);
    if (*(char *)(param_1 + 5) == '\x01') {
      iVar5 = (uVar28 & 0xff) - uVar7;
      if (iVar5 < 5) {
        if (iVar5 + 4 < 0 != SCARRY4(iVar5,4)) {
          uVar31 = CONCAT44(uVar7 - 5,fVar29) & 0xffffffffff;
        }
      }
      else {
        uVar31 = CONCAT44(uVar7 + 5,fVar29) & 0xffffffffff;
      }
    }
  }
  else {
    uVar31 = CONCAT44(uVar16,fVar29);
  }
  if (*(float *)(param_1 + 0x60c) == 0.0) {
    *(float *)(param_1 + 0x60c) = (float)uVar16;
  }
  if (*(float *)(param_1 + 0x610) == 0.0) {
    *(float *)(param_1 + 0x610) = (float)**(byte **)(param_1 + 0x370);
  }
  bVar11 = *(char *)(param_1 + 0x608) + 1;
  *(byte *)(param_1 + 0x608) = bVar11;
  uVar7 = (uint)(uVar31 >> 0x20);
  if (bVar11 < 0x65) {
    if (bVar11 < 0x3c) {
      FUN_0c6d7c9c(param_1);
      fVar25 = (float)FUN_0c6d7214(*(undefined4 *)(*(int *)(param_1 + 0x370) + 0x1b8),
                                   *(int *)(param_1 + 0x370) + 0xb8,0);
      fVar24 = (float)FUN_0c6d727c(*(undefined4 *)(*(int *)(param_1 + 0x370) + 0x1b8));
      FUN_0c6950e8((float)*(byte *)(param_1 + 0x19),*(undefined4 *)(param_1 + 0x1c));
      afStack_90[7] = (float)*(byte *)(param_1 + 0x608) / 10.0;
      fVar29 = (float)((uint)(0.0 < fVar25 + 0.5) * (int)(fVar25 + 0.5) & 0xff);
      fVar27 = (float)(uStack_c8 >> 0x10 & 0xff);
      fVar26 = *(float *)(param_1 + 0x604);
      afStack_90[0] = fStack_cc;
      afStack_90[3] = fStack_cc - fVar24;
      afStack_90[6] = fVar27 / 10.0;
      afStack_90[5] = fVar24;
      afStack_90[1] = afStack_90[6];
      afStack_90[4] = fVar29 / 10.0;
      afStack_90[2] = (fVar27 - fVar29) / 10.0;
      fVar29 = fVar27;
      if (fVar26 != 0.0) {
        fVar29 = fVar26 * 0.9 + fVar27 * 0.1;
        afStack_90[6] = fVar29 / 10.0;
      }
      *(float *)(param_1 + 0x604) = fVar29;
      if (*(byte *)(param_1 + 0x19) != 0) {
        fVar29 = (float)*(byte *)(param_1 + 0x19);
        if ((fVar29 != fVar25 && fVar29 < fVar25 == (NAN(fVar29) || NAN(fVar25))) &&
           (fVar26 = ABS(*(float *)(param_1 + 0x614) - fVar25),
           (int)((uint)(fVar26 / (ABS(*(float *)(param_1 + 0x614) - fVar27) + fVar26) < 0.6) << 0x1f
                ) < 0)) {
          fVar29 = (fVar29 + fVar25) * 0.5;
        }
        if (*(byte *)(param_1 + 0x608) < 0xf) {
          afStack_90[4] = fVar25 / 10.0;
        }
        else {
          afStack_90[4] = fVar29 / 10.0;
        }
      }
      pfVar18 = afStack_90;
      puVar21 = (undefined2 *)((int)&uStack_c0 + 2);
      do {
        fVar29 = *pfVar18;
        pfVar18 = pfVar18 + 1;
        uVar4 = FUN_0c6cf0b4(fVar29);
        puVar21 = puVar21 + 1;
        *puVar21 = uVar4;
      } while (pfVar18 != afStack_70);
      iVar5 = FUN_0c6cf00c(afStack_bc,0x20);
      fVar29 = (float)FixedToFP(iVar5 * 10,0x20,0x20,10,0,0);
      if ((((float)uStack_c8._2_1_ < fVar29 != (NAN((float)uStack_c8._2_1_) || NAN(fVar29))) ||
          (0xa9 < uStack_c8._2_1_)) || (*(byte *)(param_1 + 0x608) < 6)) {
        afStack_bc[0] = (float)uVar7;
        goto LAB_0c6d87c6;
      }
      fVar26 = *(float *)(param_1 + 0x614);
      if (fVar26 != 0.0 && fVar26 < 0.0 == NAN(fVar26)) {
        bVar11 = *(byte *)(param_1 + 0x19);
        uVar15 = (undefined4)uVar31;
        uVar31 = (ulonglong)CONCAT14(bVar11,uVar15);
        afStack_bc[0] = (float)bVar11;
        fVar27 = afStack_bc[0] - fVar29;
        if (-1 < (int)((uint)(fVar27 < 10.0) << 0x1f)) {
          fVar26 = fVar26 - fVar27 / 5.0;
          uVar7 = (uint)(0.0 < fVar26) * (int)fVar26;
          bStack_d8 = (byte)uVar7;
          uVar31 = (ulonglong)CONCAT14(bStack_d8,uVar15);
          afStack_bc[0] = (float)(uVar7 & 0xff);
          goto LAB_0c6d87c6;
        }
        if ((((int)((uint)((float)uStack_c8._2_1_ - *(float *)(param_1 + 0x618) < 0.0) << 0x1f) < 0)
            && ((int)((uint)(fVar27 < 0.0) << 0x1f) < 0)) && (bVar11 != 0)) goto LAB_0c6d87c6;
      }
      uVar7 = (uint)(0.0 < fVar29) * (int)fVar29;
      bStack_d8 = (byte)uVar7;
      uVar31 = (ulonglong)CONCAT14(bStack_d8,(int)uVar31);
      afStack_bc[0] = (float)(uVar7 & 0xff);
      goto LAB_0c6d87c6;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x608) = 100;
  }
  fVar25 = (float)uVar16;
  fVar29 = -1.0;
  afStack_bc[0] = (float)uVar7;
  fVar24 = fStack_cc;
LAB_0c6d87c6:
  uVar3 = FUN_0c6d395c(*(undefined4 *)(param_1 + 0x374),afStack_bc);
  cVar20 = '\x01';
  *(undefined1 *)(param_1 + 0x19) = uVar3;
  *(undefined1 *)((int)param_3 + 1) = 1;
  cVar13 = *(char *)(param_1 + 0x19);
  *(char *)((int)param_3 + 2) = cVar13;
  if (fStack_cc == 2.39746 || fStack_cc < 2.39746 != NAN(fStack_cc)) {
    if (fStack_cc == 1.95515 || fStack_cc < 1.95515 != NAN(fStack_cc)) {
      if (fStack_cc == 0.86234 || fStack_cc < 0.86234 != NAN(fStack_cc)) {
        cVar20 = '\x03';
      }
      else {
        cVar20 = '\x02';
      }
    }
  }
  else {
    cVar20 = '\0';
  }
  pfVar9 = *(float **)(param_1 + 0x358);
  pfVar19 = *(float **)(param_1 + 0x28);
  iVar5 = *(int *)(param_1 + 0x36c);
  uVar15 = *(undefined4 *)(param_1 + 0x378);
  pfVar23 = pfVar19 + 200;
  pfVar6 = *(float **)(param_1 + 0x2c);
  pfVar17 = *(float **)(param_1 + 0x30);
  pfVar18 = pfVar9;
  do {
    fVar30 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    fVar26 = *pfVar19;
    pfVar19 = pfVar19 + 1;
    fVar27 = *pfVar17;
    pfVar17 = pfVar17 + 1;
    *pfVar18 = SQRT(fVar30 * fVar30 + fVar26 * fVar26 + fVar27 * fVar27);
    pfVar18 = pfVar18 + 1;
  } while (pfVar19 != pfVar23);
  fVar26 = (float)FUN_0c6d7744(pfVar9,pfVar9,uVar15,cVar13);
  fVar27 = (float)FUN_0c6d7744(iVar5 + 0x78,pfVar9,uVar15);
  if (fVar27 == 0.279 || fVar27 < 0.279 != NAN(fVar27)) {
    cVar12 = cVar20;
    if (fVar27 != 0.129 && fVar27 < 0.129 == NAN(fVar27)) {
      iVar5 = (uint)(fVar26 < 0.1) << 0x1f;
      if (iVar5 < 0) {
        cVar13 = '\x01';
      }
      cVar12 = cVar13;
      if (-1 < iVar5) {
        cVar12 = cVar20;
      }
    }
  }
  else {
    iVar5 = (uint)(fVar26 < 0.1) << 0x1f;
    if (iVar5 < 0) {
      cVar13 = '\x02';
    }
    cVar12 = cVar13;
    if (-1 < iVar5) {
      cVar12 = cVar20;
    }
  }
  if (cVar20 == '\0') {
    cVar20 = cVar12;
  }
  *(char *)((int)param_3 + 3) = cVar20;
  if (*(char *)(*(int *)(param_1 + 0x624) + 1) != '\0') {
    param_3[1] = *(int *)(param_1 + 0x624) + 0x38;
    *(undefined2 *)(param_3 + 2) = 0x33;
  }
  uVar7 = uStack_c8 >> 0x10 & 0xff;
  *(float *)(param_1 + 0x614) = (float)*(byte *)(param_1 + 0x19);
  *(float *)(param_1 + 0x61c) = fVar25;
  *(float *)(param_1 + 0x618) = (float)uVar7;
  if (*(byte *)(param_1 + 0x608) < 0x3c) {
    iVar5 = (int)cRam2cd5489a;
    FUN_0c67ddfc(fVar24);
    FUN_0c67ddfc(fVar29);
    uVar16 = (uint)(0.0 < fVar25 + 0.5) * (int)(fVar25 + 0.5) & 0xff;
    uVar32 = FUN_0c67ddfc(fStack_cc);
    FUN_0c36f218(2,0x2cc1fd30,0x2cc2033c,iVar5,0x2cc1fd30,*(undefined1 *)((int)param_3 + 2),
                 (int)(uVar31 >> 0x20),uVar7,uVar32,uVar16);
  }
  bVar11 = *(byte *)((int)param_3 + 2);
  if (bVar11 < 0xd8) {
    if (bVar11 < 0x1e) {
      fVar24 = 30.0;
      *(undefined1 *)((int)param_3 + 2) = 0x1e;
    }
    else {
      fVar24 = (float)bVar11;
    }
  }
  else {
    fVar24 = 215.0;
    *(undefined1 *)((int)param_3 + 2) = 0xd7;
  }
  FUN_0c6950e8(fVar24,*(undefined4 *)(param_1 + 0x620));
  iVar5 = *(int *)(param_1 + 0x620);
  if (*(int *)(iVar5 + 4) == *(int *)(iVar5 + 8)) {
    pfVar18 = afStack_90;
    func_0x0c4c8980(pfVar18,0,0x50);
    pfVar6 = pfVar18;
    if (0 < *(int *)(iVar5 + 4)) {
      fVar24 = (float)FUN_0c6952cc(iVar5,0);
      bStack_d8 = (0.0 < fVar24) * (char)(int)fVar24;
      iVar8 = 0;
      pfVar9 = pfVar18;
      do {
        uVar7 = (uint)bStack_d8;
        bVar11 = bStack_d8 % 10;
        if (uVar7 < 100) {
          if (uVar7 < 10) {
            pfVar6 = pfVar9;
            if (bVar11 == 0) goto LAB_0c6d8bf2;
            cVar13 = bVar11 + 0x30;
            iVar22 = 1;
          }
          else {
            iVar22 = 2;
            pfVar6 = (float *)((int)pfVar9 + 1);
            *(byte *)pfVar9 = bStack_d8 / 10 + 0x30;
            if (bVar11 != 0) goto LAB_0c6d8be6;
LAB_0c6d8c76:
            cVar13 = '0';
          }
LAB_0c6d8bec:
          *(char *)pfVar6 = cVar13;
          pfVar6 = (float *)((int)pfVar9 + iVar22);
        }
        else {
          pfVar6 = (float *)((int)pfVar9 + 2);
          *(byte *)pfVar9 = bStack_d8 / 100 + 0x30;
          *(char *)((int)pfVar9 + 1) = (char)((uVar7 % 100) / 10) + '0';
          if (bVar11 != 0) {
            iVar22 = 3;
LAB_0c6d8be6:
            cVar13 = bVar11 + 0x30;
            goto LAB_0c6d8bec;
          }
          if (9 < uVar7 % 100) {
            iVar22 = 3;
            goto LAB_0c6d8c76;
          }
        }
LAB_0c6d8bf2:
        iVar8 = iVar8 + 1;
        if (*(int *)(iVar5 + 4) <= iVar8) break;
        fVar24 = (float)FUN_0c6952cc(iVar5,iVar8);
        bStack_d8 = (0.0 < fVar24) * (char)(int)fVar24;
        pfVar9 = (float *)((int)pfVar6 + 1);
        *(char *)pfVar6 = ',';
      } while( true );
    }
    iVar5 = (int)cRam2cd5489a;
    *(char *)pfVar6 = '\0';
    FUN_0c36f218(2,0x2cc1fd30,0x2cc20364,iVar5,0x2cc1fd30,pfVar18);
    FUN_0c6951d4(*(undefined4 *)(param_1 + 0x620));
    uVar32 = FUN_0c67ddfc((int)uVar31);
    uVar33 = FUN_0c67ddfc(fStack_cc);
    FUN_0c36f218(2,0x2cc1fd30,0x2cc20374,iVar5,0x2cc1fd30,pfVar18,uVar33,uVar32);
  }
  return;
}


