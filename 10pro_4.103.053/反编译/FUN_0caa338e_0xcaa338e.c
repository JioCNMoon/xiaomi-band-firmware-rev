// FUN_0caa338e @ 0xcaa338e  (thumb)

ulonglong FUN_0caa338e(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  ulonglong in_d0;
  ulonglong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  uVar10 = param_2 & 0x7fffffff;
  uVar7 = (uint)(in_d0 >> 0x20);
  uVar12 = (uint)in_d0;
  if ((uVar10 | (param_4 | param_1) >> 0x1f) < 0x7ff00001) {
    uVar8 = uVar7 & 0x7fffffff;
    if ((uVar8 | (-uVar12 | uVar12) >> 0x1f) < 0x7ff00001) {
      uVar4 = param_2 + 0xc0100000 | param_1;
      if (uVar4 == 0) {
        uVar10 = uVar7 & 0x7fffffff;
        if (uVar10 < 0x44100000) {
          if (uVar10 < 0x3fdc0000) {
            if (uVar10 < 0x3e200000) {
              uVar15 = FUN_0ca9d0a0();
              iVar9 = FUN_0ca9d92c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x3ff00000);
              if (iVar9 != 0) {
                return ((ulonglong)uVar7 << 0x20) + (in_d0 & 0xffffffff);
              }
            }
            iVar9 = -1;
            uVar13 = in_d0;
          }
          else {
            uVar15 = FUN_0caa1d4c();
            uVar1 = (undefined4)((ulonglong)uVar15 >> 0x20);
            uVar11 = (undefined4)uVar15;
            if (uVar10 < 0x3ff30000) {
              if (uVar10 < 0x3fe60000) {
                uVar15 = FUN_0ca9d0a0(uVar11,uVar1,uVar11,uVar1);
                iVar9 = 0;
                uVar15 = FUN_0ca9d09c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x3ff00000);
                uVar14 = FUN_0ca9d0a0(uVar11,uVar1,0,0x40000000);
                uVar13 = norflash_calib_magic_word_valid_4
                                   ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                                    (int)((ulonglong)uVar14 >> 0x20));
              }
              else {
                uVar15 = FUN_0ca9d09c(uVar11,uVar1,0,0x3ff00000);
                iVar9 = 1;
                uVar14 = FUN_0ca9d0a0(uVar11,uVar1,0,0x3ff00000);
                uVar13 = norflash_calib_magic_word_valid_4
                                   ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                                    (int)((ulonglong)uVar14 >> 0x20));
              }
            }
            else if (uVar10 < 0x40038000) {
              uVar15 = FUN_0ca9d09c(uVar11,uVar1,0,0x3ff80000);
              iVar9 = 2;
              uVar14 = FUN_0ca9d40c(uVar11,uVar1,0,0x3ff80000);
              uVar14 = FUN_0ca9d0a0((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x3ff00000);
              uVar13 = norflash_calib_magic_word_valid_4
                                 ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                                  (int)((ulonglong)uVar14 >> 0x20));
            }
            else {
              uVar13 = norflash_calib_magic_word_valid_4(0,0xbff00000,uVar11,uVar1);
              iVar9 = 3;
            }
          }
          uVar6 = (undefined4)(uVar13 >> 0x20);
          uVar5 = (undefined4)uVar13;
          uVar15 = FUN_0ca9d40c(uVar5,uVar6,uVar5,uVar6,uVar4);
          uVar2 = (undefined4)((ulonglong)uVar15 >> 0x20);
          uVar1 = (undefined4)uVar15;
          uVar15 = FUN_0ca9d40c(uVar1,uVar2,uVar1,uVar2);
          uVar3 = (undefined4)((ulonglong)uVar15 >> 0x20);
          uVar11 = (undefined4)uVar15;
          uVar15 = FUN_0ca9d40c(uVar11,uVar3,0xe322da11,0x3f90ad3a);
          uVar15 = FUN_0ca9d0a0((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x24760deb,0x3fa97b4b);
          uVar15 = FUN_0ca9d40c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar11,uVar3);
          uVar15 = FUN_0ca9d0a0((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0xa0d03d51,0x3fb10d66);
          uVar15 = FUN_0ca9d40c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar11,uVar3);
          uVar15 = FUN_0ca9d0a0((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0xc54c206e,0x3fb745cd);
          uVar15 = FUN_0ca9d40c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar11,uVar3);
          uVar15 = FUN_0ca9d0a0((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x920083ff,0x3fc24924);
          uVar15 = FUN_0ca9d40c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar11,uVar3);
          uVar15 = FUN_0ca9d0a0((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x5555550d,0x3fd55555);
          uVar15 = FUN_0ca9d40c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar1,uVar2);
          uVar14 = FUN_0ca9d40c(uVar11,uVar3,0x2c6a6c2f,0xbfa2b444);
          uVar14 = FUN_0ca9d09c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0x52defd9a,0x3fadde2d);
          uVar14 = FUN_0ca9d40c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar11,uVar3);
          uVar14 = FUN_0ca9d09c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0xaf749a6d,0x3fb3b0f2);
          uVar14 = FUN_0ca9d40c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar11,uVar3);
          uVar14 = FUN_0ca9d09c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0xfe231671,0x3fbc71c6);
          uVar14 = FUN_0ca9d40c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar11,uVar3);
          uVar14 = FUN_0ca9d09c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0x9998ebc4,0x3fc99999);
          uVar14 = FUN_0ca9d40c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar11,uVar3);
          uVar15 = FUN_0ca9d0a0((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                                (int)((ulonglong)uVar14 >> 0x20));
          uVar15 = FUN_0ca9d40c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar5,uVar6);
          uVar1 = (undefined4)((ulonglong)uVar15 >> 0x20);
          if (iVar9 == -1) {
            uVar13 = FUN_0ca9d09c(uVar5,uVar6,(int)uVar15,uVar1);
            return uVar13;
          }
          uVar15 = FUN_0ca9d09c((int)uVar15,uVar1,*(undefined4 *)(iVar9 * 8 + 0x2ce38c10),
                                *(undefined4 *)(iVar9 * 8 + 0x2ce38c14));
          uVar15 = FUN_0ca9d09c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar5,uVar6);
          uVar13 = FUN_0ca9d09c(*(undefined4 *)(iVar9 * 8 + 0x2ce38c30),
                                *(undefined4 *)(iVar9 * 8 + 0x2ce38c34),(int)uVar15,
                                (int)((ulonglong)uVar15 >> 0x20));
          if ((longlong)in_d0 < 0) {
            return CONCAT44((int)(uVar13 >> 0x20) + -0x80000000,(int)uVar13);
          }
        }
        else if ((uVar10 < 0x7ff00001) && ((uVar10 != 0x7ff00000 || (uVar12 == 0)))) {
          if (0xffffffff < (longlong)in_d0) {
            return 0x3ff921fb54442d18;
          }
          uVar13 = 0xbff921fb54442d18;
        }
        else {
          uVar13 = FUN_0ca9d0a0();
        }
        return uVar13;
      }
      uVar7 = (int)param_2 >> 0x1e & 2U | uVar7 >> 0x1f;
      if ((in_d0 & 0x7fffffff00000000) == 0 && uVar12 == 0) {
        if (uVar7 == 2) {
          return 0x400921fb54442d18;
        }
        if (uVar7 != 3) {
          return in_d0;
        }
        return 0xc00921fb54442d18;
      }
      if (uVar10 != 0 || param_1 != 0) {
        if (uVar10 == 0x7ff00000) {
          uVar7 = uVar7 - 1;
          if (uVar8 == 0x7ff00000) {
            if (uVar7 < 3) {
              return *(ulonglong *)(uVar7 * 8 + 0x2ce38cd0);
            }
            return 0x3fe921fb54442d18;
          }
          if (uVar7 < 3) {
            return *(ulonglong *)(uVar7 * 8 + 0x2ce38cb8);
          }
          return 0;
        }
        if (uVar8 != 0x7ff00000) {
          iVar9 = (int)(uVar8 - uVar10) >> 0x14;
          if ((int)(uVar8 - uVar10) < 0x3d00000) {
            if (((int)param_2 < 0) && (iVar9 + 0x3c < 0 != SCARRY4(iVar9,0x3c))) {
              uVar13 = 0;
            }
            else {
              uVar1 = norflash_calib_magic_word_valid_4();
              FUN_0caa1d4c(uVar1);
              uVar13 = FUN_0caa0bc0();
            }
          }
          else {
            uVar13 = 0x3ff921fb54442d18;
          }
          iVar9 = (int)(uVar13 >> 0x20);
          if (uVar7 == 1) {
            return ((ulonglong)(iVar9 + 0x80000000) << 0x20) + (uVar13 & 0xffffffff);
          }
          if (uVar7 == 2) {
            uVar15 = FUN_0ca9d09c((int)uVar13,iVar9,0x33145c07,0x3ca1a626);
            uVar13 = FUN_0ca9d09c(0x54442d18,0x400921fb,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20)
                                 );
            return uVar13;
          }
          if (uVar7 == 0) {
            return uVar13;
          }
          uVar15 = FUN_0ca9d09c((int)uVar13,iVar9,0x33145c07,0x3ca1a626);
          uVar13 = FUN_0ca9d09c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x54442d18,0x400921fb);
          return uVar13;
        }
      }
      if (-1 < (longlong)in_d0) {
        return 0x3ff921fb54442d18;
      }
      return 0xbff921fb54442d18;
    }
  }
  uVar13 = FUN_0ca9d0a0();
  return uVar13;
}


