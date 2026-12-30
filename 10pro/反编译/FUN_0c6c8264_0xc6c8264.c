// FUN_0c6c8264 @ 0xc6c8264  (thumb)

int FUN_0c6c8264(undefined2 *param_1,undefined4 param_2,uint param_3)

{
  bool bVar1;
  float *pfVar2;
  undefined4 uVar3;
  float fVar4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined8 uVar5;
  float in_s12;
  float in_s13;
  float in_s14;
  float in_s15;
  int iVar6;
  float unaff_s16;
  
  *param_1 = (short)param_1;
  pfVar2 = (float *)-unaff_r7;
  if ((int)((uint)(in_s13 < 120.0) << 0x1f) < 0) {
    if (in_s15 < 2000.0) goto LAB_0c6bee7a;
    if (in_s15 < 2000.0 == NAN(in_s15)) {
      if ((int)((uint)(in_s15 < 2250.0) << 0x1f) < 0) {
        *pfVar2 = 55.0;
        goto LAB_0c6bee7a;
      }
      if ((int)((uint)(in_s15 < 2500.0) << 0x1f) < 0) {
        *pfVar2 = 61.0;
        goto LAB_0c6bee7a;
      }
      if ((int)((uint)(in_s15 < 2750.0) << 0x1f) < 0) {
LAB_0c6c832a:
        *pfVar2 = 64.0;
        goto LAB_0c6bee7a;
      }
      if ((int)((uint)(in_s15 < 3000.0) << 0x1f) < 0) {
        *pfVar2 = 62.0;
        goto LAB_0c6bee7a;
      }
LAB_0c6c83bc:
      if ((int)((uint)(in_s15 < 3200.0) << 0x1f) < 0) {
        *pfVar2 = 66.0;
        goto LAB_0c6bee7a;
      }
    }
  }
  else {
    if (-1 < (int)((uint)(in_s13 < 130.0) << 0x1f)) {
      if (-1 < (int)((uint)(in_s13 < 140.0) << 0x1f)) {
        if ((int)((uint)(in_s13 < 150.0) << 0x1f) < 0) {
          if (in_s15 < 2000.0) goto LAB_0c6bee7a;
          if (in_s15 < 2000.0 == NAN(in_s15)) {
            if ((int)((uint)(in_s15 < 2250.0) << 0x1f) < 0) {
              *pfVar2 = in_s14;
              goto LAB_0c6bee7a;
            }
            if ((int)((uint)(in_s15 < 2500.0) << 0x1f) < 0) {
              *pfVar2 = 45.0;
              goto LAB_0c6bee7a;
            }
            if ((int)((uint)(in_s15 < 2750.0) << 0x1f) < 0) {
              *pfVar2 = 49.0;
              goto LAB_0c6bee7a;
            }
            if ((int)((uint)(in_s15 < 3000.0) << 0x1f) < 0) {
              *pfVar2 = 52.0;
              goto LAB_0c6bee7a;
            }
            if ((int)((uint)(in_s15 < 3200.0) << 0x1f) < 0) {
              *pfVar2 = 54.0;
              goto LAB_0c6bee7a;
            }
          }
          *pfVar2 = 59.0;
          goto LAB_0c6bee7a;
        }
        if ((int)((uint)(in_s13 < 160.0) << 0x1f) < 0) {
          if (in_s15 < 2000.0) goto LAB_0c6bee7a;
          if (in_s15 < 2000.0 == NAN(in_s15)) {
            if ((int)((uint)(in_s15 < 2250.0) << 0x1f) < 0) {
              *pfVar2 = 43.0;
              goto LAB_0c6bee7a;
            }
            if ((int)((uint)(in_s15 < 2500.0) << 0x1f) < 0) {
              *pfVar2 = 44.0;
              goto LAB_0c6bee7a;
            }
            if ((int)((uint)(in_s15 < 2750.0) << 0x1f) < 0) {
LAB_0c6c854a:
              *pfVar2 = 47.0;
              goto LAB_0c6bee7a;
            }
            if ((int)((uint)(in_s15 < 3000.0) << 0x1f) < 0) goto LAB_0c6c8560;
            if ((int)((uint)(in_s15 < 3200.0) << 0x1f) < 0) goto LAB_0c6c8576;
          }
          *pfVar2 = 57.0;
        }
        else {
          if (in_s13 < 170.0) {
            if (in_s15 >= 2000.0) {
              if (in_s15 < 2000.0 == NAN(in_s15)) {
                if ((int)((uint)(in_s15 < 2250.0) << 0x1f) < 0) {
                  *pfVar2 = 33.0;
                  goto LAB_0c6bee7a;
                }
                if ((int)((uint)(in_s15 < 2500.0) << 0x1f) < 0) {
                  *pfVar2 = 36.0;
                  goto LAB_0c6bee7a;
                }
                if ((int)((uint)(in_s15 < 2750.0) << 0x1f) < 0) {
                  *pfVar2 = 39.0;
                  goto LAB_0c6bee7a;
                }
                if ((int)((uint)(in_s15 < 3000.0) << 0x1f) < 0) goto LAB_0c6c854a;
                if ((int)((uint)(in_s15 < 3200.0) << 0x1f) < 0) goto LAB_0c6c8560;
              }
LAB_0c6c8576:
              *pfVar2 = 53.0;
              goto LAB_0c6bee7a;
            }
          }
          else {
            if (in_s13 < 170.0 != NAN(in_s13)) goto LAB_0c6bee7a;
            if (in_s15 >= 2000.0) {
              if (in_s15 < 2000.0 == NAN(in_s15)) {
                if ((int)((uint)(in_s15 < 2250.0) << 0x1f) < 0) {
                  *pfVar2 = in_s12;
                  goto LAB_0c6bee7a;
                }
                if ((int)((uint)(in_s15 < 2500.0) << 0x1f) < 0) {
                  *pfVar2 = 35.0;
                  goto LAB_0c6bee7a;
                }
                if ((int)((uint)(in_s15 < 2750.0) << 0x1f) < 0) {
                  *pfVar2 = 37.0;
                  goto LAB_0c6bee7a;
                }
                if ((int)((uint)(in_s15 < 3000.0) << 0x1f) < 0) {
                  *pfVar2 = 43.0;
                  goto LAB_0c6bee7a;
                }
                if ((int)((uint)(in_s15 < 3200.0) << 0x1f) < 0) goto LAB_0c6c854a;
              }
LAB_0c6c8560:
              *pfVar2 = 50.0;
              goto LAB_0c6bee7a;
            }
          }
          *pfVar2 = 31.0;
        }
        goto LAB_0c6bee7a;
      }
      if (in_s15 < 2000.0) goto LAB_0c6bee7a;
      if (in_s15 < 2000.0 == NAN(in_s15)) {
        if ((int)((uint)(in_s15 < 2250.0) << 0x1f) < 0) {
          *pfVar2 = 42.0;
          goto LAB_0c6bee7a;
        }
        if ((int)((uint)(in_s15 < 2500.0) << 0x1f) < 0) goto LAB_0c6c837a;
        if ((int)((uint)(in_s15 < 2750.0) << 0x1f) < 0) {
          *pfVar2 = 56.0;
          goto LAB_0c6bee7a;
        }
        if ((int)((uint)(in_s15 < 3000.0) << 0x1f) < 0) goto LAB_0c6c83a6;
        if ((int)((uint)(in_s15 < 3200.0) << 0x1f) < 0) {
          *pfVar2 = unaff_s16;
          goto LAB_0c6bee7a;
        }
      }
      *pfVar2 = 62.0;
      goto LAB_0c6bee7a;
    }
    if (in_s15 < 2000.0) goto LAB_0c6bee7a;
    if (in_s15 < 2000.0 == NAN(in_s15)) {
      if ((int)((uint)(in_s15 < 2250.0) << 0x1f) < 0) {
LAB_0c6c837a:
        *pfVar2 = 47.0;
        goto LAB_0c6bee7a;
      }
      if ((int)((uint)(in_s15 < 2500.0) << 0x1f) < 0) {
        *pfVar2 = 53.0;
        goto LAB_0c6bee7a;
      }
      if ((int)((uint)(in_s15 < 2750.0) << 0x1f) < 0) {
LAB_0c6c83a6:
        *pfVar2 = 58.0;
        goto LAB_0c6bee7a;
      }
      if ((int)((uint)(in_s15 < 3000.0) << 0x1f) < 0) goto LAB_0c6c832a;
      goto LAB_0c6c83bc;
    }
  }
  *pfVar2 = 67.0;
LAB_0c6bee7a:
  uVar3 = FUN_0c67ddfc(*pfVar2 * 10.0,param_2,param_3 | unaff_r5);
  uVar5 = FUN_0c685550(uVar3);
  fVar4 = (float)FUN_0c67e49c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  fVar4 = fVar4 / 10.0;
  if ((int)((uint)(fVar4 < 10.0) << 0x1f) < 0) {
    bVar1 = fVar4 < 0.0 == NAN(fVar4);
    iVar6 = (uint)(fVar4 != 0.0 && bVar1) * 0x41200000 + (uint)(fVar4 == 0.0 || !bVar1) * (int)fVar4
    ;
  }
  else {
    bVar1 = fVar4 < 80.0 == NAN(fVar4);
    iVar6 = (uint)(fVar4 != 80.0 && bVar1) * 0x42a00000 +
            (uint)(fVar4 == 80.0 || !bVar1) * (int)fVar4;
  }
  FUN_0c67ddfc(iVar6);
  FUN_0c36f218(2,0x2ccd1ea8,0x2ccd1e94);
  FUN_0c36f218(2,0x2ccd1ea8,0x2ccd1eb7,*(undefined4 *)(unaff_r6 + 0xbc));
  FUN_0c36f218(2,0x2ccd1ea8,0x2ccd1ec7,*(undefined4 *)(unaff_r6 + 0xc0));
  FUN_0c36f218(2,0x2ccd1ea8,0x2ccd1ed8,*(undefined4 *)(unaff_r6 + 0xc4));
  FUN_0c36f218(2,0x2ccd1ea8,0x2ccd1ee9,*(undefined4 *)(unaff_r6 + 200));
  return iVar6;
}


