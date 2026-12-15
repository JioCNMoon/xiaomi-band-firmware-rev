// onShow @ 0xc64ba30  (thumb)

/* WARNING: Possible PIC construction at 0x0c64b5ae: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c64c178: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c64b5b2) */
/* WARNING: Removing unreachable block (ram,0x0c64c17c) */
/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c64c0ac */
/* WARNING: Removing unreachable block (ram,0x0c64c3b6) */
/* WARNING: Removing unreachable block (ram,0x0c64c642) */
/* WARNING: Removing unreachable block (ram,0x0c64c6b4) */
/* WARNING: Removing unreachable block (ram,0x0c64c714) */
/* WARNING: Removing unreachable block (ram,0x0c64c648) */
/* WARNING: Removing unreachable block (ram,0x0c64c654) */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void onShow(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined8 *puVar19;
  undefined4 *puVar20;
  uint uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  uint uStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  int iStack_44;
  uint uStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  
  uVar3 = uRam20106b00._4_4_;
  uVar2 = (undefined4)uRam20106b00;
  puVar19 = &uRam20106a98;
  iVar1 = FUN_0ca9d8f0((undefined4)uRam20106b00,uRam20106b00._4_4_ & 0x7fffffff,0x47ae147b,
                       0x3f847ae1);
  if (iVar1 == 0) {
    uRam20106b00 = FUN_0ca9d40c(uVar2,uVar3,0x9999999a,0x3fe99999);
  }
  else {
    uRam20106b00 = 0;
  }
  uVar2 = func_0x0c5967c8(uRam20106af8);
  uVar24 = FUN_0ca9d40c((undefined4)uRam20106b00,uRam20106b00._4_4_,0,0x40408000);
  uVar25 = FUN_0ca9d338(uVar2);
  FUN_0ca9d0a0((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar25,
               (int)((ulonglong)uVar25 >> 0x20));
  iVar1 = FUN_0ca9d96c();
  if (iVar1 + 0x40 < 0 == SCARRY4(iVar1,0x40)) {
    if (0xc0 < iVar1) {
      iVar1 = 0xc0;
      uRam20106b00 = 0;
    }
  }
  else {
    iVar1 = -0x40;
    uRam20106b00 = 0;
  }
  func_0x0c596f08(uRam20106af8,iVar1);
  func_0x0c5974f0(uRam20106af8);
  uVar3 = func_0x0c596b50(uRam20106b98);
  uRam20106b98 = func_0x0c596bc8();
  if (99 < uVar3) {
    uVar3 = 100;
  }
  uVar24 = FUN_0ca9d318(uVar3);
  uVar24 = FUN_0ca9d40c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),uRam20106ad8,uRam20106adc);
  uVar10 = (undefined4)((ulonglong)uVar24 >> 0x20);
  uVar2 = (undefined4)uVar24;
  uVar23 = (undefined4)uRam20106ad0;
  uVar24 = FUN_0caa1728(uVar23);
  uVar24 = FUN_0ca9d40c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),uVar2,uVar10);
  uVar24 = FUN_0ca9d0a0((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(undefined4)uRam20106aa8,
                        uRam20106aa8._4_4_);
  uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
  uVar8 = (undefined4)uVar24;
  uVar25 = FUN_0caa69c0(uVar23);
  uVar11 = (undefined4)((ulonglong)uVar25 >> 0x20);
  uVar26 = FUN_0ca9d40c((int)uVar25,uVar11,uVar2,uVar10);
  uStack_78 = FUN_0ca9d09c((undefined4)uRam20106ab0,uRam20106ab0._4_4_,(int)uVar26,
                           (int)((ulonglong)uVar26 >> 0x20));
  uVar12 = (undefined4)((ulonglong)uStack_78 >> 0x20);
  uVar23 = (undefined4)uStack_78;
  uVar26 = FUN_0ca9d338(iRam20106ae8);
  uVar26 = FUN_0ca9d0a0((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),uVar23,uVar12);
  func_0x0c5964c8(0);
  uVar27 = FUN_0ca9d338();
  iVar1 = FUN_0ca9d918((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),(int)uVar27,
                       (int)((ulonglong)uVar27 >> 0x20));
  if (iVar1 == 0) {
    uVar26 = FUN_0ca9d338(iRam20106ae8);
    uVar13 = (undefined4)((ulonglong)uVar26 >> 0x20);
    uVar27 = FUN_0ca9d09c(uVar8,uVar9,(int)uVar26,uVar13);
    iVar1 = FUN_0ca9d904((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0,0);
    if (iVar1 == 0) {
      uVar26 = FUN_0ca9d0a0(uVar8,uVar9,(int)uVar26,uVar13);
      func_0x0c596590(0);
      uVar27 = FUN_0ca9d338();
      iVar1 = FUN_0ca9d918((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),(int)uVar27,
                           (int)((ulonglong)uVar27 >> 0x20));
      if (iVar1 == 0) {
        uVar26 = FUN_0ca9d338(iRam20106ae8);
        uVar26 = FUN_0ca9d09c(uVar23,uVar12,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
        iVar1 = FUN_0ca9d904((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0);
        if (iVar1 == 0) {
          puVar20 = (undefined4 *)((int)&uRam20106b00 + 4);
          iVar1 = 0;
          do {
            puVar20 = puVar20 + 1;
            func_0x0c5972e0(*puVar20,&iStack_44);
            iVar4 = FUN_0c64b090(uVar8,uVar11,uVar23,iStack_44,uStack_40,iStack_3c,iStack_38);
            if (iVar4 != 0) {
              if (*(char *)(iVar1 + 0x20106b6c) == '\0') {
                iVar4 = iVar1 * 0x14;
                iStack_44 = *(int *)(iVar4 + 0x20106b1c);
                uStack_40 = *(uint *)(iVar4 + 0x20106b20);
                iStack_3c = *(int *)(iVar4 + 0x20106b24);
                iStack_38 = *(int *)(iVar4 + 0x20106b28);
                uStack_34 = *(undefined4 *)(iVar4 + 0x20106b2c);
                if (uStack_40 != 0) {
                  uStack_90 = 0x7ff0000000000000;
                  uStack_88 = 0xffffffff;
                  uVar3 = 0;
                  uVar21 = 0;
                  goto LAB_0c64c336;
                }
              }
              break;
            }
            iVar1 = iVar1 + 1;
          } while (iVar1 != 4);
          goto LAB_0c64c0c0;
        }
      }
    }
    iVar4 = func_0x0c596590(0);
    iVar5 = func_0x0c5964c8(0);
    uVar13 = uRam20106aa8._4_4_;
    uVar11 = (undefined4)uRam20106aa8;
    uVar24 = FUN_0ca9d09c(uVar8,uVar9,(undefined4)uRam20106aa8,uRam20106aa8._4_4_);
    uVar14 = (undefined4)((ulonglong)uVar24 >> 0x20);
    uVar8 = (undefined4)uVar24;
    uVar18 = (undefined4)((ulonglong)uRam20106ab0 >> 0x20);
    uVar22 = (undefined4)uRam20106ab0;
    uStack_80 = uRam20106ab0;
    uVar24 = FUN_0ca9d09c(uVar23,uVar12,uVar22,uVar18);
    uVar15 = (undefined4)((ulonglong)uVar24 >> 0x20);
    uVar9 = (undefined4)uVar24;
    iVar6 = FUN_0ca9d8dc(uVar8,uVar14,0,0);
    iVar1 = iRam20106ae8;
    if (iVar6 == 0) {
      uStack_78 = FUN_0ca9d338(iRam20106ae8);
      uVar24 = FUN_0ca9d09c((int)uStack_78,(int)((ulonglong)uStack_78 >> 0x20),uVar11,uVar13);
      uVar25 = norflash_calib_magic_word_valid_4
                         ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),uVar8,uVar14);
      uVar16 = (undefined4)((ulonglong)uVar25 >> 0x20);
      iVar6 = FUN_0ca9d918((int)uVar25,uVar16,0,0);
      if (iVar6 == 0) {
LAB_0c64bc76:
        iVar6 = 4;
        uVar25 = 0x7ff0000000000000;
      }
      else {
        iVar7 = FUN_0ca9d904((int)uVar25,uVar16,0,0x3ff00000);
        iVar6 = 0;
        if (iVar7 == 0) goto LAB_0c64bc76;
      }
      uStack_94 = (undefined4)((ulonglong)uVar25 >> 0x20);
      uStack_98 = (undefined4)uVar25;
      uVar24 = FUN_0ca9d338(iVar4 - iVar1);
      uVar24 = FUN_0ca9d09c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),uVar11,uVar13);
      uVar26 = norflash_calib_magic_word_valid_4
                         ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),uVar8,uVar14);
      uVar17 = (undefined4)((ulonglong)uVar26 >> 0x20);
      uVar16 = (undefined4)uVar26;
      iVar4 = FUN_0ca9d918(uVar16,uVar17,0,0);
      if (iVar4 == 0) {
LAB_0c64bcb8:
        iVar4 = FUN_0ca9d8dc(uVar9,uVar15,0,0);
        uVar26 = uVar25;
        if (iVar4 == 0) goto LAB_0c64bcca;
        uVar24 = uStack_78;
        if (iVar6 == 4) goto LAB_0c64bf14;
LAB_0c64bd88:
        uStack_94 = (undefined4)((ulonglong)uVar25 >> 0x20);
        uStack_98 = (undefined4)uVar25;
        uVar27 = FUN_0ca9d09c(0x54442d18,0x400921fb,(undefined4)uRam20106ad0,uRam20106ad0._4_4_);
        uVar23 = (undefined4)((ulonglong)uVar27 >> 0x20);
        uVar8 = norflash_calib_magic_word_valid_4((int)uVar27,uVar23,0x54442d18,0x401921fb);
        uVar26 = FUN_0caa4820(uVar8);
        uVar26 = FUN_0ca9d40c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0x54442d18,0x401921fb);
        uRam20106ad0 = FUN_0ca9d09c((int)uVar27,uVar23,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20))
        ;
        uVar26 = FUN_0ca9d40c(uVar9,uVar15,uStack_98,uStack_94);
        uVar8 = FUN_0ca9d0a0((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),uVar22,uVar18);
        uStack_78 = FUN_0caa4a68(uVar8);
        uVar3 = 0;
        iRam20106b9c = iRam20106b9c + 1;
      }
      else {
        iVar4 = FUN_0ca9d904(uVar16,uVar17,0,0x3ff00000);
        if (iVar4 == 0) goto LAB_0c64bcb8;
        iVar4 = FUN_0ca9d8f0(uVar16,uVar17,uStack_98,uStack_94);
        if (iVar4 == 0) goto LAB_0c64bcb8;
        iVar4 = FUN_0ca9d8dc(uVar9,uVar15,0,0);
        if (iVar4 == 0) {
          iVar6 = 1;
          goto LAB_0c64bcca;
        }
LAB_0c64bfa6:
        uStack_94 = (undefined4)((ulonglong)uVar26 >> 0x20);
        uStack_98 = (undefined4)uVar26;
        uVar25 = FUN_0ca9d09c(0x54442d18,0x400921fb,(undefined4)uRam20106ad0,uRam20106ad0._4_4_);
        uVar9 = (undefined4)((ulonglong)uVar25 >> 0x20);
        uVar8 = norflash_calib_magic_word_valid_4((int)uVar25,uVar9,0x54442d18,0x401921fb);
        uVar24 = FUN_0caa4820(uVar8);
        uVar24 = FUN_0ca9d40c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0x54442d18,0x401921fb);
        uRam20106ad0 = FUN_0ca9d09c((int)uVar25,uVar9,(int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
        iVar1 = func_0x0c596590(0);
        uVar24 = FUN_0ca9d338(iVar1 - iRam20106ae8);
        uVar8 = (undefined4)((ulonglong)uRam20106ab0 >> 0x20);
        uVar9 = (undefined4)uRam20106ab0;
        uStack_80 = uRam20106ab0;
        uVar25 = FUN_0ca9d09c(uVar23,uVar12,uVar9,uVar8);
        uVar25 = FUN_0ca9d40c((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),uStack_98,uStack_94);
        uVar8 = FUN_0ca9d0a0((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),uVar9,uVar8);
        uStack_78 = FUN_0caa4a68(uVar8);
        uVar3 = 1;
        iRam20106b9c = iRam20106b9c + 1;
        uVar25 = uVar26;
      }
LAB_0c64bdf6:
      uStack_94 = (undefined4)((ulonglong)uVar25 >> 0x20);
      uStack_98 = (undefined4)uVar25;
      iVar1 = FUN_0ca9d904(uStack_98,uStack_94,0,0x3ff00000);
      if (iVar1 != 0) {
LAB_0c64be0c:
        uVar25 = uRam20106ad0;
        iVar4 = FUN_0ca9d96c((undefined4)uStack_78,uStack_78._4_4_);
        uVar26 = FUN_0caa1728((int)uVar25);
        uVar26 = FUN_0ca9d40c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),uVar2,uVar10);
        uVar26 = FUN_0ca9d0a0((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),(int)uVar24,
                              (int)((ulonglong)uVar24 >> 0x20));
        uVar27 = FUN_0ca9d338(iRam20106ae8);
        uVar28 = FUN_0ca9d09c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),(int)uVar27,
                              (int)((ulonglong)uVar27 >> 0x20));
        iVar1 = FUN_0ca9d904((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),0,0);
        if (iVar1 == 0) goto LAB_0c64c43a;
        goto LAB_0c64be62;
      }
      uVar2 = 0x259;
      uVar8 = 0x2cdc9ed0;
    }
    else {
      iVar4 = FUN_0ca9d8dc(uVar9,uVar15,0,0);
      iVar1 = iRam20106ae8;
      if (iVar4 == 0) {
        iVar6 = 4;
        uStack_78 = FUN_0ca9d338(iRam20106ae8);
        uVar26 = 0x7ff0000000000000;
LAB_0c64bcca:
        uStack_94 = (undefined4)((ulonglong)uVar26 >> 0x20);
        uStack_98 = (undefined4)uVar26;
        uStack_ac = (undefined4)((ulonglong)uStack_78 >> 0x20);
        uStack_b0 = (undefined4)uStack_78;
        uVar24 = FUN_0ca9d09c(uStack_b0,uStack_ac,uVar22,uVar18);
        uVar25 = norflash_calib_magic_word_valid_4
                           ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),uVar9,uVar15);
        uVar17 = (undefined4)((ulonglong)uVar25 >> 0x20);
        uVar16 = (undefined4)uVar25;
        iVar4 = FUN_0ca9d918(uVar16,uVar17,0,0);
        if (iVar4 != 0) {
          iVar4 = FUN_0ca9d904(uVar16,uVar17,0,0x3ff00000);
          if (iVar4 == 0) {
LAB_0c64bcfe:
            iVar4 = FUN_0ca9d8dc(uVar9,uVar15,0,0);
            if (iVar4 == 0) goto LAB_0c64bd0e;
            goto LAB_0c64bd7c;
          }
          iVar4 = FUN_0ca9d8f0(uVar16,uVar17,uStack_98,uStack_94);
          if (iVar4 == 0) goto LAB_0c64bcfe;
          iVar4 = FUN_0ca9d8dc(uVar9,uVar15,0,0);
          if (iVar4 == 0) {
            uVar24 = FUN_0ca9d338(iVar5 - iVar1);
            uVar24 = FUN_0ca9d09c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),uVar22,uVar18);
            uVar24 = norflash_calib_magic_word_valid_4
                               ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),uVar9,uVar15);
            uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
            uVar23 = (undefined4)uVar24;
            iVar1 = FUN_0ca9d918(uVar23,uVar9,0,0);
            if (iVar1 == 0) goto LAB_0c64c216;
            iVar1 = FUN_0ca9d904(uVar23,uVar9,0,0x3ff00000);
            if (iVar1 == 0) goto LAB_0c64c216;
            iVar1 = FUN_0ca9d92c(uVar16,uVar17,uVar23,uVar9);
            if (iVar1 == 0) goto LAB_0c64c216;
            goto LAB_0c64c298;
          }
