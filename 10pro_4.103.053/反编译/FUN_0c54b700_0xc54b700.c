// FUN_0c54b700 @ 0xc54b700  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c54b700(int param_1,int *param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  int extraout_r1;
  int iVar8;
  int extraout_r1_00;
  int iVar9;
  uint uVar10;
  uint *unaff_r6;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  char cVar18;
  char cVar19;
  undefined8 uVar20;
  undefined1 *puVar21;
  undefined1 auStack_448 [16];
  undefined1 auStack_438 [256];
  undefined1 auStack_338 [256];
  undefined1 auStack_238 [256];
  char acStack_138 [8];
  int iStack_130;
  int iStack_12c;
  int iStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined2 uStack_10c;
  undefined1 uStack_10a;
  undefined1 auStack_109 [169];
  uint uStack_60;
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
  
  iVar12 = *(int *)(param_1 + 0x608);
  puVar21 = auStack_448;
  if (iVar12 < 1) {
    iVar12 = 3;
  }
  FUN_0ca45dd0(param_2[2],param_2[3],auStack_238);
  FUN_0ca52f8c(auStack_238,acStack_138);
  FUN_0ca4f288(puVar21,0x10,0x2cc2ea6c,acStack_138);
  FUN_0ca46938(auStack_438,0x100,0x2cc2ea90,0x2cc2ea7c,*param_2);
  puVar1 = (uint *)FUN_0ca46938(auStack_338,0x100,0x2cc2c19c,auStack_438,puVar21);
  if (((int)puVar1 < 0x100) &&
     (puVar1 = (uint *)FUN_0ca46938(auStack_238,0x100,0x2cc2ea98,auStack_338,puVar21),
     (int)puVar1 < 0x100)) {
    FUN_0c542994(auStack_338);
    if ((char)param_2[5] == '\0') {
      iVar9 = *param_2;
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc2eaa0,0x2cdbc108,0x1b8,auStack_338,param_2 + 5);
      FUN_0c542960(0x2cc2ead0,auStack_338,param_2 + 5);
      iVar9 = *param_2;
    }
    if (iVar9 == 961000000) {
      iVar9 = func_0x0c5975d8(param_2 + 5);
      iStack_130 = param_2[2];
      iStack_12c = param_2[3];
      uStack_124 = 0;
      iStack_128 = *param_2;
      uStack_120 = 6;
      uStack_11c = 0;
      uStack_118 = uRam2cdbc124;
      uStack_114 = uRam2cdbc128;
      uStack_110 = uRam2cdbc12c;
      uStack_10c = (undefined2)uRam2cdbc130;
      uStack_10a = (undefined1)((uint)uRam2cdbc130 >> 0x10);
      func_0x0c595e30(auStack_109,param_2 + 5,iVar9 + 1);
      acStack_138[0] = (char)iVar9 + '0';
      FUN_0c549fa8(param_1,acStack_138);
    }
    iVar9 = FUN_0ca3e3b0(auStack_438);
    iVar11 = 0;
    if (iVar9 == 0) {
      puVar1 = (uint *)FUN_0ca40254();
    }
    else {
      while (iVar2 = norflash_calib_magic_word_valid_2(iVar9), iVar2 != 0) {
        if (*(char *)(iVar2 + 1) != '.') {
          iVar11 = iVar11 + 1;
        }
      }
      if (iVar12 < iVar11) {
        uVar3 = FUN_0ca57fd4(iVar11 * 0x60);
        if (uVar3 != 0) {
          FUN_0ca3e444();
          iVar2 = 0;
          iVar8 = extraout_r1;
          uVar13 = uVar3;
          do {
            do {
              iVar4 = norflash_calib_magic_word_valid_2(iVar9,iVar8);
              if (iVar4 == 0) {
                FUN_0ca3e3ec(iVar9);
                iVar11 = iVar2 - iVar12;
                func_0x0c596c98(uVar3,iVar2,0x60,0xc54b6f1);
                cVar19 = false;
                iVar12 = iVar11;
                if (iVar11 < 1) goto FUN_0ca56d98;
                goto LAB_0c54b826;
              }
              iVar8 = iVar4 + 1;
            } while (*(char *)(iVar4 + 1) == '.');
            iVar2 = iVar2 + 1;
            FUN_0ca4ecfc(uVar13,iVar8,0x60);
            uVar13 = uVar13 + 0x60;
            iVar8 = extraout_r1_00;
          } while (iVar11 != iVar2);
          norflash_calib_magic_word_valid_2(iVar9);
          FUN_0ca3e3ec(iVar9);
          func_0x0c596c98(uVar3,iVar11,0x60,0xc54b6f1);
          iVar11 = iVar11 - iVar12;
LAB_0c54b826:
          iVar9 = 0;
          uVar13 = uVar3;
          do {
            while (uVar5 = FUN_0ca46938(acStack_138,0x100,0x2cc2c19c,auStack_438,uVar13),
                  0xff < uVar5) {
              iVar9 = iVar9 + 1;
              cVar19 = SBORROW4(iVar9,iVar11);
              iVar12 = iVar9 - iVar11;
              uVar13 = uVar13 + 0x60;
              if (iVar9 == iVar11) goto FUN_0ca56d98;
            }
            iVar9 = iVar9 + 1;
            FUN_0c542c70(acStack_138);
            cVar19 = SBORROW4(iVar9,iVar11);
            uVar13 = uVar13 + 0x60;
            iVar12 = iVar9 - iVar11;
          } while (iVar9 != iVar11);
FUN_0ca56d98:
          puVar1 = puRam20133f48;
          cVar18 = iVar12 < 0;
          uVar13 = 0x20133f48;
          if (uVar3 == 0) {
            return puRam20133f48;
          }
          puVar6 = (uint *)&stack0xfffffff0;
          iVar12 = FUN_0ca57a5c();
          if (iVar12 == 0) {
            uVar16 = 0xca56dc5;
            uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
            iVar12 = (int)((ulonglong)uVar20 >> 0x20);
            puVar7 = (uint *)uVar20;
            if (cVar18 != cVar19) goto code_r0x0ca56e66;
            puVar14 = &uStack_28;
            uVar5 = puVar7[1] & 0xfffffffc;
            uStack_28 = uVar13;
            if ((puVar7[1] & 1) == 0) {
              if (0xf < uVar5) {
                uVar3 = puVar7[3];
                puVar1 = *(uint **)(uVar3 + 8);
                if (puVar1 != puVar7) goto LAB_0ca56e2e;
                uVar3 = *(uint *)(uVar3 + 4);
                if (uVar5 < (uVar3 & 0xfffffffc)) goto LAB_0ca56e36;
                uVar3 = puVar1[2];
                if (uVar3 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
                iVar12 = (int)((ulonglong)uVar20 >> 0x20);
                *(uint *)(iVar12 + 0x14) = *(int *)(iVar12 + 0x14) + uVar5;
                *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
                puVar1 = *(uint **)((int)uVar20 + 4);
                if (*(uint **)(iVar12 + 0xc) < puVar1) {
                  *(uint *)(iVar12 + 0xc) = uVar5;
                }
                return puVar1;
              }
              FUN_0ca3dfe4(0x2ccfdb94,0x49);
            }
            else if (7 < uVar5) {
              puVar1 = (uint *)(*(int *)(iVar12 + 8) + 1);
              *(uint **)(iVar12 + 8) = puVar1;
              *(uint *)(iVar12 + 0x10) = *(int *)(iVar12 + 0x10) + uVar5;
              return puVar1;
            }
            do {
              FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
              FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
              uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
              unaff_r6 = *(uint **)(uVar3 + 0xc);
              cVar19 = SBORROW4((int)unaff_r6,(int)puVar1);
              if (unaff_r6 == puVar1) {
                if (*(uint *)(uVar3 + 4) < 4) goto LAB_0ca56e04;
                uVar3 = *(uint *)(uVar3 + 4) & 0xfffffffc;
                cVar19 = SBORROW4(uVar3,uVar5);
                if (uVar5 <= uVar3) goto LAB_0ca56e04;
                FUN_0ca3dfe4(0x2ccfdb94,0x50);
              }
              cVar18 = '\0';
              uVar16 = 0xca56e63;
              uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
              puVar6 = puVar14;
              if (cVar18 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
code_r0x0ca56e66:
              iVar12 = (int)((ulonglong)uVar20 >> 0x20);
              puVar7 = (uint *)uVar20;
              *(undefined4 *)((int)puVar6 + -4) = uVar16;
              *(uint **)((int)puVar6 + -8) = puVar6;
              *(uint **)((int)puVar6 + -0xc) = unaff_r6;
              *(uint **)((int)puVar6 + -0x10) = puVar1;
              *(uint *)((int)puVar6 + -0x14) = uVar3;
              uVar3 = 0;
              puVar14 = (uint *)((int)puVar6 + -0x50);
              *(undefined4 *)((int)puVar6 + -0x4c) = 0;
              *(undefined4 *)((int)puVar6 + -0x48) = 0;
              *(undefined4 *)((int)puVar6 + -0x44) = 0;
              *(undefined4 *)((int)puVar6 + -0x40) = 0;
              *(undefined4 *)((int)puVar6 + -0x3c) = 0;
              *(undefined4 *)((int)puVar6 + -0x38) = 0;
              *(undefined4 *)((int)puVar6 + -0x50) = 0;
              FUN_0ca56f38(iVar12);
              FUN_0ca572b0(iVar12,0xca56dc9,(undefined1 *)((int)puVar6 + -0x50));
              iVar9 = *(int *)(iVar12 + 0x14);
              *(int *)((int)puVar6 + -0x40) = *(int *)((int)puVar6 + -0x40) + 0x170;
              iVar11 = *(int *)(iVar12 + 0x18);
              uVar16 = *(undefined4 *)(iVar12 + 0x164);
              *(int *)((int)puVar6 + -0x50) = iVar9 + 0x170;
              *(int *)((int)puVar6 + -0x38) = iVar11 + 0x170;
              FUN_0ca56148((undefined1 *)((int)puVar6 + -0x34),uVar16);
              uVar5 = *(int *)((int)puVar6 + -0x40) + *(int *)((int)puVar6 + -0x3c);
              cVar19 = SBORROW4(uVar5,*(uint *)((int)puVar6 + -0x50));
              *(int *)((int)puVar6 + -0x40) =
                   *(int *)((int)puVar6 + -0x40) - *(int *)((int)puVar6 + -0x20);
              *(int *)((int)puVar6 + -0x3c) =
                   *(int *)((int)puVar6 + -0x20) + *(int *)((int)puVar6 + -0x3c);
              if (uVar5 == *(uint *)((int)puVar6 + -0x50)) {
                uVar3 = *(uint *)((int)puVar6 + -0x4c);
                uVar13 = *(uint *)((int)puVar6 + -0x48);
                uVar5 = *(uint *)((int)puVar6 + -0x44);
                *puVar7 = *(uint *)((int)puVar6 + -0x50);
                puVar7[1] = uVar3;
                puVar7[2] = uVar13;
                puVar7[3] = uVar5;
                uVar3 = *(uint *)((int)puVar6 + -0x3c);
                uVar13 = *(uint *)((int)puVar6 + -0x38);
                puVar7[4] = *(uint *)((int)puVar6 + -0x40);
                puVar7[5] = uVar3;
                puVar7[6] = uVar13;
                return puVar7;
              }
              uVar17 = 0xca56ef3;
              uVar16 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
              puVar1 = (uint *)0x0;
              if (cVar19 == '\0') {
                *(undefined4 *)((int)puVar6 + -0x54) = uVar17;
                *(undefined1 **)((int)puVar6 + -0x58) = (undefined1 *)((int)puVar6 + -0x50);
                *(undefined4 *)((int)puVar6 + -0x5c) = 0;
                FUN_0ca5553c(uVar16,(undefined1 *)((int)puVar6 + -0x7c));
                *(undefined4 *)((int)puVar6 + -0x88) = *(undefined4 *)((int)puVar6 + -0x6c);
                *(undefined4 *)((int)puVar6 + -0x8c) = *(undefined4 *)((int)puVar6 + -0x78);
                *(undefined4 *)((int)puVar6 + -0x90) = *(undefined4 *)((int)puVar6 + -0x74);
                *(undefined4 *)((int)puVar6 + -0x94) = *(undefined4 *)((int)puVar6 + -0x7c);
                *(undefined4 *)((int)puVar6 + -0x98) = *(undefined4 *)((int)puVar6 + -0x70);
                puVar1 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
                return puVar1;
              }
            } while( true );
          }
          if ((puVar1[0x59] == 0) || (puVar6 = (uint *)FUN_0ca55ee0(), (int)puVar6 < 0)) {
            iVar12 = FUN_0ca42594(puVar1);
            if (iVar12 < 0) {
              uVar3 = 0;
              iVar12 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
            }
            else {
              FUN_0ca5690c(puVar1,uVar3);
              uVar5 = *(uint *)(uVar3 - 4);
              unaff_r6 = (uint *)(uVar5 & 1);
              if (unaff_r6 == (uint *)0x0) {
                func_0x0cbbb510(&uStack_38,0,0x20);
                FUN_0c9e8620(0,&uStack_38,8,0);
                uVar13 = 0x2ce28000;
                uStack_4c = uStack_28;
                uStack_50 = uStack_2c;
                uStack_54 = uStack_30;
                uStack_58 = uStack_34;
                uStack_5c = uStack_38;
                uStack_60 = uVar3;
                FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
                iVar12 = FUN_0ca42720(puVar1);
                if (iVar12 < 0) goto LAB_0ca56cc4;
                puVar1 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
                return puVar1;
              }
              *(uint *)(uVar3 - 4) = uVar5 & 0xfffffffe;
              uVar5 = uVar5 & 0xfffffffc;
              iVar12 = uVar3 - 8;
              puVar1[7] = puVar1[7] - uVar5;
              puVar6 = (uint *)(iVar12 + uVar5);
              uVar13 = puVar6[1];
              if ((int)(uVar13 << 0x1e) < 0) goto LAB_0ca56cce;
              unaff_r6 = (uint *)(uVar13 << 0x1f);
              if ((int)unaff_r6 < 0) {
                *puVar6 = uVar5;
                puVar6[1] = uVar13 | 2;
              }
              else {
                uVar13 = uVar13 & 0xfffffffc;
                unaff_r6 = (uint *)((int)puVar6 + uVar13);
                if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
                if (*(uint *)((int)puVar6 + uVar13) != uVar13) goto LAB_0ca56cd8;
                uVar10 = puVar6[3];
                if (uVar10 == 0) goto LAB_0ca56d04;
                uVar15 = puVar6[2];
                *(uint *)(uVar10 + 8) = uVar15;
                if (uVar15 != 0) {
                  *(uint *)(uVar15 + 0xc) = puVar6[3];
                }
                uVar5 = uVar5 + uVar13;
                *(uint *)(uVar3 - 4) = *(uint *)(uVar3 - 4) & 3 | uVar5;
                *unaff_r6 = uVar5;
                puVar6 = unaff_r6;
              }
              if (*(int *)(uVar3 - 4) << 0x1e < 0) {
                iVar12 = iVar12 - *(uint *)(uVar3 - 8);
                uVar13 = *(uint *)(iVar12 + 4);
                unaff_r6 = (uint *)(uVar13 << 0x1f);
                if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
                if (*(uint *)(uVar3 - 8) != (uVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
                uVar10 = *(uint *)(iVar12 + 0xc);
                if (uVar10 == 0) goto LAB_0ca56d0c;
                iVar9 = *(int *)(iVar12 + 8);
                *(int *)(uVar10 + 8) = iVar9;
                if (iVar9 != 0) {
                  *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(iVar12 + 0xc);
                }
                uVar5 = uVar5 + (uVar13 & 0xfffffffc);
                *(uint *)(iVar12 + 4) = *(uint *)(iVar12 + 4) & 3 | uVar5;
                *puVar6 = uVar5;
              }
              uVar3 = *(uint *)(iVar12 + 4);
              uVar5 = uVar3 & 0xfffffffc;
              uVar13 = uVar3;
              if (uVar5 < 0x10) goto LAB_0ca56cec;
              uVar13 = uVar3 << 0x1f;
              if ((int)uVar13 < 0) goto LAB_0ca56cf8;
              if (uVar5 < 0x400000) {
                iVar11 = (0x1f - LZCOUNT(uVar3 >> 4)) * 0x10;
                iVar9 = iVar11 + 0x2c;
              }
              else {
                iVar9 = 0x14c;
                iVar11 = 0x120;
              }
              uVar13 = iVar11 + (int)puVar1;
              uVar20 = CONCAT44(iVar9 + (int)puVar1,iVar12);
              uVar10 = iVar9 + (int)puVar1;
              uVar15 = *(uint *)(uVar13 + 0x34);
              if (*(uint *)(uVar13 + 0x34) == 0) {
                uVar10 = 0;
                goto LAB_0ca56d14;
              }
              do {
                uVar3 = uVar15;
                uVar13 = *(uint *)(uVar3 + 4);
                if ((uVar13 == 0) || (uVar13 = uVar13 & 0xfffffffc, uVar5 <= uVar13)) {
                  *(int *)(uVar10 + 8) = iVar12;
                  *(uint *)(iVar12 + 8) = uVar3;
                  *(uint *)(iVar12 + 0xc) = uVar10;
                  *(int *)(uVar3 + 0xc) = iVar12;
                  goto LAB_0ca56be2;
                }
                uVar13 = *(uint *)(uVar3 + 8);
                uVar10 = uVar3;
                uVar15 = uVar13;
              } while (uVar13 != 0);
            }
            *(int *)(uVar3 + 8) = iVar12;
            *(uint *)(iVar12 + 8) = uVar13;
            *(uint *)(iVar12 + 0xc) = uVar3;
LAB_0ca56be2:
            while (puVar6 = (uint *)FUN_0ca42720(puVar1), (int)puVar6 < 0) {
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
              uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
              iVar12 = (int)uVar20;
              *(int *)(uVar13 + 0x34) = iVar12;
              *(uint *)(iVar12 + 8) = uVar10;
              *(int *)(iVar12 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
            }
          }
          return puVar6;
        }
        puVar1 = (uint *)FUN_0ca3e3ec(iVar9);
      }
      else {
        puVar1 = (uint *)FUN_0ca3e3ec(iVar9);
      }
    }
  }
  return puVar1;
}


