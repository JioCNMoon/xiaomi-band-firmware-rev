// FUN_0c6b4e90 @ 0xc6b4e90  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c6b4f4c */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c6b4e90(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  float *unaff_r6;
  uint in_fpscr;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  undefined8 in_d0;
  undefined8 uVar8;
  float fVar9;
  float extraout_s13;
  float in_s14;
  float fVar10;
  float in_s15;
  float fVar11;
  undefined8 uVar12;
  char cStack00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_00000030;
  
  fVar9 = *(float *)(unaff_r4 + 0x2c8);
  uVar5 = in_fpscr & 0xfffffff;
  if (fVar9 == 0.0) {
LAB_0c6b4ec4:
    *(float *)(unaff_r4 + 0x2cc) = in_s14;
    *(float *)(unaff_r4 + 0x2d4) = in_s15;
    *(undefined4 *)(unaff_r4 + 0x2c8) = in_stack_00000028;
    *(undefined4 *)(unaff_r4 + 0x2d0) = in_stack_00000030;
    uVar3 = uVar5;
  }
  else {
    uVar4 = uVar5 | (uint)(fVar9 < 0.0) << 0x1f;
    uVar3 = uVar4 | (uint)NAN(fVar9) << 0x1c;
    if (fVar9 != 0.0 && (byte)(uVar4 >> 0x1f) == ((byte)(uVar3 >> 0x1c) & 1)) {
      fVar9 = *(float *)(unaff_r4 + 0x2cc);
      uVar3 = uVar5 | (uint)(in_s14 < fVar9) << 0x1f | (uint)(in_s14 == fVar9) << 0x1e |
              (uint)(fVar9 <= in_s14) << 0x1d;
      if (((int)uVar3 < 0) &&
         (uVar5 = uVar5 | (uint)(*(float *)(unaff_r4 + 0x2d4) <= in_s15) << 0x1d, uVar3 = uVar5,
         !SUB41(uVar5 >> 0x1d,0) || in_s15 == *(float *)(unaff_r4 + 0x2d4))) goto LAB_0c6b4ec4;
    }
  }
  fVar10 = *(float *)(unaff_r4 + 0x288);
  fVar11 = *(float *)(unaff_r4 + 0x2c8);
  fVar9 = fVar10 * _FUN_0c6b513c;
  uVar3 = uVar3 & 0xfffffff;
  uVar5 = uVar3 | (uint)(fVar11 < fVar9) << 0x1f | (uint)(fVar11 == fVar9) << 0x1e;
  uVar4 = uVar5 | (uint)(NAN(fVar11) || NAN(fVar9)) << 0x1c;
  bVar6 = (byte)(uVar5 >> 0x18);
  if ((bool)(bVar6 >> 6 & 1) || bVar6 >> 7 != ((byte)(uVar4 >> 0x1c) & 1)) {
LAB_0c6b510c:
    fVar9 = 0.0;
  }
  else {
    fVar9 = fVar10 * 0.92;
    uVar4 = uVar3 | (uint)(fVar11 < fVar9) << 0x1f | (uint)(fVar11 == fVar9) << 0x1e |
            (uint)(fVar9 <= fVar11) << 0x1d;
    if ((-1 < (int)uVar4) ||
       (uVar5 = uVar3 | (uint)(fVar11 < 130.0) << 0x1f | (uint)(fVar11 == 130.0) << 0x1e,
       uVar4 = uVar5 | (uint)NAN(fVar11) << 0x1c, bVar6 = (byte)(uVar5 >> 0x18),
       (bool)(bVar6 >> 6 & 1) || bVar6 >> 7 != ((byte)(uVar4 >> 0x1c) & 1))) goto LAB_0c6b510c;
    fVar11 = fVar11 / fVar10;
    uVar1 = FUN_0c67ddfc(fVar11 * 0.3582 + fVar11 * 0.6177 * fVar11 + 0.02);
    uVar8 = FUN_0c685170(0,(int)((ulonglong)in_d0 >> 0x20),uVar1);
    fVar10 = (float)FUN_0c67e49c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
    uVar4 = uVar4 & 0xfffffff | (uint)(fVar11 < 0.75) << 0x1f | (uint)(fVar11 == 0.75) << 0x1e |
            (uint)(0.75 <= fVar11) << 0x1d;
    fVar9 = extraout_s13;
    if ((int)uVar4 < 0) {
      fVar9 = 1.05;
    }
    if ((int)uVar4 < 0) {
      fVar10 = fVar10 * fVar9;
    }
    uVar1 = FUN_0c67ddfc(*(float *)(unaff_r4 + 0x2d0) / fVar10);
    in_d0 = FUN_0c685550(uVar1);
    fVar9 = (float)FUN_0c67e49c((int)in_d0,(int)((ulonglong)in_d0 >> 0x20));
  }
  uVar8 = FUN_0c67ddb8(*(undefined4 *)(unaff_r4 + 0x2b8));
  uVar8 = _fusion_center_update_image
                    (*(undefined4 *)(unaff_r4 + 0x2d8),*(undefined4 *)(unaff_r4 + 0x2dc),(int)uVar8,
                     (int)((ulonglong)uVar8 >> 0x20));
  uVar12 = FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x288));
  _fusion_center_update_image
            ((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar12,(int)((ulonglong)uVar12 >> 0x20)
            );
  fVar10 = (float)FUN_0c67e49c();
  uVar1 = FUN_0c67ddfc(fVar10 * 0.3582 + fVar10 * 0.6177 * fVar10 + 0.02);
  uVar8 = FUN_0c685170(0,(int)((ulonglong)in_d0 >> 0x20),uVar1);
  fVar11 = (float)FUN_0c67e49c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
  uVar5 = uVar4 & 0xfffffff | (uint)(fVar10 < 0.75) << 0x1f | (uint)(fVar10 == 0.75) << 0x1e |
          (uint)(0.75 <= fVar10) << 0x1d;
  if ((int)uVar5 < 0) {
    uVar8 = _fusion_async_cb(*(undefined4 *)(unaff_r4 + 0x2e0),*(undefined4 *)(unaff_r4 + 0x2e4),0,
                             0x400aa3d7);
    uVar12 = FUN_0c67ddb8(*(undefined4 *)(unaff_r4 + 0x2b8));
    uVar8 = _fusion_center_update_image
                      ((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar12,
                       (int)((ulonglong)uVar12 >> 0x20));
    uVar8 = fusion_center_subscribe_all((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x400c0000);
    fVar11 = fVar11 * 1.05;
  }
  else {
    uVar8 = _fusion_async_cb(*(undefined4 *)(unaff_r4 + 0x2e0),*(undefined4 *)(unaff_r4 + 0x2e4),0,
                             0x400aa3d7);
    uVar12 = FUN_0c67ddb8(*(undefined4 *)(unaff_r4 + 0x2b8));
    uVar8 = _fusion_center_update_image
                      ((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar12,
                       (int)((ulonglong)uVar12 >> 0x20));
    uVar8 = fusion_center_subscribe_all((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x400c0000);
  }
  uVar12 = FUN_0c67ddfc(fVar11);
  uVar1 = _fusion_center_update_image
                    ((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar12,
                     (int)((ulonglong)uVar12 >> 0x20));
  uVar8 = FUN_0c685550(uVar1);
  fVar10 = (float)FUN_0c67e49c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
  FUN_0c67ddfc();
  FUN_0c67ddfc(fVar9);
  FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x27c));
  FUN_0c36f218(2,0x2ccd12f4,0x2ccd1414);
  iVar2 = eventbus_cb(*(undefined4 *)(unaff_r4 + 0x284));
  FUN_0c36f218(2,0x2ccd12f4,0x2ccd1436,iVar2);
  if (iVar2 == 0) {
    uVar12 = FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x27c));
    uVar1 = FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x284));
    uVar8 = FUN_0c685550(uVar1);
    iVar2 = FUN_0c67e3a4((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar8,
                         (int)((ulonglong)uVar8 >> 0x20));
    if (iVar2 == 0) {
      fVar11 = *(float *)(unaff_r4 + 0x27c);
      uVar3 = uVar5 & 0xfffffff;
      uVar4 = uVar3 | (uint)(fVar11 < 80.0) << 0x1f | (uint)(fVar11 == 80.0) << 0x1e;
      uVar5 = uVar4 | (uint)NAN(fVar11) << 0x1c;
      bVar6 = (byte)(uVar4 >> 0x18);
      if (!(bool)(bVar6 >> 6 & 1) && bVar6 >> 7 == ((byte)(uVar5 >> 0x1c) & 1)) goto LAB_0c6b50ee;
      uVar5 = uVar3 | (uint)(fVar9 < 20.0) << 0x1f | (uint)(fVar9 == 20.0) << 0x1e;
      uVar4 = uVar5 | (uint)NAN(fVar9) << 0x1c;
      bVar6 = (byte)(uVar5 >> 0x18);
      if ((!(bool)(bVar6 >> 6 & 1) && bVar6 >> 7 == ((byte)(uVar4 >> 0x1c) & 1)) &&
         (uVar4 = uVar3 | (uint)(fVar9 < 65.0) << 0x1f | (uint)(fVar9 == 65.0) << 0x1e |
                  (uint)(65.0 <= fVar9) << 0x1d, (int)uVar4 < 0)) {
        uVar1 = FUN_0c67ddfc(fVar11 - fVar9);
        uVar8 = FUN_0c682834(uVar1);
        iVar2 = FUN_0c67e3a4((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x40140000);
        if (iVar2 == 0) {
          uVar1 = FUN_0c67ddfc((fVar9 + *(float *)(unaff_r4 + 0x27c)) * 0.5);
          uVar8 = FUN_0c685550(uVar1);
          uVar1 = FUN_0c67e49c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
          *(undefined4 *)(unaff_r4 + 0x27c) = uVar1;
          goto LAB_0c6b51a6;
        }
        goto LAB_0c6b5106;
      }
    }
    else {
LAB_0c6b50ee:
      uVar3 = uVar5 & 0xfffffff | (uint)(fVar9 < 20.0) << 0x1f | (uint)(fVar9 == 20.0) << 0x1e;
      uVar4 = uVar3 | (uint)NAN(fVar9) << 0x1c;
      bVar6 = (byte)(uVar3 >> 0x18);
      if (((bool)(bVar6 >> 6 & 1) || bVar6 >> 7 != ((byte)(uVar4 >> 0x1c) & 1)) ||
         (uVar4 = uVar5 & 0xfffffff | (uint)(fVar9 < 65.0) << 0x1f | (uint)(fVar9 == 65.0) << 0x1e |
                  (uint)(65.0 <= fVar9) << 0x1d, -1 < (int)uVar4)) {
        *(undefined4 *)(unaff_r4 + 0x27c) = *(undefined4 *)(unaff_r4 + 0x284);
      }
      else {
LAB_0c6b5106:
        *(float *)(unaff_r4 + 0x27c) = fVar9;
      }
    }
LAB_0c6b51a6:
    uVar12 = FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x27c));
    uVar1 = FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x284));
    uVar8 = FUN_0c685550(uVar1);
    iVar2 = FUN_0c67e3a4((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar8,
                         (int)((ulonglong)uVar8 >> 0x20));
    fVar11 = *(float *)(unaff_r4 + 0x27c);
    if (iVar2 != 0) {
      uVar5 = uVar4 & 0xfffffff | (uint)(fVar11 < fVar10) << 0x1f | (uint)(fVar11 == fVar10) << 0x1e
              | (uint)(fVar10 <= fVar11) << 0x1d;
      bVar6 = (byte)(uVar5 >> 0x18);
      if (-1 < (int)uVar5) goto LAB_0c6b52f0;
      fVar9 = 60.0;
      goto LAB_0c6b51e8;
    }
LAB_0c6b544a:
    if (((fVar11 == 60.0 || fVar11 < 60.0 != NAN(fVar11)) ||
        (fVar10 == 50.0 || fVar10 < 50.0 != NAN(fVar10))) ||
       (fVar11 == fVar10 || fVar11 < fVar10 != (NAN(fVar11) || NAN(fVar10)))) goto LAB_0c6b52f0;
  }
  else {
    fVar11 = *(float *)(unaff_r4 + 0x27c);
    uVar3 = uVar5 & 0xfffffff | (uint)(fVar11 < 15.0) << 0x1f | (uint)(fVar11 == 15.0) << 0x1e |
            (uint)(15.0 <= fVar11) << 0x1d;
    if (-1 < (int)uVar3) {
      uVar5 = uVar5 & 0xfffffff | (uint)(fVar11 < 90.0) << 0x1f | (uint)(fVar11 == 90.0) << 0x1e;
      uVar3 = uVar5 | (uint)NAN(fVar11) << 0x1c;
      bVar6 = (byte)(uVar5 >> 0x18);
      bVar7 = (byte)(uVar3 >> 0x18);
      if (!(bool)(bVar6 >> 6 & 1) && bVar6 >> 7 == (bVar7 >> 4 & 1)) goto LAB_0c6b5286;
LAB_0c6b53da:
      if ((fVar9 != 20.0 && fVar9 < 20.0 == NAN(fVar9)) &&
         ((char)(bVar7 & 0xf | (byte)(((uint)(fVar9 < 65.0) << 0x1f) >> 0x18) |
                 (byte)(((uint)(fVar9 == 65.0) << 0x1e) >> 0x18) |
                (byte)(((uint)(65.0 <= fVar9) << 0x1d) >> 0x18)) < '\0')) {
        uVar1 = FUN_0c67ddfc(fVar11 - fVar9);
        uVar8 = FUN_0c682834(uVar1);
        iVar2 = FUN_0c67e3a4((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x40140000);
        if (iVar2 == 0) {
          uVar1 = FUN_0c67ddfc((fVar9 + *(float *)(unaff_r4 + 0x27c)) * 0.5);
          uVar8 = FUN_0c685550(uVar1);
          uVar1 = FUN_0c67e49c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
          *(undefined4 *)(unaff_r4 + 0x27c) = uVar1;
          goto LAB_0c6b52f0;
        }
        goto LAB_0c6b52ec;
      }
      goto LAB_0c6b544a;
    }
LAB_0c6b5286:
    uVar5 = uVar3 & 0xfffffff | (uint)(fVar9 < 15.0) << 0x1f | (uint)(fVar9 == 15.0) << 0x1e |
            (uint)(15.0 <= fVar9) << 0x1d;
    if ((((int)uVar5 < 0) ||
        (uVar3 = uVar3 & 0xfffffff | (uint)(fVar9 < 90.0) << 0x1f | (uint)(fVar9 == 90.0) << 0x1e,
        uVar5 = uVar3 | (uint)NAN(fVar9) << 0x1c, bVar6 = (byte)(uVar3 >> 0x18),
        !(bool)(bVar6 >> 6 & 1) && bVar6 >> 7 == ((byte)(uVar5 >> 0x1c) & 1))) &&
       (((char)((byte)((uVar5 & 0xfffffff) >> 0x18) |
                (byte)(((uint)(fVar10 < 15.0) << 0x1f) >> 0x18) |
                (byte)(((uint)(fVar10 == 15.0) << 0x1e) >> 0x18) |
               (byte)(((uint)(15.0 <= fVar10) << 0x1d) >> 0x18)) < '\0' ||
        (uVar3 = uVar5 & 0xfffffff | (uint)(fVar10 < 90.0) << 0x1f | (uint)(fVar10 == 90.0) << 0x1e,
        uVar5 = uVar3 | (uint)NAN(fVar10) << 0x1c, bVar6 = (byte)(uVar3 >> 0x18),
        !(bool)(bVar6 >> 6 & 1) && bVar6 >> 7 == ((byte)(uVar5 >> 0x1c) & 1))))) {
      *(undefined4 *)(unaff_r4 + 0x27c) = 0xbf800000;
      *unaff_r6 = -1.0;
      return;
    }
    uVar3 = uVar5 & 0xfffffff | (uint)(fVar11 < 15.0) << 0x1f | (uint)(fVar11 == 15.0) << 0x1e |
            (uint)(15.0 <= fVar11) << 0x1d;
    if (-1 < (int)uVar3) {
      uVar5 = uVar5 & 0xfffffff | (uint)(fVar11 < 90.0) << 0x1f | (uint)(fVar11 == 90.0) << 0x1e;
      uVar3 = uVar5 | (uint)NAN(fVar11) << 0x1c;
      bVar6 = (byte)(uVar5 >> 0x18);
      bVar7 = (byte)(uVar3 >> 0x18);
      if ((bool)(bVar6 >> 6 & 1) || bVar6 >> 7 != (bVar7 >> 4 & 1)) goto LAB_0c6b53da;
    }
    uVar5 = uVar3 & 0xfffffff | (uint)(fVar9 < 15.0) << 0x1f | (uint)(fVar9 == 15.0) << 0x1e;
    uVar4 = uVar5 | (uint)NAN(fVar9) << 0x1c;
    bVar6 = (byte)(uVar5 >> 0x18);
    if ((!(bool)(bVar6 >> 6 & 1) && bVar6 >> 7 == ((byte)(uVar4 >> 0x1c) & 1)) &&
       (uVar4 = uVar3 & 0xfffffff | (uint)(fVar9 < 90.0) << 0x1f | (uint)(fVar9 == 90.0) << 0x1e |
                (uint)(90.0 <= fVar9) << 0x1d, (int)uVar4 < 0)) {
LAB_0c6b52ec:
      *(float *)(unaff_r4 + 0x27c) = fVar9;
      goto LAB_0c6b52f0;
    }
    bVar6 = (byte)(uVar4 >> 0x18) & 0xf;
    if (fVar10 == 15.0 || fVar10 < 15.0 != NAN(fVar10)) goto LAB_0c6b52f0;
    fVar9 = 90.0;
LAB_0c6b51e8:
    if (-1 < (char)(bVar6 & 0xf | (byte)(((uint)(fVar10 < fVar9) << 0x1f) >> 0x18) |
                    (byte)(((uint)(fVar10 == fVar9) << 0x1e) >> 0x18) |
                   (byte)(((uint)(fVar9 <= fVar10) << 0x1d) >> 0x18))) goto LAB_0c6b52f0;
  }
  *(float *)(unaff_r4 + 0x27c) = fVar10;
LAB_0c6b52f0:
  FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x27c));
  FUN_0c36f218(2,0x2ccd12f4,0x2ccd1450);
  if ((*(char *)(unaff_r4 + 0x2b0) != '\0') && (*(float *)(unaff_r4 + 0x27c) != -1.0)) {
    FUN_0c67ddfc(*(float *)(unaff_r4 + 0x27c));
    FUN_0c36f218(2,0x2ccd12f4,0x2ccd145d);
    FUN_0c6b4630(*(undefined4 *)(unaff_r4 + 0x2c0),*(undefined4 *)(unaff_r4 + 0x2c4),
                 *(undefined4 *)(unaff_r4 + 0x2a8),*(undefined4 *)(unaff_r4 + 0x2ac));
    *(int *)(unaff_r4 + 0x27c) = (int)uVar8;
    FUN_0c67ddfc((int)uVar8);
    FUN_0c36f218(2,0x2ccd12f4,0x2ccd1473);
  }
  cStack00000024 = (char)(int)(*(float *)(unaff_r4 + 0x27c) + 0.5);
  *unaff_r6 = (float)(longlong)(int)cStack00000024;
  FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x27c));
  FUN_0c67ddfc((float)(longlong)(int)cStack00000024);
  FUN_0c36f218(2,0x2ccd12f4,0x2ccd1480);
  return;
}


