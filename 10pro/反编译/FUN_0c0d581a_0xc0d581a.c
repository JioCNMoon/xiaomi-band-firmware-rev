// FUN_0c0d581a @ 0xc0d581a  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c0d5cca */
/* WARNING: Restarted to delay deadcode elimination for space: register */

int FUN_0c0d581a(float param_1,float param_2,float param_3,float param_4)

{
  char *pcVar1;
  float fVar2;
  float *pfVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  short sVar7;
  short sVar8;
  undefined4 uVar9;
  float *pfVar10;
  float *pfVar11;
  undefined1 uVar12;
  char cVar13;
  bool bVar14;
  ushort uVar15;
  short sVar16;
  int iVar17;
  uint uVar18;
  float *pfVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  int iVar22;
  uint uVar23;
  undefined4 *puVar24;
  undefined8 *puVar25;
  uint uVar26;
  float *pfVar27;
  byte bVar28;
  bool bVar29;
  byte bVar30;
  uint in_fpscr;
  float extraout_s0;
  undefined8 in_d0;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 in_d1;
  undefined8 in_d2;
  float fVar34;
  float fVar35;
  float extraout_s13;
  float fVar36;
  float fVar37;
  undefined4 uVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  undefined8 extraout_d7;
  float extraout_s15;
  float fVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  undefined8 uVar47;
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
  short sStack00000034;
  int in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined8 uStack_128;
  uint uStack_114;
  undefined8 uStack_110;
  int iStack_108;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  float fStack_b0;
  float fStack_ac;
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
  int iStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  
  pfVar3 = pfRam200ec280;
  iVar17 = (int)sStack00000034;
  fStack00000000 = param_1;
  fStack00000004 = param_2;
  fStack00000008 = param_3;
  fStack0000000c = param_4;
  if (pfRam200ec280 == (float *)0x0) {
    uVar9 = 0xb3b;
    goto LAB_0c0d5846;
  }
  uVar47 = CONCAT44(in_stack_00000014,in_stack_00000010);
  uVar43 = CONCAT44(in_stack_0000001c,in_stack_00000018);
  pfRam200ec280[0x186] = param_3;
  pfVar3[0x187] = param_4;
  uVar44 = FUN_0c67ddfc(in_stack_00000020);
  uVar45 = FUN_0c67ddfc(in_stack_00000024);
  uVar9 = FUN_0c67ddfc(in_stack_00000038);
  uVar26 = (uint)in_stack_0000002c & 0xff;
  uVar18 = uVar26;
  iVar22 = in_stack_00000030;
  uVar46 = FUN_0c67ddfc(in_stack_00000028);
  uVar23 = (uint)fStack00000000 & 0xff;
  uVar12 = *(undefined1 *)(pfVar3 + 0x16);
  FUN_0c36f218(2,0x2ccd366e,0x2ccd372f,uVar12,param_3,param_4,uVar12,uVar23,param_3,param_4,uVar47,
               uVar43,uVar44,uVar45,uVar46,uVar18,iVar22,iVar17);
  pfVar3 = pfRam200ec280;
  if (*(char *)(pfRam200ec280 + 0x16) != '\0') {
    return 0;
  }
  fStack_a0 = fStack00000000;
  fStack_9c = fStack00000004;
  fStack_98 = fStack00000008;
  fStack_94 = fStack0000000c;
  fStack_90 = in_stack_00000010;
  fStack_8c = in_stack_00000014;
  fStack_88 = in_stack_00000018;
  fStack_84 = in_stack_0000001c;
  fStack_80 = in_stack_00000020;
  fStack_7c = in_stack_00000024;
  fStack_78 = in_stack_00000028;
  fStack_74 = in_stack_0000002c;
  iStack_70 = in_stack_00000030;
  uStack_6c = _sStack00000034;
  iStack_68 = in_stack_00000038;
  uStack_64 = in_stack_0000003c;
  iVar17 = FUN_0c67e3e0(in_stack_00000010,in_stack_00000014,in_stack_00000018,in_stack_0000001c);
  if (iVar17 == 0) {
    in_fpscr = in_fpscr & 0xfffffff | (uint)NAN(in_stack_00000024) << 0x1c;
    if ((byte)(in_fpscr >> 0x1c) != 0) {
      uVar23 = 0;
    }
  }
  else {
    uVar23 = 0;
  }
  if (*(char *)((int)pfVar3 + 0x245) == '\0') {
    if (uVar23 != 1) goto LAB_0c0d595e;
    uVar6 = FUN_0c67db3c(param_3,param_4,fRam200ec170,fRam200ec174);
    uVar46 = FUN_0c36f158(uVar6);
    uVar6 = FUN_0c67db3c(in_stack_00000010,in_stack_00000014,(undefined4)uRam200ec168,
                         uRam200ec168._4_4_);
    uVar31 = FUN_0c36f158(uVar6);
    uVar6 = FUN_0c67db3c(in_stack_00000018,in_stack_0000001c,(undefined4)uRam200ec160,
                         uRam200ec160._4_4_);
    uVar32 = FUN_0c36f158(uVar6);
    uVar6 = FUN_0c67db3c((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),(undefined4)uRam200ec158,
                         uRam200ec158._4_4_);
    uVar33 = FUN_0c36f158(uVar6);
    uVar6 = FUN_0c67db3c((int)uVar45,(int)((ulonglong)uVar45 >> 0x20),(undefined4)uRam200ec150,
                         uRam200ec150._4_4_);
    in_d0 = FUN_0c36f158(uVar6);
    uStack_f0 = (undefined4)uVar31;
    uStack_ec = (undefined4)((ulonglong)uVar31 >> 0x20);
    uVar6 = (undefined4)((ulonglong)in_d0 >> 0x20);
    iVar17 = FUN_0c67e390(uStack_f0,uStack_ec,0xa0000000,0x3e7ad7f2);
    if (iVar17 == 0) {
LAB_0c0d7f7e:
      pfVar3 = pfRam200ec280;
      if (uVar26 == 0) {
LAB_0c0d5af6:
        *(undefined1 *)(pfRam200ec280 + 0x18c) = 0;
      }
      else {
LAB_0c0d7f8a:
        *(undefined1 *)(pfVar3 + 0x18c) = 0;
      }
      bVar29 = false;
    }
    else {
      uStack_e8 = (undefined4)uVar32;
      uStack_e4 = (undefined4)((ulonglong)uVar32 >> 0x20);
      iVar17 = FUN_0c67e390(uStack_e8,uStack_e4,0xa0000000,0x3e7ad7f2);
      if ((iVar17 == 0) ||
         (iVar17 = FUN_0c67e390((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),0xa0000000,0x3e7ad7f2),
         pfVar3 = pfRam200ec280, iVar17 == 0)) goto LAB_0c0d7f7e;
      if (uVar26 == 0) {
        iVar17 = FUN_0c67e390((int)in_d0,uVar6,0xa0000000,0x3e7ad7f2);
        if (iVar17 != 0) {
          uStack_f8 = (undefined4)uVar46;
          uStack_f4 = (undefined4)((ulonglong)uVar46 >> 0x20);
          iVar17 = FUN_0c67e390(uStack_f8,uStack_f4,0xa0000000,0x3e7ad7f2);
          if (iVar17 != 0) {
            *(char *)(pfRam200ec280 + 0x18c) = *(char *)(pfRam200ec280 + 0x18c) + '\x01';
            goto LAB_0c0d5ade;
          }
        }
        goto LAB_0c0d5af6;
      }
      iVar17 = FUN_0c67e390((int)in_d0,uVar6,0xa0000000,0x3e7ad7f2);
      if (iVar17 == 0) goto LAB_0c0d7f8a;
      *(char *)(pfVar3 + 0x18c) = *(char *)(pfVar3 + 0x18c) + '\x01';
LAB_0c0d5ade:
      bVar29 = true;
    }
    if (2 < *(byte *)(pfRam200ec280 + 0x18c)) {
      *(undefined1 *)(pfRam200ec280 + 0x18c) = 0;
      goto LAB_0c0d595e;
    }
  }
  else {
    *(undefined1 *)((int)pfVar3 + 0x245) = 0;
LAB_0c0d595e:
    bVar29 = false;
  }
  pfVar3 = pfRam200ec280;
  if (bVar29) {
    uRam200ec150 = uVar45;
    uRam200ec158 = uVar44;
    uRam200ec160 = uVar43;
    uRam200ec168 = uVar47;
    fRam200ec170 = param_3;
    fRam200ec174 = param_4;
    return 0;
  }
  uRam200ec150 = uVar45;
  uRam200ec158 = uVar44;
  uRam200ec160 = uVar43;
  uRam200ec168 = uVar47;
  fRam200ec170 = param_3;
  fRam200ec174 = param_4;
  if (pfRam200ec280 == (float *)0x0) {
    connected(2,0xffffffff,0x1fe);
    uStack_110 = 0xbff0000000000000;
  }
  else {
    fVar2 = pfRam200ec280[0x2a];
    fVar39 = pfRam200ec280[0x2b];
    iVar17 = FUN_0c67e390(fVar2,fVar39,0,0);
    if (iVar17 == 0) {
      uVar44 = FUN_0c67db3c(param_3,param_4,fRam200ec178,fRam200ec17c);
      uVar6 = (undefined4)((ulonglong)uVar44 >> 0x20);
      iVar17 = FUN_0c67e390((int)uVar44,uVar6,0xe0000000,0x3f50624d);
      if ((iVar17 != 0) || (iVar17 = FUN_0c67e3b8((int)uVar44,uVar6,0,0x405e0000), iVar17 != 0)) {
        uVar44 = 0x3ff0000000000000;
      }
      uStack_110 = fusion_center_subscribe_all
                             (fVar2,fVar39,(int)uVar44,(int)((ulonglong)uVar44 >> 0x20));
    }
    else {
      uStack_110 = CONCAT44(param_4,param_3);
      uVar44 = 0x3ff0000000000000;
    }
    *(undefined8 *)(pfVar3 + 0x2a) = uStack_110;
    fRam200ec178 = param_3;
    fRam200ec17c = param_4;
    *(undefined8 *)(pfVar3 + 0x28) = uVar44;
  }
  pfVar3 = pfRam200ec280;
  if (pfRam200ec280 == (float *)0x0) {
    connected(2,0xffffffff,0x223);
    iVar17 = -1;
LAB_0c0d59d2:
    uVar9 = 0xb65;
    goto LAB_0c0d59d6;
  }
  if (*(char *)(pfRam200ec280 + 0x16) == '\0') {
    bVar30 = *(byte *)((int)pfRam200ec280 + 0x242);
    if (bVar30 != 2) {
      if (bVar30 == 0) {
        if (uVar23 == 1) {
          *(undefined1 *)((int)pfRam200ec280 + 0x243) = 0;
        }
        else {
          cVar13 = *(char *)((int)pfRam200ec280 + 0x243);
          *(char *)((int)pfRam200ec280 + 0x243) = cVar13 + '\x01';
          if (4 < (byte)(cVar13 + 1U)) {
            iVar17 = FUN_0c0d0738();
            pfVar3 = pfRam200ec280;
            if (iVar17 != 0) {
              connected(2,iVar17,0x237);
              goto LAB_0c0d59d2;
            }
            *(undefined1 *)(pfRam200ec280 + 0x36) = 0;
            pfVar3[0x5e] = 0.0;
            pfVar3[0x5f] = 0.0;
            *(undefined1 *)((int)pfVar3 + 0x241) = 1;
            *(undefined2 *)((int)pfVar3 + 0x242) = 1;
          }
        }
        goto LAB_0c0d5c24;
      }
      bVar30 = 5;
    }
    if (uVar23 == 1) {
      bVar28 = *(char *)(pfRam200ec280 + 0x91) + 1;
      if (bVar30 <= bVar28) {
        *(undefined1 *)(pfRam200ec280 + 0x91) = 0;
        *(undefined1 *)((int)pfVar3 + 0x242) = 0;
        *(undefined2 *)(pfVar3 + 0x92) = 0;
        goto LAB_0c0d5c24;
      }
    }
    else {
      bVar28 = 0;
    }
    *(byte *)(pfRam200ec280 + 0x91) = bVar28;
  }
LAB_0c0d5c24:
  pfVar3 = pfRam200ec280;
  fStack_a0 = (float)CONCAT31(fStack_a0._1_3_,(char)uVar23);
  fStack_d0 = fStack_a0;
  fStack_cc = fStack_9c;
  fStack_c8 = fStack_98;
  fStack_c4 = fStack_94;
  uStack_c0 = CONCAT44(fStack_8c,fStack_90);
  uStack_b8 = CONCAT44(fStack_84,fStack_88);
  fStack_b0 = fStack_80;
  fStack_ac = fStack_7c;
  fStack_a8 = fStack_78;
  fStack_a4 = fStack_74;
  if (pfRam200ec280 == (float *)0x0) {
    connected(2,0xffffffff,0x261);
    iVar17 = -1;
  }
  else {
    FUN_0c67db3c((undefined4)uStack_110,uStack_110._4_4_,pfRam200ec280[0x116],pfRam200ec280[0x117]);
    fVar2 = (float)FUN_0c67e49c();
    uStack_e0 = 0;
    if (uVar23 != 1) {
LAB_0c0d5dbe:
      if (*(char *)(pfRam200ec280 + 0x36) == '\0') {
        in_d0 = FUN_0c36f158(in_stack_00000010);
        iVar17 = FUN_0c67e3a4((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),0xa0000000,0x3eb0c6f7);
        if (iVar17 == 0) goto LAB_0c0d5dc8;
        in_d0 = FUN_0c36f158(in_stack_00000018);
        iVar17 = FUN_0c67e3a4((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),0xa0000000,0x3eb0c6f7);
        if (iVar17 == 0) goto LAB_0c0d5dc8;
LAB_0c0d5e6c:
        iStack_108 = 0;
      }
      else {
LAB_0c0d5dc8:
        if (uVar23 != 1) goto LAB_0c0d5e6c;
        in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar2 < 0.2) << 0x1f | (uint)(fVar2 == 0.2) << 0x1e
                   | (uint)(0.2 <= fVar2) << 0x1d;
        if ((int)in_fpscr < 0) {
          uVar6 = FUN_0c67db3c(in_stack_00000010,in_stack_00000014,pfVar3[0x118],pfVar3[0x119]);
          in_d0 = FUN_0c36f158(uVar6);
          iVar17 = FUN_0c67e390((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),0xe0000000,0x3e45798e);
          if (iVar17 != 0) {
            uVar6 = FUN_0c67db3c(in_stack_00000018,in_stack_0000001c,pfVar3[0x11a],pfVar3[0x11b]);
            in_d0 = FUN_0c36f158(uVar6);
            iVar17 = FUN_0c67e390((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),0xe0000000,0x3e45798e);
            if (iVar17 != 0) goto LAB_0c0d5e6c;
          }
        }
        pfVar11 = pfRam200ec280;
        if (*(char *)(pfRam200ec280 + 0x36) != '\0') {
          uVar44 = FUN_0c67ddfc(fVar2 * 50.0);
          iVar17 = FUN_0c67e390((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),(undefined4)uStack_e0,
                                uStack_e0._4_4_);
          if (iVar17 != 0) {
            if (*(char *)(pfVar11 + 0x8f) == '\0') {
              *(undefined1 *)(pfVar11 + 0x36) = 0;
            }
            else {
              *(char *)((int)pfVar11 + 0x23f) = *(char *)((int)pfVar11 + 0x23f) + '\x02';
              bVar30 = bRam200ec180 + 1;
              bRam200ec180 = bRam200ec180 + '\x01';
              if (1 < bVar30) {
                bRam200ec180 = '\0';
                iVar17 = FUN_0c0d0738();
                if (iVar17 != 0) {
                  uVar9 = 0x28d;
                  goto LAB_0c0d5cd6;
                }
              }
            }
            goto LAB_0c0d5e6c;
          }
          bRam200ec180 = '\0';
        }
        iStack_108 = 1;
      }
      pfVar11 = pfRam200ec280;
      uVar23 = (uint)*(byte *)((int)pfRam200ec280 + 0x72);
      if (uVar23 < 0x10) {
        if ((uVar23 != 0) && ((int)((0x8036U >> uVar23) << 0x1f) < 0)) goto LAB_0c0d5f98;
LAB_0c0d5e8e:
        if (iStack_108 != 0) goto LAB_0c0d5e96;
      }
      else {
        if (uVar23 != 0xd0) goto LAB_0c0d5e8e;
LAB_0c0d5f98:
        if (iStack_108 != 0) {
          if (*(char *)((int)pfRam200ec280 + 0x242) == '\0') {
LAB_0c0d5e96:
            in_fpscr = in_fpscr & 0xfffffff | (uint)(in_stack_00000028 < 0.0) << 0x1f |
                       (uint)(in_stack_00000028 == 0.0) << 0x1e |
                       (uint)(0.0 <= in_stack_00000028) << 0x1d;
            fStack_a8 = in_stack_00000028;
            pfVar3[0x114] = fStack_d0;
            pfVar3[0x115] = fStack_cc;
            pfVar3[0x116] = fStack_c8;
            pfVar3[0x117] = fStack_c4;
            pfVar3[0x118] = in_stack_00000010;
            pfVar3[0x119] = in_stack_00000014;
            pfVar3[0x11a] = in_stack_00000018;
            pfVar3[0x11b] = in_stack_0000001c;
            pfVar3[0x11c] = fStack_b0;
            pfVar3[0x11d] = fStack_ac;
            pfVar3[0x11e] = in_stack_00000028;
            pfVar3[0x11f] = fStack_a4;
            fVar2 = fStack_a4;
            if ((int)in_fpscr < 0) {
              fVar2 = 1.0;
            }
            if ((int)in_fpscr < 0) {
              pfVar3[0x11e] = fVar2;
            }
            *(undefined8 *)(pfVar3 + 0x116) = uStack_110;
            iStack_108 = 1;
            uStack_c0 = uVar47;
            uStack_b8 = uVar43;
          }
          else {
            iStack_108 = 0;
          }
        }
      }
      if ((*(char *)((int)pfVar11 + 0x632) != '\x01') && (*(byte *)((int)pfVar11 + 0x75) - 5 < 2)) {
        if (iRam200ec1f4 == 0) {
LAB_0c0d6048:
          uVar12 = 0xff;
        }
        else {
          uVar23 = in_fpscr & 0xfffffff;
          in_fpscr = uVar23 | (uint)(fRam200ec1f0 == 0.0) << 0x1e |
                     (uint)(0.0 <= fRam200ec1f0) << 0x1d;
          bVar30 = (byte)(in_fpscr >> 0x18);
          if (!(bool)(bVar30 >> 5 & 1) || (bool)(bVar30 >> 6)) goto LAB_0c0d6048;
          in_fpscr = uVar23 | (uint)(fRam200ec1f0 < 20.0) << 0x1f |
                     (uint)(fRam200ec1f0 == 20.0) << 0x1e | (uint)(20.0 <= fRam200ec1f0) << 0x1d;
          if ((int)in_fpscr < 0) {
            uVar12 = 1;
          }
          else {
            uVar23 = uVar23 | (uint)(fRam200ec1f0 < 30.0) << 0x1f |
                     (uint)(fRam200ec1f0 == 30.0) << 0x1e;
            in_fpscr = uVar23 | (uint)NAN(fRam200ec1f0) << 0x1c;
            bVar30 = (byte)(uVar23 >> 0x18);
            if ((bool)(bVar30 >> 6 & 1) || bVar30 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
              uVar12 = 0;
            }
            else {
              uVar12 = 1;
            }
          }
        }
        *(undefined1 *)((int)pfVar11 + 0x632) = uVar12;
      }
      if (*(char *)((int)pfVar11 + 0x76) == '\0') {
        if (*(char *)(pfVar11 + 0x36) != '\0') {
          fVar2 = (float)FUN_0c67e49c(*(undefined4 *)pfVar11[0x2f],((undefined4 *)pfVar11[0x2f])[1])
          ;
          pfVar11[0x120] = fVar2;
        }
LAB_0c0d6ff6:
        fVar2 = 0.0;
      }
      else {
        if (in_stack_00000030 == 0) goto LAB_0c0d6ff6;
        FUN_0c0cd97c((float)(longlong)in_stack_00000030);
        pfVar3 = pfRam200ec280;
        extraout_s0 = (float)in_d0;
        if (pfRam200ec280 == (float *)0x0) {
          connected(2,0xffffffff,0xa50);
          uVar9 = 0xb75;
LAB_0c0d5846:
          connected(2,0xffffffff,uVar9);
          return -1;
        }
        if (*(char *)(pfRam200ec280 + 0x36) == '\0') {
          fVar2 = 0.0;
        }
        else {
          fVar2 = (float)FUN_0c67e49c(*(undefined4 *)pfRam200ec280[0x2f],
                                      ((undefined4 *)pfRam200ec280[0x2f])[1]);
        }
        pfVar11 = pfRam200ec298;
        if (pfRam200ec298 == (float *)0x0) {
          connected(3,0xffffffff,0x2f6);
          iVar17 = -1;
LAB_0c0d607a:
          uVar9 = 0xb78;
          goto LAB_0c0d59d6;
        }
        if (20000 < in_stack_00000030) {
          pfRam200ec298[9] = (float)(longlong)in_stack_00000030 / 100.0;
          iVar17 = FUN_0c0cf364(pfVar11 + 0x62);
          pfVar11 = pfRam200ec298;
          if (iVar17 == 0) {
            pfRam200ec298[0x2b] = pfRam200ec298[0x7f];
            FUN_0c0cd97c();
            fVar39 = extraout_s0;
            if (*(short *)(pfVar11 + 0xe) == 0) {
              pfVar19 = &fRam200ec230;
              iVar17 = FUN_0c0cd9b4(&fRam200ec230,0xc);
              if (iVar17 == 0) {
                pfVar19[0xc] = fVar2;
                *pfVar11 = extraout_s0;
                fVar39 = extraout_s13;
                goto LAB_0c0d613a;
              }
              connected(3,iVar17,0x200);
              uVar9 = 0x24a;
            }
            else {
LAB_0c0d613a:
              pfVar19 = &fRam200ec230;
              uVar23 = 0;
              fVar36 = 100000.0;
              fVar40 = -100000.0;
              do {
                fVar35 = fVar39;
                if ((uVar23 == 0xb) || (*pfVar19 = pfVar19[1], fVar35 = fRam200ec25c, 7 < uVar23)) {
                  fRam200ec25c = fVar35;
                  fVar35 = *pfVar19;
                  uVar18 = in_fpscr & 0xfffffff;
                  uVar26 = uVar18 | (uint)(fVar36 < fVar35) << 0x1f |
                           (uint)(fVar36 == fVar35) << 0x1e;
                  in_fpscr = uVar26 | (uint)(NAN(fVar36) || NAN(fVar35)) << 0x1c;
                  if ((int)(uVar18 | (uint)(fVar40 < fVar35) << 0x1f |
                            (uint)(fVar40 == fVar35) << 0x1e | (uint)(fVar35 <= fVar40) << 0x1d) < 0
                     ) {
                    fVar40 = fVar35;
                  }
                  bVar30 = (byte)(uVar26 >> 0x18);
                  bVar29 = !(bool)(bVar30 >> 6 & 1);
                  bVar14 = bVar30 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1);
                  fVar36 = (float)((uint)(bVar29 && bVar14) * (int)fVar35 +
                                  (uint)(!bVar29 || !bVar14) * (int)fVar36);
                }
                fVar35 = fRam200ec25c;
                fVar34 = fRam200ec258;
                fVar41 = fRam200ec230;
                uVar23 = uVar23 + 1;
                pfVar19 = pfVar19 + 1;
              } while (uVar23 != 0xc);
              pfVar19 = &fRam200ec230;
              uRam200ec260 = fVar2;
              FUN_0c36f174(fVar40 - fVar36);
              uVar23 = in_fpscr & 0xfffffff | (uint)(extraout_s0 < 6.0) << 0x1f |
                       (uint)(extraout_s0 == 6.0) << 0x1e;
              uVar18 = uVar23 | (uint)NAN(extraout_s0) << 0x1c;
              bVar30 = (byte)(uVar23 >> 0x18);
              bVar28 = bVar30 >> 7;
              bVar29 = (bool)(bVar30 >> 6 & 1);
              bVar30 = (byte)(uVar18 >> 0x1c) & 1;
              if (!bVar29 && bVar28 == bVar30) {
                pfVar19 = (float *)((int)pfVar11[0x2d] + 1);
              }
              if (!bVar29 && bVar28 == bVar30) {
                pfVar11[0x2d] = (float)pfVar19;
              }
              FUN_0c36f174(fVar40 - fVar36);
              uVar23 = uVar18 & 0xfffffff | (uint)(extraout_s0 < 2.0) << 0x1f |
                       (uint)(extraout_s0 == 2.0) << 0x1e | (uint)(2.0 <= extraout_s0) << 0x1d;
              if ((int)uVar23 < 0) {
                fVar39 = pfVar11[0x2e];
                pfVar11[0x2e] = (float)((int)fVar39 + 1U);
                if (0x1d < (int)fVar39 + 1U) {
                  fVar39 = pfVar11[0x5b];
                  uVar18 = uVar18 & 0xfffffff | (uint)(fVar39 < 100.0) << 0x1f |
                           (uint)(fVar39 == 100.0) << 0x1e;
                  uVar23 = uVar18 | (uint)NAN(fVar39) << 0x1c;
                  bVar30 = (byte)(uVar18 >> 0x18);
                  bVar29 = !(bool)(bVar30 >> 6 & 1);
                  bVar14 = bVar30 >> 7 == ((byte)(uVar23 >> 0x1c) & 1);
                  pfVar11[0x60] =
                       (float)((uint)(bVar29 && bVar14) * 0x40866666 +
                              (uint)(!bVar29 || !bVar14) * 0x40400000);
                  pfVar11[0x2d] = 0.0;
                  uRam200ec264 = 0;
                }
              }
              else {
                pfVar11[0x2e] = 0.0;
              }
              fVar39 = pfVar11[0x2d];
              if (fVar39 == 0.0) {
                fVar35 = fVar35 - fVar34;
              }
              else {
                fVar35 = (fVar35 - fVar41) / 11.0;
                fVar40 = fVar39;
                if (3 < (uint)fVar39) {
                  fVar40 = 9.0;
                }
                if (3 < (uint)fVar39) {
                  pfVar11[0x60] = fVar40;
                }
              }
              fVar35 = fVar35 + *pfVar11;
              in_d0 = CONCAT44((int)((ulonglong)in_d0 >> 0x20),fVar35);
              *pfVar11 = fVar35 + pfVar11[0x10];
              if (*(short *)(pfVar11 + 0xe) == 0) {
                fVar39 = pfVar11[10];
                uVar18 = uVar23 & 0xfffffff | (uint)(fVar39 < -10000.0) << 0x1f |
                         (uint)(fVar39 == -10000.0) << 0x1e;
                uVar23 = uVar18 | (uint)NAN(fVar39) << 0x1c;
                bVar30 = (byte)(uVar18 >> 0x18);
                if ((bool)(bVar30 >> 6 & 1) || bVar30 >> 7 != ((byte)(uVar23 >> 0x1c) & 1)) {
                  fVar39 = 0.0;
                }
                else {
                  fVar39 = fVar39 - (fVar35 + pfVar11[0x10]);
                }
                pfVar11[0x10] = fVar39;
                iVar17 = FUN_0c0cd9b4(pfVar11 + 2,4);
                if (iVar17 != 0) {
                  uVar9 = 0x259;
                  goto LAB_0c0d60f0;
                }
              }
              iVar17 = 0;
              fVar40 = 0.0;
              fVar39 = 10000.0;
              pfVar19 = pfVar11 + 2;
              do {
                if (iVar17 != 3) {
                  fVar36 = pfVar19[1];
                  *pfVar19 = fVar36;
                }
                else {
                  fVar36 = *pfVar11;
                }
                if (iVar17 == 3) {
                  pfVar11[5] = fVar36;
                }
                fVar36 = *pfVar19;
                pfVar19 = pfVar19 + 1;
                uVar18 = uVar23 & 0xfffffff | (uint)(fVar39 < fVar36) << 0x1f |
                         (uint)(fVar39 == fVar36) << 0x1e;
                uVar23 = uVar18 | (uint)(NAN(fVar39) || NAN(fVar36)) << 0x1c;
                bVar30 = (byte)(uVar18 >> 0x18);
                iVar17 = iVar17 + 1;
                bVar29 = !(bool)(bVar30 >> 6 & 1);
                bVar14 = bVar30 >> 7 == ((byte)(uVar23 >> 0x1c) & 1);
                fVar39 = (float)((uint)(bVar29 && bVar14) * (int)fVar36 +
                                (uint)(!bVar29 || !bVar14) * (int)fVar39);
                fVar40 = fVar40 + fVar36;
              } while (iVar17 != 4);
              fVar36 = ((fVar40 - fVar35) - fVar39) * 0.5;
              FUN_0c36f174(fVar35 - fVar36);
              in_fpscr = uVar23 & 0xfffffff | (uint)(fVar35 < 4.0) << 0x1f |
                         (uint)(fVar35 == 4.0) << 0x1e | (uint)(4.0 <= fVar35) << 0x1d;
              if ((int)in_fpscr < 0) {
                FUN_0c36f174(fVar39 - fVar36);
                in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar35 < 4.0) << 0x1f |
                           (uint)(fVar35 == 4.0) << 0x1e | (uint)(4.0 <= fVar35) << 0x1d;
                if ((int)in_fpscr < 0) {
                  fVar36 = fVar40 * 0.25;
                }
              }
              fVar39 = pfVar11[0x24];
              pfVar11[1] = fVar36;
              sVar7 = *(short *)(pfVar11 + 0x25) + 1;
              pfVar11[0x24] = fVar39 + *pfVar11;
              *(short *)(pfVar11 + 0x25) = sVar7;
              if (5 < sVar7) {
                fVar36 = pfVar11[0x28];
                fVar40 = pfVar11[0x27];
                pfVar11[0x24] = 0.0;
                pfVar11[0x27] = fVar36;
                pfVar11[0x28] = (fVar39 + *pfVar11) / (float)(longlong)(int)sVar7;
                *(undefined2 *)(pfVar11 + 0x25) = 0;
                pfVar11[0x26] = fVar40;
                FUN_0c36f174(fVar40 - fVar36);
                FUN_0c36f174(pfVar11[0x27] - pfVar11[0x28]);
                FUN_0c36f174(pfVar11[0x26] - pfVar11[0x28]);
                uVar23 = in_fpscr & 0xfffffff;
                in_fpscr = uVar23 | (uint)(fVar35 < 0.4) << 0x1f | (uint)(fVar35 == 0.4) << 0x1e |
                           (uint)(0.4 <= fVar35) << 0x1d;
                *(char *)(pfVar11 + 0x29) = *(char *)((int)pfVar11 + 0xa5);
                if ((((int)in_fpscr < 0) &&
                    (in_fpscr = uVar23 | (uint)(fVar35 < 0.4) << 0x1f |
                                (uint)(fVar35 == 0.4) << 0x1e | (uint)(0.4 <= fVar35) << 0x1d,
                    (int)in_fpscr < 0)) &&
                   (in_fpscr = uVar23 | (uint)(fVar35 < 0.4) << 0x1f | (uint)(fVar35 == 0.4) << 0x1e
                               | (uint)(0.4 <= fVar35) << 0x1d, (int)in_fpscr < 0)) {
                  iVar17 = 3;
                }
                else {
                  fVar36 = (float)*(undefined8 *)(pfVar11 + 0x27);
                  fVar39 = fVar36 + 0.05;
                  fVar41 = (float)((ulonglong)*(undefined8 *)(pfVar11 + 0x27) >> 0x20);
                  uVar23 = in_fpscr & 0xfffffff;
                  uVar18 = uVar23 | (uint)(fVar41 < fVar39) << 0x1f |
                           (uint)(fVar41 == fVar39) << 0x1e;
                  in_fpscr = uVar18 | (uint)(NAN(fVar41) || NAN(fVar39)) << 0x1c;
                  bVar30 = (byte)(uVar18 >> 0x18);
                  fVar40 = pfVar11[0x26];
                  if (!(bool)(bVar30 >> 6 & 1) && bVar30 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                    fVar34 = fVar40 + 0.05;
                    uVar23 = uVar23 | (uint)(fVar36 < fVar34) << 0x1f |
                             (uint)(fVar36 == fVar34) << 0x1e;
                    in_fpscr = uVar23 | (uint)(NAN(fVar36) || NAN(fVar34)) << 0x1c;
                    bVar30 = (byte)(uVar23 >> 0x18);
                    if (!(bool)(bVar30 >> 6 & 1) && bVar30 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                      iVar17 = 1;
                      goto LAB_0c0d643c;
                    }
                  }
                  uVar23 = in_fpscr & 0xfffffff;
                  in_fpscr = uVar23 | (uint)(fVar39 < fVar40) << 0x1f |
                             (uint)(fVar39 == fVar40) << 0x1e | (uint)(fVar40 <= fVar39) << 0x1d;
                  if ((int)in_fpscr < 0) {
                    fVar41 = fVar41 + 0.05;
                    uVar23 = uVar23 | (uint)(fVar36 < fVar41) << 0x1f |
                             (uint)(fVar36 == fVar41) << 0x1e;
                    in_fpscr = uVar23 | (uint)(NAN(fVar36) || NAN(fVar41)) << 0x1c;
                    bVar30 = (byte)(uVar23 >> 0x18);
                    if ((bool)(bVar30 >> 6 & 1) || bVar30 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
                      iVar17 = -1;
                    }
                    else {
                      iVar17 = 2;
                    }
                  }
                  else {
                    iVar17 = -1;
                  }
                }
LAB_0c0d643c:
                bVar29 = iVar17 != *(char *)((int)pfVar11 + 0xa5);
                *(char *)((int)pfVar11 + 0xa5) = (char)iVar17;
                if (bVar29) {
                  iVar17 = 0x14;
                }
                if (bVar29) {
                  *(short *)((int)pfVar11 + 0xa6) = (short)iVar17;
                }
              }
              uVar15 = *(short *)((int)pfVar11 + 0xa6) - 1;
              *(ushort *)((int)pfVar11 + 0xa6) = uVar15 | (short)uVar15 >> 0x1f;
              uVar47 = _fusion_async_cb((undefined4)uStack_110,uStack_110._4_4_,0,0x408f4000);
              pfVar11[0x1b] =
                   (float)((uint)(0 < (short)uVar15) * 0x3c75c28f +
                          (uint)((short)uVar15 < 1) * 0x3951b717);
              if (*(short *)(pfVar11 + 0xe) < 4) {
                *(short *)(pfVar11 + 0xe) = *(short *)(pfVar11 + 0xe) + 1;
                *(undefined8 *)(pfVar11 + 0x12) = uVar47;
                fVar2 = pfVar11[1];
                pfVar11[0x15] = 0.0;
                pfVar11[0x14] = fVar2;
                pfVar11[0xf] = 0.0;
                pfVar11[6] = 0.0;
                pfVar11[8] = fVar2;
                pfVar11[7] = fVar2;
                pfVar11[0x2f] = fVar2;
                goto LAB_0c0d64a4;
              }
              uVar43 = FUN_0c67db3c((int)uVar47,(int)((ulonglong)uVar47 >> 0x20),pfVar11[0x12],
                                    pfVar11[0x13]);
              _fusion_center_update_image((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),0,0x408f4000)
              ;
              fVar39 = (float)FUN_0c67e49c();
              pfVar11[0xf] = pfVar11[0xf] + fVar39;
              uVar23 = in_fpscr & 0xfffffff | (uint)(fVar39 < 15.0) << 0x1f |
                       (uint)(fVar39 == 15.0) << 0x1e;
              in_fpscr = uVar23 | (uint)NAN(fVar39) << 0x1c;
              bVar30 = (byte)(uVar23 >> 0x18);
              *(short *)(pfVar11 + 0x2a) = *(short *)(pfVar11 + 0x2a) + 1;
              if ((bool)(bVar30 >> 6 & 1) || bVar30 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
LAB_0c0d66f0:
                if (0 < *(short *)(pfVar11 + 0x2a)) {
                  fVar40 = pfVar11[0xf];
                  fVar36 = fVar40 * pfVar11[0x19];
                  fVar34 = pfVar11[0x18] + fVar36;
                  fVar42 = pfVar11[0x16] + (pfVar11[0x17] + pfVar11[0x18]) * fVar40 +
                           fVar40 * fVar36 + pfVar11[0x1a];
                  fVar2 = fVar42 / (fVar42 + pfVar11[0x1c]);
                  fVar37 = pfVar11[0x14] + fVar40 * pfVar11[0x15];
                  fVar40 = fVar34 / (fVar42 + pfVar11[0x1c]);
                  fVar41 = pfVar11[1];
                  fVar42 = fVar42 * (1.0 - fVar2);
                  fVar36 = (pfVar11[0x17] + fVar36) * (1.0 - fVar2);
                  pfVar11[0x16] = fVar42;
                  pfVar11[0x17] = fVar36;
                  fVar37 = fVar37 + fVar2 * (fVar41 - fVar37);
                  pfVar11[0x1d] = fVar41;
                  *(undefined2 *)(pfVar11 + 0x2a) = 0;
                  pfVar11[0x1e] = fVar2;
                  pfVar11[0x1f] = fVar40;
                  pfVar11[0x18] = fVar34 + -fVar40 * fVar42;
                  pfVar11[0x19] = pfVar11[0x19] + pfVar11[0x1b] * 4.0 + -fVar40 * fVar36;
                  pfVar11[0x14] = fVar37;
                  pfVar11[0x15] = pfVar11[0x15] + fVar40 * (fVar41 - fVar37);
                  pfVar11[0xf] = 0.0;
                }
                fVar36 = 0.0;
                *(undefined2 *)(pfVar11 + 0xe) = 4;
                fVar2 = 10000.0;
                iVar17 = 0;
                fVar40 = -10000.0;
                *(undefined8 *)(pfVar11 + 0x12) = uVar47;
                pfVar19 = pfVar11 + 0x20;
                do {
                  if (iVar17 != 3) {
                    fVar41 = pfVar19[1];
                    *pfVar19 = fVar41;
                  }
                  else {
                    fVar41 = pfVar11[0x15];
                  }
                  if (iVar17 == 3) {
                    pfVar11[0x23] = fVar41;
                  }
                  fVar41 = *pfVar19;
                  pfVar19 = pfVar19 + 1;
                  in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar41 < fVar2) << 0x1f |
                             (uint)(fVar41 == fVar2) << 0x1e | (uint)(fVar2 <= fVar41) << 0x1d;
                  bVar29 = fVar41 < fVar40 == (NAN(fVar41) || NAN(fVar40));
                  fVar40 = (float)((uint)(fVar41 != fVar40 && bVar29) * (int)fVar41 +
                                  (uint)(fVar41 == fVar40 || !bVar29) * (int)fVar40);
                  iVar17 = iVar17 + 1;
                  if ((int)in_fpscr < 0) {
                    fVar2 = fVar41;
                  }
                  fVar36 = fVar36 + fVar41;
                } while (iVar17 != 4);
                fVar41 = pfVar11[0x14];
                pfVar19 = pfVar11 + 0x4f;
                pfVar11[6] = ((fVar36 - fVar40) - fVar2) * 0.5;
                pfVar11[7] = fVar41;
                fVar2 = pfVar11[0x2d];
                func_0x0c4c7d80(pfVar19,pfVar11 + 0x50,0x24);
                cVar13 = *(char *)((int)pfVar11 + 0x185);
                pfVar11[0x58] = fVar41;
                if (cVar13 == '\0') {
                  pfVar11[0x2f] = fVar41;
                  pfVar11[0x59] = fVar41;
                  *(undefined1 *)((int)pfVar11 + 0x185) = 1;
LAB_0c0d6844:
                  pfVar11[0x5a] = fVar41;
                }
                else {
                  fVar40 = pfVar11[0x59];
                  fVar36 = pfVar11[0x5a];
                  uVar23 = in_fpscr & 0xfffffff | (uint)(fVar41 < fVar36) << 0x1f |
                           (uint)(fVar41 == fVar36) << 0x1e | (uint)(fVar36 <= fVar41) << 0x1d;
                  if (fVar41 != fVar40 && fVar41 < fVar40 == (NAN(fVar41) || NAN(fVar40))) {
                    cVar13 = '\x01';
                  }
                  if (fVar41 != fVar40 && fVar41 < fVar40 == (NAN(fVar41) || NAN(fVar40))) {
                    pfVar11[0x59] = fVar41;
                    *(char *)((int)pfVar11 + 0x186) = cVar13;
                  }
                  if ((int)uVar23 < 0) {
                    cVar13 = '\x02';
                  }
                  if ((int)uVar23 < 0) {
                    pfVar11[0x5a] = fVar41;
                    *(char *)((int)pfVar11 + 0x186) = cVar13;
                  }
                  FUN_0c36f174(pfVar11[0x5b]);
                  uVar23 = uVar23 & 0xfffffff | (uint)(fVar35 < 1e-05) << 0x1f |
                           (uint)(fVar35 == 1e-05) << 0x1e | (uint)(1e-05 <= fVar35) << 0x1d;
                  if ((int)uVar23 < 0) {
                    FUN_0c36f174(pfVar11[0x5d]);
                    uVar18 = uVar23 & 0xfffffff;
                    uVar23 = uVar18 | (uint)(fVar35 < 1e-05) << 0x1f |
                             (uint)(fVar35 == 1e-05) << 0x1e | (uint)(1e-05 <= fVar35) << 0x1d;
                    if ((int)uVar23 < 0) {
                      fVar40 = pfVar11[0x59] - pfVar11[0x5a];
                      uVar26 = uVar18 | (uint)(fVar40 < 2.0) << 0x1f | (uint)(fVar40 == 2.0) << 0x1e
                      ;
                      uVar23 = uVar26 | (uint)NAN(fVar40) << 0x1c;
                      bVar30 = (byte)(uVar26 >> 0x18);
                      if (((!(bool)(bVar30 >> 6 & 1) && bVar30 >> 7 == ((byte)(uVar23 >> 0x1c) & 1))
                          && (*(char *)((int)pfVar11 + 0x186) != '\0')) &&
                         ((*(char *)(pfRam200ec298 + 0x82) != -0x30 ||
                          (uVar18 = uVar18 | (uint)(fVar40 < 5.0) << 0x1f |
                                    (uint)(fVar40 == 5.0) << 0x1e,
                          uVar23 = uVar18 | (uint)NAN(fVar40) << 0x1c,
                          bVar30 = (byte)(uVar18 >> 0x18),
                          !(bool)(bVar30 >> 6 & 1) && bVar30 >> 7 == ((byte)(uVar23 >> 0x1c) & 1))))
                         ) {
                        if (*(char *)((int)pfVar11 + 0x186) == '\x01') {
                          FUN_0c36f174(fVar40);
                          uVar23 = uVar23 & 0xfffffff | (uint)(fVar35 < 40.0) << 0x1f |
                                   (uint)(fVar35 == 40.0) << 0x1e;
                          uVar18 = uVar23 | (uint)NAN(fVar35) << 0x1c;
                          bVar30 = (byte)(uVar23 >> 0x18);
                          fVar36 = pfVar11[0x5a];
                          pfVar11[0x5b] =
                               pfVar11[0x5b] +
                               (float)((uint)((bool)(bVar30 >> 6 & 1) ||
                                             bVar30 >> 7 != ((byte)(uVar18 >> 0x1c) & 1)) *
                                      (int)fVar40);
                          fVar40 = pfVar11[0x2f];
                          FUN_0c36f174(fVar36 - fVar40);
                          uVar18 = uVar18 & 0xfffffff | (uint)(fVar35 < 40.0) << 0x1f |
                                   (uint)(fVar35 == 40.0) << 0x1e;
                          uVar23 = uVar18 | (uint)NAN(fVar35) << 0x1c;
                          bVar30 = (byte)(uVar18 >> 0x18);
                          pfVar11[0x5d] =
                               pfVar11[0x5d] +
                               (float)((uint)((bool)(bVar30 >> 6 & 1) ||
                                             bVar30 >> 7 != ((byte)(uVar23 >> 0x1c) & 1)) *
                                      (int)(fVar36 - fVar40));
                          pfVar11[0x2f] = pfVar11[0x5a];
                          pfVar11[0x5c] = pfVar11[0x59] - pfVar11[0x5a];
                          uVar12 = 1;
                        }
                        else {
                          fVar40 = pfVar11[0x59] - pfVar11[0x2f];
                          FUN_0c36f174(fVar40);
                          uVar23 = uVar23 & 0xfffffff | (uint)(fVar35 < 40.0) << 0x1f |
                                   (uint)(fVar35 == 40.0) << 0x1e;
                          uVar18 = uVar23 | (uint)NAN(fVar35) << 0x1c;
                          bVar30 = (byte)(uVar23 >> 0x18);
                          fVar36 = pfVar11[0x5a];
                          pfVar11[0x5b] =
                               pfVar11[0x5b] +
                               (float)((uint)((bool)(bVar30 >> 6 & 1) ||
                                             bVar30 >> 7 != ((byte)(uVar18 >> 0x1c) & 1)) *
                                      (int)fVar40);
                          fVar40 = pfVar11[0x59];
                          FUN_0c36f174(fVar36 - fVar40);
                          uVar18 = uVar18 & 0xfffffff | (uint)(fVar35 < 40.0) << 0x1f |
                                   (uint)(fVar35 == 40.0) << 0x1e;
                          uVar23 = uVar18 | (uint)NAN(fVar35) << 0x1c;
                          bVar30 = (byte)(uVar18 >> 0x18);
                          pfVar11[0x5d] =
                               pfVar11[0x5d] +
                               (float)((uint)((bool)(bVar30 >> 6 & 1) ||
                                             bVar30 >> 7 != ((byte)(uVar23 >> 0x1c) & 1)) *
                                      (int)(fVar36 - fVar40));
                          pfVar11[0x2f] = pfVar11[0x59];
                          pfVar11[0x5e] = pfVar11[0x5a] - pfVar11[0x59];
                          uVar12 = 2;
                        }
                        *(undefined1 *)(pfVar11 + 0x61) = uVar12;
                        pfVar11[0x5f] = 0.0;
                        func_0x0c4c8980(pfVar11 + 0x31,0,0x78);
                      }
                    }
                  }
                  fVar40 = pfVar11[0x2f];
                  fVar36 = fVar41 - fVar40;
                  pfVar10 = pfVar11 + 0x31;
                  func_0x0c4c7d80(pfVar10,pfVar11 + 0x32,0x74);
                  pfVar11[0x4e] = fVar36;
                  if (*(char *)(pfVar11 + 0x61) == '\0') {
                    iVar17 = 0;
                    sVar7 = 0;
                    sVar8 = 0;
                    sVar16 = 0;
                    pfVar27 = pfVar10;
                    do {
                      if (fVar2 == 0.0) {
                        if (iVar17 < 0x16) {
                          if (iVar17 < 5) goto LAB_0c0d6c5a;
                        }
                        else {
                          fVar34 = *pfVar27;
                          fVar37 = pfVar11[0x60];
                          uVar18 = uVar23 & 0xfffffff;
                          uVar26 = uVar18 | (uint)(fVar34 < fVar37) << 0x1f |
                                   (uint)(fVar34 == fVar37) << 0x1e;
                          uVar23 = uVar26 | (uint)(NAN(fVar34) || NAN(fVar37)) << 0x1c;
                          bVar30 = (byte)(uVar26 >> 0x18);
                          if ((bool)(bVar30 >> 6 & 1) || bVar30 >> 7 != ((byte)(uVar23 >> 0x1c) & 1)
                             ) {
                            fVar37 = -fVar37;
                            uVar23 = uVar18 | (uint)(fVar34 < fVar37) << 0x1f |
                                     (uint)(fVar34 == fVar37) << 0x1e |
                                     (uint)(fVar37 <= fVar34) << 0x1d;
                            if ((int)uVar23 < 0) {
                              sVar7 = sVar7 + -1;
                            }
                          }
                          else {
                            sVar7 = sVar7 + 1;
                          }
                        }
                        fVar34 = *pfVar27;
                        fVar37 = pfVar11[0x60] - 1.0;
                        uVar18 = uVar23 & 0xfffffff;
                        uVar26 = uVar18 | (uint)(fVar34 < fVar37) << 0x1f |
                                 (uint)(fVar34 == fVar37) << 0x1e;
                        uVar23 = uVar26 | (uint)(NAN(fVar34) || NAN(fVar37)) << 0x1c;
                        bVar30 = (byte)(uVar26 >> 0x18);
                        if ((bool)(bVar30 >> 6 & 1) || bVar30 >> 7 != ((byte)(uVar23 >> 0x1c) & 1))
                        {
                          fVar37 = -fVar37;
                          uVar23 = uVar18 | (uint)(fVar34 < fVar37) << 0x1f |
                                   (uint)(fVar34 == fVar37) << 0x1e |
                                   (uint)(fVar37 <= fVar34) << 0x1d;
                          if ((int)uVar23 < 0) {
                            sVar8 = sVar8 + -1;
                          }
                        }
                        else {
                          sVar8 = sVar8 + 1;
                        }
                      }
                      else if (0xe < iVar17) {
                        fVar34 = *pfVar27;
                        fVar37 = pfVar11[0x60];
                        uVar18 = uVar23 & 0xfffffff;
                        uVar26 = uVar18 | (uint)(fVar34 < fVar37) << 0x1f |
                                 (uint)(fVar34 == fVar37) << 0x1e;
                        uVar23 = uVar26 | (uint)(NAN(fVar34) || NAN(fVar37)) << 0x1c;
                        bVar30 = (byte)(uVar26 >> 0x18);
                        if ((bool)(bVar30 >> 6 & 1) || bVar30 >> 7 != ((byte)(uVar23 >> 0x1c) & 1))
                        {
                          fVar37 = -fVar37;
                          uVar23 = uVar18 | (uint)(fVar34 < fVar37) << 0x1f |
                                   (uint)(fVar34 == fVar37) << 0x1e |
                                   (uint)(fVar37 <= fVar34) << 0x1d;
                          if ((int)uVar23 < 0) {
                            sVar16 = sVar16 + -1;
                          }
                        }
                        else {
                          sVar16 = sVar16 + 1;
                        }
                      }
LAB_0c0d6c5a:
                      uVar18 = iVar17 + 1;
                      iVar17 = (int)(short)uVar18;
                      pfVar27 = pfVar27 + 1;
                    } while ((uVar18 & 0xffff) != 0x1e);
                    if (((sVar7 == 8) || (sVar7 == -8)) ||
                       ((sVar16 == 0xf ||
                        (((sVar16 == -0xf || (sVar8 == 0x19)) || (sVar8 == -0x19)))))) {
                      uVar23 = uVar23 & 0xfffffff | (uint)(fVar36 < 0.0) << 0x1f |
                               (uint)(fVar36 == 0.0) << 0x1e;
                      uVar18 = uVar23 | (uint)NAN(fVar36) << 0x1c;
                      bVar30 = (byte)(uVar23 >> 0x18);
                      if ((bool)(bVar30 >> 6 & 1) || bVar30 >> 7 != ((byte)(uVar18 >> 0x1c) & 1)) {
                        *(undefined1 *)(pfVar11 + 0x61) = 2;
                        pfVar11[0x5e] = pfVar11[0x5a] - fVar40;
                        FUN_0c36f174();
                        uVar18 = uVar18 & 0xfffffff | (uint)(fVar35 < 40.0) << 0x1f |
                                 (uint)(fVar35 == 40.0) << 0x1e;
                        uVar23 = uVar18 | (uint)NAN(fVar35) << 0x1c;
                        bVar30 = (byte)(uVar18 >> 0x18);
                        if ((bool)(bVar30 >> 6 & 1) || bVar30 >> 7 != ((byte)(uVar23 >> 0x1c) & 1))
                        {
                          fVar2 = pfVar11[0x5e];
                        }
                        else {
                          fVar2 = 0.0;
                        }
                        pfVar11[0x5d] = pfVar11[0x5d] + fVar2;
                      }
                      else {
                        *(undefined1 *)(pfVar11 + 0x61) = 1;
                        pfVar11[0x5c] = pfVar11[0x59] - fVar40;
                        FUN_0c36f174();
                        uVar18 = uVar18 & 0xfffffff | (uint)(fVar35 < 40.0) << 0x1f |
                                 (uint)(fVar35 == 40.0) << 0x1e;
                        uVar23 = uVar18 | (uint)NAN(fVar35) << 0x1c;
                        bVar30 = (byte)(uVar18 >> 0x18);
                        if ((bool)(bVar30 >> 6 & 1) || bVar30 >> 7 != ((byte)(uVar23 >> 0x1c) & 1))
                        {
                          fVar2 = pfVar11[0x5c];
                        }
                        else {
                          fVar2 = 0.0;
                        }
                        pfVar11[0x5b] = pfVar11[0x5b] + fVar2;
                      }
                      pfVar11[0x5f] = 0.0;
                    }
                  }
                  FUN_0c36f174((pfVar11[0x59] - pfVar11[0x2f]) - pfVar11[0x5c]);
                  uVar23 = uVar23 & 0xfffffff | (uint)(fVar35 < 0.1) << 0x1f |
                           (uint)(fVar35 == 0.1) << 0x1e;
                  uVar18 = uVar23 | (uint)NAN(fVar35) << 0x1c;
                  bVar30 = (byte)(uVar23 >> 0x18);
                  if ((!(bool)(bVar30 >> 6 & 1) && bVar30 >> 7 == ((byte)(uVar18 >> 0x1c) & 1)) &&
                     (*(char *)(pfVar11 + 0x61) == '\x01')) {
                    fVar2 = (pfVar11[0x59] - pfVar11[0x2f]) - pfVar11[0x5c];
                    FUN_0c36f174(fVar2);
                    uVar23 = uVar18 & 0xfffffff | (uint)(fVar35 < 40.0) << 0x1f |
                             (uint)(fVar35 == 40.0) << 0x1e;
                    uVar18 = uVar23 | (uint)NAN(fVar35) << 0x1c;
                    bVar30 = (byte)(uVar23 >> 0x18);
                    pfVar11[0x5b] =
                         pfVar11[0x5b] +
                         (float)((uint)((bool)(bVar30 >> 6 & 1) ||
                                       bVar30 >> 7 != ((byte)(uVar18 >> 0x1c) & 1)) * (int)fVar2);
                    pfVar11[0x5f] = 0.0;
                    pfVar11[0x5c] = pfVar11[0x59] - pfVar11[0x2f];
                  }
                  FUN_0c36f174((pfVar11[0x5a] - pfVar11[0x2f]) - pfVar11[0x5e]);
                  uVar23 = uVar18 & 0xfffffff | (uint)(fVar35 < 0.1) << 0x1f |
                           (uint)(fVar35 == 0.1) << 0x1e;
                  in_fpscr = uVar23 | (uint)NAN(fVar35) << 0x1c;
                  bVar30 = (byte)(uVar23 >> 0x18);
                  if ((!(bool)(bVar30 >> 6 & 1) && bVar30 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) &&
                     (*(char *)(pfVar11 + 0x61) == '\x02')) {
                    fVar2 = (pfVar11[0x5a] - pfVar11[0x2f]) - pfVar11[0x5e];
                    FUN_0c36f174(fVar2);
                    uVar23 = in_fpscr & 0xfffffff | (uint)(fVar35 < 40.0) << 0x1f |
                             (uint)(fVar35 == 40.0) << 0x1e;
                    in_fpscr = uVar23 | (uint)NAN(fVar35) << 0x1c;
                    bVar30 = (byte)(uVar23 >> 0x18);
                    pfVar11[0x5d] =
                         pfVar11[0x5d] +
                         (float)((uint)((bool)(bVar30 >> 6 & 1) ||
                                       bVar30 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) * (int)fVar2);
                    pfVar11[0x5f] = 0.0;
                    pfVar11[0x5e] = pfVar11[0x5a] - pfVar11[0x2f];
                  }
                  fVar39 = fVar39 + pfVar11[0x5f];
                  pfVar11[0x5f] = fVar39;
                  if (*(char *)(pfVar11 + 0x61) == '\x01') {
                    fVar2 = pfVar11[0x60];
                    fVar40 = pfVar11[0x59];
                    fVar36 = fVar2 - 0.5;
                    uVar23 = 0;
                    bVar29 = true;
                    bVar14 = true;
                    do {
                      if (6 < uVar23) {
                        fVar34 = fVar40 - *pfVar19;
                        uVar18 = in_fpscr & 0xfffffff | (uint)(fVar34 < fVar2) << 0x1f |
                                 (uint)(fVar34 == fVar2) << 0x1e;
                        in_fpscr = uVar18 | (uint)(NAN(fVar34) || NAN(fVar2)) << 0x1c;
                        bVar30 = (byte)(uVar18 >> 0x18);
                        if ((bool)(bVar30 >> 6 & 1) || bVar30 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)
                           ) {
                          bVar14 = false;
                        }
                      }
                      fVar34 = fVar40 - *pfVar19;
                      uVar18 = in_fpscr & 0xfffffff;
                      uVar26 = uVar18 | (uint)(fVar34 < fVar36) << 0x1f |
                               (uint)(fVar34 == fVar36) << 0x1e;
                      in_fpscr = uVar26 | (uint)(NAN(fVar34) || NAN(fVar36)) << 0x1c;
                      bVar30 = (byte)(uVar26 >> 0x18);
                      uVar23 = uVar23 + 1;
                      if ((bool)(bVar30 >> 6 & 1) || bVar30 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))
                      {
                        bVar29 = false;
                      }
                      pfVar19 = pfVar19 + 1;
                    } while (uVar23 != 10);
                    if (bVar29 || bVar14) {
                      fVar2 = (fVar40 - pfVar11[0x2f]) - pfVar11[0x5c];
                      FUN_0c36f174(fVar2);
                      uVar23 = in_fpscr & 0xfffffff | (uint)(fVar35 < 40.0) << 0x1f |
                               (uint)(fVar35 == 40.0) << 0x1e;
                      uVar18 = uVar23 | (uint)NAN(fVar35) << 0x1c;
                      bVar30 = (byte)(uVar23 >> 0x18);
                      pfVar11[0x2f] = pfVar11[0x59];
                      fVar39 = fVar41 - pfVar11[0x59];
                      pfVar11[0x5b] =
                           pfVar11[0x5b] +
                           (float)((uint)((bool)(bVar30 >> 6 & 1) ||
                                         bVar30 >> 7 != ((byte)(uVar18 >> 0x1c) & 1)) * (int)fVar2);
                      FUN_0c36f174(fVar39);
                      uVar23 = uVar18 & 0xfffffff | (uint)(fVar35 < 40.0) << 0x1f |
                               (uint)(fVar35 == 40.0) << 0x1e;
                      in_fpscr = uVar23 | (uint)NAN(fVar35) << 0x1c;
                      bVar30 = (byte)(uVar23 >> 0x18);
                      pfVar11[0x5d] =
                           pfVar11[0x5d] +
                           (float)((uint)((bool)(bVar30 >> 6 & 1) ||
                                         bVar30 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) *
                                  (int)fVar39);
                      *(undefined1 *)(pfVar11 + 0x61) = 2;
                      pfVar11[0x5e] = fVar41 - pfVar11[0x2f];
                      goto LAB_0c0d6844;
                    }
                    uVar23 = uVar18 | (uint)(fVar39 < 120.0) << 0x1f |
                             (uint)(fVar39 == 120.0) << 0x1e;
                    in_fpscr = uVar23 | (uint)NAN(fVar39) << 0x1c;
                    bVar30 = (byte)(uVar23 >> 0x18);
                    if (!(bool)(bVar30 >> 6 & 1) && bVar30 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                      fVar2 = (fVar40 - pfVar11[0x2f]) - pfVar11[0x5c];
                      FUN_0c36f174(fVar2);
                      uVar23 = in_fpscr & 0xfffffff | (uint)(fVar35 < 40.0) << 0x1f |
                               (uint)(fVar35 == 40.0) << 0x1e;
                      in_fpscr = uVar23 | (uint)NAN(fVar35) << 0x1c;
                      bVar30 = (byte)(uVar23 >> 0x18);
                      pfVar11[0x5b] =
                           pfVar11[0x5b] +
                           (float)((uint)((bool)(bVar30 >> 6 & 1) ||
                                         bVar30 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) * (int)fVar2
                                  );
                      fVar2 = pfVar11[0x59];
LAB_0c0d6d92:
                      pfVar11[0x59] = fVar41;
                      pfVar11[0x5a] = fVar41;
                      pfVar11[0x2f] = fVar2;
                      *(undefined1 *)(pfVar11 + 0x61) = 0;
                      func_0x0c4c8980(pfVar10,0,0x78);
                    }
                  }
                  else if (*(char *)(pfVar11 + 0x61) == '\x02') {
                    fVar2 = pfVar11[0x60];
                    bVar14 = true;
                    fVar40 = pfVar11[0x5a];
                    fVar36 = fVar2 - 0.5;
                    uVar23 = 0;
                    bVar29 = true;
                    do {
                      if (6 < uVar23) {
                        fVar34 = *pfVar19 - fVar40;
                        uVar18 = in_fpscr & 0xfffffff | (uint)(fVar34 < fVar2) << 0x1f |
                                 (uint)(fVar34 == fVar2) << 0x1e;
                        in_fpscr = uVar18 | (uint)(NAN(fVar34) || NAN(fVar2)) << 0x1c;
                        bVar30 = (byte)(uVar18 >> 0x18);
                        if ((bool)(bVar30 >> 6 & 1) || bVar30 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)
                           ) {
                          bVar29 = false;
                        }
                      }
                      fVar34 = *pfVar19 - fVar40;
                      uVar18 = in_fpscr & 0xfffffff;
                      uVar26 = uVar18 | (uint)(fVar34 < fVar36) << 0x1f |
                               (uint)(fVar34 == fVar36) << 0x1e;
                      in_fpscr = uVar26 | (uint)(NAN(fVar34) || NAN(fVar36)) << 0x1c;
                      bVar30 = (byte)(uVar26 >> 0x18);
                      uVar23 = uVar23 + 1;
                      if ((bool)(bVar30 >> 6 & 1) || bVar30 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))
                      {
                        bVar14 = false;
                      }
                      pfVar19 = pfVar19 + 1;
                    } while (uVar23 != 10);
                    if (bVar14 || bVar29) {
                      fVar2 = (fVar40 - pfVar11[0x2f]) - pfVar11[0x5e];
                      FUN_0c36f174(fVar2);
                      uVar23 = in_fpscr & 0xfffffff | (uint)(fVar35 < 40.0) << 0x1f |
                               (uint)(fVar35 == 40.0) << 0x1e;
                      uVar18 = uVar23 | (uint)NAN(fVar35) << 0x1c;
                      bVar30 = (byte)(uVar23 >> 0x18);
                      pfVar11[0x2f] = pfVar11[0x5a];
                      fVar39 = fVar41 - pfVar11[0x5a];
                      pfVar11[0x5d] =
                           pfVar11[0x5d] +
                           (float)((uint)((bool)(bVar30 >> 6 & 1) ||
                                         bVar30 >> 7 != ((byte)(uVar18 >> 0x1c) & 1)) * (int)fVar2);
                      FUN_0c36f174(fVar39);
                      uVar23 = uVar18 & 0xfffffff | (uint)(fVar35 < 40.0) << 0x1f |
                               (uint)(fVar35 == 40.0) << 0x1e;
                      in_fpscr = uVar23 | (uint)NAN(fVar35) << 0x1c;
                      bVar30 = (byte)(uVar23 >> 0x18);
                      pfVar11[0x5b] =
                           pfVar11[0x5b] +
                           (float)((uint)((bool)(bVar30 >> 6 & 1) ||
                                         bVar30 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) *
                                  (int)fVar39);
                      pfVar11[0x59] = fVar41;
                      pfVar11[0x5c] = fVar41 - pfVar11[0x2f];
                      *(undefined1 *)(pfVar11 + 0x61) = 1;
                    }
                    else {
                      uVar23 = uVar18 | (uint)(fVar39 < 120.0) << 0x1f |
                               (uint)(fVar39 == 120.0) << 0x1e;
                      in_fpscr = uVar23 | (uint)NAN(fVar39) << 0x1c;
                      bVar30 = (byte)(uVar23 >> 0x18);
                      if (!(bool)(bVar30 >> 6 & 1) && bVar30 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))
                      {
                        fVar39 = (fVar40 - pfVar11[0x2f]) - pfVar11[0x5e];
                        FUN_0c36f174(fVar39);
                        uVar23 = in_fpscr & 0xfffffff | (uint)(fVar35 < 40.0) << 0x1f |
                                 (uint)(fVar35 == 40.0) << 0x1e;
                        in_fpscr = uVar23 | (uint)NAN(fVar35) << 0x1c;
                        bVar30 = (byte)(uVar23 >> 0x18);
                        fVar2 = pfVar11[0x5a];
                        pfVar11[0x5d] =
                             pfVar11[0x5d] +
                             (float)((uint)((bool)(bVar30 >> 6 & 1) ||
                                           bVar30 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) *
                                    (int)fVar39);
                        goto LAB_0c0d6d92;
                      }
                    }
                  }
                }
                pfVar11[0x30] = fVar41;
                goto LAB_0c0d64a4;
              }
              FUN_0c0cd97c(pfVar11[9]);
              pfVar19 = &fRam200ec230;
              iVar17 = FUN_0c0cd9b4(&fRam200ec230,0xc);
              if (iVar17 == 0) {
                iVar17 = FUN_0c0cd9b4(pfVar11 + 2,4);
                if (iVar17 == 0) {
                  pfVar10 = pfVar11 + 0x20;
                  iVar17 = FUN_0c0cd9b4(0,pfVar10,4);
                  if (iVar17 == 0) {
                    iVar17 = FUN_0c0cd9b4(pfVar10,4);
                    if (iVar17 == 0) {
                      fVar40 = (float)((ulonglong)extraout_d7 >> 0x20);
                      *pfVar11 = fVar40;
                      pfVar11[1] = fVar40;
                      *(undefined1 *)((int)pfVar11 + 0x185) = 0;
                      pfVar11[0x14] = fVar40;
                      pfVar11[0x15] = (float)extraout_d7;
                      pfVar11[0xf] = (float)extraout_d7;
                      *(undefined2 *)(pfVar11 + 0x2a) = 0xffff;
                      pfVar19[0xc] = fVar2;
                      iVar17 = FUN_0c0cd9b4(pfVar11 + 0x31,0x1e);
                      if (iVar17 == 0) {
                        pfVar11[0x2f] = extraout_s15;
                        *(undefined1 *)(pfVar11 + 0x61) = 0;
                        pfVar11[0x59] = -100000.0;
                        pfVar11[0x5a] = 100000.0;
                        goto LAB_0c0d66f0;
                      }
                      uVar9 = 0x29c;
                    }
                    else {
                      uVar9 = 0x290;
                    }
                  }
                  else {
                    uVar9 = 0x28e;
                  }
                }
                else {
                  uVar9 = 0x28c;
                }
              }
              else {
                uVar9 = 0x28a;
              }
            }