LAB_0c64c216:
          uVar23 = (undefined4)uRam20106ad0;
          iVar1 = uRam20106ad0._4_4_ + -0x80000000;
          uVar9 = norflash_calib_magic_word_valid_4
                            ((undefined4)uRam20106ad0,iVar1,0x54442d18,0x401921fb);
          uVar24 = FUN_0caa4820(uVar9);
          uVar24 = FUN_0ca9d40c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0x54442d18,0x401921fb);
          uRam20106ad0 = FUN_0ca9d09c(uVar23,iVar1,(int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
          uVar24 = FUN_0ca9d40c(uVar8,uVar14,uVar16,uVar17);
          uVar8 = FUN_0ca9d0a0((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),uVar11,uVar13);
          uVar24 = FUN_0caa4a68(uVar8);
          uVar3 = 3;
          iRam20106b9c = iRam20106b9c + 1;
          goto LAB_0c64bdf6;
        }
LAB_0c64bd0e:
        uVar24 = FUN_0ca9d338(iVar5 - iVar1);
        uVar24 = FUN_0ca9d09c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),uVar22,uVar18);
        uVar24 = norflash_calib_magic_word_valid_4
                           ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),uVar9,uVar15);
        uVar11 = (undefined4)((ulonglong)uVar24 >> 0x20);
        uVar8 = (undefined4)uVar24;
        iVar1 = FUN_0ca9d918(uVar8,uVar11,0,0);
        if (iVar1 == 0) {
LAB_0c64bd7c:
          if (iVar6 != 4) {
            uVar24 = uStack_78;
            uVar25 = uVar26;
            if (iVar6 != 1) goto LAB_0c64bd88;
            goto LAB_0c64bfa6;
          }
          goto LAB_0c64bf14;
        }
        iVar1 = FUN_0ca9d904(uVar8,uVar11,0,0x3ff00000);
        if (iVar1 == 0) goto LAB_0c64bd7c;
        iVar1 = FUN_0ca9d8f0(uVar8,uVar11,uStack_98,uStack_94);
        if (iVar1 == 0) goto LAB_0c64bd7c;
