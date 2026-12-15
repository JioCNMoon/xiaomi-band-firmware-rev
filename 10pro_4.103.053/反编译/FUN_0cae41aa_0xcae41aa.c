// FUN_0cae41aa @ 0xcae41aa  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0cae4754 */
/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* WARNING: Restarted to delay deadcode elimination for space: register */

int FUN_0cae41aa(float param_1,float param_2,float param_3,float param_4)

{
  float *pfVar1;
  bool bVar2;
  bool bVar3;
  char *pcVar4;
  short sVar5;
  char cVar6;
  int iVar7;
  float fVar8;
  undefined4 uVar9;
  float *pfVar10;
  float fVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  float *pfVar17;
  uint uVar18;
  undefined1 *puVar19;
  float fVar20;
  uint uVar21;
  uint uVar22;
  undefined4 *puVar23;
  undefined8 *puVar24;
  undefined4 *puVar25;
  undefined4 *puVar26;
  undefined4 uVar27;
  byte bVar28;
  bool bVar29;
  byte bVar30;
  uint in_fpscr;
  float extraout_s0;
  undefined8 in_d0;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 in_d1;
  undefined8 in_d2;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  float fStack00000000;
  float fStack00000004;
  float fStack00000008;
  float fStack0000000c;
  float in_stack_00000010;
  float in_stack_00000014;
  float in_stack_00000018;
  float in_stack_0000001c;
  float in_stack_00000020;
  float in_stack_00000024;
  float in_stack_00000028;
  float in_stack_0000002c;
  int in_stack_00000030;
  undefined2 uStack00000034;
  float in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined8 uStack_110;
  uint uStack_100;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  float fStack_60;
  undefined4 uStack_5c;
  
  pfVar10 = pfRam2013ea58;
  fStack00000000 = param_1;
  fStack00000004 = param_2;
  fStack00000008 = param_3;
  fStack0000000c = param_4;
  if (pfRam2013ea58 == (float *)0x0) {
    FUN_0caed17c(2,0xffffffff,0xbb0);
    return -1;
  }
  uVar46 = CONCAT44(in_stack_00000014,in_stack_00000010);
  uVar42 = CONCAT44(in_stack_0000001c,in_stack_00000018);
  pfRam2013ea58[0x198] = param_3;
  pfVar10[0x199] = param_4;
  uVar43 = FUN_0ca9d35c(in_stack_00000020);
  uVar44 = FUN_0ca9d35c(in_stack_00000024);
  uVar16 = (undefined4)((ulonglong)uVar44 >> 0x20);
  uVar45 = FUN_0ca9d35c(in_stack_00000038);
  uVar22 = (uint)in_stack_0000002c & 0xff;
  FUN_0ca9d35c(in_stack_00000028);
  uVar21 = (uint)fStack00000000 & 0xff;
  FUN_0c561638(2,0x2ce1a379,0x2ce1a399);
  pfVar10 = pfRam2013ea58;
  if (*(char *)(pfRam2013ea58 + 0x16) != '\0') {
    return 0;
  }
  fStack_98 = fStack00000000;
  fStack_94 = fStack00000004;
  fStack_90 = fStack00000008;
  fStack_8c = fStack0000000c;
  fStack_88 = in_stack_00000010;
  fStack_84 = in_stack_00000014;
  fStack_80 = in_stack_00000018;
  fStack_7c = in_stack_0000001c;
  fStack_78 = in_stack_00000020;
  fStack_74 = in_stack_00000024;
  fStack_70 = in_stack_00000028;
  fStack_6c = in_stack_0000002c;
  iStack_68 = in_stack_00000030;
  uStack_64 = _uStack00000034;
  fStack_60 = in_stack_00000038;
  uStack_5c = in_stack_0000003c;
  iVar7 = FUN_0ca9d940(in_stack_00000010,in_stack_00000014,in_stack_00000018,in_stack_0000001c);
  if ((iVar7 == 0) &&
     (in_fpscr = in_fpscr & 0xfffffff | (uint)NAN(in_stack_00000024) << 0x1c,
     (byte)(in_fpscr >> 0x1c) == 0)) {
    if ((*(byte *)((int)pfVar10 + 0x76) - 5 < 2) || (uVar22 - 1 < 2)) {
      uVar9 = FUN_0ca9d09c(in_stack_00000010,in_stack_00000014,pfVar10[400],pfVar10[0x191]);
      uVar31 = FUN_0c561550(uVar9);
      uVar9 = FUN_0ca9d09c(in_stack_00000018,in_stack_0000001c,pfRam2013ea58[0x192],
                           pfRam2013ea58[0x193]);
      uVar32 = FUN_0c561550(uVar9);
      uVar9 = FUN_0ca9d09c((int)uVar44,uVar16,pfRam2013ea58[0x194],pfRam2013ea58[0x195]);
      in_d0 = FUN_0c561550(uVar9);
      uStack_f8 = (undefined4)uVar31;
      uStack_f4 = (undefined4)((ulonglong)uVar31 >> 0x20);
      iVar7 = FUN_0ca9d8f0(uStack_f8,uStack_f4,0xa0000000,0x3e7ad7f2);
      if (iVar7 != 0) {
        uStack_f0 = (undefined4)uVar32;
        uStack_ec = (undefined4)((ulonglong)uVar32 >> 0x20);
        iVar7 = FUN_0ca9d8f0(uStack_f0,uStack_ec,0xa0000000,0x3e7ad7f2);
        if ((iVar7 != 0) &&
           (iVar7 = FUN_0ca9d8f0((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),0xa0000000,0x3e7ad7f2),
           iVar7 != 0)) {
          if (('c' < *(char *)(pfRam2013ea58 + 0x196)) ||
             (cVar6 = *(char *)(pfRam2013ea58 + 0x196) + '\x01',
             *(char *)(pfRam2013ea58 + 0x196) = cVar6, '\t' < cVar6)) {
            uVar21 = 0;
          }
          goto LAB_0cae43a6;
        }
      }
      *(char *)(pfRam2013ea58 + 0x196) = '\0';
    }
LAB_0cae43a6:
    pfVar10 = pfRam2013ea58;
    *(undefined8 *)(pfRam2013ea58 + 400) = uVar46;
    *(undefined8 *)(pfVar10 + 0x192) = uVar42;
    *(undefined8 *)(pfVar10 + 0x194) = uVar44;
  }
  else {
    uVar21 = 0;
  }
  if (pfRam2013ea58 == (float *)0x0) {
    FUN_0caed17c(2,0xffffffff,0x98f);
    return 0;
  }
  if (*(char *)((int)pfRam2013ea58 + 0x255) == '\0') {
    if (uVar21 != 1) goto LAB_0cae43f4;
    uVar9 = FUN_0ca9d09c(param_3,param_4,fRam2013ea50,fRam2013ea54);
    uVar31 = FUN_0c561550(uVar9);
    uVar9 = FUN_0ca9d09c(in_stack_00000010,in_stack_00000014,(undefined4)uRam2013ea48,
                         uRam2013ea48._4_4_);
    uVar32 = FUN_0c561550(uVar9);
    uVar9 = FUN_0ca9d09c(in_stack_00000018,in_stack_0000001c,(undefined4)uRam2013ea40,
                         uRam2013ea40._4_4_);
    uVar33 = FUN_0c561550(uVar9);
    uVar9 = FUN_0ca9d09c((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),(undefined4)uRam2013ea38,
                         uRam2013ea38._4_4_);
    uVar34 = FUN_0c561550(uVar9);
    uVar16 = FUN_0ca9d09c((int)uVar44,uVar16,(undefined4)uRam2013ea30,uRam2013ea30._4_4_);
    in_d0 = FUN_0c561550(uVar16);
    uStack_f0 = (undefined4)uVar32;
    uStack_ec = (undefined4)((ulonglong)uVar32 >> 0x20);
    uVar16 = (undefined4)((ulonglong)in_d0 >> 0x20);
    iVar7 = FUN_0ca9d8f0(uStack_f0,uStack_ec,0xa0000000,0x3e7ad7f2);
    if (iVar7 == 0) {
LAB_0cae66e0:
      pfVar10 = pfRam2013ea58;
      if (uVar22 == 0) {
LAB_0cae45b2:
        *(char *)(pfRam2013ea58 + 0x19e) = '\0';
      }
      else {
LAB_0cae66ea:
        *(char *)(pfVar10 + 0x19e) = '\0';
      }
      bVar29 = false;
    }
    else {
      uStack_e8 = (undefined4)uVar33;
      uStack_e4 = (undefined4)((ulonglong)uVar33 >> 0x20);
      iVar7 = FUN_0ca9d8f0(uStack_e8,uStack_e4,0xa0000000,0x3e7ad7f2);
      if (iVar7 == 0) goto LAB_0cae66e0;
      uStack_e0 = (undefined4)uVar34;
      uStack_dc = (undefined4)((ulonglong)uVar34 >> 0x20);
      iVar7 = FUN_0ca9d8f0(uStack_e0,uStack_dc,0xa0000000,0x3e7ad7f2);
      pfVar10 = pfRam2013ea58;
      if (iVar7 == 0) goto LAB_0cae66e0;
      if (uVar22 == 0) {
        iVar7 = FUN_0ca9d8f0((int)in_d0,uVar16,0xa0000000,0x3e7ad7f2);
        if (iVar7 != 0) {
          uStack_f8 = (undefined4)uVar31;
          uStack_f4 = (undefined4)((ulonglong)uVar31 >> 0x20);
          iVar7 = FUN_0ca9d8f0(uStack_f8,uStack_f4,0xa0000000,0x3e7ad7f2);
          if (iVar7 != 0) {
            *(char *)(pfRam2013ea58 + 0x19e) = *(char *)(pfRam2013ea58 + 0x19e) + '\x01';
            goto LAB_0cae459a;
          }
        }
        goto LAB_0cae45b2;
      }
      iVar7 = FUN_0ca9d8f0((int)in_d0,uVar16,0xa0000000,0x3e7ad7f2);
      if (iVar7 == 0) goto LAB_0cae66ea;
      *(char *)(pfVar10 + 0x19e) = *(char *)(pfVar10 + 0x19e) + '\x01';
LAB_0cae459a:
      bVar29 = true;
    }
    if (2 < *(byte *)(pfRam2013ea58 + 0x19e)) {
      *(char *)(pfRam2013ea58 + 0x19e) = '\0';
      goto LAB_0cae43f4;
    }
  }
  else {
    *(char *)((int)pfRam2013ea58 + 0x255) = '\0';
LAB_0cae43f4:
    bVar29 = false;
  }
  pfVar10 = pfRam2013ea58;
  if (bVar29) {
    uRam2013ea30 = uVar44;
    uRam2013ea38 = uVar43;
    uRam2013ea40 = uVar42;
    uRam2013ea48 = uVar46;
    fRam2013ea50 = param_3;
    fRam2013ea54 = param_4;
    return 0;
  }
  uRam2013ea30 = uVar44;
  uRam2013ea38 = uVar43;
  uRam2013ea40 = uVar42;
  uRam2013ea48 = uVar46;
  fRam2013ea50 = param_3;
  fRam2013ea54 = param_4;
  if (pfRam2013ea58 == (float *)0x0) {
    FUN_0caed17c(2,0xffffffff,0x23c);
    uStack_110 = 0xbff0000000000000;
  }
  else {
    uVar16 = (undefined4)((ulonglong)*(undefined8 *)(pfRam2013ea58 + 0x2a) >> 0x20);
    uVar9 = (undefined4)*(undefined8 *)(pfRam2013ea58 + 0x2a);
    iVar7 = FUN_0ca9d8f0(uVar9,uVar16,0,0);
    if (iVar7 == 0) {
      uVar43 = FUN_0ca9d09c(param_3,param_4,fRam2013ea28,fRam2013ea2c);
      uVar12 = (undefined4)((ulonglong)uVar43 >> 0x20);
      iVar7 = FUN_0ca9d8f0((int)uVar43,uVar12,0xe0000000,0x3f50624d);
      if ((iVar7 != 0) || (iVar7 = FUN_0ca9d918((int)uVar43,uVar12,0,0x405e0000), iVar7 != 0)) {
        uVar43 = 0x3ff0000000000000;
      }
      uStack_110 = FUN_0ca9d0a0(uVar9,uVar16,(int)uVar43,(int)((ulonglong)uVar43 >> 0x20));
    }
    else {
      uStack_110 = CONCAT44(param_4,param_3);
      uVar43 = 0x3ff0000000000000;
    }
    *(undefined8 *)(pfVar10 + 0x2a) = uStack_110;
    fRam2013ea28 = param_3;
    fRam2013ea2c = param_4;
    *(undefined8 *)(pfVar10 + 0x28) = uVar43;
  }
  pfVar10 = pfRam2013ea58;
  if (pfRam2013ea58 == (float *)0x0) {
    FUN_0caed17c(2,0xffffffff,0x261);
    iVar7 = -1;
LAB_0cae4466:
    uVar16 = 0xbda;
    goto LAB_0cae446a;
  }
  if (*(char *)(pfRam2013ea58 + 0x16) == '\0') {
    bVar30 = *(byte *)((int)pfRam2013ea58 + 0x252);
    if (bVar30 != 2) {
      if (bVar30 == 0) {
        if (uVar21 == 1) {
          *(char *)((int)pfRam2013ea58 + 0x253) = '\0';
        }
        else {
          cVar6 = *(char *)((int)pfRam2013ea58 + 0x253);
          *(char *)((int)pfRam2013ea58 + 0x253) = cVar6 + '\x01';
          if (4 < (byte)(cVar6 + 1U)) {
            iVar7 = FUN_0cae1e88();
            pfVar10 = pfRam2013ea58;
            if (iVar7 != 0) {
              FUN_0caed17c(2,iVar7,0x275);
              goto LAB_0cae4466;
            }
            *(char *)(pfRam2013ea58 + 0x36) = '\0';
            pfVar10[0x5e] = 0.0;
            pfVar10[0x5f] = 0.0;
            *(char *)((int)pfVar10 + 0x251) = '\x01';
            ((char *)((int)pfVar10 + 0x252))[0] = '\x01';
            ((char *)((int)pfVar10 + 0x252))[1] = '\0';
          }
        }
        goto LAB_0cae46ae;
      }
      bVar30 = 5;
    }
    if (uVar21 == 1) {
      bVar28 = *(char *)(pfRam2013ea58 + 0x95) + 1;
      if (bVar30 <= bVar28) {
        *(char *)(pfRam2013ea58 + 0x95) = '\0';
        *(char *)((int)pfVar10 + 0x252) = '\0';
        *(undefined2 *)(pfVar10 + 0x96) = 0;
        goto LAB_0cae46ae;
      }
    }
    else {
      bVar28 = 0;
    }
    *(byte *)(pfRam2013ea58 + 0x95) = bVar28;
  }
LAB_0cae46ae:
  pfVar10 = pfRam2013ea58;
  fStack_98 = (float)CONCAT31(fStack_98._1_3_,(char)uVar21);
  fStack_c8 = fStack_98;
  fStack_c4 = fStack_94;
  fStack_c0 = fStack_90;
  fStack_bc = fStack_8c;
  uStack_b8 = CONCAT44(fStack_84,fStack_88);
  uStack_b0 = CONCAT44(fStack_7c,fStack_80);
  fStack_a8 = fStack_78;
  fStack_a4 = fStack_74;
  fStack_a0 = fStack_70;
  fStack_9c = fStack_6c;
  if (pfRam2013ea58 == (float *)0x0) {
    FUN_0caed17c(2,0xffffffff,0x29f);
    iVar7 = -1;
  }
  else {
    FUN_0ca9d09c((undefined4)uStack_110,uStack_110._4_4_,pfRam2013ea58[0x120],pfRam2013ea58[0x121]);
    fVar8 = (float)FUN_0ca9d9fc();
    uStack_d8 = 0;
    if (uVar21 != 1) {
LAB_0cae488c:
      if (*(char *)(pfRam2013ea58 + 0x36) == '\0') {
        in_d0 = FUN_0c561550(in_stack_00000010);
        iVar7 = FUN_0ca9d904((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),0xa0000000,0x3eb0c6f7);
        if (iVar7 == 0) goto LAB_0cae4896;
        in_d0 = FUN_0c561550(in_stack_00000018);
        iVar7 = FUN_0ca9d904((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),0xa0000000,0x3eb0c6f7);
        if (iVar7 == 0) goto LAB_0cae4896;
LAB_0cae48ee:
        bVar29 = false;
      }
      else {
LAB_0cae4896:
        if (uVar21 != 1) goto LAB_0cae48ee;
        in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar8 < 0.2) << 0x1f | (uint)(fVar8 == 0.2) << 0x1e
                   | (uint)(0.2 <= fVar8) << 0x1d;
        if ((int)in_fpscr < 0) {
          uVar16 = FUN_0ca9d09c(in_stack_00000010,in_stack_00000014,pfVar10[0x122],pfVar10[0x123]);
          in_d0 = FUN_0c561550(uVar16);
          iVar7 = FUN_0ca9d8f0((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),0xe0000000,0x3e45798e);
          if (iVar7 != 0) {
            uVar16 = FUN_0ca9d09c(in_stack_00000018,in_stack_0000001c,pfVar10[0x124],pfVar10[0x125])
            ;
            in_d0 = FUN_0c561550(uVar16);
            iVar7 = FUN_0ca9d8f0((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),0xe0000000,0x3e45798e);
            if (iVar7 != 0) goto LAB_0cae48ee;
          }
        }
        pfVar17 = pfRam2013ea58;
        if (*(char *)(pfRam2013ea58 + 0x36) != '\0') {
          uVar43 = FUN_0ca9d35c(fVar8 * 50.0);
          iVar7 = FUN_0ca9d8f0((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),(undefined4)uStack_d8,
                               uStack_d8._4_4_);
          if (iVar7 != 0) {
            if (*(char *)(pfVar17 + 0x93) == '\0') {
              *(char *)(pfVar17 + 0x36) = '\0';
            }
            else {
              *(char *)((int)pfVar17 + 0x24f) = *(char *)((int)pfVar17 + 0x24f) + '\x02';
              bVar30 = bRam2013ea20 + 1;
              bRam2013ea20 = bRam2013ea20 + '\x01';
              if (1 < bVar30) {
                bRam2013ea20 = '\0';
                iVar7 = FUN_0cae1e88();
                if (iVar7 != 0) {
                  uVar16 = 0x2cb;
                  goto LAB_0cae4760;
                }
              }
            }
            goto LAB_0cae48ee;
          }
          bRam2013ea20 = '\0';
        }
        bVar29 = true;
      }
      pfVar17 = pfRam2013ea58;
      uVar21 = (uint)*(ushort *)((int)pfRam2013ea58 + 0x72);
      if (uVar21 < 0x10) {
        if ((uVar21 != 0) && ((int)((0x8036U >> (uVar21 & 0xff)) << 0x1f) < 0)) goto LAB_0cae4a1c;
LAB_0cae4910:
        if (bVar29) goto LAB_0cae4918;
      }
      else {
        if (uVar21 != 0xd0) goto LAB_0cae4910;
LAB_0cae4a1c:
        if (bVar29) {
          if (*(char *)((int)pfRam2013ea58 + 0x252) == '\0') {
LAB_0cae4918:
            in_fpscr = in_fpscr & 0xfffffff | (uint)(in_stack_00000028 < 0.0) << 0x1f |
                       (uint)(in_stack_00000028 == 0.0) << 0x1e |
                       (uint)(0.0 <= in_stack_00000028) << 0x1d;
            fStack_a0 = in_stack_00000028;
            pfVar10[0x11e] = fStack_c8;
            pfVar10[0x11f] = fStack_c4;
            pfVar10[0x120] = fStack_c0;
            pfVar10[0x121] = fStack_bc;
            pfVar10[0x122] = in_stack_00000010;
            pfVar10[0x123] = in_stack_00000014;
            pfVar10[0x124] = in_stack_00000018;
            pfVar10[0x125] = in_stack_0000001c;
            pfVar10[0x126] = fStack_a8;
            pfVar10[0x127] = fStack_a4;
            pfVar10[0x128] = in_stack_00000028;
            pfVar10[0x129] = fStack_9c;
            if ((int)in_fpscr < 0) {
              in_stack_00000028 = 1.0;
            }
            if ((int)in_fpscr < 0) {
              pfVar10[0x128] = in_stack_00000028;
            }
            *(undefined8 *)(pfVar10 + 0x120) = uStack_110;
            bVar29 = true;
            uStack_b8 = uVar46;
            uStack_b0 = uVar42;
          }
          else {
            bVar29 = false;
          }
        }
      }
      if ((*(char *)((int)pfVar17 + 0x67a) != '\x01') && (*(byte *)((int)pfVar17 + 0x76) - 5 < 2)) {
        cVar6 = FUN_0cae88ec();
        *(char *)((int)pfVar17 + 0x67a) = cVar6;
      }
      uVar16 = (undefined4)((ulonglong)in_d0 >> 0x20);
      if (*(char *)((int)pfRam2013ea58 + 0x77) == '\0') {
        if (*(char *)(pfRam2013ea58 + 0x36) != '\0') {
          pfVar10 = pfRam2013ea58 + 0x12a;
          fVar8 = (float)FUN_0ca9d9fc(*(undefined4 *)pfRam2013ea58[0x2f],
                                      ((undefined4 *)pfRam2013ea58[0x2f])[1]);
          *pfVar10 = fVar8;
        }
LAB_0cae4d8c:
        fVar37 = 0.0;
      }
      else {
        if (in_stack_00000030 == 0) goto LAB_0cae4d8c;
        FUN_0cadfc68((float)(longlong)in_stack_00000030);
        extraout_s0 = (float)in_d0;
        iVar7 = FUN_0cae3e38(&fStack_c8,&uStack_d0);
        if (iVar7 != 0) {
          uVar16 = 0xbea;
          goto LAB_0cae446a;
        }
        uVar9 = FUN_0ca9d40c((undefined4)uStack_110,uStack_110._4_4_,0,0x408f4000);
        iVar7 = FUN_0cae0c10(uVar9,uVar16,fStack_c8,in_stack_00000030,pfRam2013ea58 + 0x12a,
                             (int)(char)uStack_d0);
        if (iVar7 != 0) {
          uVar16 = 0xbed;
          goto LAB_0cae446a;
        }
        pfVar10 = pfRam2013ea58 + 0x12a;
        if (*(char *)(pfRam2013ea58 + 0x131) == '\0') {
          *(char *)((int)pfRam2013ea58 + 2) = '\x01';
          pfVar17 = pfRam2013ea58;
          pfRam2013ea58[3] = *pfVar10;
          if ((pfVar17[2] != 0.0) && (*(char *)((int)pfVar17 + 3) == '\0')) {
            fVar8 = pfVar17[8];
            if (*(char *)((int)pfVar17 + 0x4d) == '\x01') {
              pfVar17[7] = fVar8;
              pfVar17[0x10] = fVar8;
              pfVar17[0xb] = fVar8;
              pfVar17[0xc] = fVar8;
              pfVar17[0xd] = fVar8;
              pfVar17[0xe] = fVar8;
              pfVar17[0xf] = fVar8;
            }
            else {
              fVar40 = 100000.0;
              pfVar17[0xe] = pfVar17[0xd];
              fVar35 = -100000.0;
              pfVar17[0xd] = pfVar17[0xc];
              fVar37 = 0.0;
              pfVar17[0xc] = pfVar17[0xb];
              pfVar17[0xb] = fVar8;
              pfVar10 = pfVar17 + 0xb;
              pfVar17 = pfVar17 + 0x10;
              do {
                fVar36 = *pfVar10;
                pfVar10 = pfVar10 + 1;
                in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar36 < fVar40) << 0x1f |
                           (uint)(fVar36 == fVar40) << 0x1e | (uint)(fVar40 <= fVar36) << 0x1d;
                bVar2 = fVar36 < fVar35 == (NAN(fVar36) || NAN(fVar35));
                fVar35 = (float)((uint)(fVar36 != fVar35 && bVar2) * (int)fVar36 +
                                (uint)(fVar36 == fVar35 || !bVar2) * (int)fVar35);
                if ((int)in_fpscr < 0) {
                  fVar40 = fVar36;
                }
                fVar37 = fVar37 + fVar36;
              } while (pfVar17 != pfVar10);
              fVar40 = ((fVar37 - fVar35) - fVar40) / 3.0;
              FUN_0c56156c(fVar40 - fVar8);
              in_fpscr = in_fpscr & 0xfffffff | (uint)(extraout_s0 < 50.0) << 0x1f |
                         (uint)(extraout_s0 == 50.0) << 0x1e | (uint)(50.0 <= extraout_s0) << 0x1d;
              if ((int)in_fpscr < 0) {
                pfVar17 = pfRam2013ea58;
              }
              if ((int)in_fpscr < 0) {
                pfVar17[7] = fVar40;
              }
            }
            *(char *)((int)pfRam2013ea58 + 3) = '\x01';
          }
          pfVar10 = pfRam2013ea58;
          if ((*(char *)((int)pfRam2013ea58 + 3) != '\0') &&
             ((*(ushort *)((int)pfRam2013ea58 + 0x72) - 4 < 2 ||
              (*(ushort *)((int)pfRam2013ea58 + 0x72) == 0xf)))) {
            sVar5 = *(short *)(pfRam2013ea58 + 0x11);
            pfVar17 = pfRam2013ea58 + 0x1e;
            *(ushort *)(pfRam2013ea58 + 0x11) = (ushort)*(byte *)pfVar17 + sVar5;
            if ((short)((ushort)*(byte *)pfVar17 + sVar5) < 0x708) goto LAB_0cae4c00;
            *(char *)((int)pfVar10 + 3) = '\0';
            pfVar10 = pfRam2013ea58;
            pfRam2013ea58[2] = 0.0;
          }
          *(undefined2 *)(pfVar10 + 0x11) = 0;
        }
LAB_0cae4c00:
        fVar8 = pfRam2013ea58[100];
        fVar40 = pfRam2013ea58[0x65];
        fVar35 = pfRam2013ea58[0x12a];
        pfVar10 = pfRam2013ea58;
        FUN_0c56156c(pfRam2013ea58[0x7d]);
        in_fpscr = in_fpscr & 0xfffffff | (uint)(extraout_s0 < 1e-05) << 0x1f |
                   (uint)(extraout_s0 == 1e-05) << 0x1e | (uint)(1e-05 <= extraout_s0) << 0x1d;
        if ((int)in_fpscr < 0) {
          pfVar10 = pfRam2013ea58;
        }
        if ((int)in_fpscr < 0) {
          pfVar10[0x7d] = fVar35;
        }
        FUN_0c56156c(fVar35 - pfRam2013ea58[0x7d]);
        pfVar10 = pfRam2013ea58;
        fVar37 = extraout_s0;
        if ((*(char *)((int)pfRam2013ea58 + 0x75) != '\0') &&
           (uVar21 = in_fpscr & 0xfffffff | (uint)(extraout_s0 < 0.1) << 0x1f |
                     (uint)(extraout_s0 == 0.1) << 0x1e,
           in_fpscr = uVar21 | (uint)NAN(extraout_s0) << 0x1c, bVar30 = (byte)(uVar21 >> 0x18),
           !(bool)(bVar30 >> 6 & 1) && bVar30 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))) {
          fVar8 = (float)FUN_0ca9d9fc(fVar8,fVar40);
          fVar40 = (float)FUN_0ca9d9fc(pfVar10[0x78],pfVar10[0x79]);
          fVar40 = fVar8 - fVar40;
          uVar21 = in_fpscr & 0xfffffff | (uint)(fVar40 < 0.1) << 0x1f |
                   (uint)(fVar40 == 0.1) << 0x1e;
          in_fpscr = uVar21 | (uint)NAN(fVar40) << 0x1c;
          bVar30 = (byte)(uVar21 >> 0x18);
          if (!(bool)(bVar30 >> 6 & 1) && bVar30 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
            FUN_0c5614a8(extraout_s0 * extraout_s0 + fVar40 * fVar40);
            uVar46 = FUN_0ca9d35c(extraout_s0 - fVar40);
            pfVar10 = pfRam2013ea58;
            uVar46 = FUN_0ca9d0a0(pfRam2013ea58[100],pfRam2013ea58[0x65],(int)uVar46,
                                  (int)((ulonglong)uVar46 >> 0x20));
            *(undefined8 *)(pfVar10 + 100) = uVar46;
            uVar46 = FUN_0ca9d35c(fVar8);
            pfVar10[0x7d] = fVar35;
            *(undefined8 *)(pfVar10 + 0x78) = uVar46;
          }
        }
      }
      pfVar10 = pfRam2013ea58;
      *(undefined2 *)((int)pfRam2013ea58[0x11a] + 0x10) = uStack00000034;
      *(uint *)((int)pfVar10[0x11a] + 0x20) =
           (uint)(*(short *)((int)pfVar10[0x11a] + 0x10) != 0) * (int)in_stack_00000038;
      uVar21 = (uint)*(ushort *)((int)pfVar10 + 0x72);
      if (uVar21 < 0x10) {
        if ((uVar21 != 0) && ((int)((0x8036U >> (uVar21 & 0xff)) << 0x1f) < 0)) {
LAB_0cae4dc4:
          in_fpscr = in_fpscr & 0xfffffff | (uint)(in_stack_00000038 < 1e-06) << 0x1f |
                     (uint)(in_stack_00000038 == 1e-06) << 0x1e |
                     (uint)(1e-06 <= in_stack_00000038) << 0x1d;
          puVar24 = (undefined8 *)pfVar10[0x11c];
          if (((int)in_fpscr < 0) ||
             (iVar7 = FUN_0ca9d8f0(*(undefined4 *)puVar24,*(undefined4 *)((int)puVar24 + 4),
                                   0xa0000000,0x3eb0c6f7), iVar7 != 0)) {
            *puVar24 = uVar45;
          }
          iVar7 = FUN_0caedff0((int)uVar45,uVar16,0,pfVar10[0x11c]);
          pfVar10 = pfRam2013ea58;
          if (iVar7 != 0) {
            FUN_0caed17c(2,iVar7,0x9cf);
            FUN_0caed17c(2,iVar7,0x9da);
            uVar16 = 0xc01;
            goto LAB_0cae446a;
          }
          fVar8 = pfRam2013ea58[0x11a];
          uVar9 = FUN_0ca9d9fc(*(undefined4 *)pfRam2013ea58[0x11c],
                               ((undefined4 *)pfRam2013ea58[0x11c])[1]);
          *(undefined4 *)((int)fVar8 + 0x20) = uVar9;
          if (*(char *)(pfVar10 + 0x16) == '\0') {
            uVar46 = FUN_0ca9d40c(pfVar10[0x28],pfVar10[0x29],pfVar10[0x60],pfVar10[0x61]);
            fVar8 = pfVar10[0x11a];
            uVar46 = FUN_0ca9d0a0(*(undefined4 *)((int)fVar8 + 0x38),
                                  *(undefined4 *)((int)fVar8 + 0x3c),(int)uVar46,
                                  (int)((ulonglong)uVar46 >> 0x20));
            *(undefined8 *)((int)fVar8 + 0x38) = uVar46;
            fVar40 = pfVar10[0x11a];
            uVar46 = FUN_0ca9d35c(*(undefined4 *)((int)fVar40 + 0x20));
            FUN_0ca9d40c((int)uVar46,(int)((ulonglong)uVar46 >> 0x20),pfVar10[0x28],pfVar10[0x29]);
            fVar8 = (float)FUN_0ca9d9fc();
            pfVar10[0xb2] = pfVar10[0xb2] + fVar8;
            if (*(char *)((int)pfVar10 + 0x252) != '\0') {
              uVar9 = *(undefined4 *)((int)fVar40 + 0x38);
              uVar12 = *(undefined4 *)((int)fVar40 + 0x3c);
              iVar7 = FUN_0ca9d92c(uVar9,uVar12,0xa0000000,0x3eb0c6f7);
              if (iVar7 != 0) {
                uVar46 = FUN_0ca9d0a0(pfVar10[100],pfVar10[0x65],uVar9,uVar12);
                *(undefined8 *)(pfVar10 + 100) = uVar46;
                fVar8 = (float)FUN_0ca9d9fc(*(undefined4 *)((int)fVar40 + 0x38),
                                            *(undefined4 *)((int)fVar40 + 0x3c));
                *(float *)((int)fVar40 + 0x40) = *(float *)((int)fVar40 + 0x40) + fVar8;
                if (*(short *)((int)pfVar10 + 0x72) == 0xd0) {
                  uVar9 = FUN_0ca9d9fc(*(undefined4 *)((int)pfVar10[0x11a] + 0x38),
                                       *(undefined4 *)((int)pfVar10[0x11a] + 0x3c));
                  in_d1 = *(undefined8 *)(pfVar10 + 100);
                  FUN_0caecfb0(uVar9,uVar16,(int)in_d1);
                }
                pfVar10 = pfRam2013ea58;
                if (*(char *)((int)pfRam2013ea58 + 0x24d) == '\0') {
                  pfVar10[0x70] = 0.0;
                  pfVar10[0x71] = 0.0;
                  pfVar10[0x6e] = 0.0;
                  pfVar10[0x6f] = 0.0;
                  *(char *)((int)pfVar10 + 0x24d) = '\x01';
                }
                *(undefined8 *)((int)pfVar10[0x11a] + 0x38) = 0;
              }
            }
          }
        }
      }
      else if (uVar21 == 0xd0) goto LAB_0cae4dc4;
      pfVar10 = pfRam2013ea58;
      if (bVar29) {
        fVar8 = pfRam2013ea58[0x120];
        fVar40 = pfRam2013ea58[0x121];
        iVar7 = FUN_0ca9d8f0(pfRam2013ea58[0x9a],pfRam2013ea58[0x9b],0,0xc057c000);
        if (iVar7 != 0) {
          pfVar10[0x9a] = pfVar10[0x124];
          pfVar10[0x9b] = pfVar10[0x125];
          pfVar10[0x98] = pfVar10[0x122];
          pfVar10[0x99] = pfVar10[0x123];
        }
        if (*(char *)((int)pfVar10 + 0x24d) == '\0') {
          uVar46 = FUN_0ca9d09c(fVar8,fVar40,*(undefined4 *)pfVar10[0x2c],
                                ((undefined4 *)pfVar10[0x2c])[1]);
          iVar7 = FUN_0ca9d92c((int)uVar46,(int)((ulonglong)uVar46 >> 0x20),0,0x40340000);
          if (iVar7 == 0) goto LAB_0cae4f1c;
          iVar7 = FUN_0cae1e88();
          if (iVar7 == 0) {
            *(char *)(pfRam2013ea58 + 0x36) = '\0';
            goto LAB_0cae4f1c;
          }
          uVar16 = 0x2ee;
        }
        else {
LAB_0cae4f1c:
          pfVar17 = pfRam2013ea58;
          pfVar10 = pfRam2013ea58 + 0x1c;
          if (*(byte *)(pfRam2013ea58 + 0x36) < *(byte *)pfVar10) {
            *(byte *)(pfRam2013ea58 + 0x36) = *(byte *)(pfRam2013ea58 + 0x36) + 1;
          }
          *(bool *)((int)pfVar17 + 0xd9) = *(byte *)pfVar10 <= *(byte *)(pfVar17 + 0x36);
          for (iVar7 = (int)(char)(*(byte *)(pfVar17 + 0x36) - 1); pfVar10 = (float *)pfVar17[0x2c],
              '\0' < (char)iVar7; iVar7 = iVar7 + -1) {
            iVar14 = iVar7 * 8;
            *(char *)((int)pfVar17 + iVar7 + 0x98) = *(char *)((int)pfVar17 + iVar7 + 0x97);
            iVar13 = iVar14 + -8;
            fVar8 = (pfVar10 + iVar7 * 2 + -2)[1];
            pfVar10[iVar7 * 2] = pfVar10[iVar7 * 2 + -2];
            (pfVar10 + iVar7 * 2)[1] = fVar8;
            puVar25 = (undefined4 *)((int)pfVar17[0x2e] + iVar13);
            puVar23 = (undefined4 *)((int)pfVar17[0x2e] + iVar14);
            uVar16 = puVar25[1];
            *puVar23 = *puVar25;
            puVar23[1] = uVar16;
            puVar25 = (undefined4 *)((int)pfVar17[0x2d] + iVar13);
            puVar23 = (undefined4 *)((int)pfVar17[0x2d] + iVar14);
            uVar16 = puVar25[1];
            *puVar23 = *puVar25;
            puVar23[1] = uVar16;
            puVar25 = (undefined4 *)((int)pfVar17[0x2f] + iVar13);
            puVar23 = (undefined4 *)((int)pfVar17[0x2f] + iVar14);
            uVar16 = puVar25[1];
            *puVar23 = *puVar25;
            puVar23[1] = uVar16;
            puVar25 = (undefined4 *)((int)pfVar17[0x30] + iVar13);
            puVar23 = (undefined4 *)((int)pfVar17[0x30] + iVar14);
            uVar16 = puVar25[1];
            *puVar23 = *puVar25;
            puVar23[1] = uVar16;
            if ((2 < *(byte *)(pfVar17 + 0x36)) && (iVar7 < (int)(*(byte *)(pfVar17 + 0x36) - 1))) {
              puVar25 = (undefined4 *)((int)pfVar17[0x31] + iVar13);
              puVar23 = (undefined4 *)((int)pfVar17[0x31] + iVar14);
              uVar16 = puVar25[1];
              *puVar23 = *puVar25;
              puVar23[1] = uVar16;
              puVar25 = (undefined4 *)(iVar13 + (int)pfVar17[0x33]);
              puVar23 = (undefined4 *)((int)pfVar17[0x33] + iVar14);
              uVar16 = puVar25[1];
              *puVar23 = *puVar25;
              puVar23[1] = uVar16;
            }
          }
          *(char *)(pfVar17 + 0x26) = '\0';
          fVar8 = pfVar17[0x121];
          *pfVar10 = pfVar17[0x120];
          pfVar10[1] = fVar8;
          pfVar10 = (float *)pfVar17[0x2e];
          fVar8 = pfVar17[0x123];
          *pfVar10 = pfVar17[0x122];
          pfVar10[1] = fVar8;
          pfVar10 = (float *)pfVar17[0x2d];
          fVar8 = pfVar17[0x125];
          *pfVar10 = pfVar17[0x124];
          pfVar10[1] = fVar8;
          uVar46 = FUN_0ca9d35c(pfVar17[0x126]);
          *(undefined8 *)pfVar17[0x2f] = uVar46;
          uVar46 = FUN_0ca9d35c(pfVar17[0x127]);
          *(undefined8 *)pfVar17[0x30] = uVar46;
          if (1 < *(byte *)(pfVar17 + 0x36)) {
            in_d2 = *(undefined8 *)pfVar17[0x2e];
            in_d1 = ((undefined8 *)pfVar17[0x2d])[1];
            in_d0 = ((undefined8 *)pfVar17[0x2e])[1];
            iVar7 = FUN_0caed6d0((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)in_d1,
                                 (int)((ulonglong)in_d1 >> 0x20),(int)in_d2,
                                 (int)((ulonglong)in_d2 >> 0x20),(int)*(undefined8 *)pfVar17[0x2d],
                                 pfVar17[0x31],pfVar17[0x33]);
            if (iVar7 != 0) {
              uVar16 = 0x30e;
              goto LAB_0cae4d60;
            }
          }
          pfVar10 = pfRam2013ea58;
          uVar9 = (undefined4)((ulonglong)in_d2 >> 0x20);
          uVar16 = (undefined4)((ulonglong)in_d1 >> 0x20);
          pfVar10[0x34] = 0.0;
          pfVar10[0x35] = 0.0;
          if (2 < *(byte *)(pfVar10 + 0x36)) {
            for (cVar6 = '\0'; (int)cVar6 < (int)(*(byte *)(pfRam2013ea58 + 0x36) - 2);
                cVar6 = cVar6 + '\x01') {
              puVar23 = (undefined4 *)((int)pfRam2013ea58[0x33] + cVar6 * 8);
              uVar46 = FUN_0ca9d09c(*puVar23,puVar23[1],puVar23[2],puVar23[3]);
              uVar27 = (undefined4)((ulonglong)uVar46 >> 0x20);
              uVar12 = (undefined4)uVar46;
              iVar7 = FUN_0ca9d92c(uVar12,uVar27,0,0x40668000);
              if (iVar7 == 0) {
                iVar7 = FUN_0ca9d8f0(uVar12,uVar27,0,0xc0668000);
                if (iVar7 != 0) {
                  uVar12 = FUN_0ca9d0a0(uVar12,uVar27,0,0x40768000);
                }
              }
              else {
                uVar12 = FUN_0ca9d09c(uVar12,uVar27,0,0x40768000);
              }
              in_d0 = FUN_0c561550(uVar12);
              pfVar10 = pfRam2013ea58;
              uVar46 = FUN_0ca9d0a0(pfRam2013ea58[0x34],pfRam2013ea58[0x35],(int)in_d0,
                                    (int)((ulonglong)in_d0 >> 0x20));
              *(undefined8 *)(pfVar10 + 0x34) = uVar46;
            }
          }
          if (*(char *)((int)pfRam2013ea58 + 0xd9) == '\0') {
LAB_0cae509c:
            fVar8 = pfRam2013ea58[0x120];
            fVar40 = pfRam2013ea58[0x121];
            uVar42 = *(undefined8 *)(pfRam2013ea58 + 0x122);
            uVar46 = *(undefined8 *)(pfRam2013ea58 + 0x124);
            if (*(char *)((int)pfRam2013ea58 + 0x251) == '\0') {
              uVar12 = (undefined4)((ulonglong)in_d0 >> 0x20);
              in_d0 = CONCAT44(uVar12,(int)uRam2013ea10);
              iVar7 = FUN_0caed6d0((int)uRam2013ea10,uVar12,(int)uRam2013ea08,uVar16,(int)uVar42,
                                   uVar9,(int)uVar46,&uStack_d0,&fStack_c8);
              if (iVar7 != 0) {
                FUN_0caed17c(2,iVar7,0x6ab);
                uVar16 = 0xc19;
                goto LAB_0cae446a;
              }
              uVar43 = FUN_0ca9d09c(fVar8,fVar40,fRam2013ea18,fRam2013ea1c);
              iVar7 = FUN_0ca9d8f0((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),0,0x3ff00000);
              if (iVar7 != 0) {
                uVar43 = 0x3ff0000000000000;
              }
              uRam2013ea08 = uVar46;
              uRam2013ea10 = uVar42;
              fRam2013ea18 = fVar8;
              fRam2013ea1c = fVar40;
              uVar46 = norflash_calib_magic_word_valid_4
                                 (uStack_d0,uStack_cc,(int)uVar43,(int)((ulonglong)uVar43 >> 0x20));
              *(undefined8 *)(pfRam2013ea58 + 0x62) = uVar46;
            }
            else {
              pfVar10 = pfRam2013ea58;
              uRam2013ea08 = uVar46;
              uRam2013ea10 = uVar42;
              pfVar10[0x62] = 0.0;
              pfVar10[99] = 0.0;
              fRam2013ea18 = fVar8;
              fRam2013ea1c = fVar40;
            }
            if (*(char *)(pfRam2013ea58 + 0x131) == '\0') {
              fVar8 = pfRam2013ea58[0x120];
              fVar40 = pfRam2013ea58[0x121];
              fVar35 = pfRam2013ea58[0x126];
              fVar36 = pfRam2013ea58[0x128];
              if (*(char *)((int)pfRam2013ea58 + 0x251) != '\0') {
                fRam2013e9f0 = 0.0;
                fRam2013e9f4 = fVar35;
                fRam2013e9f8 = fVar35;
                fRam2013ea00 = fVar8;
                fRam2013ea04 = fVar40;
              }
              FUN_0ca9d09c(fVar8,fVar40,fRam2013ea00,fRam2013ea04);
              fVar11 = (float)FUN_0ca9d9fc();
              fVar38 = fRam2013e9f4;
              uVar21 = in_fpscr & 0xfffffff | (uint)(fVar11 < 1.0) << 0x1f |
                       (uint)(fVar11 == 1.0) << 0x1e | (uint)(1.0 <= fVar11) << 0x1d;
              fVar20 = (float)in_d0;
              if ((int)uVar21 < 0) {
                fVar11 = 1.0;
LAB_0cae565c:
                uVar21 = uVar21 & 0xfffffff | (uint)(fVar35 < fRam2013e9f4) << 0x1f;
                uVar18 = uVar21 | (uint)(NAN(fVar35) || NAN(fRam2013e9f4)) << 0x1c;
                bVar2 = (byte)(uVar21 >> 0x1f) == ((byte)(uVar18 >> 0x1c) & 1);
                fVar41 = (float)((uint)bVar2 * 0x3f800000 + (uint)!bVar2 * -0x40800000);
                FUN_0c56156c(fVar35 - fRam2013e9f8);
                fVar39 = fVar11 * 10.0;
                uVar22 = uVar18 & 0xfffffff | (uint)(fVar20 < fVar39) << 0x1f |
                         (uint)(fVar20 == fVar39) << 0x1e;
                uVar21 = uVar22 | (uint)(NAN(fVar20) || NAN(fVar39)) << 0x1c;
                bVar30 = (byte)(uVar22 >> 0x18);
                if ((bool)(bVar30 >> 6 & 1) || bVar30 >> 7 != ((byte)(uVar21 >> 0x1c) & 1)) {
                  fVar39 = (fVar35 - fVar38) / fVar11;
                  fVar38 = fVar39 * fVar41;
                  if (fVar38 != 3.0 && fVar38 < 3.0 == NAN(fVar38)) {
                    fVar39 = fVar41 * 3.0;
                  }
                  fVar38 = 1.0;
                  if (fVar39 < fRam2013e9f0) {
                    fVar38 = -1.0;
                  }
                  fVar39 = (fVar39 - fRam2013e9f0) / fVar11;
                  fVar41 = fVar39 * fVar38;
                  uVar22 = uVar18 & 0xfffffff | (uint)(fVar41 < 1.0) << 0x1f |
                           (uint)(fVar41 == 1.0) << 0x1e;
                  uVar21 = uVar22 | (uint)NAN(fVar41) << 0x1c;
                  bVar30 = (byte)(uVar22 >> 0x18);
                  bVar2 = !(bool)(bVar30 >> 6 & 1);
                  bVar3 = bVar30 >> 7 == ((byte)(uVar21 >> 0x1c) & 1);
                  fVar39 = (float)((uint)(bVar2 && bVar3) * (int)fVar38 +
                                  (uint)(!bVar2 || !bVar3) * (int)fVar39);
                  fVar38 = fVar11 * fRam2013e9f0;
                  fRam2013e9f0 = fRam2013e9f0 + fVar11 * fVar39;
                  fRam2013e9f4 = fVar39 * 0.5 * fVar11 * fVar11 + fVar38 + fRam2013e9f4;
                  fRam2013e9f8 = fVar35;
                  fRam2013ea00 = fVar8;
                  fRam2013ea04 = fVar40;
                }
              }
              else {
                uVar22 = in_fpscr & 0xfffffff | (uint)(fVar11 < 500.0) << 0x1f |
                         (uint)(fVar11 == 500.0) << 0x1e;
                uVar21 = uVar22 | (uint)NAN(fVar11) << 0x1c;
                bVar30 = (byte)(uVar22 >> 0x18);
                if ((bool)(bVar30 >> 6 & 1) || bVar30 >> 7 != ((byte)(uVar21 >> 0x1c) & 1))
                goto LAB_0cae565c;
                fRam2013e9f0 = 0.0;
                fRam2013e9f4 = fVar35;
                fRam2013e9f8 = fVar35;
                fRam2013ea00 = fVar8;
                fRam2013ea04 = fVar40;
              }
              pfVar10 = pfRam2013ea58;
              in_fpscr = uVar21 & 0xfffffff | (uint)(fVar36 < 1.0) << 0x1f |
                         (uint)(fVar36 == 1.0) << 0x1e | (uint)(1.0 <= fVar36) << 0x1d;
              pcVar4 = (char *)((int)pfRam2013ea58 + 1);
              pfRam2013ea58[4] = pfRam2013ea58[4] + fRam2013e9f4;
              *(char *)((int)pfVar10 + 1) = *pcVar4 + '\x01';
              pfVar10 = pfRam2013ea58;
              if ((int)in_fpscr < 0) {
                fVar8 = 0.15;
              }
              else {
                uVar21 = uVar21 & 0xfffffff | (uint)(fVar36 < 2.0) << 0x1f |
                         (uint)(fVar36 == 2.0) << 0x1e;
                in_fpscr = uVar21 | (uint)NAN(fVar36) << 0x1c;
                bVar30 = (byte)(uVar21 >> 0x18);
                bVar2 = !(bool)(bVar30 >> 6 & 1);
                bVar3 = bVar30 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1);
                fVar8 = (float)((uint)(bVar2 && bVar3) * 0x3d4ccccd +
                               (uint)(!bVar2 || !bVar3) * 0x3dcccccd);
              }
              if (*(char *)((int)pfRam2013ea58 + 0x251) != '\0') {
                pfRam2013ea58[5] = fVar35;
              }
              if (*(char *)((int)pfVar10 + 2) != '\0') {
                if (*(byte *)((int)pfVar10 + 1) != 0) {
                  uVar21 = in_fpscr & 0xfffffff;
                  fVar40 = pfVar10[4] / (float)*(byte *)((int)pfVar10 + 1);
                  pfVar10[4] = fVar40;
                  if (fVar37 == 0.0 || fVar37 < 0.0 != NAN(fVar37)) {
                    fVar35 = 230.0;
                  }
                  else {
                    fVar35 = 230.0;
                    if (1 < (ushort)(*(short *)((int)pfVar10 + 0x72) - 4U)) {
                      fVar35 = 160.0;
                    }
                  }
                  uVar22 = uVar21 | (uint)(fVar40 < -10.0) << 0x1f | (uint)(fVar40 == -10.0) << 0x1e
                  ;
                  in_fpscr = uVar22 | (uint)NAN(fVar40) << 0x1c;
                  bVar30 = (byte)(uVar22 >> 0x18);
                  if (!(bool)(bVar30 >> 6 & 1) && bVar30 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                    fVar38 = fVar37 + fVar35;
                    in_fpscr = uVar21 | (uint)(fVar40 < fVar38) << 0x1f |
                               (uint)(fVar40 == fVar38) << 0x1e | (uint)(fVar38 <= fVar40) << 0x1d;
                    if ((int)in_fpscr < 0) {
                      fVar37 = fVar37 - fVar35;
                      uVar21 = uVar21 | (uint)(fVar40 < fVar37) << 0x1f |
                               (uint)(fVar40 == fVar37) << 0x1e;
                      in_fpscr = uVar21 | (uint)(NAN(fVar40) || NAN(fVar37)) << 0x1c;
                      bVar30 = (byte)(uVar21 >> 0x18);
                      if ((((!(bool)(bVar30 >> 6 & 1) &&
                             bVar30 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) &&
                           (*(char *)pfVar10 != '\0')) && (pfVar10[2] == 0.0)) &&
                         (((uint)pfVar10[0x12] < 0xc4 || (*(char *)((int)pfVar10 + 0x4d) != '\0'))))
                      {
                        pfVar10[8] = pfVar10[8] + (fVar40 - (pfVar10[8] + pfVar10[3])) * fVar8;
                        FUN_0c56156c(pfVar10[7]);
                        uVar21 = in_fpscr & 0xfffffff | (uint)(fVar20 < 1e-05) << 0x1f |
                                 (uint)(fVar20 == 1e-05) << 0x1e;
                        uVar22 = uVar21 | (uint)NAN(fVar20) << 0x1c;
                        bVar30 = (byte)(uVar21 >> 0x18);
                        if ((bool)(bVar30 >> 6 & 1) || bVar30 >> 7 != ((byte)(uVar22 >> 0x1c) & 1))
                        {
                          uVar22 = in_fpscr & 0xfffffff | (uint)(fVar40 < 500.0) << 0x1f |
                                   (uint)(fVar40 == 500.0) << 0x1e | (uint)(500.0 <= fVar40) << 0x1d
                          ;
                          fVar8 = 1.2;
                          if (-1 < (int)uVar22) {
                            fVar8 = 1.5;
                          }
                        }
                        else {
                          fVar8 = 1.0;
                        }
                        FUN_0c56156c(pfRam2013ea58[8] - pfRam2013ea58[10]);
                        pfVar10 = pfRam2013ea58;
                        in_fpscr = uVar22 & 0xfffffff | (uint)(fVar20 < 1.0) << 0x1f |
                                   (uint)(fVar20 == 1.0) << 0x1e | (uint)(1.0 <= fVar20) << 0x1d;
                        if ((int)in_fpscr < 0) {
                          fVar35 = pfRam2013ea58[8];
                          fVar40 = (float)((int)pfRam2013ea58[1] + 1);
                          pfRam2013ea58[1] = fVar40;
                          if (fVar40 == 1.4013e-45) {
                            pfVar10[9] = fVar35;
                          }
                          else if (9 < (int)fVar40) {
                            pfVar10[1] = 0.0;
                            FUN_0c56156c(fVar35 - pfVar10[9]);
                            uVar21 = in_fpscr & 0xfffffff;
                            in_fpscr = uVar21 | (uint)(fVar20 < 1.5) << 0x1f |
                                       (uint)(fVar20 == 1.5) << 0x1e | (uint)(1.5 <= fVar20) << 0x1d
                            ;
                            if ((int)in_fpscr < 0) {
                              in_fpscr = uVar21 | (uint)(fVar36 < fVar8) << 0x1f |
                                         (uint)(fVar36 == fVar8) << 0x1e |
                                         (uint)(fVar8 <= fVar36) << 0x1d;
                              if (-1 < (int)in_fpscr) {
                                FUN_0c56156c(fVar36 - 1.0);
                                in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar20 < 1e-05) << 0x1f |
                                           (uint)(fVar20 == 1e-05) << 0x1e |
                                           (uint)(1e-05 <= fVar20) << 0x1d;
                                if (-1 < (int)in_fpscr) goto LAB_0cae52b6;
                              }
                              pfVar10 = pfRam2013ea58;
                              cVar6 = '\x01';
                              pcVar4 = (char *)((int)pfRam2013ea58 + 0x4d);
                              pfRam2013ea58[2] = 1.4013e-45;
                              if (*pcVar4 != '\0') {
                                cVar6 = '\x02';
                              }
                              *(char *)((int)pfVar10 + 0x4d) = cVar6;
                            }
                          }
                        }
                        else {
                          pfRam2013ea58[1] = 0.0;
                        }
LAB_0cae52b6:
                        pfRam2013ea58[10] = pfRam2013ea58[8];
                      }
                    }
                  }
                  pfVar17 = pfRam2013ea58;
                  pfVar10 = pfRam2013ea58 + 4;
                  fVar8 = (float)*(undefined8 *)pfVar10;
                  pfRam2013ea58[5] = fVar8;
                  pfVar17[6] = fVar8 - (float)((ulonglong)*(undefined8 *)pfVar10 >> 0x20);
                }
                pfVar10 = pfRam2013ea58;
                pfRam2013ea58[4] = 0.0;
                *(char *)((int)pfVar10 + 1) = '\0';
                *(char *)((int)pfRam2013ea58 + 2) = '\0';
              }
            }
            pfVar10 = pfRam2013ea58;
            if (*(char *)(pfRam2013ea58 + 0x93) == '\0') {
              fVar8 = pfRam2013ea58[0x34];
              fVar40 = pfRam2013ea58[0x35];
              uVar46 = FUN_0ca9d35c(pfRam2013ea58[0x20]);
              uVar16 = (undefined4)((ulonglong)uVar46 >> 0x20);
              if (*(char *)((int)pfVar10 + 0xd9) == '\0') {
                iVar7 = FUN_0ca9d8f0((int)uVar46,uVar16,fVar8,fVar40);
                if (iVar7 != 0) {
                  *(char *)(pfVar10 + 0x36) = '\0';
                }
              }
              else {
                *(char *)(pfVar10 + 0x93) = '\x01';
                iVar7 = FUN_0ca9d8f0((int)uVar46,uVar16,fVar8,fVar40);
                if (iVar7 == 0) {
                  uVar22 = (uint)*(byte *)(pfVar10 + 0x1c);
                  bVar30 = *(byte *)((int)pfVar10 + 0x71);
                  uVar21 = 0;
                  do {
                    uVar18 = uVar21 & 0xff;
                    if (uVar18 == uVar22 - bVar30) {
                      uVar21 = 0;
                      goto LAB_0cae537c;
                    }
                    puVar26 = (undefined4 *)((int)pfVar10[0x32] + uVar18 * 8);
                    puVar23 = (undefined4 *)
                              ((int)pfVar10[0x2c] +
                              (((uVar22 - 1) - (uint)bVar30 & 0xff) - uVar18 & 0xff) * 8);
                    puVar25 = (undefined4 *)((int)pfVar10[0x2c] + (uVar22 + 0x1fffffff) * 8);
                    uVar46 = FUN_0ca9d09c(*puVar23,puVar23[1],*puVar25,puVar25[1]);
                    uVar42 = FUN_0ca9d35c(pfVar10[0x22]);
                    uVar46 = FUN_0ca9d40c((int)uVar46,(int)((ulonglong)uVar46 >> 0x20),(int)uVar42,
                                          (int)((ulonglong)uVar42 >> 0x20));
                    uVar21 = uVar21 + 1;
                    iVar7 = FUN_0ca9d8f0(*puVar26,puVar26[1],(int)uVar46,
                                         (int)((ulonglong)uVar46 >> 0x20));
                  } while (iVar7 == 0);
                  iVar7 = FUN_0cae1e88();
                  if (iVar7 != 0) {
                    uVar16 = 0x34c;
LAB_0cae57c6:
                    FUN_0caed17c(2,iVar7,uVar16);
                  }
                }
                else {
                  iVar7 = FUN_0cae1e88();
                  if (iVar7 != 0) {
                    uVar16 = 0x341;
                    goto LAB_0cae57c6;
                  }
                }
              }
            }
LAB_0cae57cc:
            pfVar10 = pfRam2013ea58;
            if (*(char *)(pfRam2013ea58 + 0x93) != '\0') {
              if (*(char *)((int)pfRam2013ea58 + 0x24e) == '\0') {
                if (*(char *)((int)pfRam2013ea58 + 0x24d) == '\0') {
LAB_0cae5aac:
                  uVar21 = (uint)*(byte *)(pfRam2013ea58 + 0x1c);
                  do {
                    do {
                      uVar22 = uVar21;
                      pfVar10 = pfRam2013ea58;
                      uVar21 = uVar22 - 1;
                      if (uVar21 == 0xffffffff) {
                        *(char *)((int)pfRam2013ea58 + 0x24e) = '\x01';
                        goto LAB_0cae5ac4;
                      }
                    } while ((*(char *)((int)pfRam2013ea58 + uVar22 + 0x97) != '\0') ||
                            (*(char *)((int)pfRam2013ea58 + uVar22 + 0x97) = '\x01',
                            *(char *)(pfVar10 + 0x93) == '\0'));
                    uVar42 = *(undefined8 *)((int)pfVar10[0x2e] + uVar21 * 8);
                    uVar46 = *(undefined8 *)((int)pfVar10[0x2d] + uVar21 * 8);
                    in_d0 = *(undefined8 *)((int)pfVar10[0x2c] + uVar21 * 8);
                    iVar7 = FUN_0cae2600((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)uVar46,
                                         (int)((ulonglong)uVar46 >> 0x20),(int)uVar42,
                                         (int)((ulonglong)uVar42 >> 0x20),
                                         (int)*(undefined8 *)((int)pfVar10[0x2f] + uVar21 * 8));
                  } while (iVar7 == 0);
                  uVar16 = 0xc44;
                }
                else {
                  fVar8 = pfRam2013ea58[0x3c];
                  fVar40 = pfRam2013ea58[0x3d];
                  fVar35 = pfRam2013ea58[0x3a];
                  fVar37 = pfRam2013ea58[0x3b];
                  pfRam2013ea58[0x48] = fVar8;
                  pfVar10[0x49] = fVar40;
                  pfVar10[0x46] = fVar35;
                  pfVar10[0x47] = fVar37;
                  FUN_0caee450(pfVar10[0x10b],pfVar10[0x10c],pfVar10[0x10d]);
                  iVar7 = FUN_0caee486(0,pfRam2013ea58[0x10e],pfRam2013ea58[0x10f],
                                       pfRam2013ea58[0x110]);
                  pfVar10 = pfRam2013ea58;
                  if (iVar7 == 0) {
                    puVar24 = *(undefined8 **)pfRam2013ea58[0x10d];
                    uVar46 = FUN_0ca9d40c(fVar8,fVar40,0,0x408f4000);
                    *puVar24 = uVar46;
                    puVar24 = *(undefined8 **)((int)pfVar10[0x10d] + 4);
                    uVar42 = FUN_0ca9d40c(fVar35,fVar37,0,0x408f4000);
                    *puVar24 = uVar42;
                    FUN_0caee450(pfVar10[0xd8],pfVar10[0xd9],pfVar10[0xda]);
                    iVar7 = FUN_0caee486(0,pfRam2013ea58[0xdb],pfRam2013ea58[0xdc],
                                         pfRam2013ea58[0xdd]);
                    pfVar10 = pfRam2013ea58;
                    if (iVar7 == 0) {
                      **(undefined8 **)pfRam2013ea58[0xda] = uVar46;
                      **(undefined8 **)((int)pfVar10[0xda] + 4) = uVar42;
                      if (*(short *)((int)pfVar10 + 0x72) == 0xd0) {
                        iVar7 = FUN_0caed6d0((int)*(undefined8 *)(pfVar10 + 0x3a),
                                             (int)((ulonglong)*(undefined8 *)(pfVar10 + 0x3a) >>
                                                  0x20),(int)*(undefined8 *)(pfVar10 + 0x3c),
                                             (int)((ulonglong)*(undefined8 *)(pfVar10 + 0x3c) >>
                                                  0x20),(int)*(undefined8 *)(pfVar10 + 0x9e),
                                             (int)((ulonglong)*(undefined8 *)(pfVar10 + 0x9e) >>
                                                  0x20),(int)*(undefined8 *)(pfVar10 + 0xa0),
                                             &uStack_d0,&fStack_c8);
                        if (iVar7 != 0) {
                          uVar16 = 0xc2e;
                          goto LAB_0cae446a;
                        }
                        iVar7 = FUN_0ca9d8f0(uStack_d0,uStack_cc,0,0x40080000);
                        pfVar10 = pfRam2013ea58;
                        if (iVar7 != 0) {
                          pfVar17 = pfRam2013ea58 + 0x9f;
                          pfRam2013ea58[0x3a] = pfRam2013ea58[0x9e];
                          pfVar10[0x3b] = *pfVar17;
                          pfVar10[0x3c] = pfVar10[0xa0];
                          pfVar10[0x3d] = pfVar10[0xa1];
                        }
                      }
                      in_d0 = *(undefined8 *)(pfRam2013ea58 + 0x38);
                      iVar7 = FUN_0cae2600((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),
                                           (int)*(undefined8 *)(pfRam2013ea58 + 0x3c),
                                           (int)((ulonglong)*(undefined8 *)(pfRam2013ea58 + 0x3c) >>
                                                0x20),(int)*(undefined8 *)(pfRam2013ea58 + 0x3a),
                                           (int)((ulonglong)*(undefined8 *)(pfRam2013ea58 + 0x3a) >>
                                                0x20),(int)*(undefined8 *)(pfRam2013ea58 + 0x3e));
                      if (iVar7 != 0) {
                        uVar16 = 0xc39;
                        goto LAB_0cae446a;
                      }
                      goto LAB_0cae5aac;
                    }
                    uVar16 = 0x63e;
                  }
                  else {
                    uVar16 = 0x639;
                  }
                  FUN_0caed17c(2,iVar7,uVar16);
                  uVar16 = 0xc28;
                }
                goto LAB_0cae446a;
              }
              iVar7 = FUN_0cae2364();
              if (((*(char *)(pfRam2013ea58 + 0x93) != '\0') && (iVar7 == 0)) &&
                 (*(char *)(pfRam2013ea58 + 0x26) == '\0')) {
                in_d0 = *(undefined8 *)pfRam2013ea58[0x2c];
                iVar7 = FUN_0cae2600((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),
                                     (int)*(undefined8 *)pfRam2013ea58[0x2d],
                                     (int)((ulonglong)*(undefined8 *)pfRam2013ea58[0x2d] >> 0x20),
                                     (int)*(undefined8 *)pfRam2013ea58[0x2e],
                                     (int)((ulonglong)*(undefined8 *)pfRam2013ea58[0x2e] >> 0x20),
                                     (int)*(undefined8 *)pfRam2013ea58[0x2f]);
                if (iVar7 != 0) {
                  uVar16 = 0xc52;
                  goto LAB_0cae446a;
                }
                func_0x0cbbb510(pfRam2013ea58 + 0x26,1,*(char *)(pfRam2013ea58 + 0x1c));
              }
LAB_0cae5ac4:
              *(char *)((int)pfRam2013ea58 + 0x24d) = '\0';
            }
            *(char *)((int)pfRam2013ea58 + 0x251) = '\0';
            goto LAB_0cae5ad8;
          }
          uVar21 = 0;
          do {
            pfVar10 = pfRam2013ea58;
            uVar9 = (undefined4)((ulonglong)in_d2 >> 0x20);
            uVar16 = (undefined4)((ulonglong)in_d1 >> 0x20);
            uVar22 = (uint)*(byte *)(pfRam2013ea58 + 0x1c);
            if ((int)(uVar22 - *(byte *)((int)pfRam2013ea58 + 0x71)) <= (int)(char)uVar21) {
              iVar7 = FUN_0ca9d8f0(pfRam2013ea58[0x9e],pfRam2013ea58[0x9f],0,0xc058c000);
              if (iVar7 != 0) {
                uVar42 = 0;
                uVar46 = 0;
                bVar30 = *(byte *)(pfVar10 + 0x36);
                iVar7 = (int)(char)(bVar30 - 2);
                iVar14 = iVar7 << 3;
                uStack_100 = 0;
                while( true ) {
                  uVar27 = (undefined4)((ulonglong)uVar46 >> 0x20);
                  uVar12 = (undefined4)((ulonglong)uVar42 >> 0x20);
                  if (iVar7 < 0) break;
                  iVar13 = FUN_0ca9d8f0(*(undefined4 *)((int)pfVar10[0x31] + iVar14),
                                        ((undefined4 *)((int)pfVar10[0x31] + iVar14))[1],0,
                                        0x40140000);
                  if (iVar13 != 0) {
                    uVar46 = FUN_0ca9d0a0((int)uVar46,uVar27,
                                          *(undefined4 *)((int)pfVar10[0x2e] + iVar14),
                                          ((undefined4 *)((int)pfVar10[0x2e] + iVar14))[1]);
                    uVar42 = FUN_0ca9d0a0((int)uVar42,uVar12,
                                          *(undefined4 *)((int)pfVar10[0x2d] + iVar14),
                                          ((undefined4 *)((int)pfVar10[0x2d] + iVar14))[1]);
                    uStack_100 = uStack_100 + 1 & 0xff;
                  }
                  iVar7 = (int)(char)((char)iVar7 + -1);
                  iVar14 = iVar14 + -8;
                }
                if (uStack_100 == bVar30 - 1) {
                  iVar7 = (int)pfVar10[0x2c] + (uint)bVar30 * 8;
                  fVar8 = *(float *)(iVar7 + -4);
                  pfVar10[0x9c] = *(float *)(iVar7 + -8);
                  pfVar10[0x9d] = fVar8;
                  uVar43 = FUN_0ca9d318(uStack_100);
                  uVar15 = (undefined4)((ulonglong)uVar43 >> 0x20);
                  uVar46 = norflash_calib_magic_word_valid_4((int)uVar46,uVar27,(int)uVar43,uVar15);
                  *(undefined8 *)(pfVar10 + 0x9e) = uVar46;
                  uVar46 = norflash_calib_magic_word_valid_4((int)uVar42,uVar12,(int)uVar43,uVar15);
                  *(undefined8 *)(pfVar10 + 0xa0) = uVar46;
                  fVar8 = ((float *)pfVar10[0x2f])[1];
                  pfVar10[0xa2] = *(float *)pfVar10[0x2f];
                  pfVar10[0xa3] = fVar8;
                }
              }
              goto LAB_0cae509c;
            }
            uVar18 = ((uVar22 - 1) - (uint)*(byte *)((int)pfRam2013ea58 + 0x71)) - (uVar21 & 0xff) &
                     0xff;
            in_d2 = *(undefined8 *)((int)pfRam2013ea58[0x2e] + uVar18 * 8);
            in_d1 = *(undefined8 *)((int)pfRam2013ea58[0x2d] + (uVar22 + 0x1fffffff) * 8);
            in_d0 = *(undefined8 *)((int)pfRam2013ea58[0x2e] + (uVar22 + 0x1fffffff) * 8);
            iVar7 = FUN_0caed6d0((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)in_d1,
                                 (int)((ulonglong)in_d1 >> 0x20),(int)in_d2,
                                 (int)((ulonglong)in_d2 >> 0x20),
                                 (int)*(undefined8 *)((int)pfRam2013ea58[0x2d] + uVar18 * 8),
                                 (int)pfRam2013ea58[0x32] + (char)uVar21 * 8,&fStack_c8);
            uVar21 = uVar21 + 1;
          } while (iVar7 == 0);
          uVar16 = 0x31d;
        }
