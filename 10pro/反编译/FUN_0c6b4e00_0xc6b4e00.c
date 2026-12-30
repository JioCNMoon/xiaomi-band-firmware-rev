// FUN_0c6b4e00 @ 0xc6b4e00  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c6b4f4c */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */

int FUN_0c6b4e00(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  float *unaff_r6;
  uint in_fpscr;
  uint uVar4;
  uint uVar5;
  byte bVar7;
  uint uVar6;
  byte bVar8;
  undefined8 in_d0;
  undefined8 uVar9;
  float fVar10;
  float extraout_s13;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  char cStack00000024;
  undefined4 in_stack_00000028;
  float in_stack_0000002c;
  undefined4 in_stack_00000030;
  float in_stack_00000034;
  undefined8 in_stack_0000003c;
  undefined8 in_stack_00000044;
  undefined8 in_stack_0000004c;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  undefined4 in_stack_0000005c;
  undefined4 in_stack_00000060;
  undefined4 in_stack_00000064;
  undefined4 in_stack_00000068;
  undefined4 in_stack_0000006c;
  
  FUN_0c6b3ec4();
  FUN_0c6b3f70(*(undefined4 *)(unaff_r4 + 0x270));
  if (*(int *)(unaff_r4 + 0x270) == 0) {
    in_d0 = CONCAT44((int)((ulonglong)in_d0 >> 0x20),0xbf800000);
  }
  else {
    FUN_0c6b3fe8(*(undefined4 *)(unaff_r4 + 0x288));
  }
  *(int *)(unaff_r4 + 0x27c) = (int)in_d0;
  iVar1 = FUN_0c6b40ec();
  FUN_0c36f218(2,0x2ccd12f4,0x2ccd1406,iVar1);
  if (iVar1 != 0) goto LAB_0c6b4e3e;
  in_stack_00000028 = 0;
  in_stack_00000030 = 0;
  FUN_0c6b4960(&stack0x00000028,&stack0x0000002c);
  FUN_0c6b4890(&stack0x00000030,&stack0x00000034);
  in_fpscr = in_fpscr & 0xfffffff;
  uVar4 = in_fpscr | (uint)(in_stack_0000002c < 3.0) << 0x1f |
          (uint)(in_stack_0000002c == 3.0) << 0x1e | (uint)(3.0 <= in_stack_0000002c) << 0x1d;
  if (((int)uVar4 < 0) &&
     (uVar4 = in_fpscr | (uint)(in_stack_00000034 < 2.0) << 0x1f |
              (uint)(in_stack_00000034 == 2.0) << 0x1e | (uint)(2.0 <= in_stack_00000034) << 0x1d,
     (int)uVar4 < 0)) {
    fVar10 = *(float *)(unaff_r4 + 0x2c8);
    uVar4 = in_fpscr | (uint)(fVar10 == 0.0) << 0x1e;
    if ((byte)(uVar4 >> 0x1e) == 0) {
      uVar6 = in_fpscr | (uint)(fVar10 < 0.0) << 0x1f | (uint)(fVar10 == 0.0) << 0x1e;
      uVar4 = uVar6 | (uint)NAN(fVar10) << 0x1c;
      bVar7 = (byte)(uVar6 >> 0x18);
      if (!(bool)(bVar7 >> 6 & 1) && bVar7 >> 7 == ((byte)(uVar4 >> 0x1c) & 1)) {
        fVar10 = *(float *)(unaff_r4 + 0x2cc);
        uVar4 = in_fpscr | (uint)(in_stack_0000002c < fVar10) << 0x1f |
                (uint)(in_stack_0000002c == fVar10) << 0x1e |
                (uint)(fVar10 <= in_stack_0000002c) << 0x1d;
        if (((int)uVar4 < 0) &&
           (uVar4 = in_fpscr | (uint)(in_stack_00000034 == *(float *)(unaff_r4 + 0x2d4)) << 0x1e |
                    (uint)(*(float *)(unaff_r4 + 0x2d4) <= in_stack_00000034) << 0x1d,
           bVar7 = (byte)(uVar4 >> 0x18), !(bool)(bVar7 >> 5 & 1) || (bool)(bVar7 >> 6)))
        goto LAB_0c6b4ec4;
      }
    }
    else {
LAB_0c6b4ec4:
      *(float *)(unaff_r4 + 0x2cc) = in_stack_0000002c;
      *(float *)(unaff_r4 + 0x2d4) = in_stack_00000034;
      *(undefined4 *)(unaff_r4 + 0x2c8) = in_stack_00000028;
      *(undefined4 *)(unaff_r4 + 0x2d0) = in_stack_00000030;
    }
  }
  fVar11 = *(float *)(unaff_r4 + 0x288);
  fVar12 = *(float *)(unaff_r4 + 0x2c8);
  fVar10 = fVar11 * _FUN_0c6b513c;
  uVar4 = uVar4 & 0xfffffff;
  uVar6 = uVar4 | (uint)(fVar12 < fVar10) << 0x1f | (uint)(fVar12 == fVar10) << 0x1e;
  uVar5 = uVar6 | (uint)(NAN(fVar12) || NAN(fVar10)) << 0x1c;
  bVar7 = (byte)(uVar6 >> 0x18);
  if ((bool)(bVar7 >> 6 & 1) || bVar7 >> 7 != ((byte)(uVar5 >> 0x1c) & 1)) {
LAB_0c6b510c:
    fVar10 = 0.0;
  }
  else {
    fVar10 = fVar11 * 0.92;
    uVar5 = uVar4 | (uint)(fVar12 < fVar10) << 0x1f | (uint)(fVar12 == fVar10) << 0x1e |
            (uint)(fVar10 <= fVar12) << 0x1d;
    if ((-1 < (int)uVar5) ||
       (uVar4 = uVar4 | (uint)(fVar12 < 130.0) << 0x1f | (uint)(fVar12 == 130.0) << 0x1e,
       uVar5 = uVar4 | (uint)NAN(fVar12) << 0x1c, bVar7 = (byte)(uVar4 >> 0x18),
       (bool)(bVar7 >> 6 & 1) || bVar7 >> 7 != ((byte)(uVar5 >> 0x1c) & 1))) goto LAB_0c6b510c;
    fVar12 = fVar12 / fVar11;
    uVar2 = FUN_0c67ddfc(fVar12 * 0.3582 + fVar12 * 0.6177 * fVar12 + 0.02);
    uVar9 = FUN_0c685170(0,(int)((ulonglong)in_d0 >> 0x20),uVar2);
    fVar11 = (float)FUN_0c67e49c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
    uVar5 = uVar5 & 0xfffffff | (uint)(fVar12 < 0.75) << 0x1f | (uint)(fVar12 == 0.75) << 0x1e |
            (uint)(0.75 <= fVar12) << 0x1d;
    fVar10 = extraout_s13;
    if ((int)uVar5 < 0) {
      fVar10 = 1.05;
    }
    if ((int)uVar5 < 0) {
      fVar11 = fVar11 * fVar10;
    }
    uVar2 = FUN_0c67ddfc(*(float *)(unaff_r4 + 0x2d0) / fVar11);
    in_d0 = FUN_0c685550(uVar2);
    fVar10 = (float)FUN_0c67e49c((int)in_d0,(int)((ulonglong)in_d0 >> 0x20));
  }
  uVar9 = FUN_0c67ddb8(*(undefined4 *)(unaff_r4 + 0x2b8));
  uVar9 = _fusion_center_update_image
                    (*(undefined4 *)(unaff_r4 + 0x2d8),*(undefined4 *)(unaff_r4 + 0x2dc),(int)uVar9,
                     (int)((ulonglong)uVar9 >> 0x20));
  uVar13 = FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x288));
  _fusion_center_update_image
            ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar13,(int)((ulonglong)uVar13 >> 0x20)
            );
  fVar11 = (float)FUN_0c67e49c();
  uVar2 = FUN_0c67ddfc(fVar11 * 0.3582 + fVar11 * 0.6177 * fVar11 + 0.02);
  uVar9 = FUN_0c685170(0,(int)((ulonglong)in_d0 >> 0x20),uVar2);
  fVar12 = (float)FUN_0c67e49c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
  uVar4 = uVar5 & 0xfffffff | (uint)(fVar11 < 0.75) << 0x1f | (uint)(fVar11 == 0.75) << 0x1e |
          (uint)(0.75 <= fVar11) << 0x1d;
  if ((int)uVar4 < 0) {
    uVar9 = _fusion_async_cb(*(undefined4 *)(unaff_r4 + 0x2e0),*(undefined4 *)(unaff_r4 + 0x2e4),0,
                             0x400aa3d7);
    uVar13 = FUN_0c67ddb8(*(undefined4 *)(unaff_r4 + 0x2b8));
    uVar9 = _fusion_center_update_image
                      ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar13,
                       (int)((ulonglong)uVar13 >> 0x20));
    uVar9 = fusion_center_subscribe_all((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x400c0000);
    fVar12 = fVar12 * 1.05;
  }
  else {
    uVar9 = _fusion_async_cb(*(undefined4 *)(unaff_r4 + 0x2e0),*(undefined4 *)(unaff_r4 + 0x2e4),0,
                             0x400aa3d7);
    uVar13 = FUN_0c67ddb8(*(undefined4 *)(unaff_r4 + 0x2b8));
    uVar9 = _fusion_center_update_image
                      ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar13,
                       (int)((ulonglong)uVar13 >> 0x20));
    uVar9 = fusion_center_subscribe_all((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x400c0000);
  }
  uVar13 = FUN_0c67ddfc(fVar12);
  uVar2 = _fusion_center_update_image
                    ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar13,
                     (int)((ulonglong)uVar13 >> 0x20));
  uVar9 = FUN_0c685550(uVar2);
  fVar11 = (float)FUN_0c67e49c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
  FUN_0c67ddfc();
  FUN_0c67ddfc(fVar10);
  FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x27c));
  FUN_0c36f218(2,0x2ccd12f4,0x2ccd1414);
  iVar3 = eventbus_cb(*(undefined4 *)(unaff_r4 + 0x284));
  FUN_0c36f218(2,0x2ccd12f4,0x2ccd1436,iVar3);
  if (iVar3 == 0) {
    uVar13 = FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x27c));
    uVar2 = FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x284));
    uVar9 = FUN_0c685550(uVar2);
    iVar1 = FUN_0c67e3a4((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar9,
                         (int)((ulonglong)uVar9 >> 0x20));
    if (iVar1 == 0) {
      fVar12 = *(float *)(unaff_r4 + 0x27c);
      uVar6 = uVar4 & 0xfffffff;
      uVar5 = uVar6 | (uint)(fVar12 < 80.0) << 0x1f | (uint)(fVar12 == 80.0) << 0x1e;
      uVar4 = uVar5 | (uint)NAN(fVar12) << 0x1c;
      bVar7 = (byte)(uVar5 >> 0x18);
      if (!(bool)(bVar7 >> 6 & 1) && bVar7 >> 7 == ((byte)(uVar4 >> 0x1c) & 1)) goto LAB_0c6b50ee;
      uVar4 = uVar6 | (uint)(fVar10 < 20.0) << 0x1f | (uint)(fVar10 == 20.0) << 0x1e;
      uVar5 = uVar4 | (uint)NAN(fVar10) << 0x1c;
      bVar7 = (byte)(uVar4 >> 0x18);
      if ((!(bool)(bVar7 >> 6 & 1) && bVar7 >> 7 == ((byte)(uVar5 >> 0x1c) & 1)) &&
         (uVar5 = uVar6 | (uint)(fVar10 < 65.0) << 0x1f | (uint)(fVar10 == 65.0) << 0x1e |
                  (uint)(65.0 <= fVar10) << 0x1d, (int)uVar5 < 0)) {
        uVar2 = FUN_0c67ddfc(fVar12 - fVar10);
        uVar9 = FUN_0c682834(uVar2);
        iVar1 = FUN_0c67e3a4((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40140000);
        if (iVar1 == 0) {
          uVar2 = FUN_0c67ddfc((fVar10 + *(float *)(unaff_r4 + 0x27c)) * 0.5);
          uVar9 = FUN_0c685550(uVar2);
          uVar2 = FUN_0c67e49c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
          *(undefined4 *)(unaff_r4 + 0x27c) = uVar2;
          goto LAB_0c6b51a6;
        }
        goto LAB_0c6b5106;
      }
    }
    else {
LAB_0c6b50ee:
      uVar6 = uVar4 & 0xfffffff | (uint)(fVar10 < 20.0) << 0x1f | (uint)(fVar10 == 20.0) << 0x1e;
      uVar5 = uVar6 | (uint)NAN(fVar10) << 0x1c;
      bVar7 = (byte)(uVar6 >> 0x18);
      if (((bool)(bVar7 >> 6 & 1) || bVar7 >> 7 != ((byte)(uVar5 >> 0x1c) & 1)) ||
         (uVar5 = uVar4 & 0xfffffff | (uint)(fVar10 < 65.0) << 0x1f | (uint)(fVar10 == 65.0) << 0x1e
                  | (uint)(65.0 <= fVar10) << 0x1d, -1 < (int)uVar5)) {
        *(undefined4 *)(unaff_r4 + 0x27c) = *(undefined4 *)(unaff_r4 + 0x284);
      }
      else {
LAB_0c6b5106:
        *(float *)(unaff_r4 + 0x27c) = fVar10;
      }
    }
LAB_0c6b51a6:
    uVar13 = FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x27c));
    uVar2 = FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x284));
    uVar9 = FUN_0c685550(uVar2);
    iVar1 = FUN_0c67e3a4((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar9,
                         (int)((ulonglong)uVar9 >> 0x20));
    fVar12 = *(float *)(unaff_r4 + 0x27c);
    if (iVar1 != 0) {
      uVar4 = uVar5 & 0xfffffff | (uint)(fVar12 < fVar11) << 0x1f | (uint)(fVar12 == fVar11) << 0x1e
              | (uint)(fVar11 <= fVar12) << 0x1d;
      bVar7 = (byte)(uVar4 >> 0x18);
      if (-1 < (int)uVar4) goto LAB_0c6b52f0;
      fVar10 = 60.0;
      goto LAB_0c6b51e8;
    }
LAB_0c6b544a:
    if (((fVar12 == 60.0 || fVar12 < 60.0 != NAN(fVar12)) ||
        (fVar11 == 50.0 || fVar11 < 50.0 != NAN(fVar11))) ||
       (fVar12 == fVar11 || fVar12 < fVar11 != (NAN(fVar12) || NAN(fVar11)))) goto LAB_0c6b52f0;
  }
  else {
    fVar12 = *(float *)(unaff_r4 + 0x27c);
    uVar6 = uVar4 & 0xfffffff | (uint)(fVar12 < 15.0) << 0x1f | (uint)(fVar12 == 15.0) << 0x1e |
            (uint)(15.0 <= fVar12) << 0x1d;
    if (-1 < (int)uVar6) {
      uVar4 = uVar4 & 0xfffffff | (uint)(fVar12 < 90.0) << 0x1f | (uint)(fVar12 == 90.0) << 0x1e;
      uVar6 = uVar4 | (uint)NAN(fVar12) << 0x1c;
      bVar7 = (byte)(uVar4 >> 0x18);
      bVar8 = (byte)(uVar6 >> 0x18);
      if (!(bool)(bVar7 >> 6 & 1) && bVar7 >> 7 == (bVar8 >> 4 & 1)) goto LAB_0c6b5286;
LAB_0c6b53da:
      if ((fVar10 != 20.0 && fVar10 < 20.0 == NAN(fVar10)) &&
         ((char)(bVar8 & 0xf | (byte)(((uint)(fVar10 < 65.0) << 0x1f) >> 0x18) |
                 (byte)(((uint)(fVar10 == 65.0) << 0x1e) >> 0x18) |
                (byte)(((uint)(65.0 <= fVar10) << 0x1d) >> 0x18)) < '\0')) {
        uVar2 = FUN_0c67ddfc(fVar12 - fVar10);
        uVar9 = FUN_0c682834(uVar2);
        iVar1 = FUN_0c67e3a4((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40140000);
        if (iVar1 == 0) {
          uVar2 = FUN_0c67ddfc((fVar10 + *(float *)(unaff_r4 + 0x27c)) * 0.5);
          uVar9 = FUN_0c685550(uVar2);
          uVar2 = FUN_0c67e49c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
          *(undefined4 *)(unaff_r4 + 0x27c) = uVar2;
          goto LAB_0c6b52f0;
        }
        goto LAB_0c6b52ec;
      }
      goto LAB_0c6b544a;
    }
LAB_0c6b5286:
    uVar4 = uVar6 & 0xfffffff | (uint)(fVar10 < 15.0) << 0x1f | (uint)(fVar10 == 15.0) << 0x1e |
            (uint)(15.0 <= fVar10) << 0x1d;
    if ((((int)uVar4 < 0) ||
        (uVar6 = uVar6 & 0xfffffff | (uint)(fVar10 < 90.0) << 0x1f | (uint)(fVar10 == 90.0) << 0x1e,
        uVar4 = uVar6 | (uint)NAN(fVar10) << 0x1c, bVar7 = (byte)(uVar6 >> 0x18),
        !(bool)(bVar7 >> 6 & 1) && bVar7 >> 7 == ((byte)(uVar4 >> 0x1c) & 1))) &&
       (((char)((byte)((uVar4 & 0xfffffff) >> 0x18) |
                (byte)(((uint)(fVar11 < 15.0) << 0x1f) >> 0x18) |
                (byte)(((uint)(fVar11 == 15.0) << 0x1e) >> 0x18) |
               (byte)(((uint)(15.0 <= fVar11) << 0x1d) >> 0x18)) < '\0' ||
        (uVar6 = uVar4 & 0xfffffff | (uint)(fVar11 < 90.0) << 0x1f | (uint)(fVar11 == 90.0) << 0x1e,
        uVar4 = uVar6 | (uint)NAN(fVar11) << 0x1c, bVar7 = (byte)(uVar6 >> 0x18),
        !(bool)(bVar7 >> 6 & 1) && bVar7 >> 7 == ((byte)(uVar4 >> 0x1c) & 1))))) {
LAB_0c6b4e3e:
      *(undefined4 *)(unaff_r4 + 0x27c) = 0xbf800000;
      *unaff_r6 = -1.0;
      return iVar1;
    }
    uVar6 = uVar4 & 0xfffffff | (uint)(fVar12 < 15.0) << 0x1f | (uint)(fVar12 == 15.0) << 0x1e |
            (uint)(15.0 <= fVar12) << 0x1d;
    if (-1 < (int)uVar6) {
      uVar4 = uVar4 & 0xfffffff | (uint)(fVar12 < 90.0) << 0x1f | (uint)(fVar12 == 90.0) << 0x1e;
      uVar6 = uVar4 | (uint)NAN(fVar12) << 0x1c;
      bVar7 = (byte)(uVar4 >> 0x18);
      bVar8 = (byte)(uVar6 >> 0x18);
      if ((bool)(bVar7 >> 6 & 1) || bVar7 >> 7 != (bVar8 >> 4 & 1)) goto LAB_0c6b53da;
    }
    uVar4 = uVar6 & 0xfffffff | (uint)(fVar10 < 15.0) << 0x1f | (uint)(fVar10 == 15.0) << 0x1e;
    uVar5 = uVar4 | (uint)NAN(fVar10) << 0x1c;
    bVar7 = (byte)(uVar4 >> 0x18);
    if ((!(bool)(bVar7 >> 6 & 1) && bVar7 >> 7 == ((byte)(uVar5 >> 0x1c) & 1)) &&
       (uVar5 = uVar6 & 0xfffffff | (uint)(fVar10 < 90.0) << 0x1f | (uint)(fVar10 == 90.0) << 0x1e |
                (uint)(90.0 <= fVar10) << 0x1d, (int)uVar5 < 0)) {
LAB_0c6b52ec:
      *(float *)(unaff_r4 + 0x27c) = fVar10;
      goto LAB_0c6b52f0;
    }
    bVar7 = (byte)(uVar5 >> 0x18) & 0xf;
    if (fVar11 == 15.0 || fVar11 < 15.0 != NAN(fVar11)) goto LAB_0c6b52f0;
    fVar10 = 90.0;
LAB_0c6b51e8:
    if (-1 < (char)(bVar7 & 0xf | (byte)(((uint)(fVar11 < fVar10) << 0x1f) >> 0x18) |
                    (byte)(((uint)(fVar11 == fVar10) << 0x1e) >> 0x18) |
                   (byte)(((uint)(fVar10 <= fVar11) << 0x1d) >> 0x18))) goto LAB_0c6b52f0;
  }
  *(float *)(unaff_r4 + 0x27c) = fVar11;
LAB_0c6b52f0:
  FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x27c));
  FUN_0c36f218(2,0x2ccd12f4,0x2ccd1450);
  if ((*(char *)(unaff_r4 + 0x2b0) != '\0') && (*(float *)(unaff_r4 + 0x27c) != -1.0)) {
    FUN_0c67ddfc(*(float *)(unaff_r4 + 0x27c));
    FUN_0c36f218(2,0x2ccd12f4,0x2ccd145d);
    FUN_0c6b4630(*(undefined4 *)(unaff_r4 + 0x2c0),*(undefined4 *)(unaff_r4 + 0x2c4),
                 *(undefined4 *)(unaff_r4 + 0x2a8),*(undefined4 *)(unaff_r4 + 0x2ac));
    *(int *)(unaff_r4 + 0x27c) = (int)uVar9;
    FUN_0c67ddfc((int)uVar9);
    FUN_0c36f218(2,0x2ccd12f4,0x2ccd1473);
  }
  cStack00000024 = (char)(int)(*(float *)(unaff_r4 + 0x27c) + 0.5);
  *unaff_r6 = (float)(longlong)(int)cStack00000024;
  FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x27c));
  FUN_0c67ddfc((float)(longlong)(int)cStack00000024);
  FUN_0c36f218(2,0x2ccd12f4,0x2ccd1480);
  return 0;
}


