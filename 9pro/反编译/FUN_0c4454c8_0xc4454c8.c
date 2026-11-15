//  @ 0xc4454c8  (thumb)

undefined4 FUN_0c4454c8(int param_1,uint param_2)

{
  bool bVar1;
  bool bVar2;
  ushort uVar3;
  byte bVar4;
  byte bVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  char cVar18;
  float fVar19;
  undefined8 uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined8 uVar31;
  uint uStack_70;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  if (param_1 == 0) {
    func_0x0c18b3e0(2,0x2c75e40b,0x2c77095f);
    return 1;
  }
  if (*(short *)(param_1 + 0x1c) == 0) {
    func_0x0c18b3e0(2,0x2c75e40b,0x2c77098a);
    return 0x21;
  }
  uVar9 = *(int *)(param_1 + 0x10) + 1;
  *(uint *)(param_1 + 0x10) = uVar9;
  uVar10 = param_2;
  if (0xd1 < param_2) {
    uVar10 = 0xd2;
  }
  if (uVar10 < 0x37) {
    uVar10 = 0x37;
  }
  uVar16 = (uint)*(byte *)(param_1 + 1);
  fVar25 = (float)(longlong)(int)(uVar10 - 0x37) / (float)(longlong)(int)(0xa5 - uVar16);
  if (fVar25 != 0.3 && fVar25 < 0.3 == NAN(fVar25)) {
    uVar7 = func_0x0c486028(fVar25 * 3.411);
    uVar20 = func_0x0c489108(uVar7);
    uVar31 = func_0x0c486028(fVar25 * 0.2445);
    uVar20 = func_0x0c4860d8((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),(int)uVar20,
                             (int)((ulonglong)uVar20 >> 0x20));
    func_0x0c48632c((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),0,0x404e0000);
    fVar25 = (float)func_0x0c4866c8();
    *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) + fVar25;
  }
  uVar10 = (uint)(0.0 < *(float *)(param_1 + 0x20)) * (int)*(float *)(param_1 + 0x20) & 0xffff;
  if (uVar10 < 0x1e) {
    uVar6 = 0;
  }
  else if (uVar10 < 0x46) {
    uVar6 = 1;
  }
  else if (uVar10 < 0x8c) {
    uVar6 = 2;
  }
  else {
    uVar6 = 3;
  }
  *(undefined1 *)(param_1 + 0x9e) = uVar6;
  if (uVar16 < 0x29) {
    uVar10 = 0xdc - uVar16;
  }
  else {
    uVar7 = func_0x0c486028((float)(longlong)(int)uVar16 * 0.7);
    uVar20 = func_0x0c48d444(uVar7);
    func_0x0c485d68(0,0x4069e000,(int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
    uVar10 = func_0x0c486688();
  }
  uVar15 = uVar10 & 0xff;
  fVar25 = (float)(longlong)(int)(uVar15 - 0x46 & 0xff);
  *(char *)(param_1 + 0x2d) = (char)(uVar15 - 0x46);
  uVar11 = (uint)(0.0 < fVar25 * 0.2) * (int)(fVar25 * 0.2) + 0x46 & 0xff;
  fVar23 = 0.0;
  uVar13 = *(uint *)(param_1 + 0x38);
  *(char *)(param_1 + 0x2c) = (char)uVar10;
  if ((param_2 == 0) && (uVar13 == 0)) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0xa0) = 0;
  }
  else {
    *(char *)(uVar13 % 0x14 + param_1 + 0x81) = (char)param_2;
    if (uVar13 < 0x13) {
      uVar14 = 0;
      uStack_70 = 0;
      uVar10 = uVar14;
    }
    else {
      fVar23 = ((float)(longlong)
                       (int)((uint)*(byte *)((uVar13 - 0xf) % 0x14 + param_1 + 0x81) +
                             (uint)*(byte *)((uVar13 - 0x10) % 0x14 + param_1 + 0x81) +
                             (uint)*(byte *)((uVar13 - 0x11) % 0x14 + param_1 + 0x81) +
                             (uint)*(byte *)((uVar13 - 0x12) % 0x14 + param_1 + 0x81) +
                            (uint)*(byte *)((uVar13 - 0x13) % 0x14 + param_1 + 0x81)) + 2.5) / 5.0;
      fVar30 = ((float)(longlong)
                       (int)((uint)*(byte *)((uVar13 - 7) % 0x14 + param_1 + 0x81) +
                             (uint)*(byte *)((uVar13 - 8) % 0x14 + param_1 + 0x81) +
                             (uint)*(byte *)((uVar13 - 9) % 0x14 + param_1 + 0x81) +
                             (uint)*(byte *)((uVar13 - 10) % 0x14 + param_1 + 0x81) +
                            (uint)*(byte *)((uVar13 - 0xb) % 0x14 + param_1 + 0x81)) + 2.5) / 5.0;
      uStack_70 = (uint)(0.0 < fVar30) * (int)fVar30 & 0xff;
      fVar30 = ((float)(longlong)
                       (int)(*(byte *)((uVar13 - 1) % 0x14 + param_1 + 0x81) + param_2 +
                             (uint)*(byte *)((uVar13 - 2) % 0x14 + param_1 + 0x81) +
                             (uint)*(byte *)((uVar13 - 3) % 0x14 + param_1 + 0x81) +
                            (uint)*(byte *)((uVar13 - 4) % 0x14 + param_1 + 0x81)) + 2.5) / 5.0;
      uVar14 = (uint)(0.0 < fVar30) * (int)fVar30 & 0xff;
      uVar10 = (uint)(0.0 < fVar23) * (int)fVar23 & 0xff;
    }
    if (uVar15 <= param_2) {
      param_2 = uVar15;
    }
    uVar17 = uVar13 + 1;
    fVar23 = (float)(longlong)(int)param_2;
    *(uint *)(param_1 + 0x38) = uVar17;
    if (uVar11 <= param_2) {
      bVar5 = *(byte *)(param_1 + 0x75);
      if (bVar5 == 0) {
LAB_0c44599e:
        if ((uVar13 < 0x15) ||
           ((((int)(uVar10 - uVar14) < 6 || (uVar10 <= uStack_70)) || (uVar10 < 0x83)))) {
          if ((*(char *)(param_1 + 0x72) != '\0') || (0x96 < uVar17 - *(int *)(param_1 + 0x78))) {
            *(undefined1 *)(param_1 + 0x72) = 0;
            *(undefined1 *)(param_1 + 0x75) = 0;
            *(undefined4 *)(param_1 + 0x78) = 0;
          }
          *(float *)(param_1 + 0x40) = *(float *)(param_1 + 0x40) + fVar23;
          *(char *)(param_1 + 0x3c) = *(char *)(param_1 + 0x3c) + '\x01';
          *(uint *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + param_2;
          *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
          goto LAB_0c4459c4;
        }
      }
      else {
        uVar7 = func_0x0c486028(fVar25 * 0.4);
        uVar20 = func_0x0c48cd10(uVar7);
        uVar31 = func_0x0c486004(bVar5 - param_2);
        uStack_60 = (undefined4)uVar20;
        uStack_5c = (undefined4)((ulonglong)uVar20 >> 0x20);
        iVar8 = func_0x0c4865e4((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),uStack_60,uStack_5c);
        if ((iVar8 == 0) || (0xb4 < uVar17 - *(int *)(param_1 + 0x78))) goto LAB_0c44599e;
      }
      *(undefined1 *)(param_1 + 0x72) = 1;
    }
LAB_0c4459c4:
    fVar30 = (float)(longlong)(int)uVar15;
    if (((0x13 < uVar17) && (0x82 < uVar14)) && ((uStack_70 <= uVar14 && (uVar10 <= uVar14)))) {
      fVar19 = (float)(longlong)(int)uVar14 / fVar30;
      uVar13 = uVar14 - uVar10 & 0xff;
      if (((((fVar19 != 0.95 && fVar19 < 0.95 == NAN(fVar19)) && (3 < uVar13)) ||
           ((fVar19 <= 0.95 && ((fVar19 != 0.9 && fVar19 < 0.9 == NAN(fVar19) && (4 < uVar13))))))
          || ((fVar19 <= 0.9 && ((fVar19 != 0.8 && fVar19 < 0.8 == NAN(fVar19) && (0xb < uVar13)))))
          ) || ((fVar19 <= 0.8 &&
                (((fVar19 != 0.7 && fVar19 < 0.7 == NAN(fVar19) &&
                  (fVar19 = (float)(longlong)(int)uVar10 / fVar30,
                  fVar19 != 0.6 && fVar19 < 0.6 == NAN(fVar19))) && (0xe < uVar13)))))) {
        *(float *)(param_1 + 100) = *(float *)(param_1 + 100) + *(float *)(param_1 + 0x44);
        *(float *)(param_1 + 0x6c) = *(float *)(param_1 + 0x6c) + (float)(longlong)(int)uVar14;
        *(uint *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + uVar13;
        *(short *)(param_1 + 0x70) = *(short *)(param_1 + 0x70) + 1;
      }
    }
    uVar10 = (uint)*(ushort *)(param_1 + 0x70);
    if (uVar10 == 0) {
      fVar19 = 0.0;
    }
    else {
      fVar27 = (float)uVar17 / 60.0;
      fVar26 = (float)*(uint *)(param_1 + 0x30) / (float)*(uint *)(param_1 + 0x34);
      uVar7 = func_0x0c486028(*(float *)(param_1 + 0x24) * 100.0);
      uVar20 = func_0x0c48d444(uVar7);
      fVar19 = (float)func_0x0c4866c8((int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
      fVar19 = fVar19 / 100.0;
      fVar28 = (float)(*(uint *)(param_1 + 0x68) / uVar10);
      fVar21 = (float)(longlong)(int)uVar10;
      fVar29 = (float)(longlong)(int)uVar16;
      fVar22 = *(float *)(param_1 + 0x6c) / fVar21;
      fVar24 = *(float *)(param_1 + 100);
      if (5.0 < fVar24) {
        if (60.0 < fVar24) {
          if (100.0 < fVar24) {
            fVar29 = fVar29 * 0.11762533 + -9.641292 + fVar27 * -0.012357609 + fVar26 * -0.028417652
                     + fVar19 * 0.39073348 + fVar28 * 0.0061701457 + fVar22 * 0.20536742 +
                     fVar21 * 0.0043556197;
            fVar19 = -26.60454;
          }
          else {
            fVar29 = fVar29 * 0.15126686 + -7.8736525 + fVar27 * -0.04427504 + fVar26 * -0.000709383
                     + fVar19 * 0.33681864 + fVar28 * 0.041669853 + fVar22 * 0.18183741 +
                     fVar21 * 0.0065015866;
            fVar19 = -29.539627;
          }
        }
        else {
          fVar29 = fVar29 * -0.17261036 + 1.2590812 + fVar27 * -0.022790803 + fVar26 * -0.030275345
                   + fVar19 * 0.7554484 + fVar28 * 0.040661298 + fVar22 * -0.13631858 +
                   fVar21 * 0.006032388;
          fVar19 = 34.125072;
        }
      }
      else {
        fVar29 = fVar29 * -0.009772546 + 1.463621 + fVar27 * -0.0045547117 + fVar26 * -0.012122583 +
                 fVar19 * 0.2912281 + fVar28 * 0.0077943173 + fVar22 * -0.0030115417 +
                 fVar21 * 0.008656351;
        fVar19 = 0.5494883;
      }
      fVar29 = (fVar22 * fVar19) / fVar30 + fVar29;
      if ((int)((uint)(fVar29 < 0.0) << 0x1f) < 0) {
        fVar19 = 0.0;
      }
      else {
        bVar2 = fVar29 < 5.0 == NAN(fVar29);
        fVar19 = (float)((uint)(fVar29 != 5.0 && bVar2) * 0x40a00000 +
                        (uint)(fVar29 == 5.0 || !bVar2) * (int)fVar29);
      }
    }
    if ((uVar17 % 5 == 0) && (*(byte *)(param_1 + 0x3c) != 0)) {
      fVar29 = *(float *)(param_1 + 0x40) / (float)*(byte *)(param_1 + 0x3c);
      iVar8 = *(int *)(param_1 + 0x4c) + 5;
      *(int *)(param_1 + 0x4c) = iVar8;
      if (((int)((uint)(fVar29 < (float)*(byte *)(param_1 + 0x73)) << 0x1f) < 0) &&
         (fVar29 != 0.0 && fVar29 < 0.0 == NAN(fVar29))) {
        uVar7 = func_0x0c486028(fVar29);
        uVar20 = func_0x0c48d444(uVar7);
        uVar6 = func_0x0c486688((int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
        *(undefined1 *)(param_1 + 0x73) = uVar6;
      }
      fVar28 = (float)*(byte *)(param_1 + 0x74);
      if (fVar29 != fVar28 && fVar29 < fVar28 == (NAN(fVar29) || NAN(fVar28))) {
        uVar7 = func_0x0c486028(fVar29);
        uVar20 = func_0x0c48d444(uVar7);
        uVar6 = func_0x0c486688((int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
        *(undefined1 *)(param_1 + 0x74) = uVar6;
      }
      if (fVar29 < (float)*(byte *)(param_1 + 0x75) ==
          (NAN(fVar29) || NAN((float)*(byte *)(param_1 + 0x75)))) {
        uVar7 = func_0x0c486028(fVar29);
        uVar20 = func_0x0c48d444(uVar7);
        uVar6 = func_0x0c486688((int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
        *(uint *)(param_1 + 0x78) = uVar17;
        *(undefined1 *)(param_1 + 0x75) = uVar6;
      }
      fVar29 = ((fVar29 - 70.0) * 100.0) / fVar25;
      uVar10 = (uint)(0.0 < fVar29) * (int)fVar29;
      if (fVar29 - (float)uVar10 < 0.5 == NAN(fVar29 - (float)uVar10)) {
        uVar10 = uVar10 + 1;
      }
      if (*(char *)(param_1 + 0x72) == '\0') {
        fVar29 = (float)func_0x0c402784(uVar10 & 0xff,iVar8,5);
        uVar7 = func_0x0c486028(fVar29 * 1000.0);
        uVar20 = func_0x0c48d444(uVar7);
        func_0x0c48632c((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),0,0x408f4000);
        fVar29 = (float)func_0x0c4866c8();
        *(float *)(param_1 + 0x48) = *(float *)(param_1 + 0x48) + fVar29;
        *(float *)(param_1 + 0x44) = fVar29;
      }
      *(undefined1 *)(param_1 + 0x3c) = 0;
      *(undefined4 *)(param_1 + 0x40) = 0;
      if (*(uint *)(param_1 + 0x34) != 0) {
        fVar29 = (float)*(uint *)(param_1 + 0x30) / (float)*(uint *)(param_1 + 0x34);
        if (fVar29 <= 70.0) {
LAB_0c446108:
          fVar29 = 0.0;
        }
        else {
          uVar7 = func_0x0c486028(*(float *)(param_1 + 0x48) * 10.0);
          uVar20 = func_0x0c48d444(uVar7);
          fVar28 = (float)func_0x0c4866c8((int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
          fVar28 = fVar28 / 10.0;
          if ((int)((uint)(fVar28 < 0.0) << 0x1f) < 0) goto LAB_0c446108;
          uVar7 = func_0x0c486028(fVar29);
          uVar20 = func_0x0c48d444(uVar7);
          bVar5 = func_0x0c486688((int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
          fVar24 = (float)(longlong)(int)(bVar5 - 0x46) / fVar25;
          fVar22 = (float)(longlong)(int)uVar16;
          fVar21 = (float)(longlong)(int)(uint)bVar5;
          if (10.0 < fVar28) {
            if (20.0 < fVar28) {
              if (50.0 < fVar28) {
                fVar21 = fVar21 * -0.05772012 + 8.555074 + fVar28 * 0.011893131 +
                         fVar22 * -0.040850062;
                fVar28 = 5.6598573;
              }
              else {
                fVar21 = fVar21 * -0.028565347 + 5.092299 + fVar28 * 0.028067587 +
                         fVar22 * -0.017922906;
                fVar28 = 1.9596459;
              }
              goto LAB_0c445dcc;
            }
            if (uVar16 < 0x24) {
              fVar21 = fVar21 * 0.034758892 + -1.6981813 + fVar28 * 0.094475634;
              fVar28 = 0.028331958;
            }
            else {
              fVar21 = fVar21 * 0.03325889 + -1.6981813 + fVar28 * 0.09247563;
              fVar28 = 0.026331957;
            }
            fVar21 = fVar24 * -6.0135183 + fVar21 + fVar22 * fVar28;
          }
          else {
            if (uVar16 < 0x24) {
              fVar21 = fVar21 * 0.05309171 + -4.553293 + fVar28 * 0.16947752 + fVar22 * 0.038823556;
              fVar28 = -7.262495;
            }
            else {
              fVar21 = fVar21 * 0.05870171 + -4.5332932 + fVar28 * 0.18577753 + fVar22 * 0.007823554
              ;
              fVar28 = -5.902495;
            }
LAB_0c445dcc:
            fVar21 = fVar21 + fVar24 * fVar28;
          }
          uVar10 = (uint)(0.0 < fVar25 * 0.3) * (int)(fVar25 * 0.3) & 0xff;
          if (0x27 < uVar10) {
            uVar10 = 0x28;
          }
          uVar13 = (uint)*(byte *)(param_1 + 0x73);
          uVar15 = *(byte *)(param_1 + 0x74) - uVar13 & 0xff;
          if (uVar10 <= uVar15) {
            uVar10 = (uint)(0.0 < fVar29) * (int)fVar29 & 0xff;
            if (((uint)(0.0 < fVar25 * 0.4) * (int)(fVar25 * 0.4) & 0xff) < uVar15) {
              if (((uint)(0.0 < fVar25 * 0.75) * (int)(fVar25 * 0.75) & 0xff) + 0x45 <
                  (uint)*(byte *)(param_1 + 0x74)) {
                fVar29 = (float)(longlong)(int)uVar15 * 0.5;
                iVar8 = uVar10 - uVar13;
                if (iVar8 <= (int)((uint)(0.0 < fVar29) * (int)fVar29 & 0xff)) {
                  fVar29 = (float)(longlong)(int)uVar15 * 0.3;
                  if ((int)((uint)(0.0 < fVar29) * (int)fVar29 & 0xff) < iVar8) goto LAB_0c446402;
                  fVar29 = 0.8;
                  goto LAB_0c4460ea;
                }
              }
            }
            else {
              uVar14 = (uint)(0.0 < fVar25 * 0.1) * (int)(fVar25 * 0.1) & 0xff;
              iVar8 = uVar10 - uVar13;
              if ((int)((uint)(0.0 < (float)(longlong)(int)uVar15 * 0.5) *
                        (int)((float)(longlong)(int)uVar15 * 0.5) & 0xff) < iVar8) {
                if (iVar8 <= (int)uVar14) goto LAB_0c446402;
              }
              else {
                if ((int)uVar14 < iVar8) {
                  fVar29 = 0.95;
                }
                else {
LAB_0c446402:
                  fVar29 = 0.9;
                }
LAB_0c4460ea:
                fVar21 = fVar21 * fVar29;
              }
            }
          }
          fVar29 = 5.0;
          if ((fVar21 == 5.0 || fVar21 < 5.0 != NAN(fVar21)) &&
             (fVar29 = fVar21, (int)((uint)(fVar21 < 0.0) << 0x1f) < 0)) goto LAB_0c446108;
        }
        fVar28 = fVar29 * 10.0 + 0.5;
        *(float *)(param_1 + 0x24) = fVar29;
        *(float *)(param_1 + 0xa0) =
             (float)(longlong)(int)((uint)(0.0 < fVar28) * (int)fVar28 & 0xff) / 10.0;
      }
    }
    uVar10 = (uint)*(byte *)(param_1 + 0x7c);
    fVar30 = fVar23 / fVar30;
    fVar29 = *(float *)(param_1 + 0x24);
    pbVar12 = (byte *)(param_1 + 0x7b);
    uVar13 = uVar10;
    do {
      pbVar12 = pbVar12 + 1;
      uVar15 = (uint)*pbVar12;
      if (uVar10 < uVar15) {
        uVar10 = uVar15;
      }
      if (uVar15 <= uVar13) {
        uVar13 = uVar15;
      }
    } while ((byte *)(param_1 + 0x80) != pbVar12);
    if (fVar29 == 2.5 || fVar29 < 2.5 != NAN(fVar29)) {
LAB_0c44646a:
      if (((0x8c < uVar13) && (fVar30 != 0.65 && fVar30 < 0.65 == NAN(fVar30))) && (0x8c < param_2))
      {
        if (uVar16 < 0x1f) {
          if (0xb3 < param_2) goto LAB_0c446858;
          if (param_2 < 0xa5) goto LAB_0c44650e;
          uVar15 = 10;
        }
        else {
          if (0xb3 < param_2) goto LAB_0c446490;
          if (param_2 < 0xa5) {
LAB_0c44650e:
            if (param_2 < 0x9b) {
              uVar15 = 0xf;
            }
            else {
              uVar15 = 0xc;
            }
          }
          else {
            uVar15 = 9;
          }
        }
LAB_0c446492:
        if (fVar29 < 4.0 == NAN(fVar29)) {
          uVar15 = uVar15 - 3 & 0xff;
        }
        if ((int)(uVar15 + param_2) < (int)uVar10) {
          uVar6 = 0;
LAB_0c4464fe:
          *(undefined1 *)(param_1 + 0x50) = uVar6;
        }
        else {
          iVar8 = param_2 - uVar13;
          if (iVar8 < (int)uVar15) {
            uVar10 = uVar15;
            if (4 < uVar15) {
              uVar10 = 5;
            }
            if ((((int)uVar10 <= iVar8) && (fVar30 != 0.95 && fVar30 < 0.95 == NAN(fVar30))) &&
               ((0xb9 < param_2 && (((int)(uVar15 + 4) < iVar8 || (4 < iVar8)))))) {
LAB_0c4464e0:
              *(undefined1 *)(param_1 + 0x50) = 0x1e;
              if ((fVar30 != 0.95 && fVar30 < 0.95 == NAN(fVar30)) && (0xb9 < param_2)) {
                uVar6 = 0x3c;
                goto LAB_0c4464fe;
              }
            }
          }
          else {
            if ((int)(uVar15 + 4) < iVar8) goto LAB_0c4464e0;
            *(char *)(param_1 + 0x50) = (((char)iVar8 - (char)uVar15) + '\x01') * '\x05';
          }
        }
      }
    }
    else {
      fVar28 = fVar29 - 1.5;
      if ((int)((uint)(fVar28 < 0.0) << 0x1f) < 0) {
        fVar28 = 0.0;
      }
      else if (-1 < (int)((uint)(fVar28 < 2.5) << 0x1f)) {
        fVar28 = 2.5;
      }
      if ((((-1 < (int)((uint)(*(float *)(param_1 + 0x58) < fVar28) << 0x1f)) ||
           (fVar30 == 0.85 || fVar30 < 0.85 != NAN(fVar30))) || (param_2 < 0xb5)) || (uVar13 < 0xb5)
         ) goto LAB_0c44646a;
      *(undefined1 *)(param_1 + 0x51) = 0xf;
      if (fVar30 != 0.65 && fVar30 < 0.65 == NAN(fVar30)) {
        if (0x1e < uVar16) {
LAB_0c446490:
          uVar15 = 5;
          goto LAB_0c446492;
        }
LAB_0c446858:
        uVar15 = 6;
        goto LAB_0c446492;
      }
    }
    *(char *)(uVar17 % 5 + param_1 + 0x7c) = (char)param_2;
    if (param_2 < uVar11) {
      uVar10 = 0;
    }
    else {
      fVar25 = ((float)(longlong)(int)(param_2 - 0x46) * 100.0) / fVar25;
      uVar10 = (uint)(0.0 < fVar25) * (int)fVar25;
      if (fVar25 - (float)uVar10 < 0.5 == NAN(fVar25 - (float)uVar10)) {
        uVar10 = uVar10 + 1;
      }
      uVar10 = uVar10 & 0xff;
      *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
    }
    cVar18 = *(char *)(param_1 + 0x50);
    if (((('\0' < cVar18) || ('\0' < *(char *)(param_1 + 0x51))) &&
        (fVar30 != 0.65 && fVar30 < 0.65 == NAN(fVar30))) && (0x87 < param_2)) {
      fVar25 = (float)func_0x0c402784(uVar10,*(undefined4 *)(param_1 + 0x54),1);
      fVar25 = fVar25 + *(float *)(param_1 + 0x58);
      if ('\0' < cVar18) {
        *(char *)(param_1 + 0x50) = cVar18 + -1;
      }
      if ('\0' < *(char *)(param_1 + 0x51)) {
        *(char *)(param_1 + 0x51) = *(char *)(param_1 + 0x51) + -1;
      }
      *(float *)(param_1 + 0x58) = fVar25;
      if (fVar25 == 0.0 || fVar25 < 0.0 != NAN(fVar25)) {
        fVar25 = 0.0;
      }
      else {
        fVar30 = *(float *)(param_1 + 0x28);
        if (uVar16 < 0x1e) {
          fVar25 = fVar23 * 0.016770553 + -3.8867114 + fVar25 * 0.026851157 +
                   (float)(longlong)(int)uVar16 * 0.10798451;
        }
        else {
          if (uVar16 < 0x28) {
            fVar28 = 0.016770553;
            fVar21 = 0.026851157;
          }
          else {
            fVar28 = 0.015245956;
            fVar21 = 0.023348833;
          }
          fVar25 = fVar23 * fVar28 + -3.8867114 + fVar25 * fVar21 +
                   (float)(longlong)(int)uVar16 * 0.09389958;
        }
        if (fVar25 == 5.0 || fVar25 < 5.0 != NAN(fVar25)) {
          if ((int)((uint)(fVar25 < 0.0) << 0x1f) < 0) {
            fVar25 = 0.0;
          }
        }
        else {
          fVar25 = 5.0;
        }
        bVar2 = fVar30 < fVar25 == (NAN(fVar30) || NAN(fVar25));
        fVar25 = (float)((uint)(fVar30 != fVar25 && bVar2) * (int)fVar30 +
                        (uint)(fVar30 == fVar25 || !bVar2) * (int)fVar25) * 10.0 + 0.5;
        fVar25 = (float)(longlong)(int)((uint)(0.0 < fVar25) * (int)fVar25 & 0xff) / 10.0;
      }
      fVar23 = *(float *)(param_1 + 0x60);
      bVar2 = fVar23 < fVar25 == (NAN(fVar23) || NAN(fVar25));
      *(uint *)(param_1 + 0x60) =
           (uint)(fVar23 != fVar25 && bVar2) * (int)fVar23 +
           (uint)(fVar23 == fVar25 || !bVar2) * (int)fVar25;
    }
    fVar25 = *(float *)(param_1 + 0x60);
    *(float *)(param_1 + 0x28) = fVar19;
    if (((1.0 < fVar25) || (fVar19 < 4.0 != NAN(fVar19))) ||
       (-1 < (int)((uint)(fVar29 < fVar19) << 0x1f))) {
      if (((fVar25 != 2.0 && fVar25 < 2.0 == NAN(fVar25)) &&
          (fVar19 != 3.0 && fVar19 < 3.0 == NAN(fVar19))) &&
         (ABS(fVar19 - fVar25) < 1.0 == NAN(ABS(fVar19 - fVar25)))) {
        bVar2 = fVar25 < fVar19 == (NAN(fVar25) || NAN(fVar19));
        fVar23 = fVar19;
        if ((int)((uint)(fVar25 < fVar19) << 0x1f) < 0) {
          fVar23 = fVar25;
        }
        fVar19 = (float)((uint)(fVar25 != fVar19 && bVar2) * (int)fVar25 +
                        (uint)(fVar25 == fVar19 || !bVar2) * (int)fVar19) * 0.78 + fVar23 * 0.2;
        goto LAB_0c446348;
      }
    }
    else {
      fVar19 = fVar19 * 0.7;
LAB_0c446348:
      *(float *)(param_1 + 0x28) = fVar19;
    }
    fVar25 = *(float *)(param_1 + 0x28);
    if (fVar25 == 5.0 || fVar25 < 5.0 != NAN(fVar25)) {
      if ((int)((uint)(fVar25 < 0.0) << 0x1f) < 0) {
        *(undefined4 *)(param_1 + 0x28) = 0;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x28) = 0x40a00000;
    }
    fVar25 = *(float *)(param_1 + 0x28) * 10.0;
    uVar10 = (uint)(0.0 < fVar25) * (int)fVar25;
    if (fVar25 - (float)uVar10 < 0.5 == NAN(fVar25 - (float)uVar10)) {
      uVar10 = uVar10 + 1;
    }
    fVar23 = (float)uVar10 / 10.0;
  }
  fVar25 = *(float *)(param_1 + 0x24);
  fVar30 = *(float *)(param_1 + 0x28);
  *(float *)(param_1 + 0xa4) = fVar23;
  uVar10 = func_0x0c402ab0(fVar25);
  uVar16 = (*(ushort *)(param_1 + 0x98) + 0x1d) / 0x3c;
  uVar11 = uVar16 & 0xff;
  uVar3 = *(ushort *)(param_1 + 0x96);
  if (uVar11 != 0) {
    fVar23 = (float)func_0x0c402a28(uVar11);
    if (((fVar30 < fVar25 * 0.77 == (NAN(fVar30) || NAN(fVar25 * 0.77))) &&
        (fVar25 != 0.5 && fVar25 < 0.5 == NAN(fVar25))) &&
       (fVar30 != 0.5 && fVar30 < 0.5 == NAN(fVar30))) {
      fVar19 = (float)func_0x0c402a28(uVar10);
    }
    else {
      fVar19 = fVar25;
      if (((int)((uint)(fVar25 < 0.5) << 0x1f) < 0) &&
         (fVar30 != 0.5 && fVar30 < 0.5 == NAN(fVar30))) {
        fVar30 = 0.0;
      }
    }
    uVar13 = (uVar3 + 0x1e) / 0x3c & 0xff;
    bVar5 = (byte)uVar16;
    if (uVar11 < 0xb) {
      if (uVar10 < 0xb) {
        bVar4 = (byte)uVar10;
        if (uVar10 < uVar11) {
          bVar4 = bVar5;
        }
        uVar10 = (uint)bVar4;
      }
      else {
        if (uVar13 < 2) {
          fVar19 = fVar19 + 0.1;
        }
        else {
          fVar19 = fVar19 * 0.86 + fVar23 * 0.37;
        }
        uVar10 = func_0x0c402ab0(fVar19);
      }
LAB_0c4456ac:
      if ((((uVar11 - 0xb < 0x33) && (uVar10 == 0x48)) &&
          (fVar19 != 5.5 && fVar19 < 5.5 == NAN(fVar19))) && (fVar30 < 3.0 == NAN(fVar30))) {
        uVar7 = func_0x0c486028(-(fVar30 * 89.643) + fVar30 * 16.429 * fVar30 + 193.0);
        uVar20 = func_0x0c48d444(uVar7);
        bVar5 = func_0x0c486688((int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
        uVar10 = (uint)bVar5;
        if (0x5f < uVar10) {
          uVar10 = 0x60;
        }
      }
    }
    else {
      bVar2 = 9 < uVar10;
      uVar10 = uVar11;
      if (bVar2) {
        bVar4 = (byte)(((uint)(fVar23 == fVar19) << 0x1e) >> 0x18);
        cVar18 = -((char)((byte)(((uint)(fVar23 < fVar19) << 0x1f) >> 0x18) | bVar4) >> 7);
        fVar29 = fVar23;
        if (cVar18 != '\0') {
          fVar29 = fVar19;
        }
        bVar2 = !(bool)(bVar4 >> 6);
        bVar1 = (bool)cVar18 == (NAN(fVar23) || NAN(fVar19));
        fVar28 = (float)((uint)(bVar2 && bVar1) * (int)fVar19 +
                        (uint)(!bVar2 || !bVar1) * (int)fVar23);
        if (uVar13 < 0xd) {
          if (((2.3 < fVar19) || (2.3 < fVar23)) || (1 < uVar13)) {
            if (fVar28 < 2.0 == NAN(fVar28)) {
              uVar7 = func_0x0c486028(fVar28 * 10.0);
              uVar20 = func_0x0c48d444(uVar7);
              uVar10 = func_0x0c486688((int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
              fVar19 = fVar19 + 0.3;
              fVar29 = (float)*(byte *)((uVar10 & 0xff) + 0x2c7733a8) / 10.0 + fVar29;
              bVar2 = fVar29 < fVar19 == (NAN(fVar29) || NAN(fVar19));
              fVar19 = (float)((uint)(fVar29 != fVar19 && bVar2) * (int)fVar29 +
                              (uint)(fVar29 == fVar19 || !bVar2) * (int)fVar19);
            }
          }
          else {
            fVar19 = fVar19 + (fVar23 * 0.7) / fVar19;
          }
        }
        else if ((fVar28 < 4.0 == NAN(fVar28)) ||
                ((fVar28 < 3.0 == NAN(fVar28) && (fVar29 < 4.8 == NAN(fVar29))))) {
          fVar19 = 5.0;
        }
        else {
          fVar19 = fVar28 * 0.0443 + fVar29 * 0.8569 + 0.5987;
        }
        uVar10 = func_0x0c402ab0(fVar19);
      }
      if (uVar11 < 0x47) {
        if (uVar11 < 0x43) goto LAB_0c4456ac;
        if ((fVar30 != 2.0 && fVar30 < 2.0 == NAN(fVar30)) &&
           (fVar25 != 3.0 && fVar25 < 3.0 == NAN(fVar25))) goto LAB_0c44684c;
      }
      else {
        if (fVar30 != 2.0 && fVar30 < 2.0 == NAN(fVar30)) {
LAB_0c44684c:
          uVar6 = 0x60;
          goto LAB_0c446742;
        }
        if (uVar11 < uVar10) {
          bVar5 = (byte)uVar10;
        }
        uVar10 = (uint)bVar5;
      }
    }
  }
  uVar6 = (undefined1)uVar10;
  if (0x5f < uVar10) {
    uVar6 = 0x60;
  }
LAB_0c446742:
  uVar7 = 0xfffe;
  *(undefined1 *)(param_1 + 0xa8) = uVar6;
  if (0xfffe < uVar9) {
    uVar7 = 0x1f;
  }
  if (0xfffe < uVar9) {
    *(undefined4 *)(param_1 + 0x10) = uVar7;
  }
  return 0;
}