LAB_0cae4d60:
        FUN_0caed17c(2,iVar7,uVar16);
        uVar16 = 0xc16;
        goto LAB_0cae446a;
      }
LAB_0cae5ad8:
      pfVar10 = pfRam2013ea58;
      fVar8 = pfRam2013ea58[0x128];
      if (((*(char *)(pfRam2013ea58 + 0x93) == '\0') &&
          (iVar7 = FUN_0ca9d8f0(pfRam2013ea58[0x62],pfRam2013ea58[99],0,0x3ff00000), iVar7 != 0)) &&
         ((iVar7 = FUN_0ca9d92c(pfVar10[0x5e],pfVar10[0x5f],0xa0000000,0x3eb0c6f7), iVar7 != 0 &&
          (iVar7 = FUN_0ca9d8f0(*(undefined4 *)pfVar10[0x30],((undefined4 *)pfVar10[0x30])[1],
                                0xa0000000,0x3fe99999), iVar7 != 0)))) {
        pfVar10[0x5e] = 0.0;
        pfVar10[0x5f] = 0.0;
      }
      uVar21 = (uint)*(ushort *)((int)pfVar10 + 0x72);
      if (uVar21 < 0x10) {
        if ((uVar21 != 0) && ((int)((0x8036U >> (uVar21 & 0xff)) << 0x1f) < 0)) goto LAB_0cae5bf0;
LAB_0cae5b36:
        fVar8 = (float)FUN_0ca9d9fc(pfVar10[0x5e],pfVar10[0x5f]);
      }
      else {
        if (uVar21 != 0xd0) goto LAB_0cae5b36;
LAB_0cae5bf0:
        fVar40 = pfVar10[0x11a];
        uVar46 = FUN_0ca9d09c((undefined4)uStack_110,uStack_110._4_4_,
                              *(undefined4 *)((int)fVar40 + 0x140),
                              *(undefined4 *)((int)fVar40 + 0x144));
        iVar7 = FUN_0ca9d8f0((int)uVar46,(int)((ulonglong)uVar46 >> 0x20),0xc0000000,0x3fecccca);
        if (iVar7 == 0) {
          *(undefined8 *)((int)fVar40 + 0x140) = uStack_110;
          fVar40 = pfVar10[0x127];
          uVar21 = in_fpscr & 0xfffffff | (uint)(fVar40 < 0.5) << 0x1f |
                   (uint)(fVar40 == 0.5) << 0x1e;
          uVar22 = uVar21 | (uint)NAN(fVar40) << 0x1c;
          bVar30 = (byte)(uVar21 >> 0x18);
          if ((((bool)(bVar30 >> 6 & 1) || bVar30 >> 7 != ((byte)(uVar22 >> 0x1c) & 1)) ||
              (iVar7 = FUN_0ca9d8f0(pfVar10[0x5e],pfVar10[0x5f],0xe0000000,0x3f1a36e2), iVar7 == 0))
             || (!bVar29)) {
            fVar40 = (float)FUN_0ca9d9fc(pfVar10[0x5e],pfVar10[0x5f]);
          }
          fVar37 = 0.0;
          fVar35 = 100000.0;
          pfVar17 = pfVar10 + 0x91;
          do {
            fVar36 = (float)in_d0;
            pfVar1 = pfVar17 + -1;
            fVar38 = *pfVar1;
            uVar21 = uVar22 & 0xfffffff;
            uVar18 = uVar21 | (uint)(fVar35 < fVar38) << 0x1f | (uint)(fVar35 == fVar38) << 0x1e;
            uVar22 = uVar18 | (uint)(NAN(fVar35) || NAN(fVar38)) << 0x1c;
            bVar30 = (byte)(uVar18 >> 0x18);
            bVar29 = !(bool)(bVar30 >> 6 & 1);
            bVar2 = bVar30 >> 7 == ((byte)(uVar22 >> 0x1c) & 1);
            fVar35 = (float)((uint)(bVar29 && bVar2) * (int)fVar38 +
                            (uint)(!bVar29 || !bVar2) * (int)fVar35);
            *pfVar17 = fVar38;
            fVar37 = fVar37 + fVar38;
            pfVar17 = pfVar1;
          } while (pfVar1 != pfVar10 + 0x88);
          pfVar10[0x88] = fVar40;
          if ((*(char *)((int)pfVar10 + 0x67a) == '\x01') &&
             (*(byte *)((int)pfVar10 + 0x76) - 5 < 2)) {
            fVar37 = (((fVar37 + fVar40) - fVar36) - fVar35) * 0.125;
          }
          else {
            fVar37 = *(float *)((int)pfVar10[0x11a] + 0x20);
          }
          in_fpscr = uVar21 | (uint)(fVar37 < 1e-06) << 0x1f | (uint)(fVar37 == 1e-06) << 0x1e |
                     (uint)(1e-06 <= fVar37) << 0x1d;
          if ((int)in_fpscr < 0) {
            FUN_0c56156c(fVar36 - fVar35);
            uVar21 = in_fpscr & 0xfffffff;
            in_fpscr = uVar21 | (uint)(fVar36 < 0.3) << 0x1f | (uint)(fVar36 == 0.3) << 0x1e |
                       (uint)(0.3 <= fVar36) << 0x1d;
            if (((int)in_fpscr < 0) &&
               (uVar21 = uVar21 | (uint)(fVar35 < 1.0) << 0x1f | (uint)(fVar35 == 1.0) << 0x1e,
               in_fpscr = uVar21 | (uint)NAN(fVar35) << 0x1c, bVar30 = (byte)(uVar21 >> 0x18),
               !(bool)(bVar30 >> 6 & 1) && bVar30 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))) {
              fVar37 = fVar40 - *(float *)((int)pfRam2013ea58[0x14] + 0xdc);
              goto LAB_0cae5d66;
            }
LAB_0cae6352:
            pfVar10 = pfRam2013ea58;
            fVar8 = 0.0;
            *(undefined4 *)((int)pfRam2013ea58[0x11a] + 0x28) = 0;
            *(undefined4 *)((int)pfVar10[0x11a] + 8) = 0;
            *(undefined4 *)((int)pfVar10[0x11a] + 0x14) = 0;
            *(undefined4 *)((int)pfVar10[0x11a] + 0x18) = 0;
            *(undefined4 *)((int)pfVar10[0x11a] + 0x1c) = 0;
            *(undefined4 *)((int)pfVar10[0x11a] + 0x44) = 0;
            *(undefined4 *)((int)pfVar10[0x11a] + 0x34) = 0;
            *(undefined4 *)((int)pfVar10[0x11a] + 0x48) = 0;
            *(float *)((int)pfVar10[0x11a] + 0x30) = fVar40;
            *(char *)(pfVar10 + 0x80) = '\0';
LAB_0cae622a:
            pfVar10 = pfRam2013ea58;
            *(float *)((int)pfRam2013ea58[0x11a] + 0x58) = fVar8;
            uVar21 = (uint)*(ushort *)((int)pfVar10 + 0x72);
            if (uVar21 < 0x10) {
              if ((uVar21 != 0) && ((int)((0x8036U >> (uVar21 & 0xff)) << 0x1f) < 0)) {
LAB_0cae63a6:
                puVar23 = (undefined4 *)pfVar10[0x11b];
                uVar46 = FUN_0ca9d35c(fVar8);
                in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar8 < 0.0001) << 0x1f |
                           (uint)(fVar8 == 0.0001) << 0x1e | (uint)(0.0001 <= fVar8) << 0x1d;
                if ((int)in_fpscr < 0) {
LAB_0cae63c4:
                  *(undefined8 *)pfRam2013ea58[0x11b] = uVar46;
                }
                else {
                  uVar16 = *puVar23;
                  uVar9 = puVar23[1];
                  iVar7 = FUN_0ca9d8f0(uVar16,uVar9,0xa0000000,0x3eb0c6f7);
                  if (iVar7 != 0) goto LAB_0cae63c4;
                  uVar16 = FUN_0ca9d09c((int)uVar46,(int)((ulonglong)uVar46 >> 0x20),uVar16,uVar9);
                  in_d0 = FUN_0c561550(uVar16);
                  fVar8 = (float)FUN_0ca9d9fc((int)in_d0,(int)((ulonglong)in_d0 >> 0x20));
                  uVar21 = in_fpscr & 0xfffffff | (uint)(fVar8 < 0.3) << 0x1f |
                           (uint)(fVar8 == 0.3) << 0x1e;
                  in_fpscr = uVar21 | (uint)NAN(fVar8) << 0x1c;
                  bVar30 = (byte)(uVar21 >> 0x18);
                  if (!(bool)(bVar30 >> 6 & 1) && bVar30 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))
                  goto LAB_0cae63c4;
                }
                iVar7 = FUN_0caedff0((int)uVar46,(int)((ulonglong)in_d0 >> 0x20),0,
                                     pfRam2013ea58[0x11b]);
                if (iVar7 == 0) {
                  fVar8 = (float)FUN_0ca9d9fc(*(undefined4 *)pfRam2013ea58[0x11b],
                                              ((undefined4 *)pfRam2013ea58[0x11b])[1]);
                }
                else {
                  FUN_0caed17c(2,iVar7,0x7b7);
                  fVar8 = (float)(longlong)iVar7;
                }
              }
            }
            else if (uVar21 == 0xd0) goto LAB_0cae63a6;
            iVar7 = FUN_0cae1f2c(fVar8,(int)((ulonglong)in_d0 >> 0x20),fVar40);
            if (iVar7 == 0) {
              *(float *)((int)pfRam2013ea58[0x11a] + 0x124) = fVar8;
              goto LAB_0cae5c10;
            }
            uVar16 = 0x927;
          }
          else {
LAB_0cae5d66:
            uVar21 = in_fpscr & 0xfffffff | (uint)(fVar37 < 1e-06) << 0x1f |
                     (uint)(fVar37 == 1e-06) << 0x1e;
            in_fpscr = uVar21 | (uint)NAN(fVar37) << 0x1c;
            bVar30 = (byte)(uVar21 >> 0x18);
            if ((bool)(bVar30 >> 6 & 1) || bVar30 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))
            goto LAB_0cae6352;
            if (pfRam2013ea58 == (float *)0x0) {
              FUN_0caed17c(2,0xffffffff,0x6ba);
              FUN_0caed17c(2,0xffffffff,0x880);
              fVar8 = -1.0;
              goto LAB_0cae5c10;
            }
            fVar35 = pfRam2013ea58[0x11a];
            if (*(int *)((int)fVar35 + 8) == 0) {
              *(undefined1 *)((int)fVar35 + 1) = 1;
              pfVar10 = pfRam2013ea58;
              *(undefined4 *)((int)pfRam2013ea58[0x11a] + 4) = 0;
              *(undefined4 *)((int)pfVar10[0x11a] + 0x2c) = 0;
              *(float *)((int)pfVar10[0x11a] + 0x28) = fVar37;
              *(float *)((int)pfVar10[0x11a] + 0x24) = fVar37;
            }
            else {
              FUN_0c56156c(fVar37 - *(float *)((int)fVar35 + 0x24));
              pfVar10 = pfRam2013ea58;
              uVar21 = in_fpscr & 0xfffffff;
              in_fpscr = uVar21 | (uint)(fVar36 < 10.0) << 0x1f | (uint)(fVar36 == 10.0) << 0x1e |
                         (uint)(10.0 <= fVar36) << 0x1d;
              if ((int)in_fpscr < 0) {
                *(int *)((int)pfRam2013ea58[0x11a] + 4) =
                     *(int *)((int)pfRam2013ea58[0x11a] + 4) + 1;
                *(float *)((int)pfVar10[0x11a] + 0x2c) =
                     *(float *)((int)pfVar10[0x11a] + 0x2c) + fVar37;
                puVar19 = (undefined1 *)pfVar10[0x11a];
                if (0 < *(int *)(puVar19 + 4)) {
                  fVar35 = *(float *)(puVar19 + 0x2c) / (float)(longlong)*(int *)(puVar19 + 4);
                  uVar22 = uVar21 | (uint)(fVar35 < 2.0) << 0x1f | (uint)(fVar35 == 2.0) << 0x1e |
                           (uint)(2.0 <= fVar35) << 0x1d;
                  in_fpscr = uVar22 | (uint)NAN(fVar35) << 0x1c;
                  if ((int)uVar22 < 0) {
                    fVar38 = *(float *)(puVar19 + 0x28);
                    uVar21 = uVar21 | (uint)(fVar38 < 2.0) << 0x1f | (uint)(fVar38 == 2.0) << 0x1e;
                    in_fpscr = uVar21 | (uint)NAN(fVar38) << 0x1c;
                    bVar30 = (byte)(uVar21 >> 0x18);
                    if (!(bool)(bVar30 >> 6 & 1) && bVar30 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
LAB_0cae5f40:
                      *puVar19 = 0;
                      pfVar10 = pfRam2013ea58;
                      *(undefined4 *)((int)pfRam2013ea58[0x11a] + 8) = 0;
                      *(undefined4 *)((int)pfVar10[0x11a] + 0x14) = 0;
                      if ('\n' < *(char *)(pfVar10 + 0x80)) {
                        *(char *)(pfVar10 + 0x80) = '\0';
                      }
                    }
                  }
                  else if (!(bool)((byte)(uVar22 >> 0x1e) & 1) &&
                           ((byte)(in_fpscr >> 0x1c) & 1) == 0) {
                    fVar38 = *(float *)(puVar19 + 0x28);
                    in_fpscr = uVar21 | (uint)(fVar38 < 2.0) << 0x1f | (uint)(fVar38 == 2.0) << 0x1e
                               | (uint)(2.0 <= fVar38) << 0x1d;
                    if ((int)in_fpscr < 0) goto LAB_0cae5f40;
                  }
                  *(undefined1 *)((int)pfRam2013ea58[0x11a] + 1) = 1;
                  pfVar10 = pfRam2013ea58;
                  *(undefined4 *)((int)pfRam2013ea58[0x11a] + 4) = 0;
                  *(undefined4 *)((int)pfVar10[0x11a] + 0x2c) = 0;
                  *(float *)((int)pfVar10[0x11a] + 0x28) = fVar35;
                }
              }
              else {
                *(undefined4 *)((int)pfRam2013ea58[0x11a] + 4) = 0;
                *(undefined1 *)((int)pfVar10[0x11a] + 1) = 0;
                *(undefined4 *)((int)pfRam2013ea58[0x11a] + 0x2c) = 0;
              }
            }
            *(undefined1 *)((int)pfRam2013ea58[0x11a] + 1) = 1;
            pfVar10 = pfRam2013ea58;
            *(float *)((int)pfRam2013ea58[0x11a] + 0x28) = fVar37;
            uVar21 = (uint)*(ushort *)((int)pfVar10 + 0x72);
            if (uVar21 < 0x10) {
              if ((uVar21 != 0) && ((int)((0x8036U >> (uVar21 & 0xff)) << 0x1f) < 0))
              goto LAB_0cae5f82;
LAB_0cae5e66:
              fVar35 = pfRam2013ea58[0x11a];
              iVar7 = *(int *)((int)fVar35 + 8);
              if (iVar7 < 0x15) {
                uVar21 = in_fpscr & 0xfffffff;
                uVar22 = uVar21 | (uint)(fVar37 < 1.9) << 0x1f | (uint)(fVar37 == 1.9) << 0x1e;
                in_fpscr = uVar22 | (uint)NAN(fVar37) << 0x1c;
                bVar30 = (byte)(uVar22 >> 0x18);
                if ((bool)(bVar30 >> 6 & 1) || bVar30 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))
                goto LAB_0cae5fc0;
                in_fpscr = uVar21 | (uint)(fVar8 < 0.7) << 0x1f | (uint)(fVar8 == 0.7) << 0x1e |
                           (uint)(0.7 <= fVar8) << 0x1d;
                if ((int)in_fpscr < 0) {
                  fVar8 = 0.25;
                  fVar38 = 0.25;
                }
                else {
LAB_0cae5e94:
                  fVar8 = 0.09;
                  fVar38 = 0.15;
                }
              }
              else {
                if (iVar7 < 0x1a) {
                  uVar21 = in_fpscr & 0xfffffff | (uint)(fVar37 < 1.9) << 0x1f |
                           (uint)(fVar37 == 1.9) << 0x1e;
                  in_fpscr = uVar21 | (uint)NAN(fVar37) << 0x1c;
                  bVar30 = (byte)(uVar21 >> 0x18);
                  if (!(bool)(bVar30 >> 6 & 1) && bVar30 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))
                  goto LAB_0cae5e94;
                }
                else if ((iVar7 < 0x1f) &&
                        (uVar21 = in_fpscr & 0xfffffff | (uint)(fVar37 < 1.9) << 0x1f |
                                  (uint)(fVar37 == 1.9) << 0x1e,
                        in_fpscr = uVar21 | (uint)NAN(fVar37) << 0x1c,
                        bVar30 = (byte)(uVar21 >> 0x18),
                        !(bool)(bVar30 >> 6 & 1) && bVar30 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)))
                {
                  fVar8 = 0.040000003;
                  fVar38 = 0.1;
                  goto LAB_0cae5fe0;
                }
