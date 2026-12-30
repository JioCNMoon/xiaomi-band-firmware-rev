// FUN_0c404a80 @ 0xc404a80  (thumb)

undefined4 FUN_0c404a80(void)

{
  short *psVar1;
  byte bVar2;
  undefined1 uVar3;
  float fVar4;
  uint uVar5;
  float fVar6;
  int iVar7;
  byte bVar8;
  uint *puVar9;
  float *pfVar10;
  int iVar11;
  uint uVar12;
  float *pfVar13;
  uint uVar14;
  int unaff_r4;
  int unaff_r5;
  uint uVar15;
  int unaff_r6;
  float *unaff_r7;
  float *pfVar16;
  int iVar17;
  uint uVar18;
  undefined8 unaff_d8;
  uint in_stack_0000001c;
  
  FUN_0c3fb028(0x200adcb8);
  FUN_0c3faf38(0x2c76281c,0x2c7627dc);
  screen_user_activity_ms();
  FUN_0c440398();
  FUN_0c3fb028(0x200adcd0);
  FUN_0c3faf38(0x2c75ee80,0x2c75ee00);
  screen_user_activity_ms();
  FUN_0c440398();
  FUN_0c3fb028(0x200adca0);
  FUN_0c3faf38(0x2c761800,0x2c761780);
  screen_user_activity_ms();
  FUN_0c440398();
  FUN_0c440338();
  pfVar10 = (float *)0x2c761b40;
  pfVar16 = (float *)(unaff_r6 + 0x2da0);
  pfVar13 = unaff_r7;
  do {
    fVar4 = *pfVar10;
    fVar6 = pfVar10[1];
    pfVar10 = pfVar10 + 2;
    *pfVar13 = fVar4;
    pfVar13[1] = fVar6;
    pfVar13 = pfVar13 + 2;
  } while (pfVar10 != (float *)0x2c761b58);
  *pfVar13 = fRam2c761b58;
  iVar17 = 0x2c761b5c;
  pfVar13 = unaff_r7;
  do {
    iVar11 = iVar17 + 8;
    iVar7 = unaff_r5 + 0x10;
    do {
      fVar6 = (float)((ulonglong)unaff_d8 >> 0x20);
      fVar4 = *pfVar13 +
              (fVar6 + (float)(longlong)(int)*(short *)(iVar11 + -8) * 1.7356551e-06) *
              *(float *)(iVar7 + -0x10);
      *pfVar13 = fVar4;
      fVar4 = fVar4 + (fVar6 + (float)(longlong)(int)*(short *)(iVar11 + -6) * 1.7356551e-06) *
                      *(float *)(iVar7 + -0xc);
      *pfVar13 = fVar4;
      fVar4 = fVar4 + (fVar6 + (float)(longlong)(int)*(short *)(iVar11 + -4) * 1.7356551e-06) *
                      *(float *)(iVar7 + -8);
      *pfVar13 = fVar4;
      psVar1 = (short *)(iVar11 + -2);
      iVar11 = iVar11 + 8;
      *pfVar13 = fVar4 + (fVar6 + (float)(longlong)(int)*psVar1 * 1.7356551e-06) *
                         *(float *)(iVar7 + -4);
      iVar7 = iVar7 + 0x10;
    } while (iVar17 + 0x48 != iVar11);
    pfVar13 = pfVar13 + 1;
    iVar17 = iVar17 + 0x40;
    pfVar10 = pfVar16;
  } while ((float *)(unaff_r5 + 0x1a1c) != pfVar13);
  do {
    pfVar13 = unaff_r7 + 1;
    *pfVar10 = *unaff_r7;
    pfVar10 = pfVar10 + 1;
    unaff_r7 = pfVar13;
  } while (pfVar13 != (float *)(unaff_r5 + 0x1a1c));
  uVar15 = 0;
  FUN_0c3f0cf0(pfVar16,7,pfVar16);
  uVar14 = 0;
  pfVar13 = pfVar16;
  do {
    fVar6 = *pfVar13;
    *pfVar13 = fVar6;
    pfVar13 = pfVar13 + 1;
    fVar4 = pfVar16[uVar15];
    if (fVar6 != fVar4 && fVar6 < fVar4 == (NAN(fVar6) || NAN(fVar4))) {
      uVar15 = uVar14 & 0xff;
    }
    uVar14 = uVar14 + 1;
  } while (uVar14 != 7);
  if ((1 < uVar15) && ((int)((uint)(pfVar16[uVar15] < 0.5) << 0x1f) < 0)) {
    FUN_0c486028(pfVar16[uVar15]);
    city_list_create(2,0x2c75e2ec,0x2c75e2f1,0x49);
    uVar15 = 0;
  }
  fVar4 = pfVar16[uVar15];
  *(char *)(unaff_r4 + 0xdbc) = (char)uVar15;
  if ((uVar15 == 1) && ((int)((uint)((float)unaff_d8 < 1.48) << 0x1f) < 0)) {
    city_list_create(2,0x2c75e2ec,0x2c75e303,0x49);
    *(undefined1 *)(unaff_r4 + 0xdbc) = 0;
  }
  FUN_0c486028(fVar4);
  city_list_create(2,0x2c75e2ec,0x2c75e310,0x49);
  iVar17 = 2;
  uVar3 = *(undefined1 *)(unaff_r4 + 0xdbc);
  *(undefined4 *)(unaff_r4 + 0xdc0) = 0;
  while( true ) {
    iVar7 = *(int *)(unaff_r4 + 0xde8);
    *(undefined1 *)(unaff_r4 + iVar7 + 0xdc4) = uVar3;
    uVar15 = *(uint *)(unaff_r4 + 0xdd8);
    uVar14 = iVar7 + 1;
    if (uVar15 <= uVar14) {
      uVar14 = 0;
    }
    *(uint *)(unaff_r4 + 0xde8) = uVar14;
    uVar14 = *(int *)(unaff_r4 + 0xde4) + 1;
    *(uint *)(unaff_r4 + 0xde4) = uVar14;
    if (uVar14 < uVar15) {
      if (*(char *)(unaff_r4 + 0xddc) == '\0') {
        *(undefined2 *)(unaff_r4 + 0xddc) = 1;
      }
    }
    else {
      func_0x0c4349c0(&stack0x0000001c,0);
      bVar8 = 0;
      while( true ) {
        uVar14 = (uint)bVar8;
        bVar8 = bVar8 + 1;
        if (uVar15 <= uVar14) break;
        bVar2 = *(byte *)(unaff_r6 + 0x2dc4 + uVar14);
        (&stack0x0000001c)[bVar2] = (&stack0x0000001c)[bVar2] + 1;
      }
      uVar5 = 1;
      uVar14 = 0;
      puVar9 = &stack0x0000001c;
      uVar12 = in_stack_0000001c;
      do {
        puVar9 = puVar9 + 1;
        uVar18 = uVar5 & 0xff;
        uVar5 = uVar5 + 1;
        if (uVar12 < *puVar9) {
          uVar12 = *puVar9;
          uVar14 = uVar18;
        }
      } while (uVar5 != 7);
      if ((float)uVar12 / (float)(longlong)(int)uVar15 < *(float *)(unaff_r4 + 0xde0)) {
        if ((int)((uint)((float)uVar12 / (float)(longlong)(int)uVar15 < 0.3) << 0x1f) < 0) {
          *(undefined1 *)(unaff_r4 + 0xddd) = 0;
        }
      }
      else {
        *(char *)(unaff_r4 + 0xddd) = (char)uVar14;
      }
    }
    if (iVar17 == 1) break;
    iVar17 = 1;
  }
  bVar8 = *(byte *)(unaff_r4 + 0xddd);
  if ((uint)bVar8 != (int)*(char *)(unaff_r4 + 0xdec)) {
    city_list_create(2,0x2c75e2b1,0x2c75e325,0x49);
    *(byte *)(unaff_r4 + 0xdec) = bVar8;
  }
  return 1;
}