LAB_0c0d60f0:
            connected(3,iVar17,uVar9);
            uVar9 = 0x305;
          }
          else {
            uVar9 = 0x302;
          }
          connected(3,iVar17,uVar9);
          goto LAB_0c0d607a;
        }
LAB_0c0d64a4:
        pfVar11 = pfRam200ec298;
        pfVar3[0x120] = pfRam200ec298[7];
        pfVar3[0x121] = pfVar11[0x5b];
        pfVar3[0x122] = pfVar11[0x5d];
        pfVar3[0x123] = pfVar11[6];
        pfVar3[0x124] = pfVar11[0x2b];
        *(undefined1 *)(pfVar3 + 0x127) = uRam200ec1f8;
        fVar39 = (float)in_d0;
        if (*(char *)(pfRam200ec280 + 0x127) == '\0') {
          pfVar11 = pfRam200ec280 + 0x120;
          *(undefined1 *)((int)pfRam200ec280 + 2) = 1;
          pfVar3 = pfRam200ec280;
          pfRam200ec280[3] = *pfVar11;
          if ((pfVar3[2] != 0.0) && (*(char *)((int)pfVar3 + 3) == '\0')) {
            fVar2 = pfVar3[8];
            if (*(char *)((int)pfVar3 + 0x4d) == '\x01') {
              pfVar3[7] = fVar2;
              pfVar3[0x10] = fVar2;
              pfVar3[0xb] = fVar2;
              pfVar3[0xc] = fVar2;
              pfVar3[0xd] = fVar2;
              pfVar3[0xe] = fVar2;
              pfVar3[0xf] = fVar2;
            }
            else {
              fVar36 = 100000.0;
              pfVar3[0xe] = pfVar3[0xd];
              fVar40 = -100000.0;
              pfVar3[0xd] = pfVar3[0xc];
              fVar35 = 0.0;
              pfVar3[0xc] = pfVar3[0xb];
              pfVar3[0xb] = fVar2;
              pfVar11 = pfVar3 + 0xb;
              pfVar3 = pfVar3 + 0x10;
              do {
                fVar41 = *pfVar11;
                pfVar11 = pfVar11 + 1;
                uVar23 = in_fpscr & 0xfffffff;
                in_fpscr = uVar23 | (uint)(fVar41 < fVar36) << 0x1f |
                           (uint)(fVar41 == fVar36) << 0x1e | (uint)(fVar36 <= fVar41) << 0x1d;
                if ((int)(uVar23 | (uint)(fVar40 < fVar41) << 0x1f |
                          (uint)(fVar40 == fVar41) << 0x1e | (uint)(fVar41 <= fVar40) << 0x1d) < 0)
                {
                  fVar40 = fVar41;
                }
                if ((int)in_fpscr < 0) {
                  fVar36 = fVar41;
                }
                fVar35 = fVar35 + fVar41;
              } while (pfVar3 != pfVar11);
              fVar40 = ((fVar35 - fVar40) - fVar36) / 3.0;
              FUN_0c36f174(fVar40 - fVar2);
              in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar39 < 50.0) << 0x1f |
                         (uint)(fVar39 == 50.0) << 0x1e | (uint)(50.0 <= fVar39) << 0x1d;
              if ((int)in_fpscr < 0) {
                pfVar3 = pfRam200ec280;
              }
              if ((int)in_fpscr < 0) {
                pfVar3[7] = fVar40;
              }
            }
            *(undefined1 *)((int)pfRam200ec280 + 3) = 1;
          }
          pfVar3 = pfRam200ec280;
          if ((*(char *)((int)pfRam200ec280 + 3) != '\0') &&
             ((*(byte *)((int)pfRam200ec280 + 0x72) - 4 < 2 ||
              (*(byte *)((int)pfRam200ec280 + 0x72) == 0xf)))) {
            sVar7 = (ushort)*(byte *)((int)pfRam200ec280 + 0x77) + *(short *)(pfRam200ec280 + 0x11);
            *(short *)(pfRam200ec280 + 0x11) = sVar7;
            if (sVar7 < 0x708) goto LAB_0c0d64dc;
            *(undefined1 *)((int)pfVar3 + 3) = 0;
            pfVar3 = pfRam200ec280;
            pfRam200ec280[2] = 0.0;
          }
          *(undefined2 *)(pfVar3 + 0x11) = 0;
        }
