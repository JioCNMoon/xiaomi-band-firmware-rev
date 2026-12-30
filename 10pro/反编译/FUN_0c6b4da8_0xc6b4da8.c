// FUN_0c6b4da8 @ 0xc6b4da8  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c6b4f4c */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */

int FUN_0c6b4da8(int param_1,float *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint in_fpscr;
  uint uVar6;
  uint uVar7;
  byte bVar9;
  uint uVar8;
  byte bVar10;
  undefined8 in_d0;
  undefined8 uVar11;
  float fVar12;
  float extraout_s13;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  char cStack_4c;
  undefined4 uStack_48;
  float fStack_44;
  undefined4 uStack_40;
  float afStack_3c [2];
  
  if (param_1 == 0) {
    return 1;
  }
  if (*(char *)(param_1 + 0x28c) == '\0') {
    FUN_0c36f218(2,0x2ccd12f4,0x2ccd13e2);
    return 0x36;
  }
  if (*(int *)(param_1 + 0x278) == 0) {
    FUN_0c36f218(2,0x2ccd12f4,0x2ccd13f9,0,0,0);
    return 0x37;
  }
  iVar4 = param_1 + 0x88;
  iVar5 = param_1 + 0x10;
  FUN_0c6b3ec4(iVar5,iVar4,0x78);
  FUN_0c6b3f70(*(undefined4 *)(param_1 + 0x270),iVar5,iVar4,0x78);
  if (*(int *)(param_1 + 0x270) == 0) {
    in_d0 = CONCAT44((int)((ulonglong)in_d0 >> 0x20),0xbf800000);
  }
  else {
    FUN_0c6b3fe8(*(undefined4 *)(param_1 + 0x288));
  }
  *(int *)(param_1 + 0x27c) = (int)in_d0;
  iVar1 = FUN_0c6b40ec(param_1);
  FUN_0c36f218(2,0x2ccd12f4,0x2ccd1406,iVar1);
  if (iVar1 != 0) goto LAB_0c6b4e3e;
  uStack_48 = 0;
  uStack_40 = 0;
  FUN_0c6b4960(&uStack_48,&fStack_44,iVar5,0x78);
  FUN_0c6b4890(&uStack_40,afStack_3c,iVar4,0x78);
  in_fpscr = in_fpscr & 0xfffffff;
  uVar6 = in_fpscr | (uint)(fStack_44 < 3.0) << 0x1f | (uint)(fStack_44 == 3.0) << 0x1e |
          (uint)(3.0 <= fStack_44) << 0x1d;
  if (((int)uVar6 < 0) &&
     (uVar6 = in_fpscr | (uint)(afStack_3c[0] < 2.0) << 0x1f | (uint)(afStack_3c[0] == 2.0) << 0x1e
              | (uint)(2.0 <= afStack_3c[0]) << 0x1d, (int)uVar6 < 0)) {
    fVar12 = *(float *)(param_1 + 0x2c8);
    uVar6 = in_fpscr | (uint)(fVar12 == 0.0) << 0x1e;
    if ((byte)(uVar6 >> 0x1e) == 0) {
      uVar8 = in_fpscr | (uint)(fVar12 < 0.0) << 0x1f | (uint)(fVar12 == 0.0) << 0x1e;
      uVar6 = uVar8 | (uint)NAN(fVar12) << 0x1c;
      bVar9 = (byte)(uVar8 >> 0x18);
      if (!(bool)(bVar9 >> 6 & 1) && bVar9 >> 7 == ((byte)(uVar6 >> 0x1c) & 1)) {
        fVar12 = *(float *)(param_1 + 0x2cc);
        uVar6 = in_fpscr | (uint)(fStack_44 < fVar12) << 0x1f | (uint)(fStack_44 == fVar12) << 0x1e
                | (uint)(fVar12 <= fStack_44) << 0x1d;
        if (((int)uVar6 < 0) &&
           (uVar6 = in_fpscr | (uint)(afStack_3c[0] == *(float *)(param_1 + 0x2d4)) << 0x1e |
                    (uint)(*(float *)(param_1 + 0x2d4) <= afStack_3c[0]) << 0x1d,
           bVar9 = (byte)(uVar6 >> 0x18), !(bool)(bVar9 >> 5 & 1) || (bool)(bVar9 >> 6)))
        goto LAB_0c6b4ec4;
      }
    }
    else {
LAB_0c6b4ec4:
      *(float *)(param_1 + 0x2cc) = fStack_44;
      *(float *)(param_1 + 0x2d4) = afStack_3c[0];
      *(undefined4 *)(param_1 + 0x2c8) = uStack_48;
      *(undefined4 *)(param_1 + 0x2d0) = uStack_40;
    }
  }
  fVar13 = *(float *)(param_1 + 0x288);
  fVar14 = *(float *)(param_1 + 0x2c8);
  fVar12 = fVar13 * _FUN_0c6b513c;
  uVar6 = uVar6 & 0xfffffff;
  uVar8 = uVar6 | (uint)(fVar14 < fVar12) << 0x1f | (uint)(fVar14 == fVar12) << 0x1e;
  uVar7 = uVar8 | (uint)(NAN(fVar14) || NAN(fVar12)) << 0x1c;
  bVar9 = (byte)(uVar8 >> 0x18);
  if ((bool)(bVar9 >> 6 & 1) || bVar9 >> 7 != ((byte)(uVar7 >> 0x1c) & 1)) {
LAB_0c6b510c:
    fVar12 = 0.0;
  }
  else {
    fVar12 = fVar13 * 0.92;
    uVar7 = uVar6 | (uint)(fVar14 < fVar12) << 0x1f | (uint)(fVar14 == fVar12) << 0x1e |
            (uint)(fVar12 <= fVar14) << 0x1d;
    if ((-1 < (int)uVar7) ||
       (uVar6 = uVar6 | (uint)(fVar14 < 130.0) << 0x1f | (uint)(fVar14 == 130.0) << 0x1e,
       uVar7 = uVar6 | (uint)NAN(fVar14) << 0x1c, bVar9 = (byte)(uVar6 >> 0x18),
       (bool)(bVar9 >> 6 & 1) || bVar9 >> 7 != ((byte)(uVar7 >> 0x1c) & 1))) goto LAB_0c6b510c;
    fVar14 = fVar14 / fVar13;
    uVar2 = FUN_0c67ddfc(fVar14 * 0.3582 + fVar14 * 0.6177 * fVar14 + 0.02);
    uVar11 = FUN_0c685170(0,(int)((ulonglong)in_d0 >> 0x20),uVar2);
    fVar13 = (float)FUN_0c67e49c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    uVar7 = uVar7 & 0xfffffff | (uint)(fVar14 < 0.75) << 0x1f | (uint)(fVar14 == 0.75) << 0x1e |
            (uint)(0.75 <= fVar14) << 0x1d;
    fVar12 = extraout_s13;
    if ((int)uVar7 < 0) {
      fVar12 = 1.05;
    }
    if ((int)uVar7 < 0) {
      fVar13 = fVar13 * fVar12;
    }
    uVar2 = FUN_0c67ddfc(*(float *)(param_1 + 0x2d0) / fVar13);
    in_d0 = FUN_0c685550(uVar2);
    fVar12 = (float)FUN_0c67e49c((int)in_d0,(int)((ulonglong)in_d0 >> 0x20));
  }
  uVar11 = FUN_0c67ddb8(*(undefined4 *)(param_1 + 0x2b8));
  uVar11 = _fusion_center_update_image
                     (*(undefined4 *)(param_1 + 0x2d8),*(undefined4 *)(param_1 + 0x2dc),(int)uVar11,
                      (int)((ulonglong)uVar11 >> 0x20));
  uVar15 = FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x288));
  _fusion_center_update_image
            ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar15,
             (int)((ulonglong)uVar15 >> 0x20));
  fVar13 = (float)FUN_0c67e49c();
  uVar2 = FUN_0c67ddfc(fVar13 * 0.3582 + fVar13 * 0.6177 * fVar13 + 0.02);
  uVar11 = FUN_0c685170(0,(int)((ulonglong)in_d0 >> 0x20),uVar2);
  fVar14 = (float)FUN_0c67e49c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
  uVar6 = uVar7 & 0xfffffff | (uint)(fVar13 < 0.75) << 0x1f | (uint)(fVar13 == 0.75) << 0x1e |
          (uint)(0.75 <= fVar13) << 0x1d;
  if ((int)uVar6 < 0) {
    uVar11 = _fusion_async_cb(*(undefined4 *)(param_1 + 0x2e0),*(undefined4 *)(param_1 + 0x2e4),0,
                              0x400aa3d7);
    uVar15 = FUN_0c67ddb8(*(undefined4 *)(param_1 + 0x2b8));
    uVar11 = _fusion_center_update_image
                       ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar15,
                        (int)((ulonglong)uVar15 >> 0x20));
    uVar11 = fusion_center_subscribe_all((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x400c0000);
    fVar14 = fVar14 * 1.05;
  }
  else {
    uVar11 = _fusion_async_cb(*(undefined4 *)(param_1 + 0x2e0),*(undefined4 *)(param_1 + 0x2e4),0,
                              0x400aa3d7);
    uVar15 = FUN_0c67ddb8(*(undefined4 *)(param_1 + 0x2b8));
    uVar11 = _fusion_center_update_image
                       ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar15,
                        (int)((ulonglong)uVar15 >> 0x20));
    uVar11 = fusion_center_subscribe_all((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x400c0000);
  }
  uVar15 = FUN_0c67ddfc(fVar14);
  uVar2 = _fusion_center_update_image
                    ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar15,
                     (int)((ulonglong)uVar15 >> 0x20));
  uVar11 = FUN_0c685550(uVar2);
  fVar13 = (float)FUN_0c67e49c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
  uVar15 = FUN_0c67ddfc();
  uVar16 = FUN_0c67ddfc(fVar12);
  uVar17 = FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x27c));
  FUN_0c36f218(2,0x2ccd12f4,0x2ccd1414);
  iVar4 = eventbus_cb(*(undefined4 *)(param_1 + 0x284));
  uVar2 = (undefined4)((ulonglong)uVar16 >> 0x20);
  FUN_0c36f218(2,0x2ccd12f4,0x2ccd1436,iVar4,uVar17,uVar16,uVar15);
  if (iVar4 == 0) {
    uVar15 = FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x27c));
    uVar3 = FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x284));
    uVar11 = FUN_0c685550(uVar3);
    iVar4 = FUN_0c67e3a4((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar11,
                         (int)((ulonglong)uVar11 >> 0x20));
    if (iVar4 == 0) {
      fVar14 = *(float *)(param_1 + 0x27c);
      uVar8 = uVar6 & 0xfffffff;
      uVar7 = uVar8 | (uint)(fVar14 < 80.0) << 0x1f | (uint)(fVar14 == 80.0) << 0x1e;
      uVar6 = uVar7 | (uint)NAN(fVar14) << 0x1c;
      bVar9 = (byte)(uVar7 >> 0x18);
      if (!(bool)(bVar9 >> 6 & 1) && bVar9 >> 7 == ((byte)(uVar6 >> 0x1c) & 1)) goto LAB_0c6b50ee;
      uVar6 = uVar8 | (uint)(fVar12 < 20.0) << 0x1f | (uint)(fVar12 == 20.0) << 0x1e;
      uVar7 = uVar6 | (uint)NAN(fVar12) << 0x1c;
      bVar9 = (byte)(uVar6 >> 0x18);
      if ((!(bool)(bVar9 >> 6 & 1) && bVar9 >> 7 == ((byte)(uVar7 >> 0x1c) & 1)) &&
         (uVar7 = uVar8 | (uint)(fVar12 < 65.0) << 0x1f | (uint)(fVar12 == 65.0) << 0x1e |
                  (uint)(65.0 <= fVar12) << 0x1d, (int)uVar7 < 0)) {
        uVar3 = FUN_0c67ddfc(fVar14 - fVar12);
        uVar11 = FUN_0c682834(uVar3);
        iVar4 = FUN_0c67e3a4((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40140000);
        if (iVar4 == 0) {
          uVar3 = FUN_0c67ddfc((fVar12 + *(float *)(param_1 + 0x27c)) * 0.5);
          uVar11 = FUN_0c685550(uVar3);
          uVar3 = FUN_0c67e49c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
          *(undefined4 *)(param_1 + 0x27c) = uVar3;
          goto LAB_0c6b51a6;
        }
        goto LAB_0c6b5106;
      }
    }
    else {
LAB_0c6b50ee:
      uVar8 = uVar6 & 0xfffffff | (uint)(fVar12 < 20.0) << 0x1f | (uint)(fVar12 == 20.0) << 0x1e;
      uVar7 = uVar8 | (uint)NAN(fVar12) << 0x1c;
      bVar9 = (byte)(uVar8 >> 0x18);
      if (((bool)(bVar9 >> 6 & 1) || bVar9 >> 7 != ((byte)(uVar7 >> 0x1c) & 1)) ||
         (uVar7 = uVar6 & 0xfffffff | (uint)(fVar12 < 65.0) << 0x1f | (uint)(fVar12 == 65.0) << 0x1e
                  | (uint)(65.0 <= fVar12) << 0x1d, -1 < (int)uVar7)) {
        *(undefined4 *)(param_1 + 0x27c) = *(undefined4 *)(param_1 + 0x284);
      }
      else {
LAB_0c6b5106:
        *(float *)(param_1 + 0x27c) = fVar12;
      }
    }
LAB_0c6b51a6:
    uVar15 = FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x27c));
    uVar3 = FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x284));
    uVar11 = FUN_0c685550(uVar3);
    iVar4 = FUN_0c67e3a4((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar11,
                         (int)((ulonglong)uVar11 >> 0x20));
    fVar14 = *(float *)(param_1 + 0x27c);
    if (iVar4 != 0) {
      uVar6 = uVar7 & 0xfffffff | (uint)(fVar14 < fVar13) << 0x1f | (uint)(fVar14 == fVar13) << 0x1e
              | (uint)(fVar13 <= fVar14) << 0x1d;
      bVar9 = (byte)(uVar6 >> 0x18);
      if (-1 < (int)uVar6) goto LAB_0c6b52f0;
      fVar12 = 60.0;
      goto LAB_0c6b51e8;
    }
LAB_0c6b544a:
    if (((fVar14 == 60.0 || fVar14 < 60.0 != NAN(fVar14)) ||
        (fVar13 == 50.0 || fVar13 < 50.0 != NAN(fVar13))) ||
       (fVar14 == fVar13 || fVar14 < fVar13 != (NAN(fVar14) || NAN(fVar13)))) goto LAB_0c6b52f0;
  }
  else {
    fVar14 = *(float *)(param_1 + 0x27c);
    uVar8 = uVar6 & 0xfffffff | (uint)(fVar14 < 15.0) << 0x1f | (uint)(fVar14 == 15.0) << 0x1e |
            (uint)(15.0 <= fVar14) << 0x1d;
    if (-1 < (int)uVar8) {
      uVar6 = uVar6 & 0xfffffff | (uint)(fVar14 < 90.0) << 0x1f | (uint)(fVar14 == 90.0) << 0x1e;
      uVar8 = uVar6 | (uint)NAN(fVar14) << 0x1c;
      bVar9 = (byte)(uVar6 >> 0x18);
      bVar10 = (byte)(uVar8 >> 0x18);
      if (!(bool)(bVar9 >> 6 & 1) && bVar9 >> 7 == (bVar10 >> 4 & 1)) goto LAB_0c6b5286;
LAB_0c6b53da:
      if ((fVar12 != 20.0 && fVar12 < 20.0 == NAN(fVar12)) &&
         ((char)(bVar10 & 0xf | (byte)(((uint)(fVar12 < 65.0) << 0x1f) >> 0x18) |
                 (byte)(((uint)(fVar12 == 65.0) << 0x1e) >> 0x18) |
                (byte)(((uint)(65.0 <= fVar12) << 0x1d) >> 0x18)) < '\0')) {
        uVar3 = FUN_0c67ddfc(fVar14 - fVar12);
        uVar11 = FUN_0c682834(uVar3);
        iVar4 = FUN_0c67e3a4((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40140000);
        if (iVar4 == 0) {
          uVar3 = FUN_0c67ddfc((fVar12 + *(float *)(param_1 + 0x27c)) * 0.5);
          uVar11 = FUN_0c685550(uVar3);
          uVar3 = FUN_0c67e49c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
          *(undefined4 *)(param_1 + 0x27c) = uVar3;
          goto LAB_0c6b52f0;
        }
        goto LAB_0c6b52ec;
      }
      goto LAB_0c6b544a;
    }
LAB_0c6b5286:
    uVar6 = uVar8 & 0xfffffff | (uint)(fVar12 < 15.0) << 0x1f | (uint)(fVar12 == 15.0) << 0x1e |
            (uint)(15.0 <= fVar12) << 0x1d;
    if ((((int)uVar6 < 0) ||
        (uVar8 = uVar8 & 0xfffffff | (uint)(fVar12 < 90.0) << 0x1f | (uint)(fVar12 == 90.0) << 0x1e,
        uVar6 = uVar8 | (uint)NAN(fVar12) << 0x1c, bVar9 = (byte)(uVar8 >> 0x18),
        !(bool)(bVar9 >> 6 & 1) && bVar9 >> 7 == ((byte)(uVar6 >> 0x1c) & 1))) &&
       (((char)((byte)((uVar6 & 0xfffffff) >> 0x18) |
                (byte)(((uint)(fVar13 < 15.0) << 0x1f) >> 0x18) |
                (byte)(((uint)(fVar13 == 15.0) << 0x1e) >> 0x18) |
               (byte)(((uint)(15.0 <= fVar13) << 0x1d) >> 0x18)) < '\0' ||
        (uVar8 = uVar6 & 0xfffffff | (uint)(fVar13 < 90.0) << 0x1f | (uint)(fVar13 == 90.0) << 0x1e,
        uVar6 = uVar8 | (uint)NAN(fVar13) << 0x1c, bVar9 = (byte)(uVar8 >> 0x18),
        !(bool)(bVar9 >> 6 & 1) && bVar9 >> 7 == ((byte)(uVar6 >> 0x1c) & 1))))) {
LAB_0c6b4e3e:
      *(undefined4 *)(param_1 + 0x27c) = 0xbf800000;
      *param_2 = -1.0;
      return iVar1;
    }
    uVar8 = uVar6 & 0xfffffff | (uint)(fVar14 < 15.0) << 0x1f | (uint)(fVar14 == 15.0) << 0x1e |
            (uint)(15.0 <= fVar14) << 0x1d;
    if (-1 < (int)uVar8) {
      uVar6 = uVar6 & 0xfffffff | (uint)(fVar14 < 90.0) << 0x1f | (uint)(fVar14 == 90.0) << 0x1e;
      uVar8 = uVar6 | (uint)NAN(fVar14) << 0x1c;
      bVar9 = (byte)(uVar6 >> 0x18);
      bVar10 = (byte)(uVar8 >> 0x18);
      if ((bool)(bVar9 >> 6 & 1) || bVar9 >> 7 != (bVar10 >> 4 & 1)) goto LAB_0c6b53da;
    }
    uVar6 = uVar8 & 0xfffffff | (uint)(fVar12 < 15.0) << 0x1f | (uint)(fVar12 == 15.0) << 0x1e;
    uVar7 = uVar6 | (uint)NAN(fVar12) << 0x1c;
    bVar9 = (byte)(uVar6 >> 0x18);
    if ((!(bool)(bVar9 >> 6 & 1) && bVar9 >> 7 == ((byte)(uVar7 >> 0x1c) & 1)) &&
       (uVar7 = uVar8 & 0xfffffff | (uint)(fVar12 < 90.0) << 0x1f | (uint)(fVar12 == 90.0) << 0x1e |
                (uint)(90.0 <= fVar12) << 0x1d, (int)uVar7 < 0)) {
LAB_0c6b52ec:
      *(float *)(param_1 + 0x27c) = fVar12;
      goto LAB_0c6b52f0;
    }
    bVar9 = (byte)(uVar7 >> 0x18) & 0xf;
    if (fVar13 == 15.0 || fVar13 < 15.0 != NAN(fVar13)) goto LAB_0c6b52f0;
    fVar12 = 90.0;
LAB_0c6b51e8:
    if (-1 < (char)(bVar9 & 0xf | (byte)(((uint)(fVar13 < fVar12) << 0x1f) >> 0x18) |
                    (byte)(((uint)(fVar13 == fVar12) << 0x1e) >> 0x18) |
                   (byte)(((uint)(fVar12 <= fVar13) << 0x1d) >> 0x18))) goto LAB_0c6b52f0;
  }
  *(float *)(param_1 + 0x27c) = fVar13;
LAB_0c6b52f0:
  FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x27c));
  FUN_0c36f218(2,0x2ccd12f4,0x2ccd1450);
  if ((*(char *)(param_1 + 0x2b0) != '\0') && (*(float *)(param_1 + 0x27c) != -1.0)) {
    uVar15 = FUN_0c67ddfc(*(float *)(param_1 + 0x27c));
    FUN_0c36f218(2,0x2ccd12f4,0x2ccd145d,*(undefined4 *)(param_1 + 0x2ac),
                 *(undefined4 *)(param_1 + 0x2a8),*(undefined4 *)(param_1 + 0x2ac),
                 *(undefined1 *)(param_1 + 0x2a0),uVar2,*(undefined4 *)(param_1 + 0x2c0),
                 *(undefined4 *)(param_1 + 0x2c4),uVar15);
    FUN_0c6b4630(*(undefined4 *)(param_1 + 0x2c0),*(undefined4 *)(param_1 + 0x2c4),
                 *(undefined4 *)(param_1 + 0x2a8),*(undefined4 *)(param_1 + 0x2ac));
    *(int *)(param_1 + 0x27c) = (int)uVar11;
    FUN_0c67ddfc((int)uVar11);
    FUN_0c36f218(2,0x2ccd12f4,0x2ccd1473);
  }
  cStack_4c = (char)(int)(*(float *)(param_1 + 0x27c) + 0.5);
  *param_2 = (float)(longlong)(int)cStack_4c;
  FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x27c));
  FUN_0c67ddfc((float)(longlong)(int)cStack_4c);
  FUN_0c36f218(2,0x2ccd12f4,0x2ccd1480);
  return 0;
}


