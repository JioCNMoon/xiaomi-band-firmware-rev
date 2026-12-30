// FUN_0c2e8098 @ 0xc2e8098  (thumb)

/* WARNING: Instruction at (ram,0x0c3a77f8) overlaps instruction at (ram,0x0c3a77f6)
    */

void FUN_0c2e8098(void)

{
  code *pcVar1;
  short sVar2;
  char cVar3;
  byte bVar4;
  undefined4 unaff_10000394;
  undefined4 unaff_100003a3;
  ushort uVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  undefined1 uVar11;
  undefined2 uVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  float fVar16;
  float *unaff_r7;
  int *piVar17;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  uint in_lr;
  bool bVar18;
  undefined4 in_fpscr;
  undefined4 extraout_s0;
  float fVar19;
  float fVar20;
  undefined4 extraout_s0_00;
  float fVar21;
  float extraout_s0_01;
  float fVar22;
  float fVar23;
  float extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  float in_s14;
  float fVar24;
  undefined4 unaff_s16;
  undefined4 uVar25;
  longlong unaff_d9;
  float fVar26;
  undefined8 unaff_d10;
  float unaff_s22;
  float fVar27;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined4 unaff_s30;
  float fVar28;
  
  bVar4 = (byte)((uint)in_fpscr >> 0x18);
  if ((!(bool)(bVar4 >> 6 & 1) && bVar4 >> 7 == (bVar4 >> 4 & 1)) && ((int *)0x1 < unaff_r9)) {
    unaff_r7[0x1a] = in_s14 / (float)in_lr;
LAB_0c2e72de:
    iVar13 = unaff_r10[0x7f];
    iVar9 = unaff_r10[0x80];
    piVar15 = (int *)0x0;
    fVar27 = 0.0;
    fVar26 = (float)((ulonglong)unaff_d10 >> 0x20);
    uVar7 = (undefined4)unaff_d12;
    fVar16 = 0.0;
    piVar17 = (int *)0x0;
    fVar19 = 0.0;
    fVar20 = fVar27;
    fVar23 = fVar27;
LAB_0c2e7324:
    while( true ) {
      if ((uint)(iVar9 - iVar13 >> 2) <= (uint)fVar16) goto LAB_0c2e7f2c;
      piVar15 = *(int **)(iVar13 + (int)fVar16 * 4);
      uVar10 = piVar15[6];
      piVar8 = (int *)(uVar10 << 9);
      if ((-1 < (int)piVar8) && (piVar8 = (int *)(uVar10 & 0x30000), piVar8 != (int *)0x20000))
      break;
LAB_0c2e731c:
      fVar16 = (float)((int)fVar16 + 1);
      if (fVar16 == unaff_r7[0x19]) {
        unaff_d12 = CONCAT44(fVar20 + unaff_r7[0x1a],uVar7);
LAB_0c2e742c:
        piVar15 = (int *)unaff_r7[0x16];
        unaff_r7[0x1b] = (float)unaff_r11;
        if ((uint)unaff_r7[0xf] < 2) {
          do {
            if ((uint)(iVar9 - iVar13 >> 2) <= (uint)fVar19) goto LAB_0c2e7f2c;
            unaff_r11 = *(int **)(iVar13 + (int)fVar19 * 4);
            uVar10 = unaff_r11[6];
            fVar20 = (float)(uVar10 << 9);
            if ((-1 < (int)fVar20) && ((uVar10 & 0x30000) != 0x20000)) {
              uVar14 = uVar10 << 0x10;
              if ((uVar10 & 0xe000) == 0) {
                uVar14 = unaff_r10[6] << 0x13;
              }
              uVar14 = uVar14 >> 0x1d;
              if (uVar14 != 5) {
                fVar23 = 1.3439657e-31;
                switch(uVar14) {
                case 1:
                    /* WARNING: Read-only address (ram,0x0c2e7504) is written */
                  fRam0c2e7504 = fVar20;
                  *(ushort *)(piVar8[3] + 0x4c) =
                       (ushort)(0.0 < *(float *)(uVar14 + 0xb)) *
                       (short)(int)*(float *)(uVar14 + 0xb);
                  *(undefined2 *)(piVar8[3] + 0x24) = *(undefined2 *)(uVar14 + 0x17);
                  *(undefined2 *)(piVar8[3] + 0x26) = *(undefined2 *)(uVar14 + 0x19);
                  *(undefined2 *)(piVar8[3] + 200) = *(undefined2 *)(uVar14 + 0x1b);
                  *(undefined1 *)(piVar8[3] + 0xcb) = *(undefined1 *)(uVar14 + 0x25);
                  *(undefined1 *)(piVar8[3] + 0xca) = *(undefined1 *)(uVar14 + 0x26);
                  *(undefined2 *)(piVar8[3] + 0xcc) = *(undefined2 *)(uVar14 + 0x1d);
                  *(undefined2 *)(piVar8[3] + 0xce) = *(undefined2 *)(uVar14 + 0x1f);
                  *(undefined2 *)(piVar8[3] + 0xd0) = *(undefined2 *)(uVar14 + 0x21);
                  *(ushort *)(piVar8[3] + 0x4e) =
                       (ushort)(0.0 < *(float *)(uVar14 + 0xf)) *
                       (short)(int)*(float *)(uVar14 + 0xf);
                  *(undefined2 *)(piVar8[3] + 0xd4) = *(undefined2 *)(uVar14 + 0x27);
                  *(undefined1 *)(piVar8[3] + 0xd6) = *(undefined1 *)(uVar14 + 0x29);
                  *(undefined1 *)(piVar8[3] + 0xd7) = *(undefined1 *)(uVar14 + 0x2a);
                  *(undefined1 *)(piVar8[3] + 0xd8) = *(undefined1 *)(uVar14 + 0x2b);
                  *(undefined1 *)(piVar8[3] + 0xd9) = *(undefined1 *)(uVar14 + 0x2c);
                  *(undefined2 *)(piVar8[3] + 0xda) = *(undefined2 *)(uVar14 + 0x2d);
                  *(undefined2 *)(piVar8[3] + 0xdc) = *(undefined2 *)(uVar14 + 0x2f);
                  *(undefined1 *)(piVar8[3] + 0xde) = *(undefined1 *)(uVar14 + 0x31);
                  *(undefined1 *)(piVar8[3] + 0xdf) = *(undefined1 *)(uVar14 + 0x32);
                  *(undefined2 *)(piVar8[3] + 0xe0) = *(undefined2 *)(uVar14 + 0x33);
                  *(undefined2 *)(piVar8[3] + 0xe2) = *(undefined2 *)(uVar14 + 0x35);
                  *(undefined1 *)(piVar8[3] + 0xe4) = *(undefined1 *)(uVar14 + 0x37);
                  piVar15 = (int *)FUN_0c39d68c();
                  iVar9 = *piVar15;
                  bVar18 = iVar9 == 2;
                  if (bVar18) {
                    iVar9 = 1;
                  }
                  if (bVar18) {
                    *(char *)(piVar8 + 6) = (char)iVar9;
                  }
                  return;
                case 2:
                  piVar15 = (int *)0xffaaf7f5;
code_r0x0c3a77f2:
                  unaff_r7[9] = fVar20;
                  unaff_r7[6] = fVar23;
                  fVar19 = (float)(uint)*(byte *)(piVar15 + 4);
                  unaff_r7[10] = 3600.0 / (float)(uint)fVar20;
                  *(undefined1 *)(unaff_r7 + 5) = 2;
                  if (fVar19 != 0.0) {
                    fVar19 = (float)piVar15[5];
                  }
                  *(char *)(unaff_r7 + 0xb) = (char)piVar15[3];
                  uVar12 = uRam2cd46508;
                  uVar7 = *(undefined4 *)((int)fVar16 + 0x20);
                  unaff_r7[8] = fVar19;
                  FUN_0c2297a0(uVar7,unaff_r7 + 5,uVar12);
                  FUN_0c130d20(6,0x2cb79078,0x2cb78308,*(undefined1 *)(unaff_r7 + 5));
                  break;
                case 3:
                  goto FUN_0c3a77c8;
                case 4:
                  *(char *)((int)unaff_r11 + 0x1a) = (char)*(undefined2 *)((int)piVar15 + 0x32);
                  if ((char)piVar15[0xd] == '\0') {
                    uVar12 = (undefined2)unaff_r11[6];
                  }
                  else {
                    uVar12 = *(undefined2 *)((int)piVar15 + 0x36);
                  }
                  *(undefined2 *)(unaff_r11 + 6) = uVar12;
                  if ((char)piVar15[0xe] == '\0') {
                    iVar9 = unaff_r11[0xd];
                  }
                  else {
                    iVar9 = piVar15[0xf];
                  }
                  unaff_r11[0xd] = iVar9;
                  if ((char)piVar15[0x10] == '\0') {
                    iVar9 = unaff_r11[0xe];
                  }
                  else {
                    iVar9 = piVar15[0x11];
                  }
                  unaff_r11[0xe] = iVar9;
                  if (((char)piVar15[6] == '\0') || (piVar15[7] == 0)) {
                    fVar19 = 0.0;
                  }
                  else {
                    fVar19 = 3600.0 / (float)(uint)piVar15[7];
                  }
                  unaff_r11[0xf] = (int)fVar19;
                  if (((char)piVar15[8] == '\0') || (piVar15[9] == 0)) {
                    fVar19 = (float)unaff_r11[0x10];
                  }
                  else {
                    fVar19 = 3600.0 / (float)(uint)piVar15[9];
                  }
                  unaff_r11[0x10] = (int)fVar19;
                  uVar5 = uRam2010a142;
                  uVar11 = (undefined1)uRam2010a142;
                  uVar6 = FUN_0c5fce40(piVar8,uVar11);
                  fVar19 = (float)uVar5 * 0.5 + 0.99999;
                  *(undefined1 *)((int)unaff_r11 + 0xf) = uVar6;
                  *(char *)((int)unaff_r11 + 0x11) = (0.0 < fVar19) * (char)(int)fVar19;
                  *(undefined1 *)(unaff_r11 + 4) = uVar11;
                  func_0x0c4c8980(unaff_r7 + 5,0,0x44);
                  if (((((char)piVar15[0x12] != '\0') && ((char)piVar15[0x14] != '\0')) &&
                      (fVar23 = (float)piVar15[0x13], fVar23 != 0.0)) &&
                     (fVar20 = (float)piVar15[0x15], fVar20 != 0.0)) goto code_r0x0c3a77f2;
                  break;
                default:
                  goto LAB_0c2e74a0;
                }
                if (((char)piVar15[0x16] != '\0') && (piVar15[0x17] != 0)) {
                  iVar9 = FUN_0c39d68c();
                  uVar12 = uRam2cd46508;
                  fVar19 = (float)piVar15[0x17];
                  sVar2 = *(short *)(iVar9 + 4);
                  unaff_r7[9] = fVar19;
                  if (sVar2 == 6) {
                    uVar11 = 4;
                  }
                  else {
                    uVar11 = 3;
                  }
                  *(undefined1 *)((int)unaff_r7 + 0x2e) = 0;
                  uVar7 = *(undefined4 *)((int)fVar16 + 0x20);
                  *(undefined1 *)(unaff_r7 + 5) = uVar11;
                  unaff_r7[10] = 3600.0 / (float)(uint)fVar19;
                  FUN_0c2297a0(uVar7,unaff_r7 + 5,uVar12);
                  FUN_0c130d20(6,0x2cb79078,0x2cb78308,*(undefined1 *)(unaff_r7 + 5));
                }
                if (((char)piVar15[0x18] != '\0') && (*(char *)((int)piVar15 + 0x61) != '\0')) {
                  *(char *)(unaff_r7 + 0xb) = *(char *)((int)piVar15 + 0x61);
                  uVar12 = uRam2cd46508;
                  uVar7 = *(undefined4 *)((int)fVar16 + 0x20);
                  *(undefined1 *)((int)unaff_r7 + 0x2e) = 1;
                  *(undefined1 *)(unaff_r7 + 5) = 6;
                  FUN_0c2297a0(uVar7,unaff_r7 + 5,uVar12);
                  FUN_0c130d20(6,0x2cb79078,0x2cb78308,*(undefined1 *)(unaff_r7 + 5));
                }
                piVar8 = *(int **)((int)fVar16 + 4);
                if (*(char *)((int)piVar8 + 0x5e7) != '\0') {
                  func_0x0c4c8980(unaff_r7 + 0x16,0,0xa0);
                  *unaff_r7 = 0.0;
                  unaff_r7[1] = 0.0;
                  unaff_r7[2] = 0.0;
                  unaff_r7[3] = 0.0;
                  FUN_0c141fe0(1);
                  fVar20 = *unaff_r7;
                  fVar19 = unaff_r7[1];
                  iVar9 = (int)fVar19 +
                          (((((int)fVar19 << 5 | (uint)fVar20 >> 0x1b) - (int)fVar19) -
                           (uint)((uint)((int)fVar20 * 0x20) < (uint)fVar20)) * 0x200 |
                          (uint)((int)fVar20 * 0x1f) >> 0x17) +
                          (uint)CARRY4((int)fVar20 * 0x3e00,(uint)fVar20);
                  uVar10 = (int)unaff_r7[2] / 1000;
                  unaff_r7[0x16] = (float)((int)fVar20 * 1000000 + uVar10);
                  unaff_r7[0x17] =
                       (float)((int)fVar19 +
                               (((iVar9 * 0x40 | (uint)((int)fVar20 * 0x3e01) >> 0x1a) - iVar9) -
                               (uint)((uint)((int)fVar20 * 0xf8040) < (uint)((int)fVar20 * 0x3e01)))
                               + (uint)CARRY4((int)fVar20 * 999999,(uint)fVar20) +
                              ((int)uVar10 >> 0x1f) + (uint)CARRY4((int)fVar20 * 1000000,uVar10));
                  iVar9 = FUN_0c39d68c();
                  uVar12 = uRam2cd11370;
                  *(undefined2 *)(unaff_r7 + 0x18) = *(undefined2 *)(iVar9 + 4);
                  unaff_r7[0x19] = *(float *)(*(int *)((int)fVar16 + 0xc) + 0xc);
                  unaff_r7[0x1a] = (float)unaff_r11[7];
                  *(undefined1 *)(unaff_r7 + 0x1b) = *(undefined1 *)((int)unaff_r11 + 0xe);
                  fVar20 = (float)unaff_r11[10];
                  iVar9 = piVar15[10];
                  *(undefined1 *)(unaff_r7 + 0x22) = 0;
                  *(char *)(unaff_r7 + 0x1c) = (char)iVar9;
                  fVar19 = (float)piVar15[0xb];
                  *(undefined1 *)(unaff_r7 + 0x24) = 0;
                  unaff_r7[0x1d] = fVar19;
                  iVar9 = piVar15[4];
                  *(undefined1 *)(unaff_r7 + 0x26) = 0;
                  *(char *)(unaff_r7 + 0x1e) = (char)iVar9;
                  fVar19 = (float)piVar15[5];
                  *(undefined1 *)(unaff_r7 + 0x27) = 0;
                  unaff_r7[0x1f] = fVar19;
                  iVar9 = piVar15[6];
                  *(ushort *)((int)unaff_r7 + 0x6e) = (ushort)(0.0 < fVar20) * (short)(int)fVar20;
                  *(char *)(unaff_r7 + 0x20) = (char)iVar9;
                  unaff_r7[0x21] = (float)piVar15[7];
                  FUN_0c2297a0(*(undefined4 *)(*(int *)((int)fVar16 + 4) + 0x20),unaff_r7 + 0x16,
                               uVar12);
                  piVar8 = *(int **)((int)fVar16 + 4);
                }
                if (piVar8[10] != -1) {
                  func_0x0c4c8980(unaff_r7 + 0x16,0,0xa0);
                  *unaff_r7 = 0.0;
                  unaff_r7[1] = 0.0;
                  unaff_r7[2] = 0.0;
                  unaff_r7[3] = 0.0;
                  FUN_0c141fe0(1);
                  fVar20 = *unaff_r7;
                  fVar19 = unaff_r7[1];
                  iVar9 = (int)fVar19 +
                          (((((int)fVar19 << 5 | (uint)fVar20 >> 0x1b) - (int)fVar19) -
                           (uint)((uint)((int)fVar20 * 0x20) < (uint)fVar20)) * 0x200 |
                          (uint)((int)fVar20 * 0x1f) >> 0x17) +
                          (uint)CARRY4((int)fVar20 * 0x3e00,(uint)fVar20);
                  uVar10 = (int)unaff_r7[2] / 1000;
                  unaff_r7[0x16] = (float)((int)fVar20 * 1000000 + uVar10);
                  unaff_r7[0x17] =
                       (float)((int)fVar19 +
                               (((iVar9 * 0x40 | (uint)((int)fVar20 * 0x3e01) >> 0x1a) - iVar9) -
                               (uint)((uint)((int)fVar20 * 0xf8040) < (uint)((int)fVar20 * 0x3e01)))
                               + (uint)CARRY4((int)fVar20 * 999999,(uint)fVar20) +
                              ((int)uVar10 >> 0x1f) + (uint)CARRY4((int)fVar20 * 1000000,uVar10));
                  iVar9 = FUN_0c39d68c();
                  uVar10 = (uint)*(ushort *)(iVar9 + 4);
                  *(ushort *)(unaff_r7 + 0x18) = *(ushort *)(iVar9 + 4);
                  *(undefined1 *)(unaff_r7 + 0x1b) = *(undefined1 *)((int)unaff_r11 + 0xe);
                  iVar9 = *(int *)((int)fVar16 + 0x10);
                  if (*(byte *)(iVar9 + 0xf) < 6) {
                    *(undefined1 *)((int)unaff_r7 + 0xbe) = 1;
                    *(undefined1 *)((int)unaff_r7 + 0xbf) = *(undefined1 *)(iVar9 + 0xf);
                  }
                  else {
                    *(undefined1 *)((int)unaff_r7 + 0xbe) = 0;
                  }
                  fVar19 = (float)unaff_r11[10];
                  unaff_r7[0x21] = (float)piVar15[7];
                  unaff_r7[0x1f] = (float)piVar15[5];
                  *(ushort *)((int)unaff_r7 + 0x6e) = (ushort)(0.0 < fVar19) * (short)(int)fVar19;
                  fVar19 = (float)unaff_r11[0xf];
                  unaff_r7[0x1a] = (float)piVar15[2];
                  *(undefined1 *)((int)unaff_r7 + 0xce) = 1;
                  *(undefined1 *)(unaff_r7 + 0x38) = 0;
                  *(undefined1 *)(unaff_r7 + 0x1e) = 1;
                  *(undefined1 *)(unaff_r7 + 0x22) = 1;
                  unaff_r7[0x23] = fVar19;
                  if (uVar10 < 0x10) {
                    if ((uVar10 == 0) || (-1 < (int)((0x8076U >> (uVar10 & 0xff)) << 0x1f))) {
code_r0x0c3a7980:
                      *(undefined1 *)((int)unaff_r7 + 0xce) = 0;
                      *(undefined1 *)(unaff_r7 + 0x1e) = 0;
                      *(undefined1 *)(unaff_r7 + 0x22) = 0;
                    }
                  }
                  else if (uVar10 != 0xd0) goto code_r0x0c3a7980;
                  FUN_0c2297a0(*(undefined4 *)(*(int *)((int)fVar16 + 4) + 0x28),unaff_r7 + 0x16,
                               uRam2cd11370);
                  piVar8 = *(int **)((int)fVar16 + 4);
                }
                (**(code **)(*piVar8 + 0x34))();
FUN_0c3a77c8:
                return;
              }
              if (unaff_r10[6] << 0x1c < 0) {
                fVar20 = (float)FUN_0c2df68c(unaff_r11,unaff_r7[0x4b]);
                fVar23 = (float)FUN_0c2dcf50(unaff_r11,0);
                piVar8 = (int *)FUN_0c2ddc84(fVar23 + ((fVar27 + fVar26) - fVar20),unaff_r11,1);
              }
              else {
                fVar20 = (float)FUN_0c2dd468(unaff_r11,piVar15);
                piVar8 = (int *)FUN_0c2ddc84(fVar20 + fVar26,unaff_r11,(char)piVar15[0xb33f924]);
              }
            }
LAB_0c2e74a0:
            fVar19 = (float)((int)fVar19 + 1);
            if (fVar19 == fVar16) goto LAB_0c2e7562;
            iVar13 = unaff_r10[0x7f];
            iVar9 = unaff_r10[0x80];
          } while( true );
        }
        do {
          if ((uint)(iVar9 - iVar13 >> 2) <= (uint)fVar19) goto LAB_0c2e7f2c;
          unaff_r11 = *(int **)(iVar13 + (int)fVar19 * 4);
          uVar10 = unaff_r11[6];
          if ((-1 < (int)(uVar10 << 9)) && ((uVar10 & 0x30000) != 0x20000)) {
            uVar14 = uVar10 << 0x10;
            if ((uVar10 & 0xe000) == 0) {
              uVar14 = unaff_r10[6] << 0x13;
            }
            if (uVar14 >> 0x1d == 5) {
              if (unaff_r10[6] << 0x1c < 0) {
                fVar20 = (float)FUN_0c2df68c(unaff_r11,unaff_r7[0x4b]);
                fVar23 = (float)FUN_0c2dcf50(unaff_r11,0);
                FUN_0c2ddc84(fVar23 + ((fVar27 + fVar26) - fVar20),unaff_r11,1);
              }
              else {
code_r0x0c2e7508:
                fVar20 = (float)FUN_0c2dd468(unaff_r11,piVar15);
                FUN_0c2ddc84(fVar20 + fVar26,unaff_r11,(char)piVar15[0xb33f924]);
              }
            }
            else {
              fVar20 = (float)((ulonglong)unaff_d12 >> 0x20);
              switch(uVar14 >> 0x1d) {
              case 1:
                goto code_r0x0c2e7508;
              case 2:
                FUN_0c2ddc84(fVar26 + (fVar20 - (float)unaff_r11[*(byte *)(piVar15 + 0xb33f922) +
                                                                 0x76]) * 0.5,unaff_r11,
                             (char)piVar15[0xb33f924]);
                break;
              case 3:
                fVar23 = (float)FUN_0c2dd5c4(unaff_r11,piVar15);
                FUN_0c2ddc84(((fVar20 + fVar26) - fVar23) -
                             (float)unaff_r11[*(byte *)(piVar15 + 0xb33f922) + 0x76],unaff_r11,
                             (char)piVar15[0xb33f924]);
                break;
              case 4:
                fVar23 = (float)FUN_0c2dd468(unaff_r11,piVar15);
                FUN_0c2ddc84(fVar23 + fVar26,unaff_r11,(char)piVar15[0xb33f924]);
                cVar3 = (char)unaff_r11[(uint)*(byte *)(piVar15 + 0xb33f922) * 2 + 0x84];
                fVar23 = (float)unaff_r11[(uint)*(byte *)(piVar15 + 0xb33f922) * 2 + 0x83];
                if ((cVar3 == '\x03') || (cVar3 == '\0')) {
LAB_0c2e7652:
                  fVar28 = (float)unaff_r11[0x77];
                  fVar23 = (float)FUN_0c2dd720(unaff_r11,piVar15);
                  iVar9 = FUN_0c2dc664(fVar20,unaff_r11[0x76]);
                  if ((iVar9 == 0) ||
                     (iVar9 = FUN_0c2dc664(fVar23 + fVar28,unaff_r11[0x77]), iVar9 == 0)) {
                    FUN_0c2e33c4(fVar20,fVar23 + fVar28,unaff_r11,unaff_r7[0xd],1);
                  }
                }
                else if (cVar3 == '\x01') {
                  if ((!NAN(fVar23)) && ((int)((uint)(fVar23 < 0.0) << 0x1f) < 0))
                  goto LAB_0c2e7652;
                }
                else if (((cVar3 == '\x02') && (!NAN(fVar23))) &&
                        (((int)((uint)(fVar23 < 0.0) << 0x1f) < 0 || (NAN((float)unaff_d13)))))
                goto LAB_0c2e7652;
              }
            }
          }
          if (fVar16 == (float)((int)fVar19 + 1U)) goto LAB_0c2e7562;
          fVar19 = (float)((int)fVar19 + 1);
                    /* WARNING: Read-only address (ram,0x0c2e7504) is written */
          iVar13 = unaff_r10[0x7f];
          iVar9 = unaff_r10[0x80];
        } while( true );
      }
    }
    piVar8 = (int *)piVar15[0x7d];
    if (piVar17 == piVar8) {
      fVar28 = (float)piVar15[*(byte *)((int)unaff_r7[0x16] + 0x2ccfe488) + 0x76];
      if ((!NAN(fVar28)) && (fVar28 < 0.0 == NAN(fVar28))) {
        fVar21 = (float)FUN_0c2dd720(piVar15);
        piVar8 = (int *)FUN_0c2dc5a0(fVar20,fVar21 + fVar28);
        uVar10 = piVar15[6];
        fVar20 = extraout_s0_01;
      }
      uVar14 = uVar10 << 0x10;
      if ((uVar10 & 0xe000) == 0) {
        uVar14 = unaff_r10[6] << 0x13;
      }
      if ((uVar14 >> 0x1d == 5) && (unaff_r10[6] << 0x1c < 0)) {
        fVar28 = (float)FUN_0c2df68c(piVar15,unaff_r7[0x4b]);
        fVar21 = (float)FUN_0c2dd468(piVar15,0);
        unaff_r7[0x1b] = (float)piVar15[0x77];
        fVar22 = (float)FUN_0c2dd720(piVar15,0);
        fVar24 = unaff_r7[0x1b];
        fVar27 = (float)FUN_0c2dc5a0(fVar27,fVar21 + fVar28);
        fVar23 = (float)FUN_0c2dc5a0(fVar23,(fVar22 + fVar24) - (fVar21 + fVar28));
        piVar8 = (int *)FUN_0c2dc5a0(fVar20,fVar27 + fVar23);
        fVar20 = extraout_s0_02;
      }
      iVar13 = unaff_r10[0x7f];
      iVar9 = unaff_r10[0x80];
      unaff_s30 = unaff_100003a3;
      goto LAB_0c2e731c;
    }
    unaff_d12 = CONCAT44(unaff_r7[0x1a] + fVar20,uVar7);
    if ((uint)fVar19 < (uint)fVar16) goto LAB_0c2e742c;
    goto LAB_0c2e7564;
  }
  unaff_r7[0x1a] = 0.0;
  piVar8 = unaff_r11;
  if (unaff_r9 != (int *)0x0) goto LAB_0c2e72de;
LAB_0c2e6d2e:
  uVar7 = FUN_0c2dff98(unaff_r7[3]);
  fVar19 = (float)FUN_0c2dea60(uVar7,2);
  fVar20 = (float)FUN_0c2debe0();
  FUN_0c2dc5a0(extraout_s0,fVar19 + fVar20);
  FUN_0c2ddca8();
  uVar7 = FUN_0c2dff98(unaff_r7[7]);
  fVar19 = (float)FUN_0c2dea60(uVar7,0);
  fVar20 = (float)FUN_0c2debe0();
  FUN_0c2dc5a0(extraout_s0_00,fVar19 + fVar20);
  FUN_0c2ddca8();
  fVar19 = unaff_r7[0x14];
  uVar10 = (uint)((ulonglong)unaff_d9 >> 0x20);
  fVar20 = (float)((ulonglong)unaff_d13 >> 0x20);
  if (fVar19 == 0.0) {
LAB_0c2e7884:
    fVar19 = unaff_r7[0x13];
    uVar7 = FUN_0c2dff98((int)unaff_d12);
    FUN_0c2dea60(uVar10,uVar7,fVar19);
    FUN_0c2debe0(uVar10);
    uVar7 = extraout_s0_03;
    unaff_10000394 = unaff_s16;
LAB_0c2e78c0:
    unaff_d9 = (ulonglong)uVar10 << 0x20;
    FUN_0c2dc5a0(uVar7);
    FUN_0c2ddca8();
    fVar19 = unaff_r7[0x12];
    unaff_s16 = unaff_10000394;
    if (fVar19 != 0.0) goto LAB_0c2e6de0;
LAB_0c2e78d6:
    fVar19 = unaff_r7[0x16];
    uVar7 = FUN_0c2dff98(unaff_s22 + fVar20);
    uVar25 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
    fVar20 = (float)FUN_0c2dea60(uVar25,uVar7,fVar19);
    fVar19 = (float)FUN_0c2debe0(uVar25);
    fVar20 = fVar20 + fVar19;
    uVar7 = extraout_s0_04;
  }
  else {
    if ((unaff_r10[6] & 0x300000U) == 0x200000) {
      if (fVar19 == 2.8026e-45) {
        fVar19 = *unaff_r7;
        uVar7 = FUN_0c2dff98((int)unaff_d12);
        uVar7 = FUN_0c2dc5d0(fVar19 + (float)unaff_d9,uVar7);
        goto LAB_0c2e78c0;
      }
    }
    else if (fVar19 == 2.8026e-45) goto LAB_0c2e7884;
    fVar19 = unaff_r7[0x12];
    if (fVar19 == 0.0) goto LAB_0c2e78d6;
LAB_0c2e6de0:
    unaff_10000394 = unaff_s16;
    if ((unaff_r10[6] & 0x300000U) != 0x200000) {
      if (fVar19 != 2.8026e-45) goto LAB_0c2e6df6;
      goto LAB_0c2e78d6;
    }
    if (fVar19 != 2.8026e-45) goto LAB_0c2e6df6;
    uVar7 = FUN_0c2dff98(unaff_s22 + fVar20);
    uVar7 = FUN_0c2dc5d0((float)unaff_d13 + fVar20,uVar7);
  }
  FUN_0c2dc5a0(uVar7,fVar20);
  FUN_0c2ddca8();
LAB_0c2e6df6:
  if (unaff_r7[0x17] == 0.0) {
LAB_0c2e6e84:
    fVar19 = unaff_r7[0x27];
    if (fVar19 == 0.0) {
      return;
    }
    FUN_0c688864(fVar19,(int)unaff_r7[0x29] - (int)fVar19);
    return;
  }
  piVar15 = (int *)unaff_r10[0x7f];
  unaff_r11 = (int *)unaff_r10[0x80];
  piVar17 = unaff_r10;
  if ((unaff_r10[6] & 0xc0000U) == 0x80000) goto LAB_0c2e7f30;
  do {
    if (unaff_r11 != piVar15) {
      unaff_r7[0x1b] = (float)piVar8;
      fVar19 = unaff_r7[0x14];
      if (1 < (uint)unaff_r7[0xf]) {
        fVar19 = unaff_r7[0x12];
      }
      fVar20 = unaff_r7[0xd];
      do {
        piVar8 = piVar15 + 1;
        uVar10 = *(uint *)(*piVar15 + 0x18);
        if ((-1 < (int)(uVar10 << 9)) && ((uVar10 & 0x30000) == 0x20000)) {
          FUN_0c2e507c(unaff_10000394,unaff_s30,piVar17,*piVar15,fVar19,fVar20);
        }
        piVar15 = piVar8;
      } while (unaff_r11 != piVar8);
      piVar8 = (int *)unaff_r7[0x1b];
    }
    unaff_s16 = unaff_10000394;
    if ((int)unaff_r7[0x13] << 0x1f < 0) {
      if ((int *)unaff_r7[2] == piVar8) goto LAB_0c2e6e84;
      if (((uint)unaff_r7[0x16] & 0xfd) == 1) goto LAB_0c2e80e8;
      piVar15 = (int *)0x0;
      unaff_r11 = (int *)0x2ccfe490;
      unaff_r9 = (int *)unaff_r7[0x13];
      piVar8 = (int *)unaff_r7[0x19];
      while (unaff_r10 = piVar17, piVar15 < (int *)(piVar17[0x80] - piVar17[0x7f] >> 2)) {
        iVar9 = *(int *)(piVar17[0x7f] + (int)piVar15 * 4);
        if (-1 < *(int *)(iVar9 + 0x18) << 9) {
          FUN_0c2ddc84(((float)piVar17[*(byte *)(unaff_r9 + 0xb33f922) + 0x76] -
                       *(float *)(iVar9 + (uint)*(byte *)(unaff_r9 + 0xb33f922) * 4 + 0x1d8)) -
                       *(float *)(iVar9 + (uint)*(byte *)(unaff_r9 + 0xb33f924) * 4 + 0xd8),iVar9,
                       (char)unaff_r9[0xb33f923]);
        }
        piVar15 = (int *)((int)piVar15 + 1);
        if (piVar8 == piVar15) goto LAB_0c2e6e84;
      }
    }
    else {
      if ((((uint)unaff_r7[0x16] & 0xfd) != 1) || ((int *)unaff_r7[2] == piVar8)) goto LAB_0c2e6e84;
      unaff_r7[0x17] = 0.0;
LAB_0c2e80e8:
      fVar19 = 0.0;
      unaff_r11 = (int *)0x2ccfe48c;
      piVar15 = (int *)0x2ccfe490;
      fVar20 = unaff_r7[0x19];
      unaff_r10 = (int *)unaff_r7[0x16];
      while (unaff_r9 = piVar17, (uint)fVar19 < (uint)(piVar17[0x80] - piVar17[0x7f] >> 2)) {
        fVar23 = *(float *)(piVar17[0x7f] + (int)fVar19 * 4);
        if (-1 < *(int *)((int)fVar23 + 0x18) << 9) {
          if (unaff_r7[0x17] != 0.0) {
            fVar16 = unaff_r7[0x13];
            unaff_r7[0x1b] = fVar23;
            FUN_0c2ddc84(((float)piVar17[*(byte *)((int)fVar16 + 0x2ccfe488) + 0x76] -
                         *(float *)((int)fVar23 + (uint)*(byte *)((int)fVar16 + 0x2ccfe488) * 4 +
                                   0x1d8)) -
                         *(float *)((int)fVar23 + (uint)*(byte *)((int)fVar16 + 0x2ccfe490) * 4 +
                                   0xd8),fVar23,*(undefined1 *)((int)fVar16 + 0x2ccfe48c));
            fVar23 = unaff_r7[0x1b];
          }
          FUN_0c2ddc84(((float)piVar17[*(byte *)(unaff_r10 + 0xb33f922) + 0x76] -
                       *(float *)((int)fVar23 + (uint)*(byte *)(unaff_r10 + 0xb33f922) * 4 + 0x1d8))
                       - *(float *)((int)fVar23 + (uint)*(byte *)(unaff_r10 + 0xb33f924) * 4 + 0xd8)
                       ,fVar23,(char)unaff_r10[0xb33f923]);
        }
        fVar19 = (float)((int)fVar19 + 1);
        if (fVar20 == fVar19) goto LAB_0c2e6e84;
      }
    }
LAB_0c2e7f2c:
    unaff_10000394 = unaff_s16;
    heapcheck();
    piVar8 = unaff_r9;
LAB_0c2e7f30:
    fVar23 = 0.0;
    fVar19 = unaff_r7[0x16];
    fVar20 = unaff_r7[0x19];
    do {
      if ((uint)((int)unaff_r11 - (int)piVar15 >> 2) <= (uint)fVar23) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc2e85f8);
        (*pcVar1)();
      }
      iVar9 = piVar15[(int)fVar23];
      if ((*(uint *)(iVar9 + 0x18) & 0x30000) != 0x20000) {
        uVar10 = (uint)*(byte *)((int)fVar19 + 0x2ccfe488);
        FUN_0c2ddc84(((float)unaff_r10[uVar10 + 0x76] -
                     *(float *)(iVar9 + (uint)*(byte *)((int)fVar19 + 0x2ccfe490) * 4 + 0xd8)) -
                     *(float *)(iVar9 + uVar10 * 4 + 0x1d8));
        piVar15 = (int *)unaff_r10[0x7f];
        unaff_r11 = (int *)unaff_r10[0x80];
      }
      fVar23 = (float)((int)fVar23 + 1);
      piVar17 = unaff_r10;
    } while (fVar20 != fVar23);
  } while( true );
LAB_0c2e7562:
  unaff_r11 = (int *)unaff_r7[0x1b];
LAB_0c2e7564:
  piVar17 = (int *)((int)piVar17 + 1);
  fVar26 = fVar26 + (float)((ulonglong)unaff_d12 >> 0x20);
  piVar8 = unaff_r11;
  if ((unaff_r9 <= piVar17) || ((uint)unaff_r7[0x19] <= (uint)fVar16)) goto LAB_0c2e6d2e;
  iVar13 = unaff_r10[0x7f];
  iVar9 = unaff_r10[0x80];
  fVar27 = 0.0;
  uVar7 = (undefined4)unaff_d12;
  fVar19 = fVar16;
  fVar20 = fVar27;
  fVar23 = fVar27;
  goto LAB_0c2e7324;
}