LAB_0cae5fc0:
                uVar21 = in_fpscr & 0xfffffff | (uint)(fVar8 < 1.5) << 0x1f |
                         (uint)(fVar8 == 1.5) << 0x1e;
                in_fpscr = uVar21 | (uint)NAN(fVar8) << 0x1c;
                bVar30 = (byte)(uVar21 >> 0x18);
                bVar29 = !(bool)(bVar30 >> 6 & 1);
                bVar2 = bVar30 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1);
                fVar8 = (float)((uint)(bVar29 && bVar2) * 0x3da3d70a +
                               (uint)(!bVar29 || !bVar2) * 0x3df5c28f);
                fVar38 = fVar8 + fVar8;
                fVar8 = fVar8 * fVar8;
              }
LAB_0cae5fe0:
              fVar11 = *(float *)((int)fVar35 + 0x28);
              uVar21 = in_fpscr & 0xfffffff | (uint)(fVar11 < 1.9) << 0x1f |
                       (uint)(fVar11 == 1.9) << 0x1e | (uint)(1.9 <= fVar11) << 0x1d;
              if ((int)uVar21 < 0) {
                FUN_0c56156c(*(undefined4 *)((int)fVar35 + 0x44));
                uVar22 = uVar21 & 0xfffffff | (uint)(fVar36 < 0.5) << 0x1f |
                         (uint)(fVar36 == 0.5) << 0x1e;
                uVar21 = uVar22 | (uint)NAN(fVar36) << 0x1c;
                bVar30 = (byte)(uVar22 >> 0x18);
                bVar28 = bVar30 >> 7;
                bVar29 = (bool)(bVar30 >> 6 & 1);
                bVar30 = (byte)(uVar21 >> 0x1c) & 1;
                if (!bVar29 && bVar28 == bVar30) {
                  fVar35 = pfRam2013ea58[0x11a];
                }
                if (!bVar29 && bVar28 == bVar30) {
                  *(undefined4 *)((int)fVar35 + 0x44) = 0;
                }
              }
              pfVar10 = pfRam2013ea58;
              uVar21 = uVar21 & 0xfffffff | (uint)(fVar40 < 1e-06) << 0x1f |
                       (uint)(fVar40 == 1e-06) << 0x1e;
              in_fpscr = uVar21 | (uint)NAN(fVar40) << 0x1c;
              bVar30 = (byte)(uVar21 >> 0x18);
              fVar36 = pfRam2013ea58[0x11a];
              fVar35 = pfRam2013ea58[0x14];
              if ((((bool)(bVar30 >> 6 & 1) || bVar30 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) ||
                  (*(char *)((int)fVar36 + 1) == '\0')) || (*(int *)((int)fVar36 + 0x1c) != 0)) {
                iVar7 = FUN_0cae1b64(fVar35,(int)*(short *)((int)fVar36 + 0x10));
                pfVar10 = pfRam2013ea58;
                if (iVar7 != 0) {
                  uVar16 = 0x8ef;
                  goto LAB_0cae5f9e;
                }
                if (*(char *)((int)pfRam2013ea58[0x14] + 0xec) == '\0') {
                  fVar8 = 0.0;
                  iVar7 = 0;
                  do {
                    iVar14 = iVar7 + 0x30;
                    *(float *)((int)pfVar10[0x14] + iVar14 * 4 + 4) =
                         *(float *)((int)pfVar10[0x11a] + 0x44) * 0.5 +
                         *(float *)((int)pfVar10[0x14] + 0xd8) * 0.5;
                    iVar7 = iVar7 + 1;
                    fVar8 = fVar8 + *(float *)((int)pfVar10[0x14] + iVar14 * 4 + 4);
                  } while (iVar7 != 5);
                }
                else {
                  iVar7 = 1;
                  fVar8 = 0.0;
                  do {
                    iVar14 = iVar7 + 0x2f;
                    *(undefined4 *)((int)pfVar10[0x14] + iVar14 * 4 + 4) =
                         *(undefined4 *)((int)pfVar10[0x14] + iVar7 * 4 + 0xc4);
                    fVar35 = pfVar10[0x14];
                    iVar7 = iVar7 + 1;
                    fVar8 = fVar8 + *(float *)((int)fVar35 + iVar14 * 4 + 4);
                  } while (iVar7 != 5);
                  *(undefined4 *)((int)fVar35 + 0xd4) = *(undefined4 *)((int)fVar35 + 0xd8);
                  fVar8 = fVar8 + *(float *)((int)pfVar10[0x14] + 0xd4);
                }
                *(float *)((int)pfVar10[0x14] + 0xdc) = fVar8 / 5.0;
                fVar35 = *(float *)((int)pfVar10[0x14] + 0xdc);
                fVar8 = fVar35 + *(float *)((int)pfVar10[0x11a] + 0x28);
                uVar21 = in_fpscr & 0xfffffff;
                in_fpscr = uVar21 | (uint)(fVar8 < 0.5) << 0x1f | (uint)(fVar8 == 0.5) << 0x1e |
                           (uint)(0.5 <= fVar8) << 0x1d;
                if (((int)in_fpscr < 0) &&
                   (in_fpscr = uVar21 | (uint)(fVar35 < 0.0) << 0x1f | (uint)(fVar35 == 0.0) << 0x1e
                               | (uint)(0.0 <= fVar35) << 0x1d, (int)in_fpscr < 0)) {
                  fVar8 = fVar8 - fVar35;
                }
                *(undefined1 *)((int)pfVar10[0x14] + 0xec) = 1;
                *(undefined4 *)((int)pfVar10[0x14] + 0xe8) = 0;
              }
              else {
                fVar11 = *(float *)((int)fVar36 + 0x28);
                fVar36 = fVar40 - (fVar11 + *(float *)((int)fVar36 + 0x44));
                fVar8 = fVar36 * fVar8;
                *(int *)((int)fVar35 + 0xe8) = *(int *)((int)fVar35 + 0xe8) + 1;
                *(float *)((int)pfVar10[0x11a] + 0x44) =
                     *(float *)((int)pfVar10[0x11a] + 0x44) + fVar8;
                iVar7 = FUN_0cae1b64(*(undefined4 *)((int)pfVar10[0x11a] + 0x44),pfVar10[0x14],
                                     (int)*(short *)((int)pfVar10[0x11a] + 0x10));
                pfVar10 = pfRam2013ea58;
                if (iVar7 != 0) {
                  uVar16 = 0x8b2;
                  goto LAB_0cae5f9e;
                }
                fVar20 = pfRam2013ea58[0x14];
                fVar35 = pfRam2013ea58[0x11a];
                if (*(ushort *)((int)fVar20 + 0xc0) < 2) {
LAB_0cae61c6:
                  fVar35 = *(float *)((int)fVar35 + 0x44);
                }
                else {
                  fVar41 = (float)(longlong)(int)*(short *)((int)fVar35 + 0x10);
                  fVar39 = *(float *)((int)fVar20 + 0x60) - 5.0;
                  uVar21 = in_fpscr & 0xfffffff;
                  uVar22 = uVar21 | (uint)(fVar41 < fVar39) << 0x1f |
                           (uint)(fVar41 == fVar39) << 0x1e;
                  in_fpscr = uVar22 | (uint)(NAN(fVar41) || NAN(fVar39)) << 0x1c;
                  bVar30 = (byte)(uVar22 >> 0x18);
                  if ((bool)(bVar30 >> 6 & 1) || bVar30 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))
                  goto LAB_0cae61c6;
                  fVar39 = *(float *)((int)fVar20 + (uint)*(ushort *)((int)fVar20 + 0xc0) * 4 + 0x5c
                                     ) + 5.0;
                  in_fpscr = uVar21 | (uint)(fVar41 < fVar39) << 0x1f |
                             (uint)(fVar41 == fVar39) << 0x1e | (uint)(fVar39 <= fVar41) << 0x1d;
                  if ((-1 < (int)in_fpscr) || (uVar21 = *(uint *)((int)fVar20 + 0xe8), 9 < uVar21))
                  goto LAB_0cae61c6;
                  bVar29 = uVar21 == 1;
                  if (bVar29) {
                    uVar21 = *(uint *)((int)fVar20 + 0xd8);
                  }
                  if (bVar29) {
                    *(uint *)((int)fVar35 + 0x44) = uVar21;
                  }
                  fVar35 = (float)*(uint *)((int)fVar20 + 0xe8) / 10.0;
                  fVar35 = (1.0 - fVar35) * *(float *)((int)fVar20 + 0xd8) +
                           fVar35 * *(float *)((int)pfVar10[0x11a] + 0x44);
                }
                *(float *)((int)fVar20 + 0xdc) = fVar35;
                fVar36 = fVar36 * fVar38;
                fVar35 = pfVar10[0x11a];
                fVar38 = fVar11 + fVar36 + *(float *)((int)pfVar10[0x14] + 0xdc);
                if (*(int *)((int)fVar35 + 0xc) < 0xb) {
                  fVar20 = fVar37 - fVar40;
                  uVar21 = in_fpscr & 0xfffffff | (uint)(fVar20 < 1.5) << 0x1f |
                           (uint)(fVar20 == 1.5) << 0x1e;
                  in_fpscr = uVar21 | (uint)NAN(fVar20) << 0x1c;
                  bVar30 = (byte)(uVar21 >> 0x18);
                  if (!(bool)(bVar30 >> 6 & 1) && bVar30 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                    fVar38 = *(float *)((int)pfVar10[0x14] + 0xdc) + fVar11 + fVar36 * 2.0;
                  }
                }
                in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar38 == 1e-06) << 0x1e |
                           (uint)(1e-06 <= fVar38) << 0x1d;
                bVar30 = (byte)(in_fpscr >> 0x18);
                if (!(bool)(bVar30 >> 5 & 1) || (bool)(bVar30 >> 6)) {
                  *(float *)((int)fVar35 + 0x44) = *(float *)((int)fVar35 + 0x44) - fVar8;
                  fVar38 = fVar11 + *(float *)((int)pfVar10[0x11a] + 0x44);
                }
                *(int *)((int)pfVar10[0x11a] + 8) = *(int *)((int)pfVar10[0x11a] + 8) + 1;
                *(int *)((int)pfVar10[0x11a] + 0xc) = *(int *)((int)pfVar10[0x11a] + 0xc) + 1;
                uVar16 = FUN_0ca9d9fc(pfVar10[0x5e],pfVar10[0x5f]);
                iVar7 = FUN_0cae1c74(uVar16,pfVar10[0x14],
                                     (int)*(short *)((int)pfVar10[0x11a] + 0x10));
                pfVar10 = pfRam2013ea58;
                if (iVar7 != 0) {
                  uVar16 = 0x8dc;
                  goto LAB_0cae5f9e;
                }
                uVar21 = in_fpscr & 0xfffffff;
                in_fpscr = uVar21 | (uint)(fVar38 < 0.65) << 0x1f | (uint)(fVar38 == 0.65) << 0x1e |
                           (uint)(0.65 <= fVar38) << 0x1d;
                if ((int)in_fpscr < 0) {
                  fVar8 = *(float *)((int)pfRam2013ea58[0x11a] + 0x44);
                  in_fpscr = uVar21 | (uint)(fVar8 < 0.0) << 0x1f | (uint)(fVar8 == 0.0) << 0x1e |
                             (uint)(0.0 <= fVar8) << 0x1d;
                  if ((int)in_fpscr < 0) {
                    *(undefined1 *)((int)pfRam2013ea58[0x11a] + 0x148) = 3;
                  }
                }
                *(char *)((int)pfVar10[0x11a] + 0x148) = *(char *)((int)pfVar10[0x11a] + 0x148) + -1
                ;
                fVar8 = fVar40;
                if (*(char *)((int)pfVar10[0x11a] + 0x148) < '\x01') {
                  *(undefined1 *)((int)pfVar10[0x11a] + 0x148) = 0;
                  fVar8 = fVar38;
                }
                *(undefined1 *)((int)pfVar10[0x14] + 0xec) = 0;
              }
              *(float *)((int)pfRam2013ea58[0x11a] + 0x24) = fVar37;
              goto LAB_0cae622a;
            }
            if (uVar21 != 0xd0) goto LAB_0cae5e66;
