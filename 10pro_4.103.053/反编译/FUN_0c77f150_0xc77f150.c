// FUN_0c77f150 @ 0xc77f150  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c77f150(void)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  int iVar14;
  int iVar15;
  uint *unaff_r6;
  int iVar16;
  undefined4 uVar17;
  undefined4 *puVar18;
  int iVar19;
  int iVar20;
  uint *puVar21;
  undefined4 uVar22;
  char cVar23;
  char cVar24;
  bool bVar25;
  undefined8 uVar26;
  undefined1 auStack_128 [200];
  uint *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  uVar26 = FUN_0ca3e3b0(0x2cc8ea2c);
  iVar7 = (int)((ulonglong)uVar26 >> 0x20);
  iVar14 = (int)uVar26;
  if (iVar14 != 0) {
    iVar16 = 0;
    iVar15 = 0;
    iVar19 = 0;
    while (iVar3 = norflash_calib_magic_word_valid_2(iVar14,iVar7), iVar3 != 0) {
      while( true ) {
        iVar4 = FUN_0ca4eea8(iVar3 + 1,0x2cc8eb74,0xc);
        iVar20 = iVar15 + 1;
        iVar7 = iVar20 * 4;
        if (iVar4 != 0) break;
        iVar7 = norflash_calib_magic_word_valid_3(iVar19);
        if (iVar7 == 0) goto LAB_0c77f1b0;
        iVar3 = FUN_0ca4e878(iVar3 + 1);
        *(int *)(iVar7 + iVar16) = iVar3;
        iVar16 = iVar16 + 4;
        iVar19 = iVar7;
        if ((iVar3 == 0) ||
           (iVar3 = norflash_calib_magic_word_valid_2(iVar14), iVar15 = iVar20, iVar3 == 0))
        goto LAB_0c77f1b0;
      }
    }
LAB_0c77f1b0:
    FUN_0ca3e3ec(iVar14);
    if (iVar15 != 0) {
      iVar14 = 0;
      puVar18 = (undefined4 *)(iVar19 + -4);
      do {
        func_0x0c596e18(auStack_128,0,0x100);
        puVar18 = puVar18 + 1;
        uVar17 = *puVar18;
        FUN_0ca46938(auStack_128,0x100,0x2cbf3b7c,0x2cc8ea2c,uVar17);
        FUN_0ca2a488(auStack_128);
        iVar14 = iVar14 + 1;
        FUN_0ca57f88(uVar17);
      } while (iVar15 != iVar14);
    }
    FUN_0ca57f88(iVar19);
  }
  FUN_0c913794(0x2cc91494);
  FUN_0c77e9b4(0x200e3710,10);
  FUN_0c77e994();
  puVar6 = puRam2010e858;
  if (puRam2010e858 == (uint *)0x0) {
    return (uint *)0x0;
  }
  if (puRam2010e858 == (uint *)0x0) {
    return (uint *)0x0;
  }
  uVar9 = puRam2010e858[5];
  puRam2010e858[5] = uVar9 + 1;
  puVar5 = puVar6 + 3;
  puVar11 = (uint *)*puVar5;
  puVar2 = puVar6;
  puVar13 = (uint *)*puVar11;
  if (puVar11 != puVar5) {
    do {
      if (((char)puVar11[4] == '\0') && ((code *)puVar11[2] != (code *)0x0)) {
        puVar2 = (uint *)(*(code *)puVar11[2])(0,0,puVar11[3]);
      }
      bVar25 = puVar13 != puVar5;
      puVar11 = puVar13;
      puVar13 = (uint *)*puVar13;
    } while (bVar25);
    uVar9 = puVar6[5] - 1;
  }
  puVar6[5] = uVar9;
  if ((int)uVar9 < 1) {
    if ((char)puVar6[6] != '\0') {
      puVar2 = (uint *)puVar6[3];
      puVar13 = (uint *)*puVar2;
      puVar11 = puVar2;
      while (puVar21 = puVar13, puVar11 != puVar5) {
        if ((char)puVar11[4] == '\0') {
          puVar2 = puVar11;
          puVar13 = (uint *)*puVar21;
          puVar11 = puVar21;
        }
        else {
          puVar2 = (uint *)puVar11[1];
          puVar21[1] = (uint)puVar2;
          *puVar2 = *puVar11;
          puVar2 = (uint *)FUN_0ca57f88();
          puVar13 = (uint *)*puVar21;
          puVar11 = puVar21;
        }
      }
      *(undefined1 *)(puVar6 + 6) = 0;
    }
    if (*(char *)((int)puVar6 + 0x19) != '\0') {
      if ((code *)puVar6[2] != (code *)0x0) {
        (*(code *)puVar6[2])(puVar6);
      }
      puVar11 = (uint *)puVar6[3];
      iVar14 = (int)puVar11 - (int)puVar5;
      puVar13 = (uint *)*puVar11;
      puVar2 = puRam20133f48;
      while (puVar21 = puVar13, puRam20133f48 = puVar2, puVar11 != puVar5) {
        puVar2 = (uint *)puVar11[1];
        puVar21[1] = (uint)puVar2;
        *puVar2 = *puVar11;
        FUN_0ca57f88();
        iVar14 = (int)puVar21 - (int)puVar5;
        puVar13 = (uint *)*puVar21;
        puVar2 = puRam20133f48;
        puVar11 = puVar21;
      }
      cVar24 = SBORROW4((int)puVar11,(int)puVar5);
      cVar23 = iVar14 < 0;
      uVar9 = 0x20133f48;
      if (puVar6 == (uint *)0x0) {
        return puVar2;
      }
      puVar5 = (uint *)&stack0xfffffff0;
      iVar14 = FUN_0ca57a5c();
      if (iVar14 == 0) {
        uVar17 = 0xca56dc5;
        uVar26 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar14 = (int)((ulonglong)uVar26 >> 0x20);
        puVar11 = (uint *)uVar26;
        if (cVar23 != cVar24) goto code_r0x0ca56e66;
        puVar21 = &uStack_28;
        puVar13 = (uint *)(puVar11[1] & 0xfffffffc);
        uStack_28 = uVar9;
        if ((puVar11[1] & 1) == 0) {
          if ((uint *)0xf < puVar13) {
            puVar6 = (uint *)puVar11[3];
            puVar2 = (uint *)puVar6[2];
            if (puVar2 != puVar11) goto LAB_0ca56e2e;
            puVar6 = (uint *)puVar6[1];
            if (puVar13 < (uint *)((uint)puVar6 & 0xfffffffc)) goto LAB_0ca56e36;
            puVar6 = (uint *)puVar2[2];
            if (puVar6 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar14 = (int)((ulonglong)uVar26 >> 0x20);
            *(int *)(iVar14 + 0x14) = *(int *)(iVar14 + 0x14) + (int)puVar13;
            *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
            puVar6 = *(uint **)((int)uVar26 + 4);
            if (*(uint **)(iVar14 + 0xc) < puVar6) {
              *(uint **)(iVar14 + 0xc) = puVar13;
            }
            return puVar6;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if ((uint *)0x7 < puVar13) {
          puVar6 = (uint *)(*(int *)(iVar14 + 8) + 1);
          *(uint **)(iVar14 + 8) = puVar6;
          *(int *)(iVar14 + 0x10) = *(int *)(iVar14 + 0x10) + (int)puVar13;
          return puVar6;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar26 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = (uint *)puVar6[3];
          cVar23 = SBORROW4((int)unaff_r6,(int)puVar2);
          if (unaff_r6 == puVar2) {
            if (puVar6[1] < 4) goto LAB_0ca56e04;
            puVar6 = (uint *)(puVar6[1] & 0xfffffffc);
            cVar23 = SBORROW4((int)puVar6,(int)puVar13);
            if (puVar13 <= puVar6) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar24 = '\0';
          uVar17 = 0xca56e63;
          uVar26 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar5 = puVar21;
          if (cVar24 != cVar23) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar14 = (int)((ulonglong)uVar26 >> 0x20);
          puVar11 = (uint *)uVar26;
          *(undefined4 *)((int)puVar5 + -4) = uVar17;
          *(uint **)((int)puVar5 + -8) = puVar5;
          *(uint **)((int)puVar5 + -0xc) = unaff_r6;
          *(uint **)((int)puVar5 + -0x10) = puVar2;
          *(uint **)((int)puVar5 + -0x14) = puVar6;
          puVar6 = (uint *)0x0;
          puVar21 = (uint *)((int)puVar5 + -0x50);
          *(undefined4 *)((int)puVar5 + -0x4c) = 0;
          *(undefined4 *)((int)puVar5 + -0x48) = 0;
          *(undefined4 *)((int)puVar5 + -0x44) = 0;
          *(undefined4 *)((int)puVar5 + -0x40) = 0;
          *(undefined4 *)((int)puVar5 + -0x3c) = 0;
          *(undefined4 *)((int)puVar5 + -0x38) = 0;
          *(undefined4 *)((int)puVar5 + -0x50) = 0;
          FUN_0ca56f38(iVar14);
          FUN_0ca572b0(iVar14,0xca56dc9,(undefined1 *)((int)puVar5 + -0x50));
          iVar7 = *(int *)(iVar14 + 0x14);
          *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) + 0x170;
          iVar15 = *(int *)(iVar14 + 0x18);
          uVar17 = *(undefined4 *)(iVar14 + 0x164);
          *(int *)((int)puVar5 + -0x50) = iVar7 + 0x170;
          *(int *)((int)puVar5 + -0x38) = iVar15 + 0x170;
          FUN_0ca56148((undefined1 *)((int)puVar5 + -0x34),uVar17);
          puVar13 = (uint *)(*(int *)((int)puVar5 + -0x40) + *(int *)((int)puVar5 + -0x3c));
          cVar23 = SBORROW4((int)puVar13,(int)*(uint **)((int)puVar5 + -0x50));
          *(int *)((int)puVar5 + -0x40) =
               *(int *)((int)puVar5 + -0x40) - *(int *)((int)puVar5 + -0x20);
          *(int *)((int)puVar5 + -0x3c) =
               *(int *)((int)puVar5 + -0x20) + *(int *)((int)puVar5 + -0x3c);
          if (puVar13 == *(uint **)((int)puVar5 + -0x50)) {
            uVar9 = *(uint *)((int)puVar5 + -0x4c);
            uVar8 = *(uint *)((int)puVar5 + -0x48);
            uVar10 = *(uint *)((int)puVar5 + -0x44);
            *puVar11 = *(uint *)((int)puVar5 + -0x50);
            puVar11[1] = uVar9;
            puVar11[2] = uVar8;
            puVar11[3] = uVar10;
            uVar9 = *(uint *)((int)puVar5 + -0x3c);
            uVar8 = *(uint *)((int)puVar5 + -0x38);
            puVar11[4] = *(uint *)((int)puVar5 + -0x40);
            puVar11[5] = uVar9;
            puVar11[6] = uVar8;
            return puVar11;
          }
          uVar22 = 0xca56ef3;
          uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar2 = (uint *)0x0;
          if (cVar23 == '\0') {
            *(undefined4 *)((int)puVar5 + -0x54) = uVar22;
            *(undefined1 **)((int)puVar5 + -0x58) = (undefined1 *)((int)puVar5 + -0x50);
            *(undefined4 *)((int)puVar5 + -0x5c) = 0;
            FUN_0ca5553c(uVar17,(undefined1 *)((int)puVar5 + -0x7c));
            *(undefined4 *)((int)puVar5 + -0x88) = *(undefined4 *)((int)puVar5 + -0x6c);
            *(undefined4 *)((int)puVar5 + -0x8c) = *(undefined4 *)((int)puVar5 + -0x78);
            *(undefined4 *)((int)puVar5 + -0x90) = *(undefined4 *)((int)puVar5 + -0x74);
            *(undefined4 *)((int)puVar5 + -0x94) = *(undefined4 *)((int)puVar5 + -0x7c);
            *(undefined4 *)((int)puVar5 + -0x98) = *(undefined4 *)((int)puVar5 + -0x70);
            puVar6 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar6;
          }
        } while( true );
      }
      if ((puVar2[0x59] == 0) || (puVar5 = (uint *)FUN_0ca55ee0(), (int)puVar5 < 0)) {
        iVar14 = FUN_0ca42594(puVar2);
        if (iVar14 < 0) {
          uVar8 = 0;
          puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar2,puVar6);
          uVar8 = puVar6[-1];
          unaff_r6 = (uint *)(uVar8 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            puStack_60 = puVar6;
            uVar9 = 0x2ce28000;
            uStack_4c = uStack_28;
            uStack_50 = uStack_2c;
            uStack_54 = uStack_30;
            uStack_58 = uStack_34;
            uStack_5c = uStack_38;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
            iVar14 = FUN_0ca42720(puVar2);
            if (iVar14 < 0) goto LAB_0ca56cc4;
            puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar6;
          }
          puVar6[-1] = uVar8 & 0xfffffffe;
          uVar8 = uVar8 & 0xfffffffc;
          puVar5 = puVar6 + -2;
          puVar2[7] = puVar2[7] - uVar8;
          puVar11 = (uint *)((int)puVar5 + uVar8);
          uVar9 = puVar11[1];
          if ((int)(uVar9 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar9 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar11 = uVar8;
            puVar11[1] = uVar9 | 2;
          }
          else {
            uVar9 = uVar9 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar11 + uVar9);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar11 + uVar9) != uVar9) goto LAB_0ca56cd8;
            uVar10 = puVar11[3];
            if (uVar10 == 0) goto LAB_0ca56d04;
            uVar12 = puVar11[2];
            *(uint *)(uVar10 + 8) = uVar12;
            if (uVar12 != 0) {
              *(uint *)(uVar12 + 0xc) = puVar11[3];
            }
            uVar8 = uVar8 + uVar9;
            puVar6[-1] = puVar6[-1] & 3 | uVar8;
            *unaff_r6 = uVar8;
            puVar11 = unaff_r6;
          }
          if ((int)(puVar6[-1] << 0x1e) < 0) {
            puVar5 = (uint *)((int)puVar5 - puVar6[-2]);
            uVar9 = puVar5[1];
            unaff_r6 = (uint *)(uVar9 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (puVar6[-2] != (uVar9 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar10 = puVar5[3];
            if (uVar10 == 0) goto LAB_0ca56d0c;
            uVar12 = puVar5[2];
            *(uint *)(uVar10 + 8) = uVar12;
            if (uVar12 != 0) {
              *(uint *)(uVar12 + 0xc) = puVar5[3];
            }
            uVar8 = uVar8 + (uVar9 & 0xfffffffc);
            puVar5[1] = puVar5[1] & 3 | uVar8;
            *puVar11 = uVar8;
          }
          uVar8 = puVar5[1];
          uVar10 = uVar8 & 0xfffffffc;
          uVar9 = uVar8;
          if (uVar10 < 0x10) goto LAB_0ca56cec;
          uVar9 = uVar8 << 0x1f;
          if ((int)uVar9 < 0) goto LAB_0ca56cf8;
          if (uVar10 < 0x400000) {
            iVar7 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
            iVar14 = iVar7 + 0x2c;
          }
          else {
            iVar14 = 0x14c;
            iVar7 = 0x120;
          }
          uVar9 = iVar7 + (int)puVar2;
          uVar26 = CONCAT44(iVar14 + (int)puVar2,puVar5);
          uVar12 = iVar14 + (int)puVar2;
          uVar1 = *(uint *)(uVar9 + 0x34);
          if (*(uint *)(uVar9 + 0x34) == 0) {
            uVar10 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar8 = uVar1;
            uVar9 = *(uint *)(uVar8 + 4);
            if ((uVar9 == 0) || (uVar9 = uVar9 & 0xfffffffc, uVar10 <= uVar9)) {
              *(uint **)(uVar12 + 8) = puVar5;
              puVar5[2] = uVar8;
              puVar5[3] = uVar12;
              *(uint **)(uVar8 + 0xc) = puVar5;
              goto LAB_0ca56be2;
            }
            uVar9 = *(uint *)(uVar8 + 8);
            uVar12 = uVar8;
            uVar1 = uVar9;
          } while (uVar9 != 0);
        }
        *(uint **)(uVar8 + 8) = puVar5;
        puVar5[2] = uVar9;
        puVar5[3] = uVar8;
LAB_0ca56be2:
        while (puVar5 = (uint *)FUN_0ca42720(puVar2), (int)puVar5 < 0) {
          FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
          FUN_0ca3dfe4(0x2ccfdb70,0xad,unaff_r6);
LAB_0ca56cce:
          FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
          FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
          FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
          FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
          uVar10 = 0;
          FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
          FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
          uVar26 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar14 = (int)uVar26;
          *(int *)(uVar9 + 0x34) = iVar14;
          *(uint *)(iVar14 + 8) = uVar10;
          *(int *)(iVar14 + 0xc) = (int)((ulonglong)uVar26 >> 0x20);
        }
      }
      return puVar5;
    }
  }
  return puVar2;
}


