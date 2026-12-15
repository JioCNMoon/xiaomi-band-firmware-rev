// FUN_0c7199c4 @ 0xc7199c4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c7199c4(uint param_1)

{
  undefined3 uVar1;
  uint3 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint *puVar6;
  undefined4 *puVar7;
  uint *puVar8;
  uint *puVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 uVar13;
  char *pcVar14;
  uint uVar15;
  byte bVar16;
  uint *puVar17;
  undefined4 uVar18;
  uint uVar19;
  int iVar20;
  uint *puVar21;
  int iVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  uint *unaff_r4;
  uint uVar25;
  uint *unaff_r5;
  uint *unaff_r6;
  undefined4 *puVar26;
  uint *puVar27;
  char cVar28;
  char cVar29;
  bool bVar30;
  undefined8 uVar31;
  undefined1 *puVar32;
  undefined8 uStack_1a8;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  char acStack_190 [56];
  undefined1 auStack_158 [56];
  undefined1 auStack_120 [128];
  int iStack_a0;
  int iStack_9c;
  uint *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  uint *puStack_48;
  uint *puStack_44;
  uint *puStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  uint *puStack_1c;
  uint *puStack_18;
  
  if (4 < param_1 - 1) {
    puStack_18 = (uint *)0x2cdd6e70;
    puVar8 = (uint *)FUN_0ca4ef40(3,0,0x2cc7e008,0x2cc87ddc);
    return puVar8;
  }
  puStack_18 = (uint *)0x2cdd6e70;
  FUN_0ca4ef40(6,0,0x2cc7dd58,0x2cc87ddc);
  uVar1 = uRam2010b828;
  uRam2010b828 = CONCAT21(uRam2010b828._1_2_,(char)param_1);
  uVar2 = uRam2010b828;
  uRam2010b828._2_1_ = SUB31(uVar1,2);
  cVar28 = uRam2010b828._2_1_;
  uRam2010b828 = uVar2;
  if (uRam2010b828._2_1_ != '\0') {
    puVar8 = (uint *)FUN_0ca4ef40(6,0,0x2cc7da40,0x2cc87ddc,0x2cdd6e5c,cVar28);
    return puVar8;
  }
  uVar25 = param_1 & 0xff;
  uRam2010b828._1_1_ = SUB31(uVar1,1);
  uVar12 = (uint)uRam2010b828._1_1_;
  if (uVar25 == uVar12) {
    puVar8 = (uint *)FUN_0ca4ef40(6,0,0x2cc7da5c,0x2cc87ddc,0x2cdd6e5c,uVar25);
    return puVar8;
  }
  uRam2010b828 = CONCAT12((char)param_1,(short)uVar2);
  switch(uVar25) {
  case 1:
    FUN_0ca4ef40(6,0,0x2cc7da78,0x2cc87ddc,0x2cdd6e5c);
    func_0x0c595e00(acStack_190,0,0x36);
    func_0x0c595e00(auStack_158,0,0x36);
    uStack_1a0 = 0;
    uStack_19c = 0;
    uStack_198 = 0;
    uStack_194 = 0;
    uStack_1a8 = FUN_0ca4fa14();
    puVar7 = (undefined4 *)FUN_0ca52f6c(&uStack_1a8);
    if ((((puVar7[5] == iRam2010b840) && (puVar7[7] == iRam2010b848)) && (puVar7[2] == iRam2010b834)
        ) && (puVar7[1] == iRam2010b830)) {
      bRam2010b858 = bRam2010b858 + 1;
      bVar16 = bRam2010b858;
    }
    else {
      bRam2010b858 = 1;
      puVar24 = puVar7;
      puVar4 = (undefined4 *)0x2010b82c;
      do {
        puVar26 = puVar4;
        puVar23 = puVar24;
        uVar11 = puVar23[1];
        uVar13 = puVar23[2];
        uVar18 = puVar23[3];
        puVar24 = puVar23 + 4;
        *puVar26 = *puVar23;
        puVar26[1] = uVar11;
        puVar26[2] = uVar13;
        puVar26[3] = uVar18;
        puVar4 = puVar26 + 4;
      } while (puVar24 != puVar7 + 8);
      uVar11 = puVar23[5];
      uVar13 = puVar23[6];
      puVar26[4] = *puVar24;
      puVar26[5] = uVar11;
      puVar26[6] = uVar13;
      bVar16 = 1;
    }
    FUN_0ca4ef40(6,0,0x2cc7dda8,0x2cc87ddc,0x2cdd6ee8,bVar16);
    bVar16 = bRam2010b858;
    func_0x0c596e18(auStack_120,0,0x80);
    func_0x0c596e18(&iStack_a0,0,0x80);
    uVar11 = FUN_0ca41974(0x2cc7ddc0);
    FUN_0ca46938(auStack_120,0x80,uVar11,puVar7[5] + 0x76c,puVar7[4] + 1,puVar7[3]);
    uVar11 = FUN_0ca41974(0x2cc7ddbc);
    FUN_0ca46938(&iStack_a0,0x80,uVar11,puVar7[5] + 0x76c,puVar7[4] + 1,puVar7[3]);
    uVar11 = FUN_0ca41974(0x2cc7dddc);
    FUN_0ca46938(acStack_190,0x36,uVar11,auStack_120,puVar7[2],puVar7[1]);
    uVar11 = FUN_0ca41974(0x2cc7ddfc);
    uVar13 = puVar7[1];
    uVar18 = puVar7[2];
    FUN_0ca46938(auStack_158,0x36,uVar11,&iStack_a0,uVar18,uVar13);
    if (1 < bVar16) {
      FUN_0ca46938(&uStack_1a0,8,0x2cc7de20,bVar16,uVar18,uVar13);
      FUN_0ca4e92c(acStack_190,&uStack_1a0,5);
      FUN_0ca46938(&uStack_198,8,0x2cc7de28,bVar16);
      FUN_0ca4e92c(auStack_158,&uStack_198,5);
    }
    FUN_0ca4e92c(acStack_190,0x2cc7de30,5);
    if (acStack_190[0] != '\0') {
      pcVar14 = acStack_190;
      do {
        while (acStack_190[0] != ' ') {
          pcVar14 = pcVar14 + 1;
          acStack_190[0] = *pcVar14;
          if (acStack_190[0] == '\0') goto code_r0x0c7190b2;
        }
        *pcVar14 = '_';
        pcVar14 = pcVar14 + 1;
        acStack_190[0] = *pcVar14;
      } while (acStack_190[0] != '\0');
    }
code_r0x0c7190b2:
    pcVar14 = acStack_190;
    puVar32 = auStack_158;
    FUN_0ca4ef40(6,0,0x2cc7de38,0x2cc87ddc,0x2cdd6e48,pcVar14,auStack_158);
    if (iRam2010b860 != 0) {
      func_0x0c596b38();
    }
    iVar10 = func_0x0c596660(0xd4);
    if (iVar10 == 0) {
      FUN_0ca4ef40(3,0,0x2cc7de5c,0x2cc87ddc,0x2cdd6e38,pcVar14,puVar32);
    }
    else {
      func_0x0c595e00(iVar10,0,0xd4);
      FUN_0ca4ecfc(iVar10,acStack_190,0x36);
      FUN_0ca4ecfc(iVar10 + 0x94,auStack_158,0x36);
      *(undefined1 *)(iVar10 + 0x35) = 0;
      *(undefined1 *)(iVar10 + 0xc9) = 0;
      uVar11 = FUN_0ca4fa14();
      iRam2010b860 = iVar10;
      *(undefined4 *)(iVar10 + 0x90) = uVar11;
    }
    FUN_0ca4ef40(6,0,0x2cc7de78,0x2cc87ddc,0x2cdd6e28,acStack_190);
    func_0x0c595e00(0x2010b868,0,0x4a0);
    FUN_0ca46938(0x2010a748,0xff,0x2cbf3b7c,0x2cc7daac,acStack_190);
    uRam2010a745 = 0;
    uRam2010b878 = 0x2cc7de90;
    puRam2010bd00 = &UNK_0c719d19;
    uRam2010b874 = 0x2cd68e90;
    uRam2010b86c = 0;
    uRam2010b870 = 0x26;
    uRam2010b87c = 0;
    func_0x0c596e18(0x2010b87d,0,0x400);
    func_0x0c595e30(0x2010bc7d,0x2cc7de98,0x67);
    FUN_0c8f8c48(0xc718c85);
    FUN_0ca4ef40(6,0,0x2cc7df00,0x2cc87ddc,0x2cdd6e28,0x2010a748,0x2010bc7d);
    goto joined_r0x0c719212;
  case 2:
    FUN_0ca4ef40(6,0,0x2cc7db28,0x2cc87ddc,0x2cdd6e5c);
    uRam2010b878 = 0x2cc7de90;
    puRam2010bd00 = &UNK_0c719d19;
    uRam2010b874 = 0x2cd68e90;
    uRam2010b86c = 0;
    uRam2010b870 = 0x26;
    uRam2010b87c = 0;
    func_0x0c596e18(0x2010b87d,0,0x400);
    func_0x0c595e30(0x2010bc7d,0x2cc7de98,0x67);
    FUN_0c8f8c48(0xc718c85);
    uRam2010a745 = 1;
joined_r0x0c719212:
    uRam2010a73d = 0x26;
    if (puRam2010a740 != (uint *)0x0) {
      uRam2010a73d = 0x26;
      func_0x0c596ec8();
      puRam2010a740 = (uint *)0x0;
    }
    puRam2010a740 = (uint *)func_0x0c596ed8(0xc718d49,0x1e,0);
    return puRam2010a740;
  case 3:
    if (uVar12 - 1 < 2) {
      puStack_1c = unaff_r4;
      puStack_18 = unaff_r5;
      FUN_0ca4ef40(6,0,0x2cc7db5c,0x2cc87ddc,0x2cdd6e5c);
      if (cRam2010a744 != '\0') {
        uRam2010a73d = 0x24;
        if (puRam2010a740 != (uint *)0x0) {
          func_0x0c596ec8();
          puRam2010a740 = (uint *)0x0;
        }
        puRam2010a740 = (uint *)func_0x0c596ed8(0xc718d49,0x1e,0);
        cRam2010a744 = '\0';
      }
      if (uRam2010b828._2_1_ == '\x03') {
        FUN_0ca4ef40(6,0,0x2cc7db08,0x2cc87ddc,0x2cdd6db8,3);
        uRam2010b828 = (uint3)CONCAT11(3,(undefined1)uRam2010b828);
        FUN_0c71bb2c();
        FUN_0c718de0();
      }
      else {
        FUN_0ca4ef40(6,0,0x2cc7dadc,0x2cc87ddc,0x2cdd6db8,uRam2010b828._2_1_,3);
      }
      puVar8 = puRam2010bd24;
      puStack_20 = puStack_1c;
      if (puRam2010bd24 == (uint *)0x0) {
        return (uint *)0x0;
      }
      if (puRam2010bd24 == (uint *)0x0) {
        return puRam2010bd24;
      }
      puStack_1c = puStack_18;
      uVar12 = puRam2010bd24[5];
      puRam2010bd24[5] = uVar12 + 1;
      puVar9 = puVar8 + 3;
      puVar17 = (uint *)*puVar9;
      puVar5 = puVar8;
      puVar6 = (uint *)*puVar17;
      puStack_18 = unaff_r6;
      if (puVar17 != puVar9) {
        do {
          if (((char)puVar17[4] == '\0') && ((code *)puVar17[2] != (code *)0x0)) {
            puVar5 = (uint *)(*(code *)puVar17[2])(0,8,puVar17[3]);
          }
          bVar30 = puVar6 != puVar9;
          puVar17 = puVar6;
          puVar6 = (uint *)*puVar6;
        } while (bVar30);
        uVar12 = puVar8[5] - 1;
      }
      puVar8[5] = uVar12;
      if ((int)uVar12 < 1) {
        if ((char)puVar8[6] != '\0') {
          puVar5 = (uint *)puVar8[3];
          puVar6 = (uint *)*puVar5;
          puVar17 = puVar5;
          while (puVar21 = puVar6, puVar17 != puVar9) {
            if ((char)puVar17[4] == '\0') {
              puVar5 = puVar17;
              puVar6 = (uint *)*puVar21;
              puVar17 = puVar21;
            }
            else {
              puVar5 = (uint *)puVar17[1];
              puVar21[1] = (uint)puVar5;
              *puVar5 = *puVar17;
              puVar5 = (uint *)FUN_0ca57f88();
              puVar6 = (uint *)*puVar21;
              puVar17 = puVar21;
            }
          }
          *(undefined1 *)(puVar8 + 6) = 0;
        }
        if (*(char *)((int)puVar8 + 0x19) != '\0') {
          if ((code *)puVar8[2] != (code *)0x0) {
            (*(code *)puVar8[2])(puVar8);
          }
          puVar6 = (uint *)puVar8[3];
          iVar10 = (int)puVar6 - (int)puVar9;
          puVar21 = (uint *)*puVar6;
          puVar5 = puRam20133f48;
          puVar17 = puStack_18;
          while (puVar27 = puVar21, puRam20133f48 = puVar5, puStack_18 = puVar17, puVar6 != puVar9)
          {
            puVar5 = (uint *)puVar6[1];
            puVar27[1] = (uint)puVar5;
            *puVar5 = *puVar6;
            FUN_0ca57f88();
            iVar10 = (int)puVar27 - (int)puVar9;
            puVar21 = (uint *)*puVar27;
            puVar5 = puRam20133f48;
            puVar17 = puStack_18;
            puVar6 = puVar27;
          }
          cVar29 = SBORROW4((int)puVar6,(int)puVar9);
          cVar28 = iVar10 < 0;
          uVar12 = 0x20133f48;
          if (puVar8 == (uint *)0x0) {
            return puVar5;
          }
          puVar9 = (uint *)&stack0xfffffff0;
          iVar10 = FUN_0ca57a5c();
          if (iVar10 == 0) {
            uVar25 = 0xca56dc5;
            uVar31 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
            iVar10 = (int)((ulonglong)uVar31 >> 0x20);
            puVar6 = (uint *)uVar31;
            if (cVar28 != cVar29) goto code_r0x0ca56e66;
            puStack_24 = puVar8;
            puVar27 = &uStack_28;
            puVar21 = (uint *)(puVar6[1] & 0xfffffffc);
            uStack_28 = uVar12;
            puStack_20 = puVar5;
            puStack_1c = puVar17;
            puStack_18 = puVar9;
            if ((puVar6[1] & 1) == 0) {
              if ((uint *)0xf < puVar21) {
                puVar8 = (uint *)puVar6[3];
                puVar5 = (uint *)puVar8[2];
                if (puVar5 != puVar6) goto LAB_0ca56e2e;
                puVar8 = (uint *)puVar8[1];
                if (puVar21 < (uint *)((uint)puVar8 & 0xfffffffc)) goto LAB_0ca56e36;
                puVar8 = (uint *)puVar5[2];
                if (puVar8 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
                iVar10 = (int)((ulonglong)uVar31 >> 0x20);
                *(int *)(iVar10 + 0x14) = *(int *)(iVar10 + 0x14) + (int)puVar21;
                *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
                puVar8 = *(uint **)((int)uVar31 + 4);
                if (*(uint **)(iVar10 + 0xc) < puVar8) {
                  *(uint **)(iVar10 + 0xc) = puVar21;
                }
                return puVar8;
              }
              FUN_0ca3dfe4(0x2ccfdb94,0x49);
            }
            else if ((uint *)0x7 < puVar21) {
              puVar8 = (uint *)(*(int *)(iVar10 + 8) + 1);
              *(uint **)(iVar10 + 8) = puVar8;
              *(int *)(iVar10 + 0x10) = *(int *)(iVar10 + 0x10) + (int)puVar21;
              return puVar8;
            }
            do {
              FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
              FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
              uVar31 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
              puVar17 = (uint *)puVar8[3];
              cVar28 = SBORROW4((int)puVar17,(int)puVar5);
              if (puVar17 == puVar5) {
                if (puVar8[1] < 4) goto LAB_0ca56e04;
                puVar8 = (uint *)(puVar8[1] & 0xfffffffc);
                cVar28 = SBORROW4((int)puVar8,(int)puVar21);
                if (puVar21 <= puVar8) goto LAB_0ca56e04;
                FUN_0ca3dfe4(0x2ccfdb94,0x50);
              }
              cVar29 = '\0';
              uVar25 = 0xca56e63;
              uVar31 = FUN_0ca3dfe4(0x2ccfdb94);
              puVar9 = puVar27;
              if (cVar29 != cVar28) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
code_r0x0ca56e66:
              iVar10 = (int)((ulonglong)uVar31 >> 0x20);
              puVar6 = (uint *)uVar31;
              puVar9[-1] = uVar25;
              puVar9[-2] = (uint)puVar9;
              puVar9[-3] = (uint)puVar17;
              puVar9[-4] = (uint)puVar5;
              puVar9[-5] = (uint)puVar8;
              puVar8 = (uint *)0x0;
              puVar27 = puVar9 + -0x14;
              puVar9[-0x13] = 0;
              puVar9[-0x12] = 0;
              puVar9[-0x11] = 0;
              puVar9[-0x10] = 0;
              puVar9[-0xf] = 0;
              puVar9[-0xe] = 0;
              puVar9[-0x14] = 0;
              FUN_0ca56f38(iVar10);
              FUN_0ca572b0(iVar10,0xca56dc9,puVar9 + -0x14);
              iVar20 = *(int *)(iVar10 + 0x14);
              puVar9[-0x10] = puVar9[-0x10] + 0x170;
              iVar22 = *(int *)(iVar10 + 0x18);
              uVar11 = *(undefined4 *)(iVar10 + 0x164);
              puVar9[-0x14] = iVar20 + 0x170;
              puVar9[-0xe] = iVar22 + 0x170;
              FUN_0ca56148(puVar9 + -0xd,uVar11);
              puVar21 = (uint *)(puVar9[-0x10] + puVar9[-0xf]);
              cVar28 = SBORROW4((int)puVar21,(int)puVar9[-0x14]);
              puVar9[-0x10] = puVar9[-0x10] - puVar9[-8];
              puVar9[-0xf] = puVar9[-8] + puVar9[-0xf];
              if (puVar21 == (uint *)puVar9[-0x14]) {
                uVar12 = puVar9[-0x13];
                uVar25 = puVar9[-0x12];
                uVar15 = puVar9[-0x11];
                *puVar6 = puVar9[-0x14];
                puVar6[1] = uVar12;
                puVar6[2] = uVar25;
                puVar6[3] = uVar15;
                uVar12 = puVar9[-0xf];
                uVar25 = puVar9[-0xe];
                puVar6[4] = puVar9[-0x10];
                puVar6[5] = uVar12;
                puVar6[6] = uVar25;
                return puVar6;
              }
              uVar12 = 0xca56ef3;
              uVar11 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
              puVar5 = (uint *)0x0;
              if (cVar28 == '\0') {
                puVar9[-0x15] = uVar12;
                puVar9[-0x16] = (uint)(puVar9 + -0x14);
                puVar9[-0x17] = 0;
                FUN_0ca5553c(uVar11,puVar9 + -0x1f);
                puVar9[-0x22] = puVar9[-0x1b];
                puVar9[-0x23] = puVar9[-0x1e];
                puVar9[-0x24] = puVar9[-0x1d];
                puVar9[-0x25] = puVar9[-0x1f];
                puVar9[-0x26] = puVar9[-0x1c];
                puVar8 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
                return puVar8;
              }
            } while( true );
          }
          if ((puVar5[0x59] == 0) || (puVar9 = (uint *)FUN_0ca55ee0(), (int)puVar9 < 0)) {
            iVar10 = FUN_0ca42594(puVar5);
            if (iVar10 < 0) {
              uVar25 = 0;
              puVar9 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
            }
            else {
              FUN_0ca5690c(puVar5,puVar8);
              uVar25 = puVar8[-1];
              puVar17 = (uint *)(uVar25 & 1);
              if (puVar17 == (uint *)0x0) {
                func_0x0cbbb510(&uStack_38,0,0x20);
                FUN_0c9e8620(0,&uStack_38,8,0);
                puStack_60 = puVar8;
                puStack_40 = puStack_1c;
                puStack_44 = puStack_20;
                uVar12 = 0x2ce28000;
                puStack_48 = puStack_24;
                uStack_4c = uStack_28;
                uStack_50 = uStack_2c;
                uStack_54 = uStack_30;
                uStack_58 = uStack_34;
                uStack_5c = uStack_38;
                FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
                iVar10 = FUN_0ca42720(puVar5);
                if (iVar10 < 0) goto LAB_0ca56cc4;
                puVar8 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
                return puVar8;
              }
              puVar8[-1] = uVar25 & 0xfffffffe;
              uVar25 = uVar25 & 0xfffffffc;
              puVar9 = puVar8 + -2;
              puVar5[7] = puVar5[7] - uVar25;
              puVar6 = (uint *)((int)puVar9 + uVar25);
              uVar12 = puVar6[1];
              if ((int)(uVar12 << 0x1e) < 0) goto LAB_0ca56cce;
              puVar17 = (uint *)(uVar12 << 0x1f);
              if ((int)puVar17 < 0) {
                *puVar6 = uVar25;
                puVar6[1] = uVar12 | 2;
              }
              else {
                uVar12 = uVar12 & 0xfffffffc;
                puVar17 = (uint *)((int)puVar6 + uVar12);
                if (-1 < (int)(puVar17[1] << 0x1e)) goto LAB_0ca56cd8;
                if (*(uint *)((int)puVar6 + uVar12) != uVar12) goto LAB_0ca56cd8;
                uVar15 = puVar6[3];
                if (uVar15 == 0) goto LAB_0ca56d04;
                uVar19 = puVar6[2];
                *(uint *)(uVar15 + 8) = uVar19;
                if (uVar19 != 0) {
                  *(uint *)(uVar19 + 0xc) = puVar6[3];
                }
                uVar25 = uVar25 + uVar12;
                puVar8[-1] = puVar8[-1] & 3 | uVar25;
                *puVar17 = uVar25;
                puVar6 = puVar17;
              }
              if ((int)(puVar8[-1] << 0x1e) < 0) {
                puVar9 = (uint *)((int)puVar9 - puVar8[-2]);
                uVar12 = puVar9[1];
                puVar17 = (uint *)(uVar12 << 0x1f);
                if ((int)puVar17 < 0) goto LAB_0ca56ce2;
                if (puVar8[-2] != (uVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
                uVar15 = puVar9[3];
                if (uVar15 == 0) goto LAB_0ca56d0c;
                uVar19 = puVar9[2];
                *(uint *)(uVar15 + 8) = uVar19;
                if (uVar19 != 0) {
                  *(uint *)(uVar19 + 0xc) = puVar9[3];
                }
                uVar25 = uVar25 + (uVar12 & 0xfffffffc);
                puVar9[1] = puVar9[1] & 3 | uVar25;
                *puVar6 = uVar25;
              }
              uVar25 = puVar9[1];
              uVar15 = uVar25 & 0xfffffffc;
              uVar12 = uVar25;
              if (uVar15 < 0x10) goto LAB_0ca56cec;
              uVar12 = uVar25 << 0x1f;
              if ((int)uVar12 < 0) goto LAB_0ca56cf8;
              if (uVar15 < 0x400000) {
                iVar20 = (0x1f - LZCOUNT(uVar25 >> 4)) * 0x10;
                iVar10 = iVar20 + 0x2c;
              }
              else {
                iVar10 = 0x14c;
                iVar20 = 0x120;
              }
              uVar12 = iVar20 + (int)puVar5;
              uVar31 = CONCAT44(iVar10 + (int)puVar5,puVar9);
              uVar19 = iVar10 + (int)puVar5;
              uVar3 = *(uint *)(uVar12 + 0x34);
              if (*(uint *)(uVar12 + 0x34) == 0) {
                uVar15 = 0;
                goto LAB_0ca56d14;
              }
              do {
                uVar25 = uVar3;
                uVar12 = *(uint *)(uVar25 + 4);
                if ((uVar12 == 0) || (uVar12 = uVar12 & 0xfffffffc, uVar15 <= uVar12)) {
                  *(uint **)(uVar19 + 8) = puVar9;
                  puVar9[2] = uVar25;
                  puVar9[3] = uVar19;
                  *(uint **)(uVar25 + 0xc) = puVar9;
                  goto LAB_0ca56be2;
                }
                uVar12 = *(uint *)(uVar25 + 8);
                uVar19 = uVar25;
                uVar3 = uVar12;
              } while (uVar12 != 0);
            }
            *(uint **)(uVar25 + 8) = puVar9;
            puVar9[2] = uVar12;
            puVar9[3] = uVar25;
LAB_0ca56be2:
            while (puVar9 = (uint *)FUN_0ca42720(puVar5), (int)puVar9 < 0) {
              FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
              FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar17);
LAB_0ca56cce:
              FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
              FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
              FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
              FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
              uVar15 = 0;
              FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
              FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
              uVar31 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
              iVar10 = (int)uVar31;
              *(int *)(uVar12 + 0x34) = iVar10;
              *(uint *)(iVar10 + 8) = uVar15;
              *(int *)(iVar10 + 0xc) = (int)((ulonglong)uVar31 >> 0x20);
            }
          }
          return puVar9;
        }
      }
      return puVar5;
    }
    uRam2010b828 = uVar2 & 0xffff;
    puVar8 = (uint *)FUN_0ca4ef40(6,0,0x2cc7df38,0x2cc87ddc,0x2cdd6e5c);
    break;
  case 4:
    if (2 < uVar12 - 1) {
      uRam2010b828 = uVar2 & 0xffff;
      puVar8 = (uint *)FUN_0ca4ef40(6,0,0x2cc7df54,0x2cc87ddc,0x2cdd6e5c);
      return puVar8;
    }
    FUN_0ca4ef40(6,0,0x2cc7db78,0x2cc87ddc,0x2cdd6e5c);
    if (cRam2010a744 != '\0') {
      uRam2010a73d = 0x24;
      if (puRam2010a740 != (uint *)0x0) {
        func_0x0c596ec8();
        puRam2010a740 = (uint *)0x0;
      }
      puRam2010a740 = (uint *)func_0x0c596ed8(0xc718d49,0x1e,0);
      cRam2010a744 = '\0';
    }
    if (iRam2010b7ec != 0) {
      if ((iRam2010b7f0 != 0) && (iRam2010a848 != 0)) {
        FUN_0c8f9580(&iStack_a0,iRam2010b7ec,0x2010a84c,0x50,iRam2010a848);
        if ((iStack_a0 != 0) && (iStack_9c != 0)) {
          FUN_0ca47704(iStack_a0,1,iStack_9c,iRam2010b7f0);
        }
        iRam2010a848 = 0;
        if (iRam2010b7ec == 0) goto code_r0x0c718e96;
      }
      FUN_0c8f93b8();
      iRam2010b7ec = 0;
    }
code_r0x0c718e96:
    if (iRam2010b7f0 != 0) {
      FUN_0ca47014();
      iRam2010b7f0 = 0;
    }
    iRam2010a848 = 0;
    FUN_0c71d1ac(0,9);
    if (uRam2010b828._2_1_ == '\x04') {
      FUN_0ca4ef40(6,0,0x2cc7db08,0x2cc87ddc,0x2cdd6db8,4);
      uRam2010b828 = (uint3)CONCAT11(4,(undefined1)uRam2010b828);
      FUN_0c71bb2c();
      puVar8 = (uint *)FUN_0c718de0();
    }
    else {
      puVar8 = (uint *)FUN_0ca4ef40(6,0,0x2cc7dadc,0x2cc87ddc,0x2cdd6db8,uRam2010b828._2_1_,4);
    }
    uRam2010b828 = 0;
    break;
  default:
    puVar8 = (uint *)FUN_0ca4ef40(6,0,0x2cc7dbb4,0x2cc87ddc,0x2cdd6e5c,uVar25);
  }
  return puVar8;
}


