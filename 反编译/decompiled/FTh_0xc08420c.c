/* FTh @ 0xc08420c */

undefined4 FTh(void)

{
  float *pfVar1;
  uint uVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r8;
  int in_fpscr;
  float in_s15;
  float unaff_s16;
  
  do {
    if (-1 < in_fpscr) {
      *(float *)(unaff_r4 + 0x7c) = unaff_s16;
      return 1;
    }
    uVar2 = *(int *)(unaff_r4 + 0x80) + 1;
    *(undefined4 *)(unaff_r4 + 0x7c) = unaff_r8;
    *(uint *)(unaff_r4 + 0x80) = uVar2;
    unaff_s16 = unaff_s16 - in_s15;
    if (uVar2 < *(uint *)(*(int *)(unaff_r4 + 0x68) + 4)) {
      if (unaff_s16 == 0.0 || unaff_s16 < 0.0 != NAN(unaff_s16)) {
        return 1;
      }
    }
    else {
      *(undefined4 *)(unaff_r4 + 0x80) = unaff_r5;
      if (unaff_s16 == 0.0 || unaff_s16 < 0.0 != NAN(unaff_s16)) {
        return 1;
      }
      uVar2 = 0;
    }
    pfVar1 = (float *)func_0x0c0a84b8(*(int *)(unaff_r4 + 0x68),uVar2);
    in_s15 = *pfVar1;
    in_fpscr = (uint)(in_s15 < unaff_s16) << 0x1f;
  } while( true );
}

