// FUN_0c83cf70 @ 0xc83cf70  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c83d1c0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

uint FUN_0c83cf70(void)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  undefined4 uVar6;
  code *pcVar7;
  float *pfVar8;
  byte bVar9;
  uint in_fpscr;
  uint uVar10;
  uint uVar11;
  undefined8 in_d0;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uStack_80;
  float afStack_78 [4];
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  undefined1 auStack_54 [20];
  undefined1 uStack_40;
  undefined1 uStack_3f;
  undefined1 uStack_3e;
  undefined1 uStack_3d;
  
  if (((iRam20115f70 == 0) || (*(int *)(iRam20115f70 + 4) == 0)) ||
     (pcVar7 = *(code **)(*(int *)(iRam20115f70 + 4) + 0x18), pcVar7 == (code *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc647f0,0x2ccbb310,0x2cdeeef8);
  }
  else {
    iVar1 = (*pcVar7)();
    if (iVar1 != 0) {
      FUN_0c8387e8(iVar1,auStack_54);
      uVar15 = FUN_0ca9d338(uStack_3f);
      uVar15 = norflash_calib_magic_word_valid_4
                         ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x404e0000);
      uVar16 = FUN_0ca9d338(uStack_40);
      FUN_0ca9d0a0((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar16,
                   (int)((ulonglong)uVar16 >> 0x20));
      fVar2 = (float)FUN_0ca9d9fc();
      uVar15 = FUN_0ca9d338(uStack_3d);
      uVar15 = norflash_calib_magic_word_valid_4
                         ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x404e0000);
      uVar16 = FUN_0ca9d338(uStack_3e);
      FUN_0ca9d0a0((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar16,
                   (int)((ulonglong)uVar16 >> 0x20));
      fVar3 = (float)FUN_0ca9d9fc();
      uStack_80 = FUN_0ca4fa14(0);
      iVar1 = FUN_0ca52f6c(&uStack_80);
      uVar15 = FUN_0ca9d338(*(undefined4 *)(iVar1 + 4));
      uVar15 = norflash_calib_magic_word_valid_4
                         ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x404e0000);
      uVar16 = FUN_0ca9d338(*(undefined4 *)(iVar1 + 8));
      FUN_0ca9d0a0((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar16,
                   (int)((ulonglong)uVar16 >> 0x20));
      fVar4 = (float)FUN_0ca9d9fc();
      fVar12 = fVar3 - fVar2;
      uVar5 = in_fpscr & 0xfffffff | (uint)(fVar2 == fVar4) << 0x1e | (uint)(fVar4 <= fVar2) << 0x1d
      ;
      fVar13 = fVar12 / 12.0;
      bVar9 = (byte)(uVar5 >> 0x18);
      fVar14 = 24.0 - fVar12;
      fVar12 = fVar12 / 6.0;
      fVar2 = fVar13 + fVar2;
      if (((bool)(bVar9 >> 5 & 1) && !(bool)(bVar9 >> 6)) ||
         (uVar5 = in_fpscr & 0xfffffff | (uint)(fVar4 < fVar2) << 0x1f |
                  (uint)(fVar4 == fVar2) << 0x1e | (uint)(fVar2 <= fVar4) << 0x1d, -1 < (int)uVar5))
      {
        uVar11 = uVar5 & 0xfffffff | (uint)(fVar4 < fVar2) << 0x1f;
        uVar10 = uVar11 | (uint)(NAN(fVar4) || NAN(fVar2)) << 0x1c;
        fVar2 = fVar13 + fVar2;
        if (((byte)(uVar11 >> 0x1f) == ((byte)(uVar10 >> 0x1c) & 1)) &&
           (uVar10 = uVar5 & 0xfffffff | (uint)(fVar4 < fVar2) << 0x1f |
                     (uint)(fVar4 == fVar2) << 0x1e | (uint)(fVar2 <= fVar4) << 0x1d,
           (int)uVar10 < 0)) {
          uVar5 = 1;
        }
        else {
          uVar5 = uVar10 & 0xfffffff | (uint)(fVar4 < fVar2) << 0x1f;
          uVar11 = uVar5 | (uint)(NAN(fVar4) || NAN(fVar2)) << 0x1c;
          fVar2 = fVar12 + fVar2;
          if (((byte)(uVar5 >> 0x1f) == ((byte)(uVar11 >> 0x1c) & 1)) &&
             (uVar11 = uVar10 & 0xfffffff | (uint)(fVar4 < fVar2) << 0x1f |
                       (uint)(fVar4 == fVar2) << 0x1e | (uint)(fVar2 <= fVar4) << 0x1d,
             (int)uVar11 < 0)) {
            uVar5 = 2;
          }
          else {
            uVar5 = uVar11 & 0xfffffff | (uint)(fVar4 < fVar2) << 0x1f;
            uVar10 = uVar5 | (uint)(NAN(fVar4) || NAN(fVar2)) << 0x1c;
            fVar2 = fVar12 + fVar2;
            if (((byte)(uVar5 >> 0x1f) == ((byte)(uVar10 >> 0x1c) & 1)) &&
               (uVar10 = uVar11 & 0xfffffff | (uint)(fVar4 < fVar2) << 0x1f |
                         (uint)(fVar4 == fVar2) << 0x1e | (uint)(fVar2 <= fVar4) << 0x1d,
               (int)uVar10 < 0)) {
              uVar5 = 3;
            }
            else {
              uVar5 = uVar10 & 0xfffffff | (uint)(fVar4 < fVar2) << 0x1f;
              uVar11 = uVar5 | (uint)(NAN(fVar4) || NAN(fVar2)) << 0x1c;
              fVar2 = fVar12 + fVar2;
              if (((byte)(uVar5 >> 0x1f) == ((byte)(uVar11 >> 0x1c) & 1)) &&
                 (uVar11 = uVar10 & 0xfffffff | (uint)(fVar4 < fVar2) << 0x1f |
                           (uint)(fVar4 == fVar2) << 0x1e | (uint)(fVar2 <= fVar4) << 0x1d,
                 (int)uVar11 < 0)) {
                uVar5 = 4;
              }
              else {
                uVar5 = uVar11 & 0xfffffff | (uint)(fVar4 < fVar2) << 0x1f;
                uVar10 = uVar5 | (uint)(NAN(fVar4) || NAN(fVar2)) << 0x1c;
                fVar12 = fVar12 + fVar2;
                if (((byte)(uVar5 >> 0x1f) == ((byte)(uVar10 >> 0x1c) & 1)) &&
                   (uVar10 = uVar11 & 0xfffffff | (uint)(fVar4 < fVar12) << 0x1f |
                             (uint)(fVar4 == fVar12) << 0x1e | (uint)(fVar12 <= fVar4) << 0x1d,
                   (int)uVar10 < 0)) {
                  uVar5 = 5;
                }
                else {
                  uVar5 = uVar10 & 0xfffffff | (uint)(fVar4 < fVar12) << 0x1f;
                  uVar11 = uVar5 | (uint)(NAN(fVar4) || NAN(fVar12)) << 0x1c;
                  fVar12 = fVar13 + fVar12;
                  if (((byte)(uVar5 >> 0x1f) != ((byte)(uVar11 >> 0x1c) & 1)) ||
                     (uVar11 = uVar10 & 0xfffffff | (uint)(fVar4 < fVar12) << 0x1f |
                               (uint)(fVar4 == fVar12) << 0x1e | (uint)(fVar12 <= fVar4) << 0x1d,
                     -1 < (int)uVar11)) {
                    uVar5 = uVar11 & 0xfffffff | (uint)(fVar4 < fVar12) << 0x1f;
                    uVar10 = uVar5 | (uint)(NAN(fVar4) || NAN(fVar12)) << 0x1c;
                    if ((byte)(uVar5 >> 0x1f) == ((byte)(uVar10 >> 0x1c) & 1)) {
                      fVar13 = fVar13 + fVar12;
                      uVar10 = uVar11 & 0xfffffff | (uint)(fVar4 < fVar13) << 0x1f |
                               (uint)(fVar4 == fVar13) << 0x1e | (uint)(fVar13 <= fVar4) << 0x1d;
                      if ((int)uVar10 < 0) {
                        uVar5 = 7;
                        goto LAB_0c83d1ee;
                      }
                    }
                    afStack_78[0] = fVar14 / 36.0;
                    afStack_78[3] = fVar14 / 12.0;
                    iVar1 = 0;
                    afStack_78[1] = afStack_78[0];
                    afStack_78[2] = afStack_78[0];
                    fStack_68 = fVar14 / 3.0;
                    fStack_64 = fVar14 * 0.25;
                    fStack_60 = afStack_78[3];
                    fStack_5c = afStack_78[3];
                    fStack_58 = afStack_78[3];
                    pfVar8 = afStack_78;
                    do {
                      fVar2 = *pfVar8;
                      pfVar8 = pfVar8 + 1;
                      uVar6 = FUN_0ca9d35c(fVar2 + fVar3);
                      in_d0 = FUN_0caa0910(uVar6,(int)((ulonglong)in_d0 >> 0x20),0,0x40380000);
                      fVar2 = (float)FUN_0ca9d9fc((int)in_d0,(int)((ulonglong)in_d0 >> 0x20));
                      uVar5 = uVar10 & 0xfffffff;
                      uVar11 = uVar5 | (uint)(fVar2 < fVar3) << 0x1f |
                               (uint)(fVar2 == fVar3) << 0x1e | (uint)(fVar3 <= fVar2) << 0x1d;
                      uVar10 = uVar11 | (uint)(NAN(fVar2) || NAN(fVar3)) << 0x1c;
                      bVar9 = -(char)((int)uVar11 >> 0x1f);
                      if (bVar9 == ((byte)(uVar10 >> 0x1c) & 1)) {
                        uVar5 = uVar5 | (uint)(fVar4 < fVar3) << 0x1f;
                        uVar10 = uVar5 | (uint)(NAN(fVar4) || NAN(fVar3)) << 0x1c;
                        if ((byte)(uVar5 >> 0x1f) == ((byte)(uVar10 >> 0x1c) & 1)) {
LAB_0c83d194:
                          uVar10 = uVar10 & 0xfffffff | (uint)(fVar4 < fVar2) << 0x1f |
                                   (uint)(fVar4 == fVar2) << 0x1e | (uint)(fVar2 <= fVar4) << 0x1d;
                          if ((int)uVar10 < 0) goto LAB_0c83d1ea;
                        }
                      }
                      else if (bVar9 != 0) {
                        uVar5 = uVar5 | (uint)(fVar4 < fVar3) << 0x1f;
                        uVar10 = uVar5 | (uint)(NAN(fVar4) || NAN(fVar3)) << 0x1c;
                        if ((byte)(uVar5 >> 0x1f) != ((byte)(uVar10 >> 0x1c) & 1))
                        goto LAB_0c83d194;
LAB_0c83d1ea:
                        uVar5 = iVar1 + 8;
                        goto LAB_0c83d1ee;
                      }
                      iVar1 = iVar1 + 1;
                      fVar3 = fVar2;
                      if (iVar1 == 9) {
                        return 0;
                      }
                    } while( true );
                  }
                  uVar5 = 6;
                }
              }
            }
          }
        }
      }
      else {
        uVar5 = 0;
      }
LAB_0c83d1ee:
      return uVar5 & 0xff;
    }
    FUN_0ca4ef40(3,0,0x2ccb4988,0x2ccbb310,0x2cdeeef8);
  }
  return 0;
}


