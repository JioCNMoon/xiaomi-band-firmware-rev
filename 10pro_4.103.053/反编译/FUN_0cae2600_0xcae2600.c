// FUN_0cae2600 @ 0xcae2600  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0cae26b8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

int FUN_0cae2600(void)

{
  char cVar1;
  ushort uVar2;
  short sVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  undefined4 uVar11;
  undefined1 uVar12;
  char cVar13;
  undefined2 uVar14;
  undefined4 uVar15;
  uint uVar16;
  uint uVar17;
  float *pfVar18;
  uint uVar19;
  undefined4 uVar20;
  undefined8 *puVar21;
  float *pfVar22;
  undefined4 uVar23;
  int iVar24;
  uint uVar25;
  undefined4 *puVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  byte bVar30;
  bool bVar31;
  byte bVar32;
  uint in_fpscr;
  undefined8 in_d0;
  longlong lVar33;
  ulonglong uVar34;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  float fVar35;
  float fVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  char cStack_b5;
  float fStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  undefined1 auStack_88 [8];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  
  iVar9 = iRam2013ea58;
  if (iRam2013ea58 == 0) {
    FUN_0caed17c(2,0xffffffff,0x5ff);
    return -1;
  }
  cStack_b5 = -1;
  cVar1 = *(char *)(iRam2013ea58 + 0x24c);
  fStack_b4 = 1.0;
  *(undefined8 *)(iRam2013ea58 + 0x158) = in_d0;
  *(undefined8 *)(iVar9 + 0x168) = in_d1;
  *(undefined8 *)(iVar9 + 0x160) = in_d2;
  *(undefined8 *)(iVar9 + 0x170) = in_d3;
  if (cVar1 == '\0') {
LAB_0cae3806:
    iVar9 = iRam2013ea58;
    *(undefined4 *)(iRam2013ea58 + 0x158) = 0;
    *(undefined4 *)(iVar9 + 0x15c) = 0;
    return 0;
  }
  iVar6 = FUN_0ca9d8f0(*(undefined4 *)(iVar9 + 0x1d0),*(undefined4 *)(iVar9 + 0x1d4),0,0x3ff00000);
  if (iVar6 == 0) {
    uVar37 = FUN_0ca9d09c();
  }
  else {
    *(undefined8 *)(iVar9 + 0x108) = in_d2;
    *(undefined8 *)(iVar9 + 0x110) = in_d1;
    uVar37 = 0x3ff0000000000000;
  }
  uStack_bc = (undefined4)((ulonglong)uVar37 >> 0x20);
  uStack_c0 = (undefined4)uVar37;
  iVar6 = FUN_0caed6d0((int)*(undefined8 *)(iVar9 + 0x108),
                       (int)((ulonglong)*(undefined8 *)(iVar9 + 0x108) >> 0x20),
                       (int)*(undefined8 *)(iVar9 + 0x110),&uStack_68,&uStack_60);
  uVar29 = uStack_64;
  uVar15 = uStack_68;
  iVar9 = iRam2013ea58;
  if (iVar6 == 0) {
    uVar37 = FUN_0ca9d35c(*(undefined4 *)(iRam2013ea58 + 0x8c));
    uVar37 = FUN_0ca9d40c((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),uStack_c0,uStack_bc);
    iVar6 = FUN_0ca9d8f0((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),uVar15,uVar29);
    if (iVar6 == 0) {
      *(undefined8 *)(iVar9 + 0x1d0) = in_d0;
      *(undefined8 *)(iVar9 + 0x108) = in_d2;
      *(undefined8 *)(iVar9 + 0x110) = in_d1;
      iVar6 = FUN_0caed348(iVar9 + 0x39c);
      if (iVar6 == 0) {
        iVar6 = FUN_0caed440(iRam2013ea58 + 0x39c,&uStack_78,&uStack_70);
        if (iVar6 == 0) {
          lVar33 = *(longlong *)(iRam2013ea58 + 0x130);
          uVar17 = (uint)((ulonglong)lVar33 >> 0x20);
          uVar27 = (undefined4)((ulonglong)in_d2 >> 0x20);
          FUN_0caed6d0((int)lVar33,uVar17,(int)*(undefined8 *)(iRam2013ea58 + 0x128),
                       (int)((ulonglong)*(undefined8 *)(iRam2013ea58 + 0x128) >> 0x20),
                       (int)uStack_70,uVar27,(int)uStack_78,&uStack_68,&uStack_60);
          iVar6 = FUN_0ca9d92c(uStack_68,uStack_64,0,0x40140000);
          iVar9 = iRam2013ea58;
          if (iVar6 == 0) {
            lVar33 = (ulonglong)uVar17 << 0x20;
          }
          else {
            fVar35 = *(float *)(iRam2013ea58 + 0x13c);
            puVar26 = (undefined4 *)(iRam2013ea58 + 0x140);
            *(float *)(iRam2013ea58 + 0x138) = fVar35;
            *(undefined4 *)(iVar9 + 0x13c) = *puVar26;
            *(undefined4 *)(iVar9 + 0x140) = *(undefined4 *)(iVar9 + 0x144);
            fVar7 = (float)FUN_0ca9d9fc((undefined4)uStack_60,uStack_60._4_4_);
            *(float *)(iVar9 + 0x144) = fVar7;
            FUN_0cae1788(fVar35 - fVar7);
            FUN_0c56156c();
          }
          iVar9 = iRam2013ea58;
          fVar7 = (float)lVar33;
          uVar4 = (undefined4)uStack_70;
          uVar5 = uStack_70._4_4_;
          uVar17 = (uint)*(ushort *)(iRam2013ea58 + 0x72);
          *(undefined4 *)(iRam2013ea58 + 0x130) = (undefined4)uStack_70;
          *(undefined4 *)(iVar9 + 0x134) = uStack_70._4_4_;
          uVar11 = (undefined4)uStack_78;
          uVar28 = uStack_78._4_4_;
          *(undefined4 *)(iVar9 + 0x128) = (undefined4)uStack_78;
          *(undefined4 *)(iVar9 + 300) = uStack_78._4_4_;
          if (0xf < uVar17) {
            if (uVar17 != 0xd0) {
              iVar6 = 0xffff;
              if (uVar17 == 0xffff) goto LAB_0cae2aa8;
              goto LAB_0cae283a;
            }
LAB_0cae287c:
            uVar25 = (uint)*(byte *)(iVar9 + 0x76);
            fVar7 = *(float *)(*(int *)(iVar9 + 0x468) + 0x20);
            if (uVar25 == 3) {
              uVar25 = in_fpscr & 0xfffffff;
              in_fpscr = uVar25 | (uint)(fVar7 < 1.5) << 0x1f | (uint)(fVar7 == 1.5) << 0x1e |
                         (uint)(1.5 <= fVar7) << 0x1d;
              if (-1 < (int)in_fpscr) {
                in_fpscr = uVar25 | (uint)(fVar7 < 2.0) << 0x1f;
                fVar7 = 8.5;
                bVar32 = (byte)(in_fpscr >> 0x1f);
                fVar35 = 8.0;
                goto LAB_0cae28b0;
              }
              fVar7 = 6.5;
            }
            else {
              if (uVar25 - 1 < 2) {
                uVar25 = in_fpscr & 0xfffffff;
                in_fpscr = uVar25 | (uint)(fVar7 < 1.5) << 0x1f | (uint)(fVar7 == 1.5) << 0x1e |
                           (uint)(1.5 <= fVar7) << 0x1d;
                if ((int)in_fpscr < 0) {
                  fVar7 = 4.0;
                  goto LAB_0cae28b6;
                }
                in_fpscr = uVar25 | (uint)(fVar7 < 2.0) << 0x1f;
                fVar7 = 5.0;
                bVar32 = (byte)(in_fpscr >> 0x1f);
                fVar35 = 0.5;
              }
              else if (uVar25 == 4) {
                uVar25 = in_fpscr & 0xfffffff;
                in_fpscr = uVar25 | (uint)(fVar7 < 1.5) << 0x1f | (uint)(fVar7 == 1.5) << 0x1e |
                           (uint)(1.5 <= fVar7) << 0x1d;
                if ((int)in_fpscr < 0) {
                  fVar7 = 5.0;
                  goto LAB_0cae28b6;
                }
                in_fpscr = uVar25 | (uint)(fVar7 < 2.0) << 0x1f;
                fVar7 = 5.5;
                bVar32 = (byte)(in_fpscr >> 0x1f);
                fVar35 = 1.0;
              }
              else {
                in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar7 < 2.0) << 0x1f;
                fVar7 = 5.0;
                bVar32 = (byte)(in_fpscr >> 0x1f);
                fVar35 = 1.5;
              }
LAB_0cae28b0:
              if (bVar32 == 0) {
                fVar7 = fVar35;
              }
            }
LAB_0cae28b6:
            if ((*(char *)(iVar9 + 0x638) != '\0') && (uVar17 != 0xd0)) {
              fVar7 = fVar7 + 14.0;
            }
            goto LAB_0cae28c8;
          }
          if (uVar17 == 0) {
LAB_0cae283a:
            uVar20 = *(undefined4 *)(iVar9 + 0x178);
            uVar23 = *(undefined4 *)(iVar9 + 0x17c);
            iVar6 = FUN_0ca9d8f0(uVar20,uVar23,0,0x40000000);
            if (iVar6 == 0) {
              iVar6 = FUN_0ca9d8f0(uVar20,uVar23,0,0x40080000);
              if (iVar6 == 0) {
                iVar6 = FUN_0ca9d8f0(uVar20,uVar23,0,0x40180000);
                if (iVar6 == 0) goto LAB_0cae2ad2;
                fVar7 = 2.0;
              }
              else {
                fVar7 = 5.0;
              }
            }
            else {
              fVar7 = 8.0;
            }
          }
          else {
            iVar6 = uVar17 - 1;
            switch(iVar6) {
            case 0:
            case 1:
            case 0xe:
              goto LAB_0cae287c;
            default:
              goto LAB_0cae283a;
            case 3:
            case 4:
              uVar17 = (uint)*(byte *)(iVar9 + 0x76);
              fVar7 = *(float *)(*(int *)(iVar9 + 0x468) + 0x20);
              if (uVar17 == 3) {
                uVar17 = in_fpscr & 0xfffffff;
                in_fpscr = uVar17 | (uint)(fVar7 < 1.5) << 0x1f | (uint)(fVar7 == 1.5) << 0x1e |
                           (uint)(1.5 <= fVar7) << 0x1d;
                if (-1 < (int)in_fpscr) {
                  in_fpscr = uVar17 | (uint)(fVar7 < 2.0) << 0x1f;
                  fVar7 = 8.5;
                  bVar32 = (byte)(in_fpscr >> 0x1f);
                  fVar35 = 8.0;
                  goto code_r0x0cae2a22;
                }
                fVar7 = 6.5;
              }
              else {
                if (uVar17 - 1 < 2) {
                  uVar17 = in_fpscr & 0xfffffff;
                  in_fpscr = uVar17 | (uint)(fVar7 < 1.5) << 0x1f | (uint)(fVar7 == 1.5) << 0x1e |
                             (uint)(1.5 <= fVar7) << 0x1d;
                  if ((int)in_fpscr < 0) {
                    fVar7 = 4.0;
                    goto code_r0x0cae2a28;
                  }
                  in_fpscr = uVar17 | (uint)(fVar7 < 2.0) << 0x1f;
                  fVar7 = 5.0;
                  bVar32 = (byte)(in_fpscr >> 0x1f);
                  fVar35 = 0.5;
                }
                else if (uVar17 == 4) {
                  uVar17 = in_fpscr & 0xfffffff;
                  in_fpscr = uVar17 | (uint)(fVar7 < 1.5) << 0x1f | (uint)(fVar7 == 1.5) << 0x1e |
                             (uint)(1.5 <= fVar7) << 0x1d;
                  if ((int)in_fpscr < 0) {
                    fVar7 = 5.0;
                    goto code_r0x0cae2a28;
                  }
                  in_fpscr = uVar17 | (uint)(fVar7 < 2.0) << 0x1f;
                  fVar7 = 5.5;
                  bVar32 = (byte)(in_fpscr >> 0x1f);
                  fVar35 = 1.0;
                }
                else {
                  in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar7 < 2.0) << 0x1f;
                  fVar7 = 5.0;
                  bVar32 = (byte)(in_fpscr >> 0x1f);
                  fVar35 = 1.5;
                }
code_r0x0cae2a22:
                if (bVar32 == 0) {
                  fVar7 = fVar35;
                }
              }
code_r0x0cae2a28:
              fVar7 = fVar7 + 1.0;
              break;
            case 5:
LAB_0cae2aa8:
              uVar14 = (undefined2)iVar6;
              uVar25 = in_fpscr & 0xfffffff | (uint)(fVar7 < 15.0) << 0x1f |
                       (uint)(fVar7 == 15.0) << 0x1e;
              in_fpscr = uVar25 | (uint)NAN(fVar7) << 0x1c;
              bVar32 = (byte)(uVar25 >> 0x18);
              bVar30 = bVar32 >> 7;
              bVar31 = (bool)(bVar32 >> 6 & 1);
              bVar32 = (byte)(in_fpscr >> 0x1c) & 1;
              if (!bVar31 && bVar30 == bVar32) {
                uVar14 = 5;
                uVar17 = *(uint *)(iVar9 + 0x468);
              }
              if (!bVar31 && bVar30 == bVar32) {
                *(undefined2 *)(uVar17 + 0x164) = uVar14;
              }
              sVar3 = *(short *)(*(int *)(iVar9 + 0x468) + 0x164);
              if (sVar3 < 1) {
                fVar7 = 1.5;
                break;
              }
              *(short *)(*(int *)(iVar9 + 0x468) + 0x164) = sVar3 + -1;
LAB_0cae2ad2:
              fVar7 = 1.0;
            }
          }
LAB_0cae28c8:
          cVar1 = *(char *)(iVar9 + 0x76);
          if (cVar1 == '\x05') {
            iVar6 = 0x3f000000;
          }
          else {
            iVar6 = (uint)(cVar1 == '\x06') * 0x3fc00000 + (uint)(cVar1 != '\x06') * (int)fVar7;
          }
          iVar8 = FUN_0ca9d92c(uVar15,uVar29,0,0x40490000);
          if (iVar8 != 0) {
            puVar21 = (undefined8 *)**(undefined4 **)(iVar9 + 0x368);
            uVar37 = FUN_0ca9d40c(uVar11,uVar28,0,0x408f4000);
            *puVar21 = uVar37;
            puVar21 = *(undefined8 **)(*(int *)(iVar9 + 0x368) + 4);
            uVar37 = FUN_0ca9d40c(uVar4,uVar5,0,0x408f4000);
            *puVar21 = uVar37;
          }
          uVar15 = FUN_0ca9d35c(iVar6);
          iVar6 = FUN_0caee486(uVar15,*(undefined4 *)(iVar9 + 0x300),*(undefined4 *)(iVar9 + 0x304),
                               *(undefined4 *)(iVar9 + 0x308));
          if (iVar6 == 0) {
            fVar7 = (float)uStack_78;
            iVar6 = FUN_0caed3dc(fVar7,(int)((ulonglong)lVar33 >> 0x20),(int)uStack_70,
                                 iRam2013ea58 + 0x2d0);
            if (iVar6 == 0) {
              iVar6 = FUN_0caed440(iRam2013ea58 + 0x2d0,&uStack_a8,&uStack_b0);
              uVar29 = uStack_a8;
              uVar15 = uStack_b0;
              if (iVar6 == 0) {
                uVar37 = CONCAT44(uStack_ac,uStack_b0);
                uVar40 = CONCAT44(uStack_a4,uStack_a8);
                if (iRam2013ea58 == 0) {
                  FUN_0caed17c(2,0xffffffff,0x51f);
                  iVar6 = -1;
LAB_0cae2b48:
                  uVar15 = 0x618;
                  goto LAB_0cae26d0;
                }
                if (*(char *)(iRam2013ea58 + 0x58) == '\0') {
                  uStack_78 = 0;
                  uStack_70 = 0;
                  uVar34 = *(ulonglong *)(iRam2013ea58 + 0x118);
                  iVar6 = FUN_0caed6d0((int)uVar34,(int)(uVar34 >> 0x20),
                                       (int)*(undefined8 *)(iRam2013ea58 + 0x120),
                                       (int)((ulonglong)*(undefined8 *)(iRam2013ea58 + 0x120) >>
                                            0x20),uStack_b0,uVar27,uStack_a8,&uStack_a0,&uStack_98);
                  iVar9 = iRam2013ea58;
                  if (iVar6 != 0) {
                    uVar15 = 0x527;
LAB_0cae2b8e:
                    FUN_0caed17c(2,iVar6,uVar15);
                    goto LAB_0cae2b48;
                  }
                  uVar11 = (undefined4)((ulonglong)*(undefined8 *)(iRam2013ea58 + 0x150) >> 0x20);
                  uVar28 = (undefined4)*(undefined8 *)(iRam2013ea58 + 0x150);
                  iVar8 = *(int *)(iRam2013ea58 + 0x468);
                  iVar6 = FUN_0ca9d92c(uVar28,uVar11,0,0xc058c000);
                  uStack_a0 = CONCAT44(uStack_a0._4_4_,(undefined4)uStack_a0);
                  if (iVar6 != 0) {
                    fVar7 = *(float *)(iVar8 + 0x40);
                    uVar17 = in_fpscr & 0xfffffff | (uint)(fVar7 < 50.0) << 0x1f |
                             (uint)(fVar7 == 50.0) << 0x1e;
                    in_fpscr = uVar17 | (uint)NAN(fVar7) << 0x1c;
                    bVar32 = (byte)(uVar17 >> 0x18);
                    uStack_a0 = CONCAT44(uStack_a0._4_4_,(undefined4)uStack_a0);
                    if ((!(bool)(bVar32 >> 6 & 1) && bVar32 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))
                       && (uStack_a0 = CONCAT44(uStack_a0._4_4_,(undefined4)uStack_a0),
                          *(short *)(iVar9 + 0x72) != 0xd0)) {
                      uVar34 = *(ulonglong *)(iVar9 + 0x148);
                      iVar6 = FUN_0caed6d0((int)uVar34,(int)(uVar34 >> 0x20),uVar28,uVar11,uVar15,
                                           uVar27,uVar29,&uStack_78,&uStack_70);
                      if (iVar6 != 0) {
                        uVar15 = 0x52a;
                        goto LAB_0cae2b8e;
                      }
                      uVar27 = (undefined4)uStack_78;
                      uVar28 = uStack_78._4_4_;
                      fVar7 = *(float *)(*(int *)(iRam2013ea58 + 0x468) + 0x40);
                      uVar38 = FUN_0ca9d35c(fVar7 + 10.0);
                      iVar9 = FUN_0ca9d8f0((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),uVar27,
                                           uVar28);
                      if (iVar9 != 0) {
                        uVar38 = FUN_0ca9d35c(fVar7 + 500.0);
                        iVar9 = FUN_0ca9d8f0(uVar27,uVar28,(int)uVar38,
                                             (int)((ulonglong)uVar38 >> 0x20));
                        if (iVar9 != 0) {
                          uVar38 = FUN_0ca9d35c(fVar7 + fVar7);
                          iVar9 = FUN_0ca9d8f0(uVar27,uVar28,(int)uVar38,
                                               (int)((ulonglong)uVar38 >> 0x20));
                          if (iVar9 != 0) {
                            uVar38 = FUN_0ca9d35c(fVar7);
                            uVar38 = FUN_0ca9d09c(uVar27,uVar28,(int)uVar38,
                                                  (int)((ulonglong)uVar38 >> 0x20));
                            uStack_a0 = FUN_0ca9d0a0((undefined4)uStack_a0,uStack_a0._4_4_,
                                                     (int)uVar38,(int)((ulonglong)uVar38 >> 0x20));
                          }
                        }
                      }
                    }
                  }
                  iVar9 = iRam2013ea58;
                  *(undefined4 *)(*(int *)(iRam2013ea58 + 0x468) + 0x40) = 0;
                  iVar6 = FUN_0ca9d92c(*(undefined4 *)(iVar9 + 0x158),*(undefined4 *)(iVar9 + 0x15c)
                                       ,0,0x3ff00000);
                  if (iVar6 == 0) {
                    uStack_90 = 0;
                  }
                  else {
                    iVar6 = FUN_0caed6d0(uVar15,(int)(uVar34 >> 0x20),uVar29,uVar11,
                                         (int)*(undefined8 *)(iVar9 + 0x160),
                                         (int)((ulonglong)*(undefined8 *)(iVar9 + 0x160) >> 0x20),
                                         (int)*(undefined8 *)(iVar9 + 0x168),&uStack_90,auStack_88);
                    if (iVar6 != 0) {
                      uVar15 = 0x535;
                      goto LAB_0cae2b8e;
                    }
                  }
                  iVar9 = iRam2013ea58;
                  uVar2 = *(ushort *)(iRam2013ea58 + 600);
                  uVar38 = uStack_a0;
                  if (uVar2 < 6) {
                    iVar6 = FUN_0ca9d92c((int)*(undefined8 *)(iRam2013ea58 + 0x268),
                                         (int)((ulonglong)*(undefined8 *)(iRam2013ea58 + 0x268) >>
                                              0x20),0,0xc057c000);
                    uVar38 = uStack_a0;
                    if (iVar6 != 0) {
                      *(ushort *)(iVar9 + 600) = uVar2 + 1;
                      if (uVar2 == 0) {
                        *(undefined1 *)(iVar9 + 0x256) = 0;
                      }
                      if (*(char *)(iVar9 + 0x24e) == '\0') {
                        uVar34 = *(ulonglong *)(iVar9 + 0x260) & 0xffffffff;
                        FUN_0caed6d0((int)*(ulonglong *)(iVar9 + 0x260),&uStack_80,auStack_88);
                        iVar9 = iRam2013ea58;
                        iVar8 = *(int *)(iRam2013ea58 + 0x468);
                        iVar6 = FUN_0ca9d92c(*(undefined4 *)(iVar8 + 0x38),
                                             *(undefined4 *)(iVar8 + 0x3c),0,0);
                        uVar38 = uStack_a0;
                        if (iVar6 == 0) {
LAB_0cae2d90:
                          if (*(char *)(iVar9 + 0x256) != '\x01') goto LAB_0cae2d98;
                        }
                        else {
                          iVar6 = FUN_0ca9d92c(uStack_80,uStack_7c,0,0x40240000);
                          uVar38 = uStack_a0;
                          if (iVar6 == 0) goto LAB_0cae2d90;
                          *(undefined1 *)(iVar9 + 0x256) = 1;
                        }
                        uVar38 = *(undefined8 *)(iVar8 + 0x38);
                        uStack_90 = 0;
                        *(undefined8 *)(iVar9 + 0x1b8) = 0;
                      }
                    }
                  }
LAB_0cae2d98:
                  iVar9 = iRam2013ea58;
                  uStack_a0._4_4_ = (undefined4)((ulonglong)uVar38 >> 0x20);
                  uStack_a0._0_4_ = (undefined4)uVar38;
                  fVar35 = (float)uVar34;
                  uVar15 = (undefined4)uStack_90;
                  uVar29 = uStack_90._4_4_;
                  uVar39 = FUN_0ca9d0a0((undefined4)uStack_90,uStack_90._4_4_,(undefined4)uStack_a0,
                                        uStack_a0._4_4_);
                  uStack_a0 = uVar38;
                  uVar38 = FUN_0ca9d09c((int)uVar39,(int)((ulonglong)uVar39 >> 0x20),
                                        *(undefined4 *)(iVar9 + 0x1b8),
                                        *(undefined4 *)(iVar9 + 0x1bc));
                  uVar38 = FUN_0ca9d0a0((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),
                                        *(undefined4 *)(iVar9 + 0x1c0),
                                        *(undefined4 *)(iVar9 + 0x1c4));
                  uVar27 = (undefined4)((ulonglong)uVar38 >> 0x20);
                  *(undefined8 *)(iVar9 + 0x1c0) = uVar38;
                  *(undefined4 *)(iVar9 + 0x1b8) = uVar15;
                  *(undefined4 *)(iVar9 + 0x1bc) = uVar29;
                  iVar6 = FUN_0ca9d918((int)uVar38,uVar27,0,0);
                  if (iVar6 != 0) {
                    uVar38 = FUN_0ca9d0a0(*(undefined4 *)(iVar9 + 400),
                                          *(undefined4 *)(iVar9 + 0x194),(int)uVar38,uVar27);
                    *(undefined8 *)(iVar9 + 0x1c0) = 0;
                    *(undefined8 *)(iVar9 + 400) = uVar38;
                  }
                  uVar15 = FUN_0ca9d9fc(uStack_98,uStack_94);
                  *(undefined4 *)(iVar9 + 0x1ec) = uVar15;
                  *(undefined8 *)(iVar9 + 0x120) = uVar40;
                  *(undefined8 *)(iVar9 + 0x118) = uVar37;
                  *(undefined8 *)(iVar9 + 0x150) = uVar40;
                  *(undefined8 *)(iVar9 + 0x148) = uVar37;
                  *(undefined8 *)(*(int *)(iVar9 + 0x468) + 0x38) = 0;
                  fVar10 = (float)FUN_0ca9d9fc(*(undefined4 *)(iVar9 + 400),
                                               *(undefined4 *)(iVar9 + 0x194));
                  fVar36 = *(float *)(iVar9 + 0x1ec);
                  func_0x0cbbb490(iVar9 + 0x56c,(float *)(iVar9 + 0x568),0x24);
                  func_0x0cbbb490(iVar9 + 0x594,(float *)(iVar9 + 0x590),0x24);
                  func_0x0cbbb490(iVar9 + 0x4d0,iVar9 + 0x4c8,0x48);
                  uVar12 = 0x48;
                  iVar6 = func_0x0cbbb490(iVar9 + 0x520,iVar9 + 0x518);
                  *(float *)(iVar9 + 0x568) = fVar36;
                  *(float *)(iVar9 + 0x590) = fVar10;
                  *(undefined8 *)(iVar9 + 0x4c8) = uVar37;
                  *(undefined8 *)(iVar6 + -8) = uVar40;
                  if (*(char *)(iVar9 + 0x636) < '\n') {
                    *(char *)(iVar9 + 0x636) = *(char *)(iVar9 + 0x636) + '\x01';
                  }
                  fVar7 = fVar35;
                  if (9 < *(char *)(iVar9 + 0x636)) {
                    iVar9 = iVar9 + *(char *)(iVar9 + 0x636) * 4;
                    FUN_0cae1788(fVar36 - *(float *)(iVar9 + 0x564));
                    FUN_0c56156c(fVar35 / (fVar10 - *(float *)(iVar9 + 0x58c)));
                    iVar9 = iRam2013ea58;
                    pfVar22 = (float *)(iRam2013ea58 + 0x5d8);
                    fVar7 = *pfVar22;
                    uVar17 = in_fpscr & 0xfffffff;
                    uVar25 = uVar17 | (uint)(fVar7 < 3000.0) << 0x1f |
                             (uint)(fVar7 == 3000.0) << 0x1e;
                    in_fpscr = uVar25 | (uint)NAN(fVar7) << 0x1c;
                    bVar32 = (byte)(uVar25 >> 0x18);
                    if (!(bool)(bVar32 >> 6 & 1) && bVar32 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                      *pfVar22 = fVar35;
                    }
                    cVar1 = *(char *)(iVar9 + 0x635);
                    if (cVar1 == '\0') {
                      in_fpscr = uVar17 | (uint)(fVar35 < 0.25) << 0x1f |
                                 (uint)(fVar35 == 0.25) << 0x1e | (uint)(0.25 <= fVar35) << 0x1d;
                      if ((int)in_fpscr < 0) {
                        uVar12 = 1;
                      }
                      if (-1 < (int)in_fpscr) {
                        uVar12 = 2;
                      }
                      *(undefined1 *)(iVar9 + 0x635) = uVar12;
                      goto LAB_0cae2eea;
                    }
                    if (cVar1 == '\x01') {
                      uVar17 = uVar17 | (uint)(fVar35 < 1.3) << 0x1f | (uint)(fVar35 == 1.3) << 0x1e
                      ;
                      in_fpscr = uVar17 | (uint)NAN(fVar35) << 0x1c;
                      bVar32 = (byte)(uVar17 >> 0x18);
                      if (!(bool)(bVar32 >> 6 & 1) && bVar32 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))
                      goto LAB_0cae3058;
LAB_0cae3028:
                      *(undefined1 *)(iVar9 + 0x634) = 0;
                    }
                    else {
                      if (cVar1 != '\x02') goto LAB_0cae3028;
                      in_fpscr = uVar17 | (uint)(fVar35 < 0.25) << 0x1f |
                                 (uint)(fVar35 == 0.25) << 0x1e | (uint)(0.25 <= fVar35) << 0x1d;
                      if (-1 < (int)in_fpscr) {
                        fVar7 = fVar35 * *pfVar22;
                        in_fpscr = uVar17 | (uint)(fVar7 < 0.0001) << 0x1f |
                                   (uint)(fVar7 == 0.0001) << 0x1e | (uint)(0.0001 <= fVar7) << 0x1d
                        ;
                        if (-1 < (int)in_fpscr) goto LAB_0cae3028;
                      }
LAB_0cae3058:
                      bVar32 = *(char *)(iVar9 + 0x634) + 1;
                      *(char *)(iVar9 + 0x634) = *(char *)(iVar9 + 0x634) + '\x01';
                      if (bVar32 == 1) {
                        iVar6 = iVar9 + *(char *)(iVar9 + 0x636) * 8;
                        uVar15 = *(undefined4 *)(iVar6 + 0x4c4);
                        *(undefined4 *)(iVar9 + 0x5e0) = *(undefined4 *)(iVar6 + 0x4c0);
                        *(undefined4 *)(iVar9 + 0x5e4) = uVar15;
                        uVar15 = *(undefined4 *)(iVar6 + 0x514);
                        *(undefined4 *)(iVar9 + 0x5e8) = *(undefined4 *)(iVar6 + 0x510);
                        *(undefined4 *)(iVar9 + 0x5ec) = uVar15;
                        if (cVar1 != '\x02') goto LAB_0cae2eea;
LAB_0cae3096:
                        fVar7 = fVar35 * *pfVar22;
                        in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar7 < 0.0001) << 0x1f |
                                   (uint)(fVar7 == 0.0001) << 0x1e | (uint)(0.0001 <= fVar7) << 0x1d
                        ;
                        if (-1 < (int)in_fpscr) goto LAB_0cae30ac;
                        *(undefined1 *)(iVar9 + 0x634) = 3;
                      }
                      else {
                        if (cVar1 == '\x02') goto LAB_0cae3096;
LAB_0cae30ac:
                        if (bVar32 < 3) goto LAB_0cae2eea;
                      }
                      uVar17 = *(uint *)(iVar9 + 0x630);
                      if (uVar17 == 0) {
LAB_0cae3178:
                        iVar9 = iRam2013ea58;
                        uVar17 = *(uint *)(iRam2013ea58 + 0x630);
                        if (*(char *)(iRam2013ea58 + 0x635) == '\x01') {
                          uVar12 = 2;
                        }
                        else {
                          uVar12 = 1;
                        }
                        iVar6 = iRam2013ea58 + 0x5f0;
                        *(undefined1 *)(iRam2013ea58 + 0x635) = uVar12;
                        uVar37 = *(undefined8 *)(iVar9 + 0x5e0);
                        uVar15 = *(undefined4 *)(iVar9 + 0x5e8);
                        uVar29 = *(undefined4 *)(iVar9 + 0x5ec);
                        if (uVar17 < 4) {
                          iVar6 = iVar9 + uVar17 * 8;
                          *(undefined8 *)(iVar6 + 0x5f0) = uVar37;
                          *(undefined4 *)(iVar6 + 0x610) = uVar15;
                          *(undefined4 *)(iVar6 + 0x614) = uVar29;
                        }
                        else {
                          func_0x0cbbb490(iVar6,iVar9 + 0x5f8,0x18);
                          iVar6 = func_0x0cbbb490(iVar9 + 0x610,iVar9 + 0x618,0x18);
                          *(undefined8 *)(iVar6 + -8) = uVar37;
                          *(undefined4 *)(iVar9 + 0x628) = uVar15;
                          *(undefined4 *)(iVar9 + 0x62c) = uVar29;
                        }
                        iVar6 = 0;
                        *(uint *)(iVar9 + 0x630) = uVar17 + 1;
                        *(undefined1 *)(iVar9 + 0x634) = 0;
                        if (3 < uVar17 + 1) {
                          do {
                            iVar9 = iRam2013ea58 + iVar6 * 8;
                            iVar24 = iVar6 + 1;
                            iVar8 = iRam2013ea58 + iVar24 * 8;
                            uVar38 = *(undefined8 *)(iVar8 + 0x5f0);
                            uVar40 = *(undefined8 *)(iVar9 + 0x610);
                            uVar37 = *(undefined8 *)(iVar9 + 0x5f0);
                            FUN_0caed6d0((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),(int)uVar40,
                                         (int)((ulonglong)uVar40 >> 0x20),(int)uVar38,
                                         (int)((ulonglong)uVar38 >> 0x20),
                                         (int)*(undefined8 *)(iVar8 + 0x610),&uStack_60,&uStack_68);
                            uVar15 = FUN_0ca9d9fc((undefined4)uStack_60,uStack_60._4_4_);
                            iVar9 = iRam2013ea58;
                            iVar6 = iRam2013ea58 + iVar6 * 4;
                            *(undefined4 *)(iVar6 + 0x5b8) = uVar15;
                            uVar15 = FUN_0ca9d9fc(uStack_68,uStack_64);
                            *(undefined4 *)(iVar6 + 0x5c8) = uVar15;
                            iVar6 = iVar24;
                          } while (iVar24 != 3);
                          uVar34 = *(ulonglong *)(iVar9 + 0x608);
                          fVar7 = (float)uVar34;
                          FUN_0caed6d0(fVar7,(int)(uVar34 >> 0x20),
                                       (int)*(undefined8 *)(iVar9 + 0x628),
                                       (int)((ulonglong)*(undefined8 *)(iVar9 + 0x628) >> 0x20),
                                       (int)*(undefined8 *)(iVar9 + 0x5f0),
                                       (int)((ulonglong)*(undefined8 *)(iVar9 + 0x5f0) >> 0x20),
                                       (int)*(undefined8 *)(iVar9 + 0x610),&uStack_60,&uStack_68);
                          uVar15 = FUN_0ca9d9fc((undefined4)uStack_60,uStack_60._4_4_);
                          iVar9 = iRam2013ea58;
                          *(undefined4 *)(iRam2013ea58 + 0x5c4) = uVar15;
                          uVar15 = FUN_0ca9d9fc(uStack_68,uStack_64);
                          *(undefined4 *)(iVar9 + 0x5d4) = uVar15;
                          FUN_0c56156c(*(float *)(iVar9 + 0x5b8) - 80.0);
                          uVar17 = in_fpscr & 0xfffffff | (uint)(fVar7 < 40.0) << 0x1f |
                                   (uint)(fVar7 == 40.0) << 0x1e | (uint)(40.0 <= fVar7) << 0x1d;
                          if ((int)uVar17 < 0) {
                            FUN_0c56156c(*(float *)(iRam2013ea58 + 0x5bc) - 80.0);
                            uVar17 = uVar17 & 0xfffffff | (uint)(fVar7 < 40.0) << 0x1f |
                                     (uint)(fVar7 == 40.0) << 0x1e | (uint)(40.0 <= fVar7) << 0x1d;
                            if (-1 < (int)uVar17) goto LAB_0cae32a4;
                            FUN_0c56156c(*(float *)(iRam2013ea58 + 0x5c0) - 80.0);
                            uVar17 = uVar17 & 0xfffffff | (uint)(fVar7 < 40.0) << 0x1f |
                                     (uint)(fVar7 == 40.0) << 0x1e | (uint)(40.0 <= fVar7) << 0x1d;
                            if (-1 < (int)uVar17) goto LAB_0cae32a4;
                            FUN_0c56156c(*(float *)(iRam2013ea58 + 0x5c4) - 80.0);
                            uVar17 = uVar17 & 0xfffffff | (uint)(fVar7 < 40.0) << 0x1f |
                                     (uint)(fVar7 == 40.0) << 0x1e | (uint)(40.0 <= fVar7) << 0x1d;
                            uVar25 = (uint)((int)uVar17 < 0);
                          }
                          else {
LAB_0cae32a4:
                            uVar25 = 0;
                          }
                          FUN_0cae1788(*(float *)(iRam2013ea58 + 0x5c8) -
                                       *(float *)(iRam2013ea58 + 0x5cc));
                          FUN_0c56156c(fVar7 - 90.0);
                          FUN_0cae1788(*(float *)(iRam2013ea58 + 0x5cc) -
                                       *(float *)(iRam2013ea58 + 0x5d0));
                          FUN_0c56156c(fVar7 - 90.0);
                          FUN_0cae1788(*(float *)(iRam2013ea58 + 0x5d0) -
                                       *(float *)(iRam2013ea58 + 0x5d4));
                          FUN_0c56156c(fVar7 - 90.0);
                          FUN_0cae1788(*(float *)(iRam2013ea58 + 0x5d4) -
                                       *(float *)(iRam2013ea58 + 0x5c8));
                          FUN_0c56156c(fVar7 - 90.0);
                          FUN_0c56156c(*(float *)(iRam2013ea58 + 0x5b8) -
                                       *(float *)(iRam2013ea58 + 0x5bc));
                          in_fpscr = uVar17 & 0xfffffff | (uint)(fVar7 < 40.0) << 0x1f |
                                     (uint)(fVar7 == 40.0) << 0x1e | (uint)(40.0 <= fVar7) << 0x1d;
                          if ((int)in_fpscr < 0) {
                            pfVar22 = (float *)(iRam2013ea58 + 0x5c0);
                            pfVar18 = (float *)(iRam2013ea58 + 0x5c4);
                            FUN_0c56156c(*pfVar22 - *pfVar18);
                            uVar17 = in_fpscr & 0xfffffff;
                            uVar16 = uVar17 | (uint)(fVar7 < 30.0) << 0x1f |
                                     (uint)(fVar7 == 30.0) << 0x1e | (uint)(30.0 <= fVar7) << 0x1d;
                            if ((int)uVar16 < 0) {
                              pfVar18 = (float *)0x1;
                            }
                            if (-1 < (int)uVar16) {
                              pfVar18 = (float *)0x0;
                            }
                            uVar16 = uVar17 | (uint)(fVar7 < 30.0) << 0x1f |
                                     (uint)(fVar7 == 30.0) << 0x1e | (uint)(30.0 <= fVar7) << 0x1d;
                            uVar19 = (uint)pfVar18 & 1;
                            if (-1 < (int)(uVar17 | (uint)(fVar7 < 30.0) << 0x1f |
                                           (uint)(fVar7 == 30.0) << 0x1e |
                                          (uint)(30.0 <= fVar7) << 0x1d)) {
                              uVar19 = 0;
                            }
                            if ((int)uVar16 < 0) {
                              pfVar22 = (float *)0x1;
                            }
                            if (-1 < (int)uVar16) {
                              pfVar22 = (float *)0x0;
                            }
                            in_fpscr = uVar17 | (uint)(fVar7 < 40.0) << 0x1f |
                                       (uint)(fVar7 == 40.0) << 0x1e | (uint)(40.0 <= fVar7) << 0x1d
                            ;
                            uVar16 = (uint)pfVar22 & 1;
                            if (-1 < (int)(uVar17 | (uint)(fVar7 < 30.0) << 0x1f |
                                           (uint)(fVar7 == 30.0) << 0x1e |
                                          (uint)(30.0 <= fVar7) << 0x1d)) {
                              uVar16 = 0;
                            }
                            uVar16 = uVar19 & uVar25 & uVar16;
                            if (-1 < (int)in_fpscr) {
                              uVar16 = 0;
                            }
                            if (uVar16 == 0) goto LAB_0cae3474;
                            *(undefined1 *)(iRam2013ea58 + 0x637) = 0;
                          }
                          else {
LAB_0cae3474:
                            *(char *)(iRam2013ea58 + 0x637) =
                                 *(char *)(iRam2013ea58 + 0x637) + '\x01';
                          }
                          iVar9 = iRam2013ea58;
                          bVar31 = 3 < *(byte *)(iRam2013ea58 + 0x637);
                          if (bVar31) {
                            *(undefined1 *)(iRam2013ea58 + 0x637) = 4;
                          }
                          *(bool *)(iVar9 + 0x638) = !bVar31;
                        }
                      }
                      else {
                        if (2 < uVar17) {
                          uVar17 = 3;
                        }
                        iVar9 = iVar9 + uVar17 * 8;
                        uVar34 = *(ulonglong *)(iVar9 + 0x5f0);
                        FUN_0caed6d0((int)uVar34,(int)(uVar34 >> 0x20),
                                     (int)*(undefined8 *)(iVar9 + 0x610),&uStack_68,&uStack_60);
                        uVar29 = uStack_64;
                        uVar15 = uStack_68;
                        iVar6 = FUN_0ca9d8f0(uStack_68,uStack_64,0x60000000,0x40426666);
                        iVar9 = iRam2013ea58;
                        if (iVar6 == 0) {
                          if (*(char *)(iRam2013ea58 + 0x635) == '\x01') {
                            iVar9 = FUN_0ca9d8f0(uVar15,uVar29,0xc0000000,0x4053d8f5);
                            if (iVar9 != 0) goto LAB_0cae2eea;
                          }
                          goto LAB_0cae3178;
                        }
                        if (*(int *)(iRam2013ea58 + 0x630) == 1) {
                          *(undefined4 *)(iRam2013ea58 + 0x5d8) = 0x45610000;
                          *(undefined4 *)(iVar9 + 0x630) = 0;
                          *(undefined2 *)(iVar9 + 0x634) = 0;
                          *(undefined1 *)(iVar9 + 0x636) = 0xff;
                        }
                      }
                    }
LAB_0cae2eea:
                    fVar7 = (float)uVar34;
                    *(float *)(iRam2013ea58 + 0x5d8) = fVar35;
                  }
                }
                iVar9 = iRam2013ea58;
                if (*(short *)(iRam2013ea58 + 0x72) == 0xd0) {
                  FUN_0ca9d9fc(*(undefined4 *)(iRam2013ea58 + 0x1b8),
                               *(undefined4 *)(iRam2013ea58 + 0x1bc));
                  FUN_0ca9d9fc(*(undefined4 *)(iVar9 + 400),*(undefined4 *)(iVar9 + 0x194));
                  FUN_0caeafd8(&uStack_80,&uStack_78,&fStack_b4,&cStack_b5);
                  uStack_b0 = uStack_80;
                  uStack_ac = uStack_7c;
                  uStack_a8 = (undefined4)uStack_78;
                  uStack_a4 = uStack_78._4_4_;
                  if (*(short *)(iRam2013ea58 + 0x2b2) != *(short *)(iRam2013ea58 + 0x2b4)) {
                    FUN_0caed04c();
                    uVar37 = FUN_0ca9d35c(fVar7);
                    *(undefined8 *)(iRam2013ea58 + 0x198) = uVar37;
                  }
                  fVar7 = fStack_b4;
                  iVar9 = iRam2013ea58;
                  fVar35 = *(float *)(iRam2013ea58 + 0x2a8);
                  uVar17 = in_fpscr & 0xfffffff | (uint)(fVar35 < 0.65) << 0x1f |
                           (uint)(fVar35 == 0.65) << 0x1e | (uint)(0.65 <= fVar35) << 0x1d;
                  bVar32 = (byte)(uVar17 >> 0x18);
                  *(undefined2 *)(iRam2013ea58 + 0x2b4) = *(undefined2 *)(iRam2013ea58 + 0x2b2);
                  if (((int)uVar17 < 0) ||
                     (bVar32 = (byte)((in_fpscr & 0xfffffff) >> 0x18),
                     fVar35 != 1.5 && fVar35 < 1.5 == NAN(fVar35))) {
                    *(undefined4 *)(iVar9 + 0x2a8) = 0x3f800000;
                  }
                  if ((fStack_b4 != 0.65 && fStack_b4 < 0.65 == NAN(fStack_b4)) &&
                     ((char)(bVar32 & 0xf | (byte)(((uint)(fStack_b4 < 1.5) << 0x1f) >> 0x18) |
                             (byte)(((uint)(fStack_b4 == 1.5) << 0x1e) >> 0x18) |
                            (byte)(((uint)(1.5 <= fStack_b4) << 0x1d) >> 0x18)) < '\0')) {
                    iVar9 = FUN_0caed028();
                    *(float *)(iRam2013ea58 + 0x2a8) =
                         *(float *)(iRam2013ea58 + 0x2a8) +
                         (fVar7 - *(float *)(iRam2013ea58 + 0x2a8)) *
                         (float)((uint)(iVar9 == 0) * 0x3c23d70a + (uint)(iVar9 != 0) * 0x3ba3d70a);
                  }
                }
                if (iRam2013ea58 == 0) {
                  FUN_0caed17c(2,0xffffffff,0x5a3);
                  iVar6 = -1;
                }
                else {
                  uStack_60._0_4_ = 0;
                  uStack_60._4_4_ = 0;
                  iVar6 = FUN_0caed664(iRam2013ea58 + 0x39c,&uStack_60);
                  uVar29 = uStack_60._4_4_;
                  uVar15 = (undefined4)uStack_60;
                  iVar9 = iRam2013ea58;
                  if (iVar6 == 0) {
                    iVar6 = FUN_0ca9d92c((undefined4)uStack_60,uStack_60._4_4_,0,0x40180000);
                    uStack_c8 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
                    if (iVar6 != 0) {
                      puVar26 = *(undefined4 **)(iVar9 + 0xc0);
                      uVar37 = FUN_0ca9d0a0(*puVar26,puVar26[1],puVar26[2],puVar26[3]);
                      uVar37 = FUN_0ca9d0a0((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),puVar26[4],
                                            puVar26[5]);
                      uVar37 = FUN_0ca9d0a0((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),puVar26[6],
                                            puVar26[7]);
                      FUN_0ca9d40c((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),0,0x3fd00000);
                      fVar7 = (float)FUN_0ca9d9fc();
                      uVar37 = FUN_0ca9d35c(fVar7 + 3.0);
                      iVar6 = FUN_0ca9d92c(uVar15,uVar29,(int)uVar37,
                                           (int)((ulonglong)uVar37 >> 0x20));
                      uStack_c8 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
                      if (iVar6 != 0) {
                        uVar37 = FUN_0ca9d35c(fVar7 * 1.5);
                        iVar6 = FUN_0ca9d92c(uVar15,uVar29,(int)uVar37,
                                             (int)((ulonglong)uVar37 >> 0x20));
                        uStack_c8 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
                        if (iVar6 != 0) {
                          uVar37 = FUN_0ca9d0a0(*(undefined4 *)(iVar9 + 0x178),
                                                *(undefined4 *)(iVar9 + 0x17c),0,0x40000000);
                          iVar6 = FUN_0ca9d92c(uVar15,uVar29,(int)uVar37,
                                               (int)((ulonglong)uVar37 >> 0x20));
                          uStack_c8 = CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
                          if (iVar6 != 0) {
                            uVar37 = FUN_0ca9d35c(fVar7 * 0.7);
                            uVar40 = FUN_0ca9d40c(uVar15,uVar29,0x40000000,0x3fd33333);
                            uStack_c8 = FUN_0ca9d0a0((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),
                                                     (int)uVar40,(int)((ulonglong)uVar40 >> 0x20));
                          }
                        }
                      }
                    }
                    uStack_60._4_4_ = (undefined4)((ulonglong)uStack_c8 >> 0x20);
                    uVar29 = uStack_60._4_4_;
                    uStack_60._0_4_ = (undefined4)uStack_c8;
                    uVar15 = (undefined4)uStack_60;
                    uVar17 = (uint)*(ushort *)(iVar9 + 0x72);
                    uStack_60 = uStack_c8;
                    if (uVar17 < 0x10) {
                      if ((uVar17 != 0) && ((int)((0x8036U >> (uVar17 & 0xff)) << 0x1f) < 0)) {
LAB_0cae35ec:
                        cVar13 = '\0';
                        cVar1 = *(char *)(iVar9 + 0x200);
                        iVar6 = FUN_0ca9d918(uStack_c0,uStack_bc,0,0x40240000);
                        if (iVar6 == 0) {
                          if (cVar1 < '\x19') {
                            cVar13 = cVar1 + '\x01';
                          }
                          iVar6 = (int)(char)(cVar1 + -10);
                          if (cVar1 < '\x19') {
                            *(char *)(iVar9 + 0x200) = cVar13;
                          }
                          if (iVar6 < 1) {
                            uVar37 = FUN_0ca9d35c(*(undefined4 *)(iVar9 + 0x49c));
                            uVar37 = FUN_0ca9d0a0((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),
                                                  uVar15,uVar29);
                            uStack_c8 = FUN_0ca9d40c((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),0,
                                                     0x3fe00000);
                          }
                          else {
                            uVar40 = 0;
                            bVar32 = cVar1 - 0xb;
                            uVar37 = 0;
                            iVar8 = (uint)bVar32 << 3;
                            while( true ) {
                              uVar27 = (undefined4)((ulonglong)uVar40 >> 0x20);
                              uStack_bc = (undefined4)((ulonglong)uVar37 >> 0x20);
                              uStack_c0 = (undefined4)uVar37;
                              puVar21 = *(undefined8 **)(iVar9 + 0x298);
                              if (bVar32 == 0) break;
                              puVar26 = (undefined4 *)((int)puVar21 + iVar8 + -8);
                              uVar11 = puVar26[1];
                              *(undefined4 *)((int)puVar21 + iVar8) = *puVar26;
                              ((undefined4 *)((int)puVar21 + iVar8))[1] = uVar11;
                              puVar26 = (undefined4 *)(*(int *)(iVar9 + 0x298) + iVar8);
                              uVar11 = *puVar26;
                              uVar28 = puVar26[1];
                              uVar37 = FUN_0ca9d0a0(uStack_c0,uStack_bc,uVar11,uVar28);
                              if ((char)bVar32 < '\n') {
                                uVar40 = FUN_0ca9d0a0((int)uVar40,uVar27,uVar11,uVar28);
                              }
                              bVar32 = bVar32 - 1;
                              iVar8 = iVar8 + -8;
                            }
                            if (iVar6 < 4) {
                              uVar37 = FUN_0ca9d35c((4.0 - (float)(longlong)iVar6) *
                                                    *(float *)(iVar9 + 0x49c));
                              uVar38 = FUN_0ca9d35c((float)(longlong)iVar6 + 4.0);
                              uVar38 = FUN_0ca9d40c((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),
                                                    uVar15,uVar29);
                              uVar37 = FUN_0ca9d0a0((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),
                                                    (int)uVar38,(int)((ulonglong)uVar38 >> 0x20));
                              uStack_c8 = FUN_0ca9d40c((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),
                                                       0,0x3fc00000);
                            }
                            *puVar21 = uStack_c8;
                            uVar11 = **(undefined4 **)(iVar9 + 0x298);
                            uVar28 = (*(undefined4 **)(iVar9 + 0x298))[1];
                            uVar37 = FUN_0ca9d0a0((int)uVar40,uVar27,uVar11,uVar28);
                            uVar40 = FUN_0ca9d338(iVar6);
                            uStack_c8 = norflash_calib_magic_word_valid_4
                                                  ((int)uVar37,(int)((ulonglong)uVar37 >> 0x20));
                            uVar27 = (undefined4)((ulonglong)uStack_c8 >> 0x20);
                            uVar37 = FUN_0ca9d0a0((int)uStack_c8,uVar27,0,0x3ff00000);
                            iVar6 = FUN_0ca9d8f0((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),uVar15
                                                 ,uVar29);
                            if (iVar6 != 0) {
                              iVar6 = FUN_0ca9d92c((int)uStack_c8,uVar27,0,0x400c0000);
                              if (iVar6 != 0) {
                                *(undefined1 *)(iVar9 + 0x201) = 8;
                              }
                            }
                            cVar1 = *(char *)(iVar9 + 0x201);
                            if ('\0' < cVar1) {
                              uVar37 = FUN_0ca9d0a0(uStack_c0,uStack_bc,uVar11,uVar28);
                              uStack_c8 = norflash_calib_magic_word_valid_4
                                                    ((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),
                                                     (int)uVar40,(int)((ulonglong)uVar40 >> 0x20));
                              *(char *)(iVar9 + 0x201) = cVar1 + -1;
                            }
                          }
                        }
                        else {
                          *(undefined1 *)(iVar9 + 0x200) = 0;
                        }
                      }
                    }
                    else if (uVar17 == 0xd0) goto LAB_0cae35ec;
                    *(undefined8 *)(iVar9 + 0x178) = uStack_c8;
                    FUN_0ca9d09c();
                    fVar7 = (float)FUN_0ca9d9fc();
                    if ((fVar7 < *(float *)(iVar9 + 0x7c) !=
                         (NAN(fVar7) || NAN(*(float *)(iVar9 + 0x7c)))) ||
                       (*(char *)(iVar9 + 0x58) != '\0')) {
                      return 0;
                    }
                    iVar6 = FUN_0cae17c4((int)cStack_b5);
                    if (iVar6 == 0) {
                      *(undefined8 *)(iRam2013ea58 + 0x1d8) = in_d0;
                      return 0;
                    }
                    FUN_0caed17c(2,iVar6,0x5e2);
                    uVar15 = 0x62f;
                    goto LAB_0cae26d0;
                  }
                  FUN_0caed17c(2,iVar6,0x5a7);
                }
                uVar15 = 0x62c;
                goto LAB_0cae26d0;
              }
              uVar15 = 0x477;
            }
            else {
              uVar15 = 0x475;
            }
          }
          else {
            FUN_0caed17c(2,iVar6,0x449);
            uVar15 = 0x473;
          }
        }
        else {
          uVar15 = 0x464;
        }
      }
      else {
        uVar15 = 0x462;
      }
      FUN_0caed17c(2,iVar6,uVar15);
      uVar15 = 0x616;
      goto LAB_0cae26d0;
    }
    iVar6 = FUN_0cae1e88();
    if (iVar6 == 0) goto LAB_0cae3806;
    uVar15 = 0x3b4;
  }
  else {
    uVar15 = 0x3ac;
  }
  FUN_0caed17c(2,iVar6,uVar15);
  uVar15 = 0x610;
LAB_0cae26d0:
  FUN_0caed17c(2,iVar6,uVar15);
  return iVar6;
}