LAB_0cae5f82:
            iVar7 = FUN_0cae189c(fVar37,(int)((ulonglong)in_d0 >> 0x20),fVar8);
            if (iVar7 == 0) goto LAB_0cae5e66;
            uVar16 = 0x888;
          }
LAB_0cae5f9e:
          FUN_0caed17c(2,iVar7,uVar16);
          fVar8 = (float)(longlong)iVar7;
        }
        else {
          fVar8 = *(float *)((int)fVar40 + 0x124);
        }
LAB_0cae5c10:
        if (*(short *)((int)pfRam2013ea58 + 0x72) == 0xd0) {
          fVar8 = fVar8 * pfRam2013ea58[0xaa];
        }
      }
      uVar46 = FUN_0ca9d35c(fVar8);
      pfVar10 = pfRam2013ea58;
      *(undefined8 *)(pfRam2013ea58 + 0x60) = uVar46;
      fVar35 = pfVar10[0x12d];
      fVar40 = (float)in_d0;
      if (*(char *)((int)pfVar10 + 0x75) != '\0') {
        uVar21 = in_fpscr & 0xfffffff | (uint)(fVar8 < 0.0001) << 0x1f |
                 (uint)(fVar8 == 0.0001) << 0x1e;
        in_fpscr = uVar21 | (uint)NAN(fVar8) << 0x1c;
        bVar30 = (byte)(uVar21 >> 0x18);
        if ((bool)(bVar30 >> 6 & 1) || bVar30 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
          FUN_0c56156c(fVar35);
          uVar21 = in_fpscr & 0xfffffff | (uint)(fVar40 < 0.01) << 0x1f |
                   (uint)(fVar40 == 0.01) << 0x1e;
          in_fpscr = uVar21 | (uint)NAN(fVar40) << 0x1c;
          bVar30 = (byte)(uVar21 >> 0x18);
          if ((bool)(bVar30 >> 6 & 1) || bVar30 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))
          goto LAB_0cae64d4;
        }
        FUN_0c56156c(fVar35);
        in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar40 < 10.0) << 0x1f |
                   (uint)(fVar40 == 10.0) << 0x1e | (uint)(10.0 <= fVar40) << 0x1d;
        if ((int)in_fpscr < 0) {
          FUN_0c5614a8(fVar35 * fVar35 + fVar8 * fVar8);
        }
      }