LAB_0c0d64dc:
        fVar40 = pfRam200ec280[100];
        fVar36 = pfRam200ec280[0x65];
        fVar35 = pfRam200ec280[0x120];
        pfVar3 = pfRam200ec280;
        FUN_0c36f174(pfRam200ec280[0x79]);
        in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar39 < 1e-05) << 0x1f |
                   (uint)(fVar39 == 1e-05) << 0x1e | (uint)(1e-05 <= fVar39) << 0x1d;
        if ((int)in_fpscr < 0) {
          pfVar3 = pfRam200ec280;
        }
        if ((int)in_fpscr < 0) {
          pfVar3[0x79] = fVar35;
        }
        FUN_0c36f174(fVar35 - pfRam200ec280[0x79]);
        pfVar3 = pfRam200ec280;
        fVar2 = extraout_s0;
        if ((*(char *)(pfRam200ec280 + 0x1d) != '\0') &&
           (uVar23 = in_fpscr & 0xfffffff | (uint)(fVar39 < 0.1) << 0x1f |
                     (uint)(fVar39 == 0.1) << 0x1e, in_fpscr = uVar23 | (uint)NAN(fVar39) << 0x1c,
           bVar30 = (byte)(uVar23 >> 0x18),
           !(bool)(bVar30 >> 6 & 1) && bVar30 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))) {
          fVar40 = (float)FUN_0c67e49c(fVar40,fVar36);
          fVar36 = (float)FUN_0c67e49c(pfVar3[0x74],pfVar3[0x75]);
          fVar36 = fVar40 - fVar36;
          uVar23 = in_fpscr & 0xfffffff | (uint)(fVar36 < 0.1) << 0x1f |
                   (uint)(fVar36 == 0.1) << 0x1e;
          in_fpscr = uVar23 | (uint)NAN(fVar36) << 0x1c;
          bVar30 = (byte)(uVar23 >> 0x18);
          if (!(bool)(bVar30 >> 6 & 1) && bVar30 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
            FUN_0c36f0d8(fVar39 * fVar39 + fVar36 * fVar36);
            uVar47 = FUN_0c67ddfc(fVar39 - fVar36);
            pfVar3 = pfRam200ec280;
            uVar47 = fusion_center_subscribe_all
                               (pfRam200ec280[100],pfRam200ec280[0x65],(int)uVar47,
                                (int)((ulonglong)uVar47 >> 0x20));
            *(undefined8 *)(pfVar3 + 100) = uVar47;
            uVar47 = FUN_0c67ddfc(fVar40);
            pfVar3[0x79] = fVar35;
            *(undefined8 *)(pfVar3 + 0x74) = uVar47;
          }
        }
      }
      pfVar3 = pfRam200ec280;
      *(short *)((int)pfRam200ec280[0x110] + 0x10) = sStack00000034;
      *(uint *)((int)pfVar3[0x110] + 0x20) =
           (uint)(*(short *)((int)pfVar3[0x110] + 0x10) != 0) * in_stack_00000038;
      iVar17 = FUN_0c0cdb60(uVar9);
      pfVar3 = pfRam200ec280;
      if (iVar17 != 0) {
        uVar9 = 0xb8c;
        goto LAB_0c0d59d6;
      }
      if (iStack_108 != 0) {
        pfVar11 = pfRam200ec280 + 0x118;
        fVar39 = pfRam200ec280[0x116];
        fVar40 = pfRam200ec280[0x117];
        iVar17 = FUN_0c67e390(pfRam200ec280[0x96],pfRam200ec280[0x97],0,0xc057c000);
        if (iVar17 != 0) {
          pfVar3[0x94] = *pfVar11;
          pfVar3[0x95] = pfVar3[0x119];
          pfVar3[0x96] = pfVar3[0x11a];
          pfVar3[0x97] = pfVar3[0x11b];
        }
        if (*(char *)((int)pfVar3 + 0x23d) == '\0') {
          uVar47 = FUN_0c67db3c(fVar39,fVar40,*(undefined4 *)pfVar3[0x2c],
                                ((undefined4 *)pfVar3[0x2c])[1]);
          iVar17 = FUN_0c67e3cc((int)uVar47,(int)((ulonglong)uVar47 >> 0x20),0,0x40340000);
          if (iVar17 == 0) goto LAB_0c0d708c;
          iVar17 = FUN_0c0d0738();
          if (iVar17 == 0) {
            *(undefined1 *)(pfRam200ec280 + 0x36) = 0;
            goto LAB_0c0d708c;
          }
          uVar9 = 0x2b0;
        }
        else {
LAB_0c0d708c:
          pfVar11 = pfRam200ec280;
          pfVar3 = pfRam200ec280 + 0x1c;
          if (*(byte *)(pfRam200ec280 + 0x36) < *(byte *)pfVar3) {
            *(byte *)(pfRam200ec280 + 0x36) = *(byte *)(pfRam200ec280 + 0x36) + 1;
          }
          *(bool *)((int)pfVar11 + 0xd9) = *(byte *)pfVar3 <= *(byte *)(pfVar11 + 0x36);
          for (iVar17 = (int)(char)(*(byte *)(pfVar11 + 0x36) - 1); pfVar3 = (float *)pfVar11[0x2c],
              '\0' < (char)iVar17; iVar17 = iVar17 + -1) {
            iVar22 = iVar17 * 8;
            *(undefined1 *)((int)pfVar11 + iVar17 + 0x98) =
                 *(undefined1 *)((int)pfVar11 + iVar17 + 0x97);
            iVar5 = iVar22 + -8;
            fVar39 = (pfVar3 + iVar17 * 2 + -2)[1];
            pfVar3[iVar17 * 2] = pfVar3[iVar17 * 2 + -2];
            (pfVar3 + iVar17 * 2)[1] = fVar39;
            puVar20 = (undefined4 *)((int)pfVar11[0x2e] + iVar5);
            puVar21 = (undefined4 *)((int)pfVar11[0x2e] + iVar22);
            uVar9 = puVar20[1];
            *puVar21 = *puVar20;
            puVar21[1] = uVar9;
            puVar20 = (undefined4 *)((int)pfVar11[0x2d] + iVar5);
            puVar21 = (undefined4 *)((int)pfVar11[0x2d] + iVar22);
            uVar9 = puVar20[1];
            *puVar21 = *puVar20;
            puVar21[1] = uVar9;
            puVar20 = (undefined4 *)((int)pfVar11[0x2f] + iVar5);
            puVar21 = (undefined4 *)((int)pfVar11[0x2f] + iVar22);
            uVar9 = puVar20[1];
            *puVar21 = *puVar20;
            puVar21[1] = uVar9;
            puVar20 = (undefined4 *)((int)pfVar11[0x30] + iVar5);
            puVar21 = (undefined4 *)((int)pfVar11[0x30] + iVar22);
            uVar9 = puVar20[1];
            *puVar21 = *puVar20;
            puVar21[1] = uVar9;
            if ((2 < *(byte *)(pfVar11 + 0x36)) && (iVar17 < (int)(*(byte *)(pfVar11 + 0x36) - 1)))
            {
              puVar20 = (undefined4 *)((int)pfVar11[0x31] + iVar5);
              puVar21 = (undefined4 *)((int)pfVar11[0x31] + iVar22);
              uVar9 = puVar20[1];
              *puVar21 = *puVar20;
              puVar21[1] = uVar9;
              puVar20 = (undefined4 *)(iVar5 + (int)pfVar11[0x33]);
              puVar21 = (undefined4 *)((int)pfVar11[0x33] + iVar22);
              uVar9 = puVar20[1];
              *puVar21 = *puVar20;
              puVar21[1] = uVar9;
            }
          }
          *(undefined1 *)(pfVar11 + 0x26) = 0;
          fVar39 = pfVar11[0x117];
          *pfVar3 = pfVar11[0x116];
          pfVar3[1] = fVar39;
          pfVar3 = (float *)pfVar11[0x2e];
          fVar39 = pfVar11[0x119];
          *pfVar3 = pfVar11[0x118];
          pfVar3[1] = fVar39;
          pfVar3 = (float *)pfVar11[0x2d];
          fVar39 = pfVar11[0x11b];
          *pfVar3 = pfVar11[0x11a];
          pfVar3[1] = fVar39;
          uVar47 = FUN_0c67ddfc(pfVar11[0x11c]);
          *(undefined8 *)pfVar11[0x2f] = uVar47;
          uVar47 = FUN_0c67ddfc(pfVar11[0x11d]);
          *(undefined8 *)pfVar11[0x30] = uVar47;
          if (1 < *(byte *)(pfVar11 + 0x36)) {
            in_d2 = *(undefined8 *)pfVar11[0x2e];
            in_d1 = ((undefined8 *)pfVar11[0x2d])[1];
            in_d0 = ((undefined8 *)pfVar11[0x2e])[1];
            iVar17 = FUN_0c0d88e8((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)in_d1,
                                  (int)((ulonglong)in_d1 >> 0x20),(int)in_d2,
                                  (int)((ulonglong)in_d2 >> 0x20),(int)*(undefined8 *)pfVar11[0x2d],
                                  pfVar11[0x31],pfVar11[0x33]);
            if (iVar17 != 0) {
              uVar9 = 0x2d0;
              goto LAB_0c0d7074;
            }
          }
          pfVar3 = pfRam200ec280;
          uVar9 = (undefined4)((ulonglong)in_d1 >> 0x20);
          uVar6 = (undefined4)((ulonglong)in_d2 >> 0x20);
          pfVar3[0x34] = 0.0;
          pfVar3[0x35] = 0.0;
          if (2 < *(byte *)(pfVar3 + 0x36)) {
            for (cVar13 = '\0'; (int)cVar13 < (int)(*(byte *)(pfRam200ec280 + 0x36) - 2);
                cVar13 = cVar13 + '\x01') {
              puVar21 = (undefined4 *)((int)pfRam200ec280[0x33] + cVar13 * 8);
              uVar47 = FUN_0c67db3c(*puVar21,puVar21[1],puVar21[2],puVar21[3]);
              uVar38 = (undefined4)((ulonglong)uVar47 >> 0x20);
              uVar4 = (undefined4)uVar47;
              iVar17 = FUN_0c67e3cc(uVar4,uVar38,0,0x40668000);
              if (iVar17 == 0) {
                iVar17 = FUN_0c67e390(uVar4,uVar38,0,0xc0668000);
                if (iVar17 != 0) {
                  uVar4 = fusion_center_subscribe_all(uVar4,uVar38,0,0x40768000);
                }
              }
              else {
                uVar4 = FUN_0c67db3c(uVar4,uVar38,0,0x40768000);
              }
              in_d0 = FUN_0c36f158(uVar4);
              pfVar3 = pfRam200ec280;
              uVar47 = fusion_center_subscribe_all
                                 (pfRam200ec280[0x34],pfRam200ec280[0x35],(int)in_d0,
                                  (int)((ulonglong)in_d0 >> 0x20));
              *(undefined8 *)(pfVar3 + 0x34) = uVar47;
            }
          }
          if (*(char *)((int)pfRam200ec280 + 0xd9) == '\0') {
LAB_0c0d71f2:
            uVar43 = *(undefined8 *)(pfRam200ec280 + 0x118);
            fVar39 = pfRam200ec280[0x116];
            fVar40 = pfRam200ec280[0x117];
            uVar47 = *(undefined8 *)(pfRam200ec280 + 0x11a);
            if (*(char *)((int)pfRam200ec280 + 0x241) == '\0') {
              uVar4 = (undefined4)((ulonglong)in_d0 >> 0x20);
              in_d0 = CONCAT44(uVar4,(int)uRam200ec208);
              iVar17 = FUN_0c0d88e8((int)uRam200ec208,uVar4,(int)uRam200ec200,uVar9,(int)uVar43,
                                    uVar6,(int)uVar47,&uStack_d8,&fStack_d0);
              if (iVar17 != 0) {
                connected(2,iVar17,0x666);
                uVar9 = 0xba4;
                goto LAB_0c0d59d6;
              }
              uVar44 = FUN_0c67db3c(fVar39,fVar40,fRam200ec210,fRam200ec214);
              iVar17 = FUN_0c67e390((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),0,0x3ff00000);
              if (iVar17 != 0) {
                uVar44 = 0x3ff0000000000000;
              }
              uRam200ec200 = uVar47;
              uRam200ec208 = uVar43;
              fRam200ec210 = fVar39;
              fRam200ec214 = fVar40;
              uVar47 = _fusion_center_update_image
                                 (uStack_d8,uStack_d4,(int)uVar44,(int)((ulonglong)uVar44 >> 0x20));
              *(undefined8 *)(pfRam200ec280 + 0x62) = uVar47;
            }
            else {
              pfVar3 = pfRam200ec280;
              uRam200ec200 = uVar47;
              uRam200ec208 = uVar43;
              pfVar3[0x62] = 0.0;
              pfVar3[99] = 0.0;
              fRam200ec210 = fVar39;
              fRam200ec214 = fVar40;
            }
            if (*(char *)(pfRam200ec280 + 0x127) == '\0') {
              in_d0 = *(undefined8 *)(pfRam200ec280 + 0x116);
              iVar17 = FUN_0c0cefd8((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),pfRam200ec280[0x11c],
                                    uVar9,fVar2);
              if (iVar17 != 0) {
                uVar9 = 0xba8;
                goto LAB_0c0d59d6;
              }
            }
            pfVar3 = pfRam200ec280;
            if (*(char *)(pfRam200ec280 + 0x8f) == '\0') {
              fVar2 = pfRam200ec280[0x34];
              fVar39 = pfRam200ec280[0x35];
              uVar47 = FUN_0c67ddfc(pfRam200ec280[0x20]);
              uVar9 = (undefined4)((ulonglong)uVar47 >> 0x20);
              if (*(char *)((int)pfVar3 + 0xd9) == '\0') {
                iVar17 = FUN_0c67e3cc(fVar2,fVar39,(int)uVar47,uVar9);
                if (iVar17 != 0) {
                  *(undefined1 *)(pfVar3 + 0x36) = 0;
                }
              }
              else {
                *(undefined1 *)(pfVar3 + 0x8f) = 1;
                iVar17 = FUN_0c67e3cc(fVar2,fVar39,(int)uVar47,uVar9);
                if (iVar17 == 0) {
                  uVar18 = (uint)*(byte *)(pfVar3 + 0x1c);
                  bVar30 = *(byte *)((int)pfVar3 + 0x71);
                  uVar23 = 0;
                  do {
                    uVar26 = uVar23 & 0xff;
                    if (uVar26 == uVar18 - bVar30) {
                      uVar23 = 0;
                      goto LAB_0c0d754e;
                    }
                    puVar20 = (undefined4 *)
                              ((int)pfVar3[0x2c] +
                              (((uVar18 - 1) - (uint)bVar30 & 0xff) - uVar26 & 0xff) * 8);
                    puVar21 = (undefined4 *)((int)pfVar3[0x2c] + (uVar18 + 0x1fffffff) * 8);
                    puVar24 = (undefined4 *)((int)pfVar3[0x32] + uVar26 * 8);
                    uVar47 = FUN_0c67db3c(*puVar20,puVar20[1],*puVar21,puVar21[1]);
                    uVar43 = FUN_0c67ddfc(pfVar3[0x22]);
                    uVar47 = _fusion_async_cb((int)uVar47,(int)((ulonglong)uVar47 >> 0x20),
                                              (int)uVar43,(int)((ulonglong)uVar43 >> 0x20));
                    uVar23 = uVar23 + 1;
                    iVar17 = FUN_0c67e390(*puVar24,puVar24[1],(int)uVar47,
                                          (int)((ulonglong)uVar47 >> 0x20));
                  } while (iVar17 == 0);
                  iVar17 = FUN_0c0d0738();
                  if (iVar17 != 0) {
                    uVar9 = 0x30e;
LAB_0c0d75e2:
                    connected(2,iVar17,uVar9);
                  }
                }
                else {
                  iVar17 = FUN_0c0d0738();
                  if (iVar17 != 0) {
                    uVar9 = 0x303;
                    goto LAB_0c0d75e2;
                  }
                }
              }
            }
LAB_0c0d75e8:
            pfVar3 = pfRam200ec280;
            if (*(char *)(pfRam200ec280 + 0x8f) != '\0') {
              if (*(char *)((int)pfRam200ec280 + 0x23e) == '\0') {
                if (*(char *)((int)pfRam200ec280 + 0x23d) == '\0') {
LAB_0c0d78ce:
                  uVar23 = (uint)*(byte *)(pfRam200ec280 + 0x1c);
                  do {
                    do {
                      uVar18 = uVar23;
                      pfVar3 = pfRam200ec280;
                      uVar23 = uVar18 - 1;
                      if (uVar23 == 0xffffffff) {
                        *(undefined1 *)((int)pfRam200ec280 + 0x23e) = 1;
                        goto LAB_0c0d78e6;
                      }
                    } while ((*(char *)((int)pfRam200ec280 + uVar18 + 0x97) != '\0') ||
                            (*(undefined1 *)((int)pfRam200ec280 + uVar18 + 0x97) = 1,
                            *(char *)(pfVar3 + 0x8f) == '\0'));
                    uVar43 = *(undefined8 *)((int)pfVar3[0x2e] + uVar23 * 8);
                    uVar47 = *(undefined8 *)((int)pfVar3[0x2d] + uVar23 * 8);
                    in_d0 = *(undefined8 *)((int)pfVar3[0x2c] + uVar23 * 8);
                    iVar17 = FUN_0c0d3008((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)uVar47,
                                          (int)((ulonglong)uVar47 >> 0x20),(int)uVar43,
                                          (int)((ulonglong)uVar43 >> 0x20),
                                          (int)*(undefined8 *)((int)pfVar3[0x2f] + uVar23 * 8));
                  } while (iVar17 == 0);
                  uVar9 = 0xbcf;
                }
                else {
                  fVar40 = pfRam200ec280[0x3c];
                  fVar36 = pfRam200ec280[0x3d];
                  fVar2 = pfRam200ec280[0x3a];
                  fVar39 = pfRam200ec280[0x3b];
                  pfRam200ec280[0x48] = fVar40;
                  pfVar3[0x49] = fVar36;
                  pfVar3[0x46] = fVar2;
                  pfVar3[0x47] = fVar39;
                  FUN_0c0d8f14(pfVar3[0x101],pfVar3[0x102],pfVar3[0x103]);
                  iVar17 = EF3i(0,pfVar3[0x104],pfVar3[0x105],pfVar3[0x106]);
                  if (iVar17 == 0) {
                    puVar25 = *(undefined8 **)pfVar3[0x103];
                    uVar47 = _fusion_async_cb(fVar40,fVar36,0,0x408f4000);
                    *puVar25 = uVar47;
                    puVar25 = *(undefined8 **)((int)pfVar3[0x103] + 4);
                    uVar43 = _fusion_async_cb(fVar2,fVar39,0,0x408f4000);
                    *puVar25 = uVar43;
                    FUN_0c0d8f14(pfVar3[0xce],pfVar3[0xcf],pfVar3[0xd0]);
                    iVar17 = EF3i(0,pfVar3[0xd1],pfVar3[0xd2],pfVar3[0xd3]);
                    if (iVar17 == 0) {
                      **(undefined8 **)pfVar3[0xd0] = uVar47;
                      **(undefined8 **)((int)pfVar3[0xd0] + 4) = uVar43;
                      if (*(char *)((int)pfVar3 + 0x72) == -0x30) {
                        iVar17 = FUN_0c0d88e8((int)*(undefined8 *)(pfVar3 + 0x3a),
                                              (int)((ulonglong)*(undefined8 *)(pfVar3 + 0x3a) >>
                                                   0x20),(int)*(undefined8 *)(pfVar3 + 0x3c),
                                              (int)((ulonglong)*(undefined8 *)(pfVar3 + 0x3c) >>
                                                   0x20),(int)*(undefined8 *)(pfVar3 + 0x9a),
                                              (int)((ulonglong)*(undefined8 *)(pfVar3 + 0x9a) >>
                                                   0x20),(int)*(undefined8 *)(pfVar3 + 0x9c),
                                              &fStack_d0,&uStack_d8);
                        if (iVar17 != 0) {
                          uVar9 = 0xbb9;
                          goto LAB_0c0d59d6;
                        }
                        iVar17 = FUN_0c67e390(fStack_d0,fStack_cc,0,0x40080000);
                        pfVar3 = pfRam200ec280;
                        if (iVar17 != 0) {
                          pfVar11 = pfRam200ec280 + 0x9b;
                          pfRam200ec280[0x3a] = pfRam200ec280[0x9a];
                          pfVar3[0x3b] = *pfVar11;
                          pfVar3[0x3c] = pfVar3[0x9c];
                          pfVar3[0x3d] = pfVar3[0x9d];
                        }
                      }
                      in_d0 = *(undefined8 *)(pfRam200ec280 + 0x38);
                      iVar17 = FUN_0c0d3008((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),
                                            (int)*(undefined8 *)(pfRam200ec280 + 0x3c),
                                            (int)((ulonglong)*(undefined8 *)(pfRam200ec280 + 0x3c)
                                                 >> 0x20),(int)*(undefined8 *)(pfRam200ec280 + 0x3a)
                                            ,(int)((ulonglong)*(undefined8 *)(pfRam200ec280 + 0x3a)
                                                  >> 0x20),
                                            (int)*(undefined8 *)(pfRam200ec280 + 0x3e));
                      if (iVar17 != 0) {
                        uVar9 = 0xbc4;
                        goto LAB_0c0d59d6;
                      }
                      goto LAB_0c0d78ce;
                    }
                    uVar9 = 0x5f9;
                  }
                  else {
                    uVar9 = 0x5f4;
                  }
                  connected(2,iVar17,uVar9);
                  uVar9 = 0xbb3;
                }
                goto LAB_0c0d59d6;
              }
              uVar18 = 0;
              uVar23 = *(byte *)(pfRam200ec280 + 0x1c) - 2 & 0xff;
              if (4 < uVar23) {
                uVar23 = 5;
              }
              uVar47 = 0;
              while( true ) {
                pfVar3 = pfRam200ec280;
                uVar9 = (undefined4)((ulonglong)uVar47 >> 0x20);
                if ((uVar18 & 0xff) == uVar23) break;
                puVar21 = (undefined4 *)((int)pfRam200ec280[0x33] + uVar18 * 8);
                uVar43 = FUN_0c67db3c(*puVar21,puVar21[1],puVar21[2],puVar21[3]);
                uVar4 = (undefined4)((ulonglong)uVar43 >> 0x20);
                uVar6 = (undefined4)uVar43;
                iVar17 = FUN_0c67e3cc(uVar6,uVar4,0,0x40668000);
                if (iVar17 == 0) {
                  iVar17 = FUN_0c67e390(uVar6,uVar4,0,0xc0668000);
                  if (iVar17 != 0) {
                    uVar6 = fusion_center_subscribe_all(uVar6,uVar4,0,0x40768000);
                  }
                }
                else {
                  uVar6 = FUN_0c67db3c(uVar6,uVar4,0,0x40768000);
                }
                in_d0 = FUN_0c36f158(uVar6);
                uVar47 = fusion_center_subscribe_all
                                   ((int)uVar47,uVar9,(int)in_d0,(int)((ulonglong)in_d0 >> 0x20));
                uVar18 = uVar18 + 1;
              }
              uVar43 = FUN_0c67ddfc(pfRam200ec280[0x20] + 20.0);
              iVar17 = FUN_0c67e3cc((int)uVar47,uVar9,(int)uVar43,(int)((ulonglong)uVar43 >> 0x20));
              if (iVar17 == 0) {
                uVar18 = (uint)*(byte *)(pfVar3 + 0x1c);
                bVar30 = *(byte *)((int)pfVar3 + 0x71);
                uVar47 = FUN_0c67ddfc(pfVar3[0x22]);
                uVar9 = (undefined4)((ulonglong)uVar47 >> 0x20);
                puVar21 = (undefined4 *)pfVar3[0x2c];
                uVar23 = 0;
                do {
                  uVar26 = uVar23 & 0xff;
                  if (uVar26 == uVar18 - bVar30) {
                    uVar43 = FUN_0c67db3c(*puVar21,puVar21[1],puVar21[2],puVar21[3]);
                    puVar20 = (undefined4 *)pfVar3[0x31];
                    uVar43 = _fusion_center_update_image
                                       (*puVar20,puVar20[1],(int)uVar43,
                                        (int)((ulonglong)uVar43 >> 0x20));
                    uVar4 = (undefined4)((ulonglong)uVar43 >> 0x20);
                    uVar6 = (undefined4)uVar43;
                    iVar17 = FUN_0c67e390(uVar6,uVar4,(int)uVar47,uVar9);
                    if (iVar17 == 0) {
                      uVar47 = FUN_0c67ddfc(pfVar3[0x23]);
                      iVar17 = FUN_0c67e3cc(uVar6,uVar4,(int)uVar47,(int)((ulonglong)uVar47 >> 0x20)
                                           );
                      uStack_114 = 0;
                      if (iVar17 != 0) {
LAB_0c0d7ac4:
                        *(char *)((int)pfVar3 + 0x23f) = *(char *)((int)pfVar3 + 0x23f) + '\x02';
                        goto LAB_0c0d7ace;
                      }
                    }
                    else {
                      *(char *)((int)pfVar3 + 0x23f) = *(char *)((int)pfVar3 + 0x23f) + '\x01';
                      uVar47 = FUN_0c67ddfc(pfVar3[0x23]);
                      iVar17 = FUN_0c67e3cc(uVar6,uVar4,(int)uVar47,(int)((ulonglong)uVar47 >> 0x20)
                                           );
                      if (iVar17 != 0) goto LAB_0c0d7ac4;
LAB_0c0d7ace:
                      uStack_114 = 1;
                    }
                    uVar47 = FUN_0c67db3c(puVar21[2],puVar21[3],puVar21[4],puVar21[5]);
                    uVar47 = _fusion_center_update_image
                                       (puVar20[2],puVar20[3],(int)uVar47,
                                        (int)((ulonglong)uVar47 >> 0x20));
                    uVar9 = FUN_0c67db3c((int)uVar47,(int)((ulonglong)uVar47 >> 0x20),uVar6,uVar4);
                    in_d0 = FUN_0c36f158(uVar9);
                    pfVar3 = pfRam200ec280;
                    puVar21 = (undefined4 *)pfRam200ec280[0x2c];
                    uVar47 = FUN_0c67db3c(*puVar21,puVar21[1],puVar21[2],puVar21[3]);
                    uVar43 = FUN_0c67ddfc(pfVar3[0x21]);
                    uVar47 = _fusion_async_cb((int)uVar47,(int)((ulonglong)uVar47 >> 0x20),
                                              (int)uVar43,(int)((ulonglong)uVar43 >> 0x20));
                    iVar17 = FUN_0c67e3cc((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)uVar47,
                                          (int)((ulonglong)uVar47 >> 0x20));
                    if (iVar17 != 0) {
                      *(char *)((int)pfVar3 + 0x23f) = *(char *)((int)pfVar3 + 0x23f) + '\x02';
                      uStack_114 = 1;
                    }
                    if (2 < *(byte *)((int)pfVar3 + 0x23f)) {
                      FUN_0c0d0738();
                    }
                    if (uStack_114 != 0) goto LAB_0c0d7c32;
                    if (*(char *)((int)pfRam200ec280 + 0x23f) != '\0') {
                      *(char *)((int)pfRam200ec280 + 0x23f) =
                           *(char *)((int)pfRam200ec280 + 0x23f) + -1;
                    }
                    goto LAB_0c0d7b6c;
                  }
                  puVar20 = (undefined4 *)((int)pfVar3[0x32] + uVar26 * 8);
                  uVar43 = FUN_0c67db3c(puVar21[(((uVar18 - 1) - (uint)bVar30 & 0xff) - uVar26 &
                                                0xff) * 2],
                                        (puVar21 +
                                        (((uVar18 - 1) - (uint)bVar30 & 0xff) - uVar26 & 0xff) * 2)
                                        [1],puVar21[(uVar18 + 0x1fffffff) * 2],
                                        (puVar21 + (uVar18 + 0x1fffffff) * 2)[1]);
                  uVar43 = _fusion_async_cb((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),(int)uVar47
                                            ,uVar9);
                  uVar23 = uVar23 + 1;
                  iVar17 = FUN_0c67e390(*puVar20,puVar20[1],(int)uVar43,
                                        (int)((ulonglong)uVar43 >> 0x20));
                } while (iVar17 == 0);
                uStack_114 = FUN_0c0d0738();
                if (uStack_114 == 0) goto LAB_0c0d7c32;
                connected(2,uStack_114,0x636);
                uStack_114 = uStack_114 & 0xff;
              }
              else {
                FUN_0c0d0738();
LAB_0c0d7c32:
                uStack_114 = 1;
              }
LAB_0c0d7b6c:
              if (((*(char *)(pfRam200ec280 + 0x8f) != '\0') && (uStack_114 == 0)) &&
                 (*(char *)(pfRam200ec280 + 0x26) == '\0')) {
                in_d0 = *(undefined8 *)pfRam200ec280[0x2c];
                iVar17 = FUN_0c0d3008((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),
                                      (int)*(undefined8 *)pfRam200ec280[0x2d],
                                      (int)((ulonglong)*(undefined8 *)pfRam200ec280[0x2d] >> 0x20),
                                      (int)*(undefined8 *)pfRam200ec280[0x2e],
                                      (int)((ulonglong)*(undefined8 *)pfRam200ec280[0x2e] >> 0x20),
                                      (int)*(undefined8 *)pfRam200ec280[0x2f]);
                if (iVar17 != 0) {
                  uVar9 = 0xbdd;
                  goto LAB_0c0d59d6;
                }
                func_0x0c4c8980(pfRam200ec280 + 0x26,1,*(undefined1 *)(pfRam200ec280 + 0x1c));
              }
LAB_0c0d78e6:
              *(undefined1 *)((int)pfRam200ec280 + 0x23d) = 0;
            }
            *(undefined1 *)((int)pfRam200ec280 + 0x241) = 0;
            goto LAB_0c0d78fa;
          }
          uVar23 = 0;
          do {
            pfVar3 = pfRam200ec280;
            uVar9 = (undefined4)((ulonglong)in_d1 >> 0x20);
            uVar6 = (undefined4)((ulonglong)in_d2 >> 0x20);
            uVar18 = (uint)*(byte *)(pfRam200ec280 + 0x1c);
            if ((int)(uVar18 - *(byte *)((int)pfRam200ec280 + 0x71)) <= (int)(char)uVar23) {
              iVar17 = FUN_0c67e390(pfRam200ec280[0x9a],pfRam200ec280[0x9b],0,0xc058c000);
              if (iVar17 != 0) {
                uVar47 = 0;
                uVar23 = 0;
                bVar30 = *(byte *)(pfVar3 + 0x36);
                uStack_128 = 0;
                iVar17 = (int)(char)(bVar30 - 2);
                iVar22 = iVar17 << 3;
                while( true ) {
                  uVar4 = (undefined4)((ulonglong)uVar47 >> 0x20);
                  if (iVar17 < 0) break;
                  iVar5 = FUN_0c67e390(*(undefined4 *)((int)pfVar3[0x31] + iVar22),
                                       ((undefined4 *)((int)pfVar3[0x31] + iVar22))[1],0,0x40140000)
                  ;
                  if (iVar5 != 0) {
                    uStack_128 = fusion_center_subscribe_all
                                           ((undefined4)uStack_128,uStack_128._4_4_,
                                            *(undefined4 *)((int)pfVar3[0x2e] + iVar22),
                                            ((undefined4 *)((int)pfVar3[0x2e] + iVar22))[1]);
                    uVar47 = fusion_center_subscribe_all
                                       ((int)uVar47,uVar4,
                                        *(undefined4 *)((int)pfVar3[0x2d] + iVar22),
                                        ((undefined4 *)((int)pfVar3[0x2d] + iVar22))[1]);
                    uVar23 = uVar23 + 1 & 0xff;
                  }
                  iVar17 = (int)(char)((char)iVar17 + -1);
                  iVar22 = iVar22 + -8;
                }
                if (uVar23 == bVar30 - 1) {
                  iVar17 = (int)pfVar3[0x2c] + (uint)bVar30 * 8;
                  fVar39 = *(float *)(iVar17 + -4);
                  pfVar3[0x98] = *(float *)(iVar17 + -8);
                  pfVar3[0x99] = fVar39;
                  uVar43 = FUN_0c67ddb8(uVar23);
                  uVar38 = (undefined4)((ulonglong)uVar43 >> 0x20);
                  uVar44 = _fusion_center_update_image
                                     ((undefined4)uStack_128,uStack_128._4_4_,(int)uVar43,uVar38);
                  *(undefined8 *)(pfVar3 + 0x9a) = uVar44;
                  uVar47 = _fusion_center_update_image((int)uVar47,uVar4,(int)uVar43,uVar38);
                  *(undefined8 *)(pfVar3 + 0x9c) = uVar47;
                  fVar39 = ((float *)pfVar3[0x2f])[1];
                  pfVar3[0x9e] = *(float *)pfVar3[0x2f];
                  pfVar3[0x9f] = fVar39;
                }
              }
              goto LAB_0c0d71f2;
            }
            uVar26 = ((uVar18 - 1) - (uint)*(byte *)((int)pfRam200ec280 + 0x71)) - (uVar23 & 0xff) &
                     0xff;
            in_d2 = *(undefined8 *)((int)pfRam200ec280[0x2e] + uVar26 * 8);
            in_d1 = *(undefined8 *)((int)pfRam200ec280[0x2d] + (uVar18 + 0x1fffffff) * 8);
            in_d0 = *(undefined8 *)((int)pfRam200ec280[0x2e] + (uVar18 + 0x1fffffff) * 8);
            iVar17 = FUN_0c0d88e8((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)in_d1,
                                  (int)((ulonglong)in_d1 >> 0x20),(int)in_d2,
                                  (int)((ulonglong)in_d2 >> 0x20),
                                  (int)*(undefined8 *)((int)pfRam200ec280[0x2d] + uVar26 * 8),
                                  (int)pfRam200ec280[0x32] + (char)uVar23 * 8,&fStack_d0);
            uVar23 = uVar23 + 1;
          } while (iVar17 == 0);
          uVar9 = 0x2df;
        }
LAB_0c0d7074:
        connected(2,iVar17,uVar9);
        uVar9 = 0xba1;
        goto LAB_0c0d59d6;
      }