LAB_0c64c298:
        uVar24 = 0;
        uVar3 = 2;
        iRam20106b9c = iRam20106b9c + 1;
        uStack_78 = 0;
        goto LAB_0c64be0c;
      }
LAB_0c64bf14:
      uVar2 = 0x177;
      uVar8 = 0x2cdc9eb4;
    }
    puVar19 = (undefined8 *)0x2cbda4e4;
    func_0x0c596c78(3,0x2cc53df8,uVar2,uVar8);
    func_0x0c595d28();
  }
  func_0x0c5964a8(*(undefined4 *)(puVar19 + 0x1d),0xc64ab89);
  func_0x0c595ea0(*(undefined4 *)((int)puVar19 + 0xec));
  func_0x0c595ea0(*(undefined4 *)(puVar19 + 0x1e));
  func_0x0c595ea0(*(undefined4 *)(puVar19 + 0x1f));
  func_0x0c597748(*(undefined4 *)(puVar19 + 0x1d));
  func_0x0c597560(0x20106b1c);
  func_0x0c597560(0x20106b30);
  func_0x0c597560(0x20106b44);
  func_0x0c597560(0x20106b58);
  FUN_0c64b638();
  uRam20106ac8 = func_0x0c5965a8(uRam20106b80);
  func_0x0c5963e8(uRam20106ac8,0x2cc53e8c);
  func_0x0c597708(uRam20106ac8,0x200);
  uStack_34 = CONCAT13(uStack_34._3_1_,0xffffff);
  func_0x0c5964d0(uRam20106ac8,uStack_34,0);
  uVar2 = uRam20106ac8;
  func_0x0c597598(uRam20106ac8,0);
  func_0x0c595c80(uVar2,0);
  func_0x0c5962e0(uVar2,0);
  func_0x0c597440(uVar2,0);
  uVar2 = uRam20106ac8;
  func_0x0c5975c0(uRam20106ac8,0);
  func_0x0c595bc8(uVar2,0);
  func_0x0c596568(uVar2,0);
  func_0x0c595d88(uVar2,0);
  func_0x0c597288(uRam20106ac8,0);
  iStack_38 = CONCAT13(iStack_38._3_1_,0xff);
  func_0x0c597760(uRam20106ac8,iStack_38,0);
  func_0x0c596708(uRam20106ac8,0,0);
  func_0x0c5964b8(uRam20106ac8,2);
  iVar1 = func_0x0c596590(0);
  iVar4 = func_0x0c5964c8(0);
  iVar4 = iVar4 + -0x23;
  iVar1 = iVar1 / 2;
  goto SUB_0c595e38;
  while( true ) {
    uVar21 = uVar21 + 1;
    if (uStack_40 == uVar21) {
      *(undefined1 *)(iVar1 + 0x20106b6c) = 1;
    }
    uVar3 = uVar3 + 1;
    if (uStack_40 <= uVar3) break;
LAB_0c64c336:
    puVar20 = (undefined4 *)func_0x0c596548(&iStack_44,uVar3);
    uVar11 = *puVar20;
    iVar4 = func_0x0c596490(uVar11,1);
    if (iVar4 == 0) {
      func_0x0c5972e0(uVar11,&uStack_58);
      iVar5 = iStack_54 + 2;
      iVar6 = iStack_4c + -3;
      iStack_54 = iVar5;
      iStack_4c = iVar6;
      iVar4 = FUN_0c64b090(uVar8,(int)((ulonglong)uVar25 >> 0x20),uVar23,uStack_58,iVar5,uStack_50,
                           iVar6);
      if (iVar4 != 0) {
        uVar25 = FUN_0ca9d338(uStack_58);
        uVar26 = FUN_0ca9d338(uStack_50);
        uVar25 = FUN_0ca9d0a0((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),(int)uVar26,
                              (int)((ulonglong)uVar26 >> 0x20));
        uVar25 = FUN_0ca9d40c((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0,0x3fe00000);
        uVar25 = FUN_0ca9d09c((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),uVar8,uVar9);
        uVar26 = FUN_0ca9d338(iVar5);
        uVar27 = FUN_0ca9d338(iVar6);
        uVar26 = FUN_0ca9d0a0((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),(int)uVar27,
                              (int)((ulonglong)uVar27 >> 0x20));
        uVar26 = FUN_0ca9d40c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0x3fe00000);
        uVar26 = FUN_0ca9d09c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),uVar23,uVar12);
        uVar11 = (undefined4)((ulonglong)uVar26 >> 0x20);
        uVar25 = FUN_0ca9d40c((int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
        uVar26 = FUN_0ca9d40c((int)uVar26,uVar11,(int)uVar26,uVar11);
        uVar11 = FUN_0ca9d0a0((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),(int)uVar26,
                              (int)((ulonglong)uVar26 >> 0x20));
        uVar25 = FUN_0caa097c(uVar11);
        iVar4 = FUN_0ca9d8f0((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),(undefined4)uStack_90,
                             uStack_90._4_4_);
        if (iVar4 != 0) {
          uStack_90 = uVar25;
          uStack_88 = uVar3;
        }
      }
      uVar3 = uVar3 + 1;
      if (uStack_40 <= uVar3) break;
      goto LAB_0c64c336;
    }
  }
  if (uStack_88 == 0xffffffff) {
LAB_0c64c0c0:
    func_0x0c5972e0(uRam20106af8,&iStack_44);
    iStack_44 = iStack_44 + 0x37;
    uStack_40 = uStack_40 + 0xf;
    iStack_3c = iStack_3c + -0x37;
    iStack_38 = iStack_38 + -0xf;
    iVar4 = FUN_0c64b090(uVar8,(int)((ulonglong)uVar25 >> 0x20),uVar23,iStack_44,uStack_40,iStack_3c
                         ,iStack_38);
    iVar1 = iStack_54;
    uVar25 = uRam20106ab0;
    if (iVar4 == 0) {
      uVar11 = (undefined4)uRam20106ad0;
      uVar24 = FUN_0caa1728(uVar11);
      uVar24 = FUN_0ca9d40c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),uVar2,uVar10);
      FUN_0ca9d0a0((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(undefined4)uRam20106aa8,
                   uRam20106aa8._4_4_);
      uVar24 = FUN_0caa69c0(uVar11);
      uVar24 = FUN_0ca9d40c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),uVar2,uVar10);
      FUN_0ca9d09c((undefined4)uRam20106ab0,uRam20106ab0._4_4_,(int)uVar24,
                   (int)((ulonglong)uVar24 >> 0x20));
      iVar4 = FUN_0ca9d96c(uVar23,uVar12);
      iVar1 = FUN_0ca9d96c(uVar8,uVar9);
      iVar4 = iVar4 - iRam20106ae8;
      iVar1 = iVar1 - iRam20106ae8;
      goto SUB_0c595e38;
    }
    uStack_80 = uRam20106ab0;
    uVar26 = uStack_80;
    iVar4 = FUN_0ca9d940(uStack_58,iStack_54,0xffffffff,0x7fefffff);
    if (iVar4 == 0) {
      iVar4 = FUN_0ca9d904(uStack_58,iVar1,0xffffffff,0x7fefffff);
      if (iVar4 != 0) goto LAB_0c64c5f0;
    }
    else {
LAB_0c64c5f0:
      uVar13 = uRam20106aa8._4_4_;
      uVar11 = (undefined4)uRam20106aa8;
      uVar24 = FUN_0ca9d09c(uVar8,uVar9,(undefined4)uRam20106aa8,uRam20106aa8._4_4_);
      uVar24 = FUN_0ca9d40c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),uStack_58,iVar1);
      uVar24 = FUN_0ca9d0a0((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),uVar11,uVar13);
      uStack_80._0_4_ = (undefined4)uVar25;
      uStack_80._4_4_ = (undefined4)((ulonglong)uVar25 >> 0x20);
      uVar25 = FUN_0ca9d09c(uVar23,uVar12,(undefined4)uStack_80,uStack_80._4_4_);
      uVar25 = FUN_0ca9d40c((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),uStack_58,iVar1);
      uStack_78 = FUN_0ca9d0a0((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),(undefined4)uStack_80,
                               uStack_80._4_4_);
    }
    iVar1 = iRam20106ae8;
    uVar27 = FUN_0ca9d09c(0x54442d18,0x400921fb,(int)uRam20106ad0,
                          (int)((ulonglong)uRam20106ad0 >> 0x20));
    uVar23 = (undefined4)((ulonglong)uVar27 >> 0x20);
    uVar8 = norflash_calib_magic_word_valid_4((int)uVar27,uVar23,0x54442d18,0x401921fb);
    uVar25 = FUN_0caa4820(uVar8);
    uVar25 = FUN_0ca9d40c((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0x54442d18,0x401921fb);
    uVar25 = FUN_0ca9d09c((int)uVar27,uVar23,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
    uRam20106ad0 = uVar25;
    iVar4 = FUN_0ca9d96c((undefined4)uStack_78,uStack_78._4_4_);
    uStack_80 = uVar26;
  }
  else {
    uVar26 = FUN_0ca9d09c(0x54442d18,0x400921fb,(undefined4)uRam20106ad0,uRam20106ad0._4_4_);
    uVar9 = (undefined4)((ulonglong)uVar26 >> 0x20);
    uVar8 = norflash_calib_magic_word_valid_4((int)uVar26,uVar9,0x54442d18,0x401921fb);
    uVar25 = FUN_0caa4820(uVar8);
    uVar25 = FUN_0ca9d40c((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0x54442d18,0x401921fb);
    uRam20106ad0 = FUN_0ca9d09c((int)uVar26,uVar9,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
    iRam20106b9c = 0;
    puVar20 = (undefined4 *)func_0x0c596548(&iStack_44,uStack_88);
    func_0x0c596cf0(*puVar20,1);
    uStack_80 = uRam20106ab0;
    iVar4 = FUN_0ca9d96c(uVar23,uVar12);
    iVar1 = iRam20106ae8;
    uVar25 = uRam20106ad0;
  }
  uVar26 = FUN_0caa1728((int)uVar25);
  uVar26 = FUN_0ca9d40c(uVar2,uVar10,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
  uVar26 = FUN_0ca9d0a0((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),(int)uVar24,
                        (int)((ulonglong)uVar24 >> 0x20));
  uVar27 = FUN_0ca9d338(iVar1);
  uVar28 = FUN_0ca9d09c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),(int)uVar27,
                        (int)((ulonglong)uVar27 >> 0x20));
  iVar1 = FUN_0ca9d904((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),0,0);
  if (iVar1 == 0) {
    uVar3 = 4;
LAB_0c64c43a:
    uStack_84 = (undefined4)((ulonglong)uVar26 >> 0x20);
    uStack_88 = (uint)uVar26;
    uVar26 = FUN_0ca9d0a0((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),uStack_88,uStack_84);
    func_0x0c596590(0);
    uVar27 = FUN_0ca9d338();
    iVar1 = FUN_0ca9d918((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),(int)uVar27,
                         (int)((ulonglong)uVar27 >> 0x20));
    if (iVar1 == 0) {
      uVar25 = FUN_0caa69c0((int)uVar25);
      uVar25 = FUN_0ca9d40c((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),uVar2,uVar10);
      uVar25 = FUN_0ca9d09c((undefined4)uStack_80,uStack_80._4_4_,(int)uVar25,
                            (int)((ulonglong)uVar25 >> 0x20));
      uVar26 = FUN_0ca9d338(iRam20106ae8);
      uVar25 = FUN_0ca9d09c((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),(int)uVar26,
                            (int)((ulonglong)uVar26 >> 0x20));
      iVar1 = FUN_0ca9d904((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0,0);
      if (iVar1 == 0) goto LAB_0c64beaa;
    }
LAB_0c64be62:
    if ((uVar3 & 5) == 1) {
      uVar25 = FUN_0ca9d0a0((undefined4)uRam20106ad0,uRam20106ad0._4_4_,0x54442d18,0x400921fb);
    }
    else {
      if (uVar3 != 0) goto LAB_0c64beaa;
      uVar25 = CONCAT44(uRam20106ad0._4_4_ + -0x80000000,(undefined4)uRam20106ad0);
    }
    uVar8 = (undefined4)((ulonglong)uVar25 >> 0x20);
    uVar2 = norflash_calib_magic_word_valid_4((int)uVar25,uVar8,0x54442d18,0x401921fb);
    uVar26 = FUN_0caa4820(uVar2);
    uVar26 = FUN_0ca9d40c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0x54442d18,0x401921fb);
    uRam20106ad0 = FUN_0ca9d09c((int)uVar25,uVar8,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
  }
LAB_0c64beaa:
  uRam20106aa0 = uStack_78;
  uRam20106ab0 = uStack_78;
  uRam20106a98 = uVar24;
  uRam20106aa8 = uVar24;
  uRam20106ae0 = FUN_0c64ac40(&uRam20106a98);
  iVar1 = FUN_0ca9d96c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
  iVar4 = iVar4 - iRam20106ae8;
  iVar1 = iVar1 - iRam20106ae8;
SUB_0c595e38:
  (*(code *)0x1c02ac45)(uRam20106ac8,iVar1,iVar4);
  return;
}


