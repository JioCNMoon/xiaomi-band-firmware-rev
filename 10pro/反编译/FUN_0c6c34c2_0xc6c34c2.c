// FUN_0c6c34c2 @ 0xc6c34c2  (thumb)

int FUN_0c6c34c2(void)

{
  bool bVar1;
  undefined4 uVar2;
  float fVar3;
  float *unaff_r4;
  int unaff_r6;
  char in_NG;
  undefined8 uVar4;
  float in_s13;
  float in_s14;
  float in_s15;
  int iVar5;
  
  if (in_NG == '\0') {
    if ((int)((uint)(in_s13 < 160.0) << 0x1f) < 0) {
      if (in_s15 >= 2000.0) {
        if (in_s15 < 2000.0 == NAN(in_s15)) {
          if ((int)((uint)(in_s15 < 2250.0) << 0x1f) < 0) {
LAB_0c6c3580:
            *unaff_r4 = 30.0;
            goto LAB_0c6bee7a;
          }
          if ((int)((uint)(in_s15 < 2500.0) << 0x1f) < 0) goto LAB_0c6c34ea;
          if ((int)((uint)(in_s15 < 2750.0) << 0x1f) < 0) {
            *unaff_r4 = 35.0;
            goto LAB_0c6bee7a;
          }
          if ((int)((uint)(in_s15 < 3000.0) << 0x1f) < 0) {
            *unaff_r4 = in_s14;
            goto LAB_0c6bee7a;
          }
          if ((int)((uint)(in_s15 < 3200.0) << 0x1f) < 0) {
            *unaff_r4 = 45.0;
            goto LAB_0c6bee7a;
          }
        }
        *unaff_r4 = 50.0;
        goto LAB_0c6bee7a;
      }
    }
    else if (in_s13 < 170.0) {
      if (in_s15 >= 2000.0) {
        if (in_s15 < 2000.0 == NAN(in_s15)) {
          if ((int)((uint)(in_s15 < 2250.0) << 0x1f) < 0) {
LAB_0c6c360e:
            *unaff_r4 = 29.0;
            goto LAB_0c6bee7a;
          }
          if ((int)((uint)(in_s15 < 2500.0) << 0x1f) < 0) goto LAB_0c6c3580;
          if ((int)((uint)(in_s15 < 2750.0) << 0x1f) < 0) {
            *unaff_r4 = 34.0;
            goto LAB_0c6bee7a;
          }
          if ((int)((uint)(in_s15 < 3000.0) << 0x1f) < 0) {
            *unaff_r4 = 39.0;
            goto LAB_0c6bee7a;
          }
          if ((int)((uint)(in_s15 < 3200.0) << 0x1f) < 0) {
            *unaff_r4 = 42.0;
            goto LAB_0c6bee7a;
          }
        }
        *unaff_r4 = 48.0;
        goto LAB_0c6bee7a;
      }
    }
    else {
      if (in_s13 < 170.0 != NAN(in_s13)) goto LAB_0c6bee7a;
      if (in_s15 >= 2000.0) {
        if (in_s15 < 2000.0 == NAN(in_s15)) {
          if ((int)((uint)(in_s15 < 2250.0) << 0x1f) < 0) {
            *unaff_r4 = 27.0;
            goto LAB_0c6bee7a;
          }
          if ((int)((uint)(in_s15 < 2500.0) << 0x1f) < 0) goto LAB_0c6c360e;
          if ((int)((uint)(in_s15 < 2750.0) << 0x1f) < 0) {
            *unaff_r4 = 32.0;
            goto LAB_0c6bee7a;
          }
          if ((int)((uint)(in_s15 < 3000.0) << 0x1f) < 0) {
            *unaff_r4 = 37.0;
            goto LAB_0c6bee7a;
          }
          if ((int)((uint)(in_s15 < 3200.0) << 0x1f) < 0) {
            *unaff_r4 = in_s14;
            goto LAB_0c6bee7a;
          }
        }
        *unaff_r4 = 45.0;
        goto LAB_0c6bee7a;
      }
    }
  }
  else if (in_s15 >= 2000.0) {
    if (in_s15 < 2000.0 == NAN(in_s15)) {
      if ((int)((uint)(in_s15 < 2250.0) << 0x1f) < 0) {
LAB_0c6c34ea:
        *unaff_r4 = 32.0;
        goto LAB_0c6bee7a;
      }
      if ((int)((uint)(in_s15 < 2500.0) << 0x1f) < 0) {
        *unaff_r4 = 38.0;
        goto LAB_0c6bee7a;
      }
      if ((int)((uint)(in_s15 < 2750.0) << 0x1f) < 0) {
        *unaff_r4 = 39.0;
        goto LAB_0c6bee7a;
      }
      if ((int)((uint)(in_s15 < 3000.0) << 0x1f) < 0) {
        *unaff_r4 = 43.0;
        goto LAB_0c6bee7a;
      }
      if ((int)((uint)(in_s15 < 3200.0) << 0x1f) < 0) {
        *unaff_r4 = 48.0;
        goto LAB_0c6bee7a;
      }
    }
    *unaff_r4 = 52.0;
    goto LAB_0c6bee7a;
  }
  *unaff_r4 = 23.0;
LAB_0c6bee7a:
  uVar2 = FUN_0c67ddfc(*unaff_r4 * 10.0);
  uVar4 = FUN_0c685550(uVar2);
  fVar3 = (float)FUN_0c67e49c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  fVar3 = fVar3 / 10.0;
  if ((int)((uint)(fVar3 < 10.0) << 0x1f) < 0) {
    bVar1 = fVar3 < 0.0 == NAN(fVar3);
    iVar5 = (uint)(fVar3 != 0.0 && bVar1) * 0x41200000 + (uint)(fVar3 == 0.0 || !bVar1) * (int)fVar3
    ;
  }
  else {
    bVar1 = fVar3 < 80.0 == NAN(fVar3);
    iVar5 = (uint)(fVar3 != 80.0 && bVar1) * 0x42a00000 +
            (uint)(fVar3 == 80.0 || !bVar1) * (int)fVar3;
  }
  FUN_0c67ddfc(iVar5);
  FUN_0c36f218(2,0x2ccd1ea8,0x2ccd1e94);
  FUN_0c36f218(2,0x2ccd1ea8,0x2ccd1eb7,*(undefined4 *)(unaff_r6 + 0xbc));
  FUN_0c36f218(2,0x2ccd1ea8,0x2ccd1ec7,*(undefined4 *)(unaff_r6 + 0xc0));
  FUN_0c36f218(2,0x2ccd1ea8,0x2ccd1ed8,*(undefined4 *)(unaff_r6 + 0xc4));
  FUN_0c36f218(2,0x2ccd1ea8,0x2ccd1ee9,*(undefined4 *)(unaff_r6 + 200));
  return iVar5;
}