LAB_0c0d78fa:
      pfVar3 = pfRam200ec280;
      fVar2 = pfRam200ec280[0x11e];
      if (((*(char *)(pfRam200ec280 + 0x8f) == '\0') &&
          (iVar17 = FUN_0c67e390(pfRam200ec280[0x62],pfRam200ec280[99],0,0x3ff00000), iVar17 != 0))
         && ((iVar17 = FUN_0c67e3cc(pfVar3[0x5e],pfVar3[0x5f],0xa0000000,0x3eb0c6f7), iVar17 != 0 &&
             (iVar17 = FUN_0c67e390(*(undefined4 *)pfVar3[0x30],((undefined4 *)pfVar3[0x30])[1],
                                    0xa0000000,0x3fe99999), iVar17 != 0)))) {
        pfVar3[0x5e] = 0.0;
        pfVar3[0x5f] = 0.0;
      }
      uVar23 = (uint)*(byte *)((int)pfVar3 + 0x72);
      fVar39 = (float)in_d0;
      if (uVar23 < 0x10) {
        if ((uVar23 != 0) && ((int)((0x8036U >> uVar23) << 0x1f) < 0)) goto LAB_0c0d7cc0;
LAB_0c0d795c:
        fVar2 = (float)FUN_0c67e49c(pfVar3[0x5e],pfVar3[0x5f]);
      }
      else {
        if (uVar23 != 0xd0) goto LAB_0c0d795c;
LAB_0c0d7cc0:
        FUN_0c0cdec0((undefined4)uStack_110,(int)((ulonglong)in_d0 >> 0x20),fVar2,iStack_108);
        fVar2 = fVar39;
        if (*(char *)((int)pfRam200ec280 + 0x72) == -0x30) {
          fVar2 = fVar39 * pfRam200ec280[0xa6];
        }
      }
      uVar47 = FUN_0c67ddfc(fVar2);
      pfVar3 = pfRam200ec280;
      *(undefined8 *)(pfRam200ec280 + 0x60) = uVar47;
      fVar40 = pfVar3[0x123];
      if (*(char *)(pfVar3 + 0x1d) != '\0') {
        uVar23 = in_fpscr & 0xfffffff | (uint)(fVar2 < 0.0001) << 0x1f |
                 (uint)(fVar2 == 0.0001) << 0x1e;
        in_fpscr = uVar23 | (uint)NAN(fVar2) << 0x1c;
        bVar30 = (byte)(uVar23 >> 0x18);
        if ((bool)(bVar30 >> 6 & 1) || bVar30 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
          FUN_0c36f174(fVar40);
          uVar23 = in_fpscr & 0xfffffff | (uint)(fVar39 < 0.01) << 0x1f |
                   (uint)(fVar39 == 0.01) << 0x1e;
          in_fpscr = uVar23 | (uint)NAN(fVar39) << 0x1c;
          bVar30 = (byte)(uVar23 >> 0x18);
          if ((bool)(bVar30 >> 6 & 1) || bVar30 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))
          goto LAB_0c0d7d6e;
        }
        FUN_0c36f174(fVar40);
        in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar39 < 10.0) << 0x1f |
                   (uint)(fVar39 == 10.0) << 0x1e | (uint)(10.0 <= fVar39) << 0x1d;
        if ((int)in_fpscr < 0) {
          FUN_0c36f0d8(fVar40 * fVar40 + fVar2 * fVar2);
        }
      }
