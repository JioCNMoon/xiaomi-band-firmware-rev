// FUN_0c4468ec @ 0xc4468ec  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4468ec(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  bool bVar1;
  uint uVar2;
  float *pfVar3;
  uint uVar4;
  byte bVar5;
  char cVar6;
  int unaff_r4;
  uint *unaff_r5;
  uint uVar7;
  uint *unaff_r7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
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
  uint in_stack_000000b4;
  
  uVar7 = *unaff_r5;
  uVar10 = unaff_r5[1];
  if (param_3 <= uVar10 && (uint)(uVar7 <= param_4) <= param_3 - uVar10) {
    if (param_3 != 0 || param_4 != 0) {
      uVar4 = *(uint *)(unaff_r4 + 0x28);
      uVar2 = *(uint *)(unaff_r4 + 0x2c);
      uVar8 = unaff_r5[4];
      uVar9 = unaff_r5[5];
      if (uVar2 < uVar9 || uVar9 - uVar2 < (uint)(uVar4 <= uVar8)) {
        if ((uVar4 != 0 || uVar8 != 0) || (uVar2 != 0 || uVar9 != 0)) {
          *(undefined1 *)(unaff_r4 + 0x94) = 0;
          if ((-1 < (int)(uVar8 - uVar4)) && (99 < (int)(uVar7 - param_4))) {
            fVar16 = (float)(longlong)(int)(uVar8 - uVar4);
            fVar11 = (fVar16 * _FUN_0c446a74) / (float)(longlong)(int)(uVar7 - param_4);
            if (*(char *)(unaff_r4 + 0x108) == '\0') {
              if ((uVar2 != 0 || uVar4 != 0) || (uVar8 == 0 && uVar9 == 0)) {
                if ((fVar11 == 0.0 || fVar11 < 0.0 != NAN(fVar11)) ||
                   (-1 < (int)((uint)(fVar11 < 300.0) << 0x1f))) goto LAB_0c4469f6;
                fVar11 = (float)FUN_0c4014ec(*(undefined4 *)(unaff_r4 + 0x98));
                goto LAB_0c4469f0;
              }
              fVar11 = *(float *)(unaff_r4 + 0x10) / 100.0;
            }
            else if ((fVar11 == 0.0 || fVar11 < 0.0 != NAN(fVar11)) ||
                    (-1 < (int)((uint)(fVar11 < 300.0) << 0x1f))) {
LAB_0c4469f6:
              fVar11 = *(float *)(unaff_r4 + 0x90);
            }
            else {
              fVar11 = (float)FUN_0c4014ec(*(undefined4 *)(unaff_r4 + 0x98));
              fVar11 = fVar11 * *(float *)(unaff_r4 + 0x224);
LAB_0c4469f0:
              *(float *)(unaff_r4 + 0x90) = fVar11;
            }
            uVar2 = *(uint *)(unaff_r4 + 0x88);
            uVar4 = *(uint *)(unaff_r4 + 0x8c);
            fVar11 = *(float *)(unaff_r4 + 0x7c) + fVar16 * fVar11;
            *(float *)(unaff_r4 + 0x7c) = fVar11;
            if ((uVar10 < uVar4 || uVar4 - uVar10 < (uint)(uVar7 <= uVar2)) ||
               (uVar2 == 0 && uVar4 == 0)) {
              *(uint *)(unaff_r4 + 0x88) = uVar7;
              *(uint *)(unaff_r4 + 0x8c) = uVar10;
            }
            else {
              fVar16 = (float)FUN_0c4868f8(uVar7 - uVar2,(uVar10 - uVar4) - (uint)(uVar7 < uVar2));
              fVar16 = fVar16 / 1000.0;
              if (fVar16 != 0.9 && fVar16 < 0.9 == NAN(fVar16)) {
                uVar2 = *(uint *)(unaff_r4 + 0xd4);
                *(float *)(unaff_r4 + (uVar2 % 10) * 4 + 0xd8) =
                     (fVar11 - *(float *)(unaff_r4 + 0x84)) / fVar16;
                *(uint *)(unaff_r4 + 0xd4) = uVar2 + 1;
                uVar2 = *(uint *)(unaff_r4 + 0xa8);
                if (2 < uVar2) {
                  fVar14 = 0.0;
                  if (9 < uVar2) {
                    uVar2 = 10;
                  }
                  cVar6 = '\0';
                  fVar12 = 100.0;
                  pfVar3 = (float *)(unaff_r4 + 0xac);
                  fVar15 = fVar14;
                  do {
                    fVar13 = *pfVar3;
                    pfVar3 = pfVar3 + 1;
                    bVar1 = fVar13 < fVar14 == (NAN(fVar13) || NAN(fVar14));
                    fVar14 = (float)((uint)bVar1 * (int)fVar13 + (uint)!bVar1 * (int)fVar14);
                    cVar6 = cVar6 + '\x01';
                    if (fVar13 <= fVar12) {
                      fVar12 = fVar13;
                    }
                    fVar15 = fVar15 + fVar13;
                  } while (cVar6 < (char)uVar2);
                  fVar14 = ((fVar15 - fVar14) - fVar12) / (float)(longlong)(int)(uVar2 - 2);
                  if (((fVar14 != 0.0 && fVar14 < 0.0 == NAN(fVar14)) &&
                      (fVar14 = 1.0 / fVar14, fVar14 < 0.1 == NAN(fVar14))) &&
                     ((int)((uint)(fVar14 < 2.4) << 0x1f) < 0)) {
                    *(float *)(unaff_r4 + 0x80) = fVar14;
                  }
                }
                *(uint *)(unaff_r4 + 0x88) = uVar7;
                *(uint *)(unaff_r4 + 0x8c) = uVar10;
                uVar7 = *(uint *)(unaff_r4 + 0xa8);
                *(float *)(unaff_r4 + 0x84) = fVar11;
                fVar11 = (float)FUN_0c486908(uVar8 - *(uint *)(unaff_r4 + 0xa0),
                                             (uVar9 - *(int *)(unaff_r4 + 0xa4)) -
                                             (uint)(uVar8 < *(uint *)(unaff_r4 + 0xa0)));
                uVar10 = uVar7 + 1;
                *(float *)(unaff_r4 + (uVar7 % 10 + 0xc) * 4 + 0x7c) = fVar11 / fVar16;
                *(uint *)(unaff_r4 + 0xa8) = uVar10;
                if (2 < uVar10) {
                  fVar11 = 0.0;
                  if (9 < uVar10) {
                    uVar10 = 10;
                  }
                  cVar6 = '\0';
                  fVar16 = 100.0;
                  pfVar3 = (float *)(unaff_r4 + 0xac);
                  fVar14 = fVar11;
                  do {
                    fVar12 = *pfVar3;
                    pfVar3 = pfVar3 + 1;
                    bVar1 = fVar12 < fVar11 == (NAN(fVar12) || NAN(fVar11));
                    fVar11 = (float)((uint)bVar1 * (int)fVar12 + (uint)!bVar1 * (int)fVar11);
                    cVar6 = cVar6 + '\x01';
                    if (fVar12 <= fVar16) {
                      fVar16 = fVar12;
                    }
                    fVar14 = fVar14 + fVar12;
                  } while (cVar6 < (char)uVar10);
                  fVar11 = ((fVar14 - fVar11) - fVar16) / (float)(longlong)(int)(uVar10 - 2);
                  if ((fVar11 < 0.5 == NAN(fVar11)) && (fVar11 <= 4.0)) {
                    *(float *)(unaff_r4 + 0x78) = fVar11;
                  }
                }
                *(uint *)(unaff_r4 + 0xa0) = uVar8;
                *(uint *)(unaff_r4 + 0xa4) = uVar9;
              }
            }
            FUN_0c18788a(unaff_r4 + 0x18);
          }
        }
      }
      else {
        bVar5 = *(char *)(unaff_r4 + 0x94) + 1;
        *(byte *)(unaff_r4 + 0x94) = bVar5;
        if (10 < bVar5) {
          *(uint *)(unaff_r4 + 0x18) = uVar7;
          *(uint *)(unaff_r4 + 0x1c) = uVar10;
        }
      }
      in_stack_00000078 = *unaff_r5;
      in_stack_0000007c = unaff_r5[1];
      in_stack_000000a0 = *(float *)(unaff_r4 + 0x7c);
      in_stack_00000094 = *(float *)(unaff_r4 + 0x1fc);
      in_stack_00000098 = *(uint *)(unaff_r4 + 0x200);
      in_stack_000000a8 = *(uint *)(unaff_r4 + 0x210);
      in_stack_0000009c = *(uint *)(unaff_r4 + 0x204);
      if ((in_stack_000000a0 <= 0.01) || (in_stack_00000094 <= 0.01)) {
        in_stack_000000a8 = 0;
        in_stack_00000094 = 0.0;
      }
      FUN_0c18788a(unaff_r4 + 0x1e0,&stack0x00000078,0x40);
      goto LAB_0c44688c;
    }
    *(uint *)(unaff_r4 + 0x18) = uVar7;
    *(uint *)(unaff_r4 + 0x1c) = uVar10;
  }
  _uStack000000a4 = CONCAT13(2,uStack000000a4);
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
  unaff_r7[0xf] = in_stack_000000b4;
  return;
}