LAB_0cae64d4:
      in_fpscr = in_fpscr & 0xfffffff;
      uVar21 = in_fpscr | (uint)(fVar8 < 1e-06) << 0x1f | (uint)(fVar8 == 1e-06) << 0x1e;
      uVar22 = uVar21 | (uint)NAN(fVar8) << 0x1c;
      bVar30 = (byte)(uVar21 >> 0x18);
      pfRam2013ea58[0x7a] = fVar40;
      if ((((bool)(bVar30 >> 6 & 1) || bVar30 >> 7 != ((byte)(uVar22 >> 0x1c) & 1)) ||
          (uVar21 = in_fpscr | (uint)(fVar8 < fVar35) << 0x1f,
          uVar22 = uVar21 | (uint)(NAN(fVar8) || NAN(fVar35)) << 0x1c,
          (byte)(uVar21 >> 0x1f) != ((byte)(uVar22 >> 0x1c) & 1))) ||
         (uVar21 = in_fpscr | (uint)(fVar35 < -fVar8) << 0x1f,
         uVar22 = uVar21 | (uint)(NAN(fVar35) || NAN(-fVar8)) << 0x1c,
         (byte)(uVar21 >> 0x1f) != ((byte)(uVar22 >> 0x1c) & 1))) goto LAB_0cae65a2;
      uVar21 = in_fpscr | (uint)(fVar8 < 2.0) << 0x1f | (uint)(fVar8 == 2.0) << 0x1e;
      uVar22 = uVar21 | (uint)NAN(fVar8) << 0x1c;
      bVar30 = (byte)(uVar21 >> 0x18);
      iVar7 = (int)(short)(int)((fVar35 * 100.0) / fVar8 + 0.5);
      if ((bool)(bVar30 >> 6 & 1) || bVar30 >> 7 != ((byte)(uVar22 >> 0x1c) & 1)) {
        FUN_0c56156c(fVar35);
        uVar21 = uVar22 & 0xfffffff;
        uVar18 = uVar21 | (uint)(fVar40 < 0.0) << 0x1f | (uint)(fVar40 == 0.0) << 0x1e;
        uVar22 = uVar18 | (uint)NAN(fVar40) << 0x1c;
        bVar30 = (byte)(uVar18 >> 0x18);
        if (((bool)(bVar30 >> 6 & 1) || bVar30 >> 7 != ((byte)(uVar22 >> 0x1c) & 1)) &&
           (fVar8 = pfRam2013ea58[0x7c], iVar7 != 0)) {
          uVar22 = uVar21 | (uint)(fVar8 < 0.0) << 0x1f | (uint)(fVar8 == 0.0) << 0x1e |
                   (uint)(0.0 <= fVar8) << 0x1d;
          if ((-1 < (int)uVar22) || (-1 < iVar7)) goto LAB_0cae65a2;
          fVar35 = (float)(longlong)iVar7;
          uVar21 = uVar21 | (uint)(fVar35 < fVar8) << 0x1f | (uint)(fVar35 == fVar8) << 0x1e;
          uVar22 = uVar21 | (uint)(NAN(fVar35) || NAN(fVar8)) << 0x1c;
          bVar30 = (byte)(uVar21 >> 0x18);
          if ((bool)(bVar30 >> 6 & 1) || bVar30 >> 7 != ((byte)(uVar22 >> 0x1c) & 1))
          goto LAB_0cae65a2;
        }
      }
      fVar35 = (float)(longlong)iVar7;
      fVar8 = pfRam2013ea58[0x7c] + 5.0;
      uVar21 = uVar22 & 0xfffffff;
      uVar18 = uVar21 | (uint)(fVar35 < fVar8) << 0x1f | (uint)(fVar35 == fVar8) << 0x1e;
      uVar22 = uVar18 | (uint)(NAN(fVar35) || NAN(fVar8)) << 0x1c;
      bVar30 = (byte)(uVar18 >> 0x18);
      if ((bool)(bVar30 >> 6 & 1) || bVar30 >> 7 != ((byte)(uVar22 >> 0x1c) & 1)) {
        fVar8 = pfRam2013ea58[0x7c] - 5.0;
        uVar22 = uVar21 | (uint)(fVar35 < fVar8) << 0x1f | (uint)(fVar35 == fVar8) << 0x1e |
                 (uint)(fVar8 <= fVar35) << 0x1d;
        if (-1 < (int)uVar22) {
          fVar8 = fVar35;
        }
        pfRam2013ea58[0x7c] = fVar8;
      }
      else {
        pfRam2013ea58[0x7c] = fVar8;
      }