LAB_0c0d7d6e:
      in_fpscr = in_fpscr & 0xfffffff;
      uVar23 = in_fpscr | (uint)(fVar2 < 1e-06) << 0x1f | (uint)(fVar2 == 1e-06) << 0x1e;
      uVar18 = uVar23 | (uint)NAN(fVar2) << 0x1c;
      bVar30 = (byte)(uVar23 >> 0x18);
      pfRam200ec280[0x76] = fVar39;
      if ((((bool)(bVar30 >> 6 & 1) || bVar30 >> 7 != ((byte)(uVar18 >> 0x1c) & 1)) ||
          (uVar23 = in_fpscr | (uint)(fVar2 < fVar40) << 0x1f,
          uVar18 = uVar23 | (uint)(NAN(fVar2) || NAN(fVar40)) << 0x1c,
          (byte)(uVar23 >> 0x1f) != ((byte)(uVar18 >> 0x1c) & 1))) ||
         (uVar23 = in_fpscr | (uint)(fVar40 < -fVar2) << 0x1f,
         uVar18 = uVar23 | (uint)(NAN(fVar40) || NAN(-fVar2)) << 0x1c,
         (byte)(uVar23 >> 0x1f) != ((byte)(uVar18 >> 0x1c) & 1))) goto LAB_0c0d7e3c;
      uVar23 = in_fpscr | (uint)(fVar2 < 2.0) << 0x1f | (uint)(fVar2 == 2.0) << 0x1e;
      uVar18 = uVar23 | (uint)NAN(fVar2) << 0x1c;
      bVar30 = (byte)(uVar23 >> 0x18);
      iVar17 = (int)(short)(int)((fVar40 * 100.0) / fVar2 + 0.5);
      if ((bool)(bVar30 >> 6 & 1) || bVar30 >> 7 != ((byte)(uVar18 >> 0x1c) & 1)) {
        FUN_0c36f174(fVar40);
        uVar23 = uVar18 & 0xfffffff;
        uVar26 = uVar23 | (uint)(fVar39 < 0.0) << 0x1f | (uint)(fVar39 == 0.0) << 0x1e;
        uVar18 = uVar26 | (uint)NAN(fVar39) << 0x1c;
        bVar30 = (byte)(uVar26 >> 0x18);
        if (((bool)(bVar30 >> 6 & 1) || bVar30 >> 7 != ((byte)(uVar18 >> 0x1c) & 1)) &&
           (fVar2 = pfRam200ec280[0x78], iVar17 != 0)) {
          uVar18 = uVar23 | (uint)(fVar2 < 0.0) << 0x1f | (uint)(fVar2 == 0.0) << 0x1e |
                   (uint)(0.0 <= fVar2) << 0x1d;
          if ((-1 < (int)uVar18) || (-1 < iVar17)) goto LAB_0c0d7e3c;
          fVar40 = (float)(longlong)iVar17;
          uVar23 = uVar23 | (uint)(fVar40 < fVar2) << 0x1f | (uint)(fVar40 == fVar2) << 0x1e;
          uVar18 = uVar23 | (uint)(NAN(fVar40) || NAN(fVar2)) << 0x1c;
          bVar30 = (byte)(uVar23 >> 0x18);
          if ((bool)(bVar30 >> 6 & 1) || bVar30 >> 7 != ((byte)(uVar18 >> 0x1c) & 1))
          goto LAB_0c0d7e3c;
        }
      }
      fVar40 = (float)(longlong)iVar17;
      fVar2 = pfRam200ec280[0x78] + 5.0;
      uVar23 = uVar18 & 0xfffffff;
      uVar26 = uVar23 | (uint)(fVar40 < fVar2) << 0x1f | (uint)(fVar40 == fVar2) << 0x1e;
      uVar18 = uVar26 | (uint)(NAN(fVar40) || NAN(fVar2)) << 0x1c;
      bVar30 = (byte)(uVar26 >> 0x18);
      if ((bool)(bVar30 >> 6 & 1) || bVar30 >> 7 != ((byte)(uVar18 >> 0x1c) & 1)) {
        fVar2 = pfRam200ec280[0x78] - 5.0;
        uVar18 = uVar23 | (uint)(fVar40 < fVar2) << 0x1f | (uint)(fVar40 == fVar2) << 0x1e |
                 (uint)(fVar2 <= fVar40) << 0x1d;
        if (-1 < (int)uVar18) {
          fVar2 = fVar40;
        }
        pfRam200ec280[0x78] = fVar2;
      }
      else {
        pfRam200ec280[0x78] = fVar2;
      }
