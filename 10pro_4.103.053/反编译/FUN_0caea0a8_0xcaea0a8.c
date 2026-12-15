// FUN_0caea0a8 @ 0xcaea0a8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0caa1f5e) */
/* WARNING: Removing unreachable block (ram,0x0caa2172) */
/* WARNING: Removing unreachable block (ram,0x0caa21d8) */
/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0caea1de */
/* WARNING: Restarted to delay deadcode elimination for space: register */

ulonglong FUN_0caea0a8(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 in_r3;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint in_fpscr;
  byte bVar14;
  float fVar15;
  undefined8 uVar16;
  undefined4 unaff_s22;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  ulonglong uVar20;
  undefined4 uStack_44;
  
  uVar19 = FUN_0ca9d40c();
  iVar2 = FUN_0ca9d8f0((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0,0);
  if (iVar2 != 0) {
    uVar19 = FUN_0c561550();
    iVar2 = FUN_0ca9d92c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0,0x3ff00000);
    if (iVar2 != 0) {
      uVar19 = FUN_0c561550();
      fVar15 = (float)uVar19;
      iVar2 = FUN_0ca9d92c(fVar15,(int)((ulonglong)uVar19 >> 0x20),0,0x3ff00000);
      if (iVar2 != 0) {
        FUN_0caea018();
        FUN_0caea018();
        uVar3 = FUN_0ca9d35c(fVar15 / 57.29578);
        uVar4 = FUN_0ca9d35c(fVar15 / 57.29578);
        uVar19 = FUN_0c5615bc(uVar3);
        uVar16 = FUN_0c5615bc(uVar4);
        uVar5 = FUN_0ca9d0a0((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),(int)uVar16,
                             (int)((ulonglong)uVar16 >> 0x20));
        uVar19 = FUN_0c5615ac(uVar3);
        uVar16 = FUN_0c5615ac(uVar4);
        uVar3 = FUN_0ca9d0a0((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),(int)uVar16,
                             (int)((ulonglong)uVar16 >> 0x20));
        uVar19 = FUN_0c561550(uVar5);
        iVar2 = FUN_0ca9d8f0((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0x80000000,0x3ee4f8b5);
        if (iVar2 != 0) {
          uVar19 = FUN_0c561550(uVar3);
          iVar2 = FUN_0ca9d8f0((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0x80000000,0x3ee4f8b5);
          if (iVar2 != 0) {
            return 0;
          }
        }
        uVar19 = FUN_0c56160c(uVar3,(int)((ulonglong)uVar19 >> 0x20),uVar5);
        uVar3 = (undefined4)((ulonglong)uVar19 >> 0x20);
        fVar15 = (float)uVar19;
        iVar2 = FUN_0ca9d8f0(fVar15,uVar3,0,0);
        if (iVar2 != 0) {
          uVar19 = FUN_0ca9d0a0(fVar15,uVar3,0x40000000,0x400921fb);
        }
        FUN_0ca9d40c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0x20000000,0x404ca5dc);
        fVar6 = (float)FUN_0ca9d9fc();
        uVar1 = in_fpscr & 0xfffffff | (uint)(fVar6 < 0.0) << 0x1f | (uint)(fVar6 == 0.0) << 0x1e |
                (uint)(0.0 <= fVar6) << 0x1d;
        bVar14 = (byte)(uVar1 >> 0x18);
        if ((int)uVar1 < 0) {
          fVar6 = fVar6 + 180.0;
        }
        else {
          bVar14 = (byte)((in_fpscr & 0xfffffff) >> 0x18);
          if (fVar6 < 180.0 == NAN(fVar6)) {
            fVar6 = fVar6 - 180.0;
          }
        }
        FUN_0c56156c(fVar6 - 90.0);
        if ((char)(bVar14 & 0xf | (byte)(((uint)(fVar15 < 0.001) << 0x1f) >> 0x18) |
                   (byte)(((uint)(fVar15 == 0.001) << 0x1e) >> 0x18) |
                  (byte)(((uint)(0.001 <= fVar15) << 0x1d) >> 0x18)) < '\0') {
          if (fVar6 != 90.0 && fVar6 < 90.0 == NAN(fVar6)) {
            return 0xc0ebf9f900000000;
          }
          return 0x40ebf9f900000000;
        }
        uVar20 = FUN_0ca9d35c(fVar6 / 57.29578);
        uVar9 = (uint)(uVar20 >> 0x20);
        uVar1 = (uint)uVar20;
        if (0x3fe921fb < (uVar9 & 0x7fffffff)) {
          if ((uVar9 & 0x7fffffff) < 0x7ff00000) {
            uVar1 = FUN_0caa5d00(&stack0xffffffe8);
            uVar20 = FUN_0caa1f20(unaff_s22,uVar9,in_r3,(uVar1 & 1) * -2 + 1);
            return uVar20;
          }
          uVar20 = FUN_0ca9d09c(uVar1,uVar9,uVar1,uVar9);
          return uVar20;
        }
        uVar11 = uVar9 & 0x7fffffff;
        uStack_44 = 0;
        if (uVar11 < 0x3e300000) {
          iVar2 = FUN_0ca9d96c(uVar1,uVar9);
          if (iVar2 == 0) {
            if ((uVar1 | 2) != 0 || (uVar20 & 0x7fffffff00000000) != 0) {
              return uVar20;
            }
            uVar19 = FUN_0caa1d4c(uVar1);
            uVar20 = norflash_calib_magic_word_valid_4
                               (0,0x3ff00000,(int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
            return uVar20;
          }
        }
        else if (0x3fe59427 < uVar11) {
          uVar10 = uVar9;
          if ((longlong)uVar20 < 0) {
            uVar10 = uVar9 + 0x80000000;
            uStack_44 = 0x80000000;
          }
          uVar19 = FUN_0ca9d09c(0x54442d18,0x3fe921fb,uVar1,uVar10);
          uVar16 = FUN_0ca9d09c(0x33145c07,0x3c81a626,0,uStack_44);
          uVar20 = FUN_0ca9d0a0((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar19,
                                (int)((ulonglong)uVar19 >> 0x20));
        }
        uVar13 = (undefined4)(uVar20 >> 0x20);
        uVar12 = (undefined4)uVar20;
        uVar19 = FUN_0ca9d40c(uVar12,uVar13,uVar12,uVar13);
        uVar5 = (undefined4)((ulonglong)uVar19 >> 0x20);
        uVar3 = (undefined4)uVar19;
        uVar19 = FUN_0ca9d40c(uVar3,uVar5,uVar3,uVar5);
        uVar7 = (undefined4)((ulonglong)uVar19 >> 0x20);
        uVar4 = (undefined4)uVar19;
        uVar19 = FUN_0ca9d40c(uVar12,uVar13,uVar3,uVar5);
        uVar8 = (undefined4)((ulonglong)uVar19 >> 0x20);
        uVar16 = FUN_0ca9d40c(uVar4,uVar7,0x74bf7ad4,0x3efb2a70);
        uVar16 = FUN_0ca9d0a0((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0x32f0a7e9,0x3f12b80f);
        uVar16 = FUN_0ca9d40c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar4,uVar7);
        uVar16 = FUN_0ca9d0a0((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0x1a8d1068,0x3f3026f7);
        uVar16 = FUN_0ca9d40c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar4,uVar7);
        uVar16 = FUN_0ca9d0a0((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0xfee08315,0x3f57dbc8);
        uVar16 = FUN_0ca9d40c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar4,uVar7);
        uVar16 = FUN_0ca9d0a0((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0xe96e8493,0x3f8226e3);
        uVar16 = FUN_0ca9d40c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar4,uVar7);
        uVar16 = FUN_0ca9d0a0((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0x1bb341fe,0x3faba1ba);
        uVar16 = FUN_0ca9d40c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar3,uVar5);
        uVar17 = FUN_0ca9d40c(uVar4,uVar7,0xdb605373,0xbef375cb);
        uVar17 = FUN_0ca9d0a0((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0xa03792a6,0x3f147e88);
        uVar17 = FUN_0ca9d40c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar4,uVar7);
        uVar17 = FUN_0ca9d0a0((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0xf2f26501,0x3f4344d8);
        uVar17 = FUN_0ca9d40c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar4,uVar7);
        uVar17 = FUN_0ca9d0a0((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0xc9560328,0x3f6d6d22);
        uVar17 = FUN_0ca9d40c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar4,uVar7);
        uVar17 = FUN_0ca9d0a0((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0x8406d637,0x3f9664f4);
        uVar17 = FUN_0ca9d40c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),uVar4,uVar7);
        uVar17 = FUN_0ca9d0a0((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0x1110fe7a,0x3fc11111);
        uVar16 = FUN_0ca9d0a0((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar17,
                              (int)((ulonglong)uVar17 >> 0x20));
        uVar16 = FUN_0ca9d40c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar19,uVar8);
        uVar16 = FUN_0ca9d0a0((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0);
        uVar16 = FUN_0ca9d40c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar3,uVar5);
        uVar16 = FUN_0ca9d0a0((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0);
        uVar19 = FUN_0ca9d40c((int)uVar19,uVar8,0x55555563,0x3fd55555);
        uVar19 = FUN_0ca9d0a0((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),(int)uVar16,
                              (int)((ulonglong)uVar16 >> 0x20));
        uVar4 = (undefined4)((ulonglong)uVar19 >> 0x20);
        uVar20 = FUN_0ca9d0a0(uVar12,uVar13,(int)uVar19,uVar4);
        uVar5 = (undefined4)(uVar20 >> 0x20);
        uVar3 = (undefined4)uVar20;
        if (uVar11 < 0x3fe59428) {
          return uVar20;
        }
        uVar16 = FUN_0ca9d338(1);
        uVar7 = (undefined4)((ulonglong)uVar16 >> 0x20);
        uVar17 = FUN_0ca9d40c(uVar3,uVar5,uVar3,uVar5);
        uVar18 = FUN_0ca9d0a0(uVar3,uVar5,(int)uVar16,uVar7);
        uVar17 = norflash_calib_magic_word_valid_4
                           ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar18,
                            (int)((ulonglong)uVar18 >> 0x20));
        uVar19 = FUN_0ca9d09c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar19,uVar4);
        uVar19 = FUN_0ca9d09c(uVar12,uVar13,(int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
        uVar3 = (undefined4)((ulonglong)uVar19 >> 0x20);
        uVar19 = FUN_0ca9d0a0((int)uVar19,uVar3,(int)uVar19,uVar3);
        uVar19 = FUN_0ca9d09c((int)uVar16,uVar7,(int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
        uVar16 = FUN_0ca9d338(1 - ((int)uVar9 >> 0x1e & 2U));
        uVar20 = FUN_0ca9d40c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),(int)uVar16,
                              (int)((ulonglong)uVar16 >> 0x20));
        return uVar20;
      }
    }
  }
  uVar19 = FUN_0ca9d0a0();
  uVar20 = FUN_0ca9d40c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0,0x3fe00000);
  return uVar20;
}