LAB_0cae65a2:
      bVar30 = (byte)(uVar22 >> 0x18);
      if (*(short *)((int)pfRam2013ea58 + 0x72) == 0xd0) {
        FUN_0caed04c();
        fVar8 = fVar40;
      }
      else {
        fVar8 = (float)FUN_0ca9d9fc(pfRam2013ea58[100],pfRam2013ea58[0x65]);
      }
      uVar46 = FUN_0ca9d35c(fVar8);
      pfVar10 = pfRam2013ea58;
      *(undefined8 *)(pfRam2013ea58 + 0x66) = uVar46;
      pfVar10[0x12f] = (pfVar10[0x12a] - pfVar10[0x130]) + pfVar10[0x12f];
      pfVar10[0x130] = pfVar10[0x12a];
      if (*(char *)(pfVar10 + 0x13) == '\0') {
        FUN_0c56156c(pfVar10[0x10]);
        pfVar10 = pfRam2013ea58;
        bVar30 = bVar30 & 0xf;
        if (fVar40 != 1e-05 && fVar40 < 1e-05 == NAN(fVar40)) {
          *(char *)(pfRam2013ea58 + 0x13) = '\x01';
          pfVar17 = pfVar10 + 0x12f;
          *pfVar17 = *pfVar17 + pfVar10[0x10];
        }
      }
      fVar8 = (pfRam2013ea58[0x12a] + pfRam2013ea58[7]) - pfRam2013ea58[0x12f];
      FUN_0c56156c(fVar8);
      if (fVar40 == 100.0 || fVar40 < 100.0 != NAN(fVar40)) {
        fVar40 = pfRam2013ea58[0x7c];
        if ((fVar40 == 3.0 || fVar40 < 3.0 != NAN(fVar40)) &&
           (-1 < (char)(bVar30 & 0xf | (byte)(((uint)(fVar40 < -3.0) << 0x1f) >> 0x18) |
                        (byte)(((uint)(fVar40 == -3.0) << 0x1e) >> 0x18) |
                       (byte)(((uint)(-3.0 <= fVar40) << 0x1d) >> 0x18)))) {
          if ((fVar40 == 1.0 || fVar40 < 1.0 != NAN(fVar40)) &&
             (-1 < (char)(bVar30 & 0xf | (byte)(((uint)(fVar40 < -1.0) << 0x1f) >> 0x18) |
                          (byte)(((uint)(fVar40 == -1.0) << 0x1e) >> 0x18) |
                         (byte)(((uint)(-1.0 <= fVar40) << 0x1d) >> 0x18)))) {
            return 0;
          }
          fVar35 = pfRam2013ea58[0x12f];
          fVar40 = 0.0011;
        }
        else {
          fVar35 = pfRam2013ea58[0x12f];
          fVar40 = 0.002;
        }
        pfRam2013ea58[0x12f] = fVar35 + fVar8 * fVar40;
      }
      else {
        pfRam2013ea58[0x12f] = pfRam2013ea58[0x12a] + pfRam2013ea58[7];
      }
      return 0;
    }
    in_d1 = *(undefined8 *)(pfVar10 + 0x124);
    in_d0 = *(undefined8 *)(pfVar10 + 0x122);
    iVar7 = FUN_0caed6d0((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)in_d1,
                         (int)((ulonglong)in_d1 >> 0x20),in_stack_00000010,
                         (int)((ulonglong)in_d2 >> 0x20),in_stack_00000018,&uStack_d8,&uStack_d0);
    pfVar17 = pfRam2013ea58;
    if (iVar7 == 0) {
      uVar16 = (undefined4)uStack_d8;
      uVar9 = uStack_d8._4_4_;
      iVar7 = FUN_0ca9d92c((undefined4)uStack_d8,uStack_d8._4_4_,0,0x40590000);
      if (((iVar7 != 0) && (iVar7 = FUN_0ca9d8f0(uVar16,uVar9,0,0x412e8480), iVar7 != 0)) &&
         (*(char *)((int)pfVar17 + 0x24d) == '\0')) {
        uVar22 = (uint)*(ushort *)((int)pfVar17 + 0x72);
        if (uVar22 < 0x10) {
          if (uVar22 == 0) {
            fVar40 = 80.0;
          }
          else {
            bVar29 = (0x8036U >> (uVar22 & 0xff) & 1) == 0;
            fVar40 = (float)((uint)bVar29 * 0x42a00000 + (uint)!bVar29 * 0x42480000);
          }
        }
        else {
          fVar40 = (float)((uint)(uVar22 == 0xd0) * 0x42480000 + (uint)(uVar22 != 0xd0) * 0x42a00000
                          );
        }
        uVar43 = FUN_0ca9d35c(fVar8 * fVar40);
        iVar7 = FUN_0ca9d92c(uVar16,uVar9,(int)uVar43,(int)((ulonglong)uVar43 >> 0x20));
        if ((iVar7 == 0) ||
           (in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar8 < 4.999) << 0x1f |
                       (uint)(fVar8 == 4.999) << 0x1e | (uint)(4.999 <= fVar8) << 0x1d,
           -1 < (int)in_fpscr)) {
          uVar43 = FUN_0ca9d35c(fVar8 * 150.0);
          iVar7 = FUN_0ca9d92c(uVar16,uVar9,(int)uVar43,(int)((ulonglong)uVar43 >> 0x20));
          if ((iVar7 == 0) ||
             (uVar22 = in_fpscr & 0xfffffff | (uint)(fVar8 < 4.999) << 0x1f |
                       (uint)(fVar8 == 4.999) << 0x1e, in_fpscr = uVar22 | (uint)NAN(fVar8) << 0x1c,
             bVar30 = (byte)(uVar22 >> 0x18),
             (bool)(bVar30 >> 6 & 1) || bVar30 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)))
          goto LAB_0cae488c;
        }
        *(char *)((int)pfVar17 + 0x24d) = '\x01';
        iVar7 = FUN_0cae1e88();
        if (iVar7 != 0) {
          uVar16 = 0x2ad;
          goto LAB_0cae4760;
        }
        pfVar17 = pfRam2013ea58;
        pfVar17[0x70] = 0.0;
        pfVar17[0x71] = 0.0;
        pfVar17[0x6e] = 0.0;
        pfVar17[0x6f] = 0.0;
      }
      goto LAB_0cae488c;
    }
    uVar16 = 0x2a8;