LAB_0c0d7e3c:
      pfVar3 = pfRam200ec280;
      bVar30 = (byte)(uVar18 >> 0x18);
      if (*(char *)((int)pfRam200ec280 + 0x72) == -0x30) {
        if (iRam200ec278 == 0) {
          uVar9 = 0xbf800000;
        }
        else {
          uVar9 = *(undefined4 *)(iRam200ec278 + 0x68);
        }
      }
      else {
        uVar9 = FUN_0c67e49c(pfRam200ec280[100],pfRam200ec280[0x65]);
      }
      uVar47 = FUN_0c67ddfc(uVar9);
      *(undefined8 *)(pfVar3 + 0x66) = uVar47;
      pfVar3[0x125] = (pfVar3[0x120] - pfVar3[0x126]) + pfVar3[0x125];
      pfVar3[0x126] = pfVar3[0x120];
      if (*(char *)(pfVar3 + 0x13) == '\0') {
        FUN_0c36f174(pfVar3[0x10]);
        pfVar3 = pfRam200ec280;
        bVar30 = bVar30 & 0xf;
        if (fVar39 != 1e-05 && fVar39 < 1e-05 == NAN(fVar39)) {
          *(undefined1 *)(pfRam200ec280 + 0x13) = 1;
          pfVar11 = pfVar3 + 0x125;
          *pfVar11 = *pfVar11 + pfVar3[0x10];
        }
      }
      fVar2 = (pfRam200ec280[0x120] + pfRam200ec280[7]) - pfRam200ec280[0x125];
      FUN_0c36f174(fVar2);
      if (fVar39 == 100.0 || fVar39 < 100.0 != NAN(fVar39)) {
        fVar39 = pfRam200ec280[0x78];
        if ((fVar39 == 3.0 || fVar39 < 3.0 != NAN(fVar39)) &&
           (-1 < (char)(bVar30 & 0xf | (byte)(((uint)(fVar39 < -3.0) << 0x1f) >> 0x18) |
                        (byte)(((uint)(fVar39 == -3.0) << 0x1e) >> 0x18) |
                       (byte)(((uint)(-3.0 <= fVar39) << 0x1d) >> 0x18)))) {
          if ((fVar39 == 1.0 || fVar39 < 1.0 != NAN(fVar39)) &&
             (-1 < (char)(bVar30 & 0xf | (byte)(((uint)(fVar39 < -1.0) << 0x1f) >> 0x18) |
                          (byte)(((uint)(fVar39 == -1.0) << 0x1e) >> 0x18) |
                         (byte)(((uint)(-1.0 <= fVar39) << 0x1d) >> 0x18)))) {
            return 0;
          }
          fVar40 = pfRam200ec280[0x125];
          fVar39 = 0.0011;
        }
        else {
          fVar40 = pfRam200ec280[0x125];
          fVar39 = 0.002;
        }
        pfRam200ec280[0x125] = fVar40 + fVar2 * fVar39;
      }
      else {
        pfRam200ec280[0x125] = pfRam200ec280[0x120] + pfRam200ec280[7];
      }
      return 0;
    }
    in_d1 = *(undefined8 *)(pfVar3 + 0x11a);
    in_d0 = *(undefined8 *)(pfVar3 + 0x118);
    iVar17 = FUN_0c0d88e8((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)in_d1,
                          (int)((ulonglong)in_d1 >> 0x20),in_stack_00000010,
                          (int)((ulonglong)in_d2 >> 0x20),in_stack_00000018,&uStack_e0,&uStack_d8);
    pfVar11 = pfRam200ec280;
    if (iVar17 == 0) {
      uVar6 = (undefined4)uStack_e0;
      uVar4 = uStack_e0._4_4_;
      iVar17 = FUN_0c67e3cc((undefined4)uStack_e0,uStack_e0._4_4_,0,0x40590000);
      if (((iVar17 != 0) && (iVar17 = FUN_0c67e390(uVar6,uVar4,0,0x412e8480), iVar17 != 0)) &&
         (*(char *)((int)pfVar11 + 0x23d) == '\0')) {
        uVar18 = (uint)*(byte *)((int)pfVar11 + 0x72);
        if (uVar18 < 0x10) {
          if (uVar18 == 0) {
            fVar39 = 80.0;
          }
          else {
            bVar29 = (0x8036U >> uVar18 & 1) == 0;
            fVar39 = (float)((uint)bVar29 * 0x42a00000 + (uint)!bVar29 * 0x42480000);
          }
        }
        else {
          fVar39 = (float)((uint)(uVar18 == 0xd0) * 0x42480000 + (uint)(uVar18 != 0xd0) * 0x42a00000
                          );
        }
        uVar44 = FUN_0c67ddfc(fVar2 * fVar39);
        iVar17 = FUN_0c67e3cc(uVar6,uVar4,(int)uVar44,(int)((ulonglong)uVar44 >> 0x20));
        if ((iVar17 == 0) ||
           (in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar2 < 4.999) << 0x1f |
                       (uint)(fVar2 == 4.999) << 0x1e | (uint)(4.999 <= fVar2) << 0x1d,
           -1 < (int)in_fpscr)) {
          uVar44 = FUN_0c67ddfc(fVar2 * 150.0);
          iVar17 = FUN_0c67e3cc(uVar6,uVar4,(int)uVar44,(int)((ulonglong)uVar44 >> 0x20));
          if ((iVar17 == 0) ||
             (uVar18 = in_fpscr & 0xfffffff | (uint)(fVar2 < 4.999) << 0x1f |
                       (uint)(fVar2 == 4.999) << 0x1e, in_fpscr = uVar18 | (uint)NAN(fVar2) << 0x1c,
             bVar30 = (byte)(uVar18 >> 0x18),
             (bool)(bVar30 >> 6 & 1) || bVar30 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)))
          goto LAB_0c0d5dbe;
        }
        *(undefined1 *)((int)pfVar11 + 0x23d) = 1;
        iVar17 = FUN_0c0d0738();
        if (iVar17 != 0) {
          uVar9 = 0x26f;
          goto LAB_0c0d5cd6;
        }
        pfVar11 = pfRam200ec280;
        pfVar11[0x6c] = 0.0;
        pfVar11[0x6d] = 0.0;
        pfVar11[0x6a] = 0.0;
        pfVar11[0x6b] = 0.0;
      }
      goto LAB_0c0d5dbe;
    }
    uVar9 = 0x26a;
