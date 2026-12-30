// FUN_0c446870 @ 0xc446870  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c446870(void)

{
  bool bVar1;
  ushort uVar2;
  float *pfVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  char cVar7;
  uint uVar8;
  ushort *unaff_r4;
  uint *unaff_r5;
  uint uVar9;
  uint *unaff_r7;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  float fVar14;
  undefined8 uVar13;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  uint in_stack_00000050;
  uint in_stack_00000054;
  undefined4 in_stack_00000058;
  undefined4 in_stack_0000005c;
  undefined4 in_stack_00000060;
  undefined4 in_stack_00000064;
  undefined1 in_stack_0000006c;
  float in_stack_00000070;
  ushort in_stack_00000074;
  uint in_stack_00000078;
  uint in_stack_0000007c;
  uint in_stack_00000080;
  uint in_stack_00000084;
  uint in_stack_00000088;
  uint in_stack_0000008c;
  uint in_stack_00000090;
  float in_stack_00000094;
  uint in_stack_00000098;
  uint in_stack_0000009c;
  float in_stack_000000a0;
  undefined3 uStack000000a4;
  uint in_stack_000000a8;
  uint in_stack_000000ac;
  uint in_stack_000000b0;
  float in_stack_000000b4;
  
  func_0x0c4349c0(&stack0x00000078,0,0x40);
  if (unaff_r4 == (ushort *)0x0) {
    _uStack000000a4 = CONCAT13(7,uStack000000a4);
    city_list_create(2,0x2c6786fb,0x2c7709b8);
    goto LAB_0c44688c;
  }
  if ((4 < *unaff_r4 - 1) && (*unaff_r4 != 0xf)) {
    _uStack000000a4 = CONCAT13(1,uStack000000a4);
    city_list_create(2,0x2c6786fb,0x2c7709c7);
    goto LAB_0c44688c;
  }
  city_list_create(1,0x2c6786fb,0x2c7709e0);
  uVar2 = *unaff_r4;
  if (uVar2 == 3) {
    uVar8 = *(uint *)(unaff_r4 + 0xc);
    uVar4 = *(uint *)(unaff_r4 + 0xe);
    uVar9 = *unaff_r5;
    uVar12 = unaff_r5[1];
    if (uVar4 <= uVar12 && (uint)(uVar9 <= uVar8) <= uVar4 - uVar12) {
      if (uVar4 != 0 || uVar8 != 0) {
        uVar5 = *(uint *)(unaff_r4 + 0x14);
        uVar4 = *(uint *)(unaff_r4 + 0x16);
        uVar10 = unaff_r5[4];
        uVar11 = unaff_r5[5];
        if (uVar4 < uVar11 || uVar11 - uVar4 < (uint)(uVar5 <= uVar10)) {
          if ((uVar5 != 0 || uVar10 != 0) || (uVar4 != 0 || uVar11 != 0)) {
            *(undefined1 *)(unaff_r4 + 0x4a) = 0;
            if ((-1 < (int)(uVar10 - uVar5)) && (99 < (int)(uVar9 - uVar8))) {
              fVar19 = (float)(longlong)(int)(uVar10 - uVar5);
              fVar14 = (fVar19 * _FUN_0c446a74) / (float)(longlong)(int)(uVar9 - uVar8);
              if ((char)unaff_r4[0x84] == '\0') {
                if ((uVar4 != 0 || uVar5 != 0) || (uVar10 == 0 && uVar11 == 0)) {
                  if ((fVar14 == 0.0 || fVar14 < 0.0 != NAN(fVar14)) ||
                     (-1 < (int)((uint)(fVar14 < 300.0) << 0x1f))) goto LAB_0c4469f6;
                  fVar14 = (float)FUN_0c4014ec(*(undefined4 *)(unaff_r4 + 0x4c));
                  goto LAB_0c4469f0;
                }
                fVar14 = *(float *)(unaff_r4 + 8) / 100.0;
              }
              else if ((fVar14 == 0.0 || fVar14 < 0.0 != NAN(fVar14)) ||
                      (-1 < (int)((uint)(fVar14 < 300.0) << 0x1f))) {
LAB_0c4469f6:
                fVar14 = *(float *)(unaff_r4 + 0x48);
              }
              else {
                fVar14 = (float)FUN_0c4014ec(*(undefined4 *)(unaff_r4 + 0x4c));
                fVar14 = fVar14 * *(float *)(unaff_r4 + 0x112);
LAB_0c4469f0:
                *(float *)(unaff_r4 + 0x48) = fVar14;
              }
              uVar4 = *(uint *)(unaff_r4 + 0x44);
              uVar8 = *(uint *)(unaff_r4 + 0x46);
              fVar14 = *(float *)(unaff_r4 + 0x3e) + fVar19 * fVar14;
              *(float *)(unaff_r4 + 0x3e) = fVar14;
              if ((uVar12 < uVar8 || uVar8 - uVar12 < (uint)(uVar9 <= uVar4)) ||
                 (uVar4 == 0 && uVar8 == 0)) {
                *(uint *)(unaff_r4 + 0x44) = uVar9;
                *(uint *)(unaff_r4 + 0x46) = uVar12;
              }
              else {
                fVar19 = (float)FUN_0c4868f8(uVar9 - uVar4,(uVar12 - uVar8) - (uint)(uVar9 < uVar4))
                ;
                fVar19 = fVar19 / 1000.0;
                if (fVar19 != 0.9 && fVar19 < 0.9 == NAN(fVar19)) {
                  uVar4 = *(uint *)(unaff_r4 + 0x6a);
                  *(float *)(unaff_r4 + (uVar4 % 10) * 2 + 0x6c) =
                       (fVar14 - *(float *)(unaff_r4 + 0x42)) / fVar19;
                  *(uint *)(unaff_r4 + 0x6a) = uVar4 + 1;
                  uVar4 = *(uint *)(unaff_r4 + 0x54);
                  if (2 < uVar4) {
                    fVar17 = 0.0;
                    if (9 < uVar4) {
                      uVar4 = 10;
                    }
                    cVar7 = '\0';
                    fVar15 = 100.0;
                    pfVar3 = (float *)(unaff_r4 + 0x56);
                    fVar18 = fVar17;
                    do {
                      fVar16 = *pfVar3;
                      pfVar3 = pfVar3 + 1;
                      bVar1 = fVar16 < fVar17 == (NAN(fVar16) || NAN(fVar17));
                      fVar17 = (float)((uint)bVar1 * (int)fVar16 + (uint)!bVar1 * (int)fVar17);
                      cVar7 = cVar7 + '\x01';
                      if (fVar16 <= fVar15) {
                        fVar15 = fVar16;
                      }
                      fVar18 = fVar18 + fVar16;
                    } while (cVar7 < (char)uVar4);
                    fVar17 = ((fVar18 - fVar17) - fVar15) / (float)(longlong)(int)(uVar4 - 2);
                    if (((fVar17 != 0.0 && fVar17 < 0.0 == NAN(fVar17)) &&
                        (fVar17 = 1.0 / fVar17, fVar17 < 0.1 == NAN(fVar17))) &&
                       ((int)((uint)(fVar17 < 2.4) << 0x1f) < 0)) {
                      *(float *)(unaff_r4 + 0x40) = fVar17;
                    }
                  }
                  *(uint *)(unaff_r4 + 0x44) = uVar9;
                  *(uint *)(unaff_r4 + 0x46) = uVar12;
                  uVar4 = *(uint *)(unaff_r4 + 0x54);
                  *(float *)(unaff_r4 + 0x42) = fVar14;
                  fVar14 = (float)FUN_0c486908(uVar10 - *(uint *)(unaff_r4 + 0x50),
                                               (uVar11 - *(int *)(unaff_r4 + 0x52)) -
                                               (uint)(uVar10 < *(uint *)(unaff_r4 + 0x50)));
                  uVar8 = uVar4 + 1;
                  *(float *)(unaff_r4 + (uVar4 % 10 + 0xc) * 2 + 0x3e) = fVar14 / fVar19;
                  *(uint *)(unaff_r4 + 0x54) = uVar8;
                  if (2 < uVar8) {
                    fVar14 = 0.0;
                    if (9 < uVar8) {
                      uVar8 = 10;
                    }
                    cVar7 = '\0';
                    fVar19 = 100.0;
                    pfVar3 = (float *)(unaff_r4 + 0x56);
                    fVar17 = fVar14;
                    do {
                      fVar15 = *pfVar3;
                      pfVar3 = pfVar3 + 1;
                      bVar1 = fVar15 < fVar14 == (NAN(fVar15) || NAN(fVar14));
                      fVar14 = (float)((uint)bVar1 * (int)fVar15 + (uint)!bVar1 * (int)fVar14);
                      cVar7 = cVar7 + '\x01';
                      if (fVar15 <= fVar19) {
                        fVar19 = fVar15;
                      }
                      fVar17 = fVar17 + fVar15;
                    } while (cVar7 < (char)uVar8);
                    fVar14 = ((fVar17 - fVar14) - fVar19) / (float)(longlong)(int)(uVar8 - 2);
                    if ((fVar14 < 0.5 == NAN(fVar14)) && (fVar14 <= 4.0)) {
                      *(float *)(unaff_r4 + 0x3c) = fVar14;
                    }
                  }
                  *(uint *)(unaff_r4 + 0x50) = uVar10;
                  *(uint *)(unaff_r4 + 0x52) = uVar11;
                }
              }
              FUN_0c18788a(unaff_r4 + 0xc);
            }
          }
        }
        else {
          bVar6 = (char)unaff_r4[0x4a] + 1;
          *(byte *)(unaff_r4 + 0x4a) = bVar6;
          if (10 < bVar6) {
            *(uint *)(unaff_r4 + 0xc) = uVar9;
            *(uint *)(unaff_r4 + 0xe) = uVar12;
          }
        }
        in_stack_00000078 = *unaff_r5;
        in_stack_0000007c = unaff_r5[1];
        in_stack_000000a0 = *(float *)(unaff_r4 + 0x3e);
        in_stack_00000094 = *(float *)(unaff_r4 + 0xfe);
        in_stack_00000098 = *(uint *)(unaff_r4 + 0x100);
        in_stack_000000a8 = *(uint *)(unaff_r4 + 0x108);
        in_stack_0000009c = *(uint *)(unaff_r4 + 0x102);
        if ((in_stack_000000a0 <= 0.01) || (in_stack_00000094 <= 0.01)) {
          in_stack_000000a8 = 0;
          in_stack_00000094 = 0.0;
        }
        goto LAB_0c446974;
      }
      *(uint *)(unaff_r4 + 0xc) = uVar9;
      *(uint *)(unaff_r4 + 0xe) = uVar12;
    }
    _uStack000000a4 = CONCAT13(2,uStack000000a4);
  }
  else {
    fVar14 = (float)FUN_0c43ff74();
    *(float *)(unaff_r4 + 8) = fVar14;
    func_0x0c4349c0(&stack0x00000068,0,0x10);
    in_stack_00000050 = *unaff_r5;
    in_stack_00000054 = unaff_r5[1];
    in_stack_00000058 = 0xbf800000;
    in_stack_0000005c = 0xbf800000;
    in_stack_00000060 = 0xbf800000;
    in_stack_00000064 = FUN_0c4868f8(unaff_r5[4],unaff_r5[5]);
    in_stack_00000070 = fVar14 / 100.0;
    in_stack_0000006c = 1;
    in_stack_00000074 = uVar2;
    uVar13 = FUN_0c4052e0(*(undefined4 *)(unaff_r4 + 0x80),&stack0x00000050);
    fVar14 = (float)uVar13;
    in_stack_00000078 = *unaff_r5;
    in_stack_0000007c = unaff_r5[1];
    fVar19 = *(float *)(unaff_r4 + 0x104);
    bVar1 = fVar14 < fVar19 == (NAN(fVar14) || NAN(fVar19));
    in_stack_000000a0 =
         (float)((uint)(fVar14 != fVar19 && bVar1) * (int)fVar14 +
                (uint)(fVar14 == fVar19 || !bVar1) * (int)fVar19);
    in_stack_00000094 = *(float *)(unaff_r4 + 0xfe);
    in_stack_00000080 = *(uint *)(unaff_r4 + 0xf4);
    in_stack_00000084 = *(uint *)(unaff_r4 + 0xf6);
    in_stack_00000088 = *(uint *)(unaff_r4 + 0xf8);
    in_stack_0000008c = *(uint *)(unaff_r4 + 0xfa);
    in_stack_00000090 = *(uint *)(unaff_r4 + 0xfc);
    in_stack_000000ac = *(uint *)(unaff_r4 + 0x10a);
    in_stack_000000a8 = *(uint *)(unaff_r4 + 0x108);
    in_stack_000000b0 = *(uint *)(unaff_r4 + 0x10c);
    in_stack_0000009c = *(uint *)(unaff_r4 + 0x102);
    in_stack_00000098 = *(uint *)(unaff_r4 + 0x100);
    if ((in_stack_000000a0 <= 0.01) || (in_stack_00000094 <= 0.01)) {
      in_stack_000000a8 = 0;
      in_stack_00000094 = 0.0;
    }
    in_stack_000000b4 = in_stack_000000a0;
    FUN_0c18788a(unaff_r4 + 0xc);
    FUN_0c486028(*(undefined4 *)(unaff_r4 + 0xfc));
    FUN_0c486028(in_stack_00000090);
    FUN_0c486028(in_stack_00000094);
    FUN_0c486028((int)((ulonglong)uVar13 >> 0x20));
    FUN_0c486028(in_stack_0000009c);
    FUN_0c486028(in_stack_00000098);
    FUN_0c486028(in_stack_000000a0);
    city_list_create(1,0x2c6786fb,0x2c7709fc,*unaff_r5);
LAB_0c446974:
    FUN_0c18788a(unaff_r4 + 0xf0,&stack0x00000078,0x40);
  }
LAB_0c44688c:
  *unaff_r7 = in_stack_00000078;
  unaff_r7[1] = in_stack_0000007c;
  unaff_r7[2] = in_stack_00000080;
  unaff_r7[3] = in_stack_00000084;
  unaff_r7[4] = in_stack_00000088;
  unaff_r7[5] = in_stack_0000008c;
  unaff_r7[6] = in_stack_00000090;
  unaff_r7[7] = (uint)in_stack_00000094;
  unaff_r7[8] = in_stack_00000098;
  unaff_r7[9] = in_stack_0000009c;
  unaff_r7[10] = (uint)in_stack_000000a0;
  unaff_r7[0xb] = _uStack000000a4;
  unaff_r7[0xc] = in_stack_000000a8;
  unaff_r7[0xd] = in_stack_000000ac;
  unaff_r7[0xe] = in_stack_000000b0;
  unaff_r7[0xf] = (uint)in_stack_000000b4;
  return;
}