LAB_0cae4760:
    FUN_0caed17c(2,iVar7,uVar16);
  }
  uVar16 = 0xbdc;
LAB_0cae446a:
  FUN_0caed17c(2,iVar7,uVar16);
  return iVar7;
LAB_0cae537c:
  pfVar17 = pfRam2013ea58;
  uVar22 = uVar21 & 0xff;
  pfVar10 = pfRam2013ea58 + 0x1c;
  if (uVar22 == *(byte *)pfVar10 - 1) goto code_r0x0cae538c;
  fVar40 = pfRam2013ea58[0x2c];
  fVar8 = pfRam2013ea58[0x31];
  puVar24 = (undefined8 *)((int)fVar40 + uVar22 * 8);
  uVar9 = (undefined4)((ulonglong)*puVar24 >> 0x20);
  uVar27 = (undefined4)*puVar24;
  uVar46 = FUN_0ca9d09c(uVar27,uVar9,*(undefined4 *)(puVar24 + 1),
                        *(undefined4 *)((int)puVar24 + 0xc));
  puVar23 = (undefined4 *)((int)fVar8 + uVar22 * 8);
  uVar46 = norflash_calib_magic_word_valid_4
                     (*puVar23,puVar23[1],(int)uVar46,(int)((ulonglong)uVar46 >> 0x20));
  uVar12 = (undefined4)((ulonglong)uVar46 >> 0x20);
  uVar16 = (undefined4)uVar46;
  uVar46 = FUN_0ca9d35c(pfVar17[0x22]);
  iVar7 = FUN_0ca9d8f0(uVar16,uVar12,(int)uVar46,(int)((ulonglong)uVar46 >> 0x20));
  if (iVar7 != 0) {
LAB_0cae58fa:
    iVar7 = FUN_0cae1e88();
    if (iVar7 == 0) goto LAB_0cae57cc;
    uVar16 = 0x358;
    goto LAB_0cae57c6;
  }
  uVar46 = FUN_0ca9d35c(pfVar17[0x23]);
  iVar7 = FUN_0ca9d92c(uVar16,uVar12,(int)uVar46,(int)((ulonglong)uVar46 >> 0x20));
  if (iVar7 != 0) goto LAB_0cae58fa;
  if (uVar22 != 0) {
    iVar7 = uVar22 * 8 + -8;
    puVar23 = (undefined4 *)((int)fVar40 + iVar7);
    uVar46 = FUN_0ca9d09c(*puVar23,puVar23[1],uVar27,uVar9);
    puVar23 = (undefined4 *)((int)fVar8 + iVar7);
    uVar46 = norflash_calib_magic_word_valid_4
                       (*puVar23,puVar23[1],(int)uVar46,(int)((ulonglong)uVar46 >> 0x20));
    uVar16 = FUN_0ca9d09c((int)uVar46,(int)((ulonglong)uVar46 >> 0x20),uVar16,uVar12);
    in_d0 = FUN_0c561550(uVar16);
    pfVar10 = pfRam2013ea58;
    puVar25 = (undefined4 *)(iVar7 + (int)pfRam2013ea58[0x2c]);
    puVar23 = (undefined4 *)((int)pfRam2013ea58[0x2c] + uVar22 * 8);
    uVar46 = FUN_0ca9d09c(*puVar25,puVar25[1],*puVar23,puVar23[1]);
    uVar42 = FUN_0ca9d35c(pfVar10[0x21]);
    uVar46 = FUN_0ca9d40c((int)uVar46,(int)((ulonglong)uVar46 >> 0x20),(int)uVar42,
                          (int)((ulonglong)uVar42 >> 0x20));
    iVar7 = FUN_0ca9d92c((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)uVar46,
                         (int)((ulonglong)uVar46 >> 0x20));
    if (iVar7 != 0) {
      iVar7 = FUN_0cae1e88();
      if (iVar7 == 0) goto LAB_0cae57cc;
      uVar16 = 0x362;
      goto LAB_0cae57c6;
    }
  }
  uVar21 = uVar21 + 1;
  goto LAB_0cae537c;