LAB_0c0d5cd6:
    connected(2,iVar17,uVar9);
  }
  uVar9 = 0xb67;
LAB_0c0d59d6:
  connected(2,iVar17,uVar9);
  return iVar17;
LAB_0c0d754e:
  pfVar11 = pfRam200ec280;
  uVar18 = uVar23 & 0xff;
  pfVar3 = pfRam200ec280 + 0x1c;
  if (uVar18 == *(byte *)pfVar3 - 1) goto code_r0x0c0d755e;
  fVar39 = pfRam200ec280[0x2c];
  fVar2 = pfRam200ec280[0x31];
  puVar25 = (undefined8 *)((int)fVar39 + uVar18 * 8);
  uVar6 = (undefined4)((ulonglong)*puVar25 >> 0x20);
  uVar38 = (undefined4)*puVar25;
  uVar47 = FUN_0c67db3c(uVar38,uVar6,*(undefined4 *)(puVar25 + 1),
                        *(undefined4 *)((int)puVar25 + 0xc));
  puVar21 = (undefined4 *)((int)fVar2 + uVar18 * 8);
  uVar47 = _fusion_center_update_image
                     (*puVar21,puVar21[1],(int)uVar47,(int)((ulonglong)uVar47 >> 0x20));
  uVar4 = (undefined4)((ulonglong)uVar47 >> 0x20);
  uVar9 = (undefined4)uVar47;
  uVar47 = FUN_0c67ddfc(pfVar11[0x22]);
  iVar17 = FUN_0c67e390(uVar9,uVar4,(int)uVar47,(int)((ulonglong)uVar47 >> 0x20));
  if (iVar17 != 0) {
LAB_0c0d773a:
    iVar17 = FUN_0c0d0738();
    if (iVar17 == 0) goto LAB_0c0d75e8;
    uVar9 = 0x31a;
    goto LAB_0c0d75e2;
  }
  uVar47 = FUN_0c67ddfc(pfVar11[0x23]);
  iVar17 = FUN_0c67e3cc(uVar9,uVar4,(int)uVar47,(int)((ulonglong)uVar47 >> 0x20));
  if (iVar17 != 0) goto LAB_0c0d773a;
  if (uVar18 != 0) {
    iVar17 = uVar18 * 8 + -8;
    puVar21 = (undefined4 *)((int)fVar39 + iVar17);
    uVar47 = FUN_0c67db3c(*puVar21,puVar21[1],uVar38,uVar6);
    puVar21 = (undefined4 *)((int)fVar2 + iVar17);
    uVar47 = _fusion_center_update_image
                       (*puVar21,puVar21[1],(int)uVar47,(int)((ulonglong)uVar47 >> 0x20));
    uVar9 = FUN_0c67db3c((int)uVar47,(int)((ulonglong)uVar47 >> 0x20),uVar9,uVar4);
    in_d0 = FUN_0c36f158(uVar9);
    pfVar3 = pfRam200ec280;
    puVar20 = (undefined4 *)(iVar17 + (int)pfRam200ec280[0x2c]);
    puVar21 = (undefined4 *)((int)pfRam200ec280[0x2c] + uVar18 * 8);
    uVar47 = FUN_0c67db3c(*puVar20,puVar20[1],*puVar21,puVar21[1]);
    uVar43 = FUN_0c67ddfc(pfVar3[0x21]);
    uVar47 = _fusion_async_cb((int)uVar47,(int)((ulonglong)uVar47 >> 0x20),(int)uVar43,
                              (int)((ulonglong)uVar43 >> 0x20));
    iVar17 = FUN_0c67e3cc((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)uVar47,
                          (int)((ulonglong)uVar47 >> 0x20));
    if (iVar17 != 0) {
      iVar17 = FUN_0c0d0738();
      if (iVar17 == 0) goto LAB_0c0d75e8;
      uVar9 = 0x324;
      goto LAB_0c0d75e2;
    }
  }
  uVar23 = uVar23 + 1;
  goto LAB_0c0d754e;