code_r0x0cae538c:
  pcVar4 = (char *)((int)pfRam2013ea58 + 0x24d);
  bVar30 = *(char *)(pfRam2013ea58 + 0x94) + 1;
  *(char *)(pfRam2013ea58 + 0x94) = *(char *)(pfRam2013ea58 + 0x94) + '\x01';
  if ((*pcVar4 != '\0') && (bVar30 < 2)) {
    if (bVar30 == 1) {
      iVar7 = *(byte *)pfVar10 + 0x1fffffff;
      pfVar10 = (float *)((int)pfVar17[0x2c] + iVar7 * 8);
      fVar8 = pfVar10[1];
      pfVar17[0x38] = *pfVar10;
      pfVar17[0x39] = fVar8;
      pfVar10 = (float *)((int)pfVar17[0x2d] + iVar7 * 8);
      fVar8 = pfVar10[1];
      pfVar17[0x3c] = *pfVar10;
      pfVar17[0x3d] = fVar8;
      pfVar10 = (float *)((int)pfVar17[0x2e] + iVar7 * 8);
      fVar8 = pfVar10[1];
      pfVar17[0x3a] = *pfVar10;
      pfVar17[0x3b] = fVar8;
      pfVar10 = (float *)((int)pfVar17[0x2f] + iVar7 * 8);
      fVar8 = pfVar10[1];
      pfVar17[0x3e] = *pfVar10;
      pfVar17[0x3f] = fVar8;
      pfVar10 = (float *)((int)pfVar17[0x30] + iVar7 * 8);
      fVar8 = pfVar10[1];
      pfVar17[0x40] = *pfVar10;
      pfVar17[0x41] = fVar8;
    }
    *(char *)(pfVar17 + 0x93) = '\0';
  }
  goto LAB_0cae57cc;
}