code_r0x0c0d755e:
  pcVar1 = (char *)((int)pfRam200ec280 + 0x23d);
  bVar30 = *(char *)(pfRam200ec280 + 0x90) + 1;
  *(char *)(pfRam200ec280 + 0x90) = *(char *)(pfRam200ec280 + 0x90) + '\x01';
  if ((*pcVar1 != '\0') && (bVar30 < 2)) {
    if (bVar30 == 1) {
      iVar17 = *(byte *)pfVar3 + 0x1fffffff;
      pfVar3 = (float *)((int)pfVar11[0x2c] + iVar17 * 8);
      fVar2 = pfVar3[1];
      pfVar11[0x38] = *pfVar3;
      pfVar11[0x39] = fVar2;
      pfVar3 = (float *)((int)pfVar11[0x2d] + iVar17 * 8);
      fVar2 = pfVar3[1];
      pfVar11[0x3c] = *pfVar3;
      pfVar11[0x3d] = fVar2;
      pfVar3 = (float *)((int)pfVar11[0x2e] + iVar17 * 8);
      fVar2 = pfVar3[1];
      pfVar11[0x3a] = *pfVar3;
      pfVar11[0x3b] = fVar2;
      pfVar3 = (float *)((int)pfVar11[0x2f] + iVar17 * 8);
      fVar2 = pfVar3[1];
      pfVar11[0x3e] = *pfVar3;
      pfVar11[0x3f] = fVar2;
      pfVar3 = (float *)((int)pfVar11[0x30] + iVar17 * 8);
      fVar2 = pfVar3[1];
      pfVar11[0x40] = *pfVar3;
      pfVar11[0x41] = fVar2;
    }
    *(undefined1 *)(pfVar11 + 0x8f) = 0;
  }
  goto LAB_0c0d75e8;
}


