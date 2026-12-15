// FUN_0c718de0 @ 0xc718de0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c718de0(void)

{
  uint3 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint *puVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  uint uVar11;
  byte bVar12;
  uint *puVar13;
  undefined4 uVar14;
  uint uVar15;
  int iVar16;
  uint *puVar17;
  int iVar18;
  uint *unaff_r4;
  undefined4 *puVar19;
  undefined4 *puVar20;
  uint uVar21;
  uint *unaff_r6;
  undefined4 *puVar22;
  uint *puVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  char cVar26;
  char cVar27;
  bool bVar28;
  undefined8 uVar29;
  undefined1 *puVar30;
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
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  
  uVar1 = _uRam2010b828;
  if (cRam2010b82a != '\0') {
    puVar6 = (uint *)FUN_0ca4ef40(6,0,0x2cc7da40,0x2cc87ddc,0x2cdd6e5c,cRam2010b82a);
    return puVar6;
  }
  bVar12 = (byte)uRam2010b828;
  uVar21 = (uint)(byte)uRam2010b828;
  uVar9 = (uint)uRam2010b828._1_1_;
  if (uVar21 == uVar9) {
    puVar6 = (uint *)FUN_0ca4ef40(6,0,0x2cc7da5c,0x2cc87ddc,0x2cdd6e5c,uVar21);
    return puVar6;
  }
  _uRam2010b828 = CONCAT12(bVar12,uRam2010b828);
  switch(uVar21) {
  case 1:
    FUN_0ca4ef40(6,0,0x2cc7da78,0x2cc87ddc,0x2cdd6e5c);
    func_0x0c595e00(acStack_190,0,0x36);
    func_0x0c595e00(auStack_158,0,0x36);
    uStack_1a0 = 0;
    uStack_19c = 0;
    uStack_198 = 0;
    uStack_194 = 0;
    uStack_1a8 = FUN_0ca4fa14();
    puVar5 = (undefined4 *)FUN_0ca52f6c(&uStack_1a8);
    if ((((puVar5[5] == iRam2010b840) && (puVar5[7] == iRam2010b848)) && (puVar5[2] == iRam2010b834)
        ) && (puVar5[1] == iRam2010b830)) {
      bRam2010b858 = bRam2010b858 + 1;
      bVar12 = bRam2010b858;
    }
    else {
      bRam2010b858 = 1;
      puVar20 = puVar5;
      puVar3 = (undefined4 *)0x2010b82c;
      do {
        puVar22 = puVar3;
        puVar19 = puVar20;
        uVar24 = puVar19[1];
        uVar25 = puVar19[2];
        uVar14 = puVar19[3];
        puVar20 = puVar19 + 4;
        *puVar22 = *puVar19;
        puVar22[1] = uVar24;
        puVar22[2] = uVar25;
        puVar22[3] = uVar14;
        puVar3 = puVar22 + 4;
      } while (puVar20 != puVar5 + 8);
      uVar24 = puVar19[5];
      uVar25 = puVar19[6];
      puVar22[4] = *puVar20;
      puVar22[5] = uVar24;
      puVar22[6] = uVar25;
      bVar12 = 1;
    }
    FUN_0ca4ef40(6,0,0x2cc7dda8,0x2cc87ddc,0x2cdd6ee8,bVar12);
    bVar12 = bRam2010b858;
    func_0x0c596e18(auStack_120,0,0x80);
    func_0x0c596e18(&iStack_a0,0,0x80);
    uVar24 = FUN_0ca41974(0x2cc7ddc0);
    FUN_0ca46938(auStack_120,0x80,uVar24,puVar5[5] + 0x76c,puVar5[4] + 1,puVar5[3]);
    uVar24 = FUN_0ca41974(0x2cc7ddbc);
    FUN_0ca46938(&iStack_a0,0x80,uVar24,puVar5[5] + 0x76c,puVar5[4] + 1,puVar5[3]);
    uVar24 = FUN_0ca41974(0x2cc7dddc);
    FUN_0ca46938(acStack_190,0x36,uVar24,auStack_120,puVar5[2],puVar5[1]);
    uVar24 = FUN_0ca41974(0x2cc7ddfc);
    uVar25 = puVar5[1];
    uVar14 = puVar5[2];
    FUN_0ca46938(auStack_158,0x36,uVar24,&iStack_a0,uVar14,uVar25);
    if (1 < bVar12) {
      FUN_0ca46938(&uStack_1a0,8,0x2cc7de20,bVar12,uVar14,uVar25);
      FUN_0ca4e92c(acStack_190,&uStack_1a0,5);
      FUN_0ca46938(&uStack_198,8,0x2cc7de28,bVar12);
      FUN_0ca4e92c(auStack_158,&uStack_198,5);
    }
    FUN_0ca4e92c(acStack_190,0x2cc7de30,5);
    if (acStack_190[0] != '\0') {
      pcVar10 = acStack_190;
      do {
        while (acStack_190[0] != ' ') {
          pcVar10 = pcVar10 + 1;
          acStack_190[0] = *pcVar10;
          if (acStack_190[0] == '\0') goto code_r0x0c7190b2;
        }
        *pcVar10 = '_';
        pcVar10 = pcVar10 + 1;
        acStack_190[0] = *pcVar10;
      } while (acStack_190[0] != '\0');
    }
code_r0x0c7190b2:
    pcVar10 = acStack_190;
    puVar30 = auStack_158;
    FUN_0ca4ef40(6,0,0x2cc7de38,0x2cc87ddc,0x2cdd6e48,pcVar10,auStack_158);
    if (iRam2010b860 != 0) {
      func_0x0c596b38();
    }
    iVar8 = func_0x0c596660(0xd4);
    if (iVar8 == 0) {
      FUN_0ca4ef40(3,0,0x2cc7de5c,0x2cc87ddc,0x2cdd6e38,pcVar10,puVar30);
    }
    else {
      func_0x0c595e00(iVar8,0,0xd4);
      FUN_0ca4ecfc(iVar8,acStack_190,0x36);
      FUN_0ca4ecfc(iVar8 + 0x94,auStack_158,0x36);
      *(undefined1 *)(iVar8 + 0x35) = 0;
      *(undefined1 *)(iVar8 + 0xc9) = 0;
      uVar24 = FUN_0ca4fa14();
      iRam2010b860 = iVar8;
      *(undefined4 *)(iVar8 + 0x90) = uVar24;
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
    if (uVar9 - 1 < 2) {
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
      if (cRam2010b82a == '\x03') {
        FUN_0ca4ef40(6,0,0x2cc7db08,0x2cc87ddc,0x2cdd6db8,3);
        _uRam2010b828 = (uint3)CONCAT11(3,(byte)uRam2010b828);
        FUN_0c71bb2c();
        FUN_0c718de0();
      }
      else {
        FUN_0ca4ef40(6,0,0x2cc7dadc,0x2cc87ddc,0x2cdd6db8,cRam2010b82a,3);
      }
      puVar6 = puRam2010bd24;
      if (puRam2010bd24 == (uint *)0x0) {
        return (uint *)0x0;
      }
      if (puRam2010bd24 == (uint *)0x0) {
        return puRam2010bd24;
      }
      uVar9 = puRam2010bd24[5];
      puRam2010bd24[5] = uVar9 + 1;
      puVar7 = puVar6 + 3;
      puVar13 = (uint *)*puVar7;
      puVar4 = puVar6;
      puVar17 = (uint *)*puVar13;
      puStack_20 = unaff_r4;
      if (puVar13 != puVar7) {
        do {
          if (((char)puVar13[4] == '\0') && ((code *)puVar13[2] != (code *)0x0)) {
            puVar4 = (uint *)(*(code *)puVar13[2])(0,8,puVar13[3]);
          }
          bVar28 = puVar17 != puVar7;
          puVar13 = puVar17;
          puVar17 = (uint *)*puVar17;
        } while (bVar28);
        uVar9 = puVar6[5] - 1;
      }
      puVar6[5] = uVar9;
      if ((int)uVar9 < 1) {
        if ((char)puVar6[6] != '\0') {
          puVar4 = (uint *)puVar6[3];
          puVar17 = (uint *)*puVar4;
          puVar13 = puVar4;
          while (puVar23 = puVar17, puVar13 != puVar7) {
            if ((char)puVar13[4] == '\0') {
              puVar4 = puVar13;
              puVar17 = (uint *)*puVar23;
              puVar13 = puVar23;
            }
            else {
              puVar4 = (uint *)puVar13[1];
              puVar23[1] = (uint)puVar4;
              *puVar4 = *puVar13;
              puVar4 = (uint *)FUN_0ca57f88();
              puVar17 = (uint *)*puVar23;
              puVar13 = puVar23;
            }
          }
          *(undefined1 *)(puVar6 + 6) = 0;
        }
        if (*(char *)((int)puVar6 + 0x19) != '\0') {
          if ((code *)puVar6[2] != (code *)0x0) {
            (*(code *)puVar6[2])(puVar6);
          }
          puVar13 = (uint *)puVar6[3];
          iVar8 = (int)puVar13 - (int)puVar7;
          puVar17 = (uint *)*puVar13;
          puVar4 = puRam20133f48;
          while (puVar23 = puVar17, puRam20133f48 = puVar4, puVar13 != puVar7) {
            puVar4 = (uint *)puVar13[1];
            puVar23[1] = (uint)puVar4;
            *puVar4 = *puVar13;
            FUN_0ca57f88();
            iVar8 = (int)puVar23 - (int)puVar7;
            puVar17 = (uint *)*puVar23;
            puVar4 = puRam20133f48;
            puVar13 = puVar23;
          }
          cVar27 = SBORROW4((int)puVar13,(int)puVar7);
          cVar26 = iVar8 < 0;
          uVar9 = 0x20133f48;
          if (puVar6 == (uint *)0x0) {
            return puVar4;
          }
          puVar7 = (uint *)&stack0xfffffff0;
          iVar8 = FUN_0ca57a5c();
          if (iVar8 == 0) {
            uVar24 = 0xca56dc5;
            uVar29 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
            iVar8 = (int)((ulonglong)uVar29 >> 0x20);
            puVar13 = (uint *)uVar29;
            if (cVar26 != cVar27) goto code_r0x0ca56e66;
            puStack_24 = puVar6;
            puVar23 = &uStack_28;
            puVar17 = (uint *)(puVar13[1] & 0xfffffffc);
            uStack_28 = uVar9;
            puStack_20 = puVar4;
            if ((puVar13[1] & 1) == 0) {
              if ((uint *)0xf < puVar17) {
                puVar6 = (uint *)puVar13[3];
                puVar4 = (uint *)puVar6[2];
                if (puVar4 != puVar13) goto LAB_0ca56e2e;
                puVar6 = (uint *)puVar6[1];
                if (puVar17 < (uint *)((uint)puVar6 & 0xfffffffc)) goto LAB_0ca56e36;
                puVar6 = (uint *)puVar4[2];
                if (puVar6 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
                iVar8 = (int)((ulonglong)uVar29 >> 0x20);
                *(int *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + (int)puVar17;
                *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
                puVar6 = *(uint **)((int)uVar29 + 4);
                if (*(uint **)(iVar8 + 0xc) < puVar6) {
                  *(uint **)(iVar8 + 0xc) = puVar17;
                }
                return puVar6;
              }
              FUN_0ca3dfe4(0x2ccfdb94,0x49);
            }
            else if ((uint *)0x7 < puVar17) {
              puVar6 = (uint *)(*(int *)(iVar8 + 8) + 1);
              *(uint **)(iVar8 + 8) = puVar6;
              *(int *)(iVar8 + 0x10) = *(int *)(iVar8 + 0x10) + (int)puVar17;
              return puVar6;
            }
            do {
              FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
              FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
              uVar29 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
              unaff_r6 = (uint *)puVar6[3];
              cVar26 = SBORROW4((int)unaff_r6,(int)puVar4);
              if (unaff_r6 == puVar4) {
                if (puVar6[1] < 4) goto LAB_0ca56e04;
                puVar6 = (uint *)(puVar6[1] & 0xfffffffc);
                cVar26 = SBORROW4((int)puVar6,(int)puVar17);
                if (puVar17 <= puVar6) goto LAB_0ca56e04;
                FUN_0ca3dfe4(0x2ccfdb94,0x50);
              }
              cVar27 = '\0';
              uVar24 = 0xca56e63;
              uVar29 = FUN_0ca3dfe4(0x2ccfdb94);
              puVar7 = puVar23;
              if (cVar27 != cVar26) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
code_r0x0ca56e66:
              iVar8 = (int)((ulonglong)uVar29 >> 0x20);
              puVar13 = (uint *)uVar29;
              *(undefined4 *)((int)puVar7 + -4) = uVar24;
              *(uint **)((int)puVar7 + -8) = puVar7;
              *(uint **)((int)puVar7 + -0xc) = unaff_r6;
              *(uint **)((int)puVar7 + -0x10) = puVar4;
              *(uint **)((int)puVar7 + -0x14) = puVar6;
              puVar6 = (uint *)0x0;
              puVar23 = (uint *)((int)puVar7 + -0x50);
              *(undefined4 *)((int)puVar7 + -0x4c) = 0;
              *(undefined4 *)((int)puVar7 + -0x48) = 0;
              *(undefined4 *)((int)puVar7 + -0x44) = 0;
              *(undefined4 *)((int)puVar7 + -0x40) = 0;
              *(undefined4 *)((int)puVar7 + -0x3c) = 0;
              *(undefined4 *)((int)puVar7 + -0x38) = 0;
              *(undefined4 *)((int)puVar7 + -0x50) = 0;
              FUN_0ca56f38(iVar8);
              FUN_0ca572b0(iVar8,0xca56dc9,(undefined1 *)((int)puVar7 + -0x50));
              iVar16 = *(int *)(iVar8 + 0x14);
              *(int *)((int)puVar7 + -0x40) = *(int *)((int)puVar7 + -0x40) + 0x170;
              iVar18 = *(int *)(iVar8 + 0x18);
              uVar24 = *(undefined4 *)(iVar8 + 0x164);
              *(int *)((int)puVar7 + -0x50) = iVar16 + 0x170;
              *(int *)((int)puVar7 + -0x38) = iVar18 + 0x170;
              FUN_0ca56148((undefined1 *)((int)puVar7 + -0x34),uVar24);
              puVar17 = (uint *)(*(int *)((int)puVar7 + -0x40) + *(int *)((int)puVar7 + -0x3c));
              cVar26 = SBORROW4((int)puVar17,(int)*(uint **)((int)puVar7 + -0x50));
              *(int *)((int)puVar7 + -0x40) =
                   *(int *)((int)puVar7 + -0x40) - *(int *)((int)puVar7 + -0x20);
              *(int *)((int)puVar7 + -0x3c) =
                   *(int *)((int)puVar7 + -0x20) + *(int *)((int)puVar7 + -0x3c);
              if (puVar17 == *(uint **)((int)puVar7 + -0x50)) {
                uVar9 = *(uint *)((int)puVar7 + -0x4c);
                uVar21 = *(uint *)((int)puVar7 + -0x48);
                uVar11 = *(uint *)((int)puVar7 + -0x44);
                *puVar13 = *(uint *)((int)puVar7 + -0x50);
                puVar13[1] = uVar9;
                puVar13[2] = uVar21;
                puVar13[3] = uVar11;
                uVar9 = *(uint *)((int)puVar7 + -0x3c);
                uVar21 = *(uint *)((int)puVar7 + -0x38);
                puVar13[4] = *(uint *)((int)puVar7 + -0x40);
                puVar13[5] = uVar9;
                puVar13[6] = uVar21;
                return puVar13;
              }
              uVar25 = 0xca56ef3;
              uVar24 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
              puVar4 = (uint *)0x0;
              if (cVar26 == '\0') {
                *(undefined4 *)((int)puVar7 + -0x54) = uVar25;
                *(undefined1 **)((int)puVar7 + -0x58) = (undefined1 *)((int)puVar7 + -0x50);
                *(undefined4 *)((int)puVar7 + -0x5c) = 0;
                FUN_0ca5553c(uVar24,(undefined1 *)((int)puVar7 + -0x7c));
                *(undefined4 *)((int)puVar7 + -0x88) = *(undefined4 *)((int)puVar7 + -0x6c);
                *(undefined4 *)((int)puVar7 + -0x8c) = *(undefined4 *)((int)puVar7 + -0x78);
                *(undefined4 *)((int)puVar7 + -0x90) = *(undefined4 *)((int)puVar7 + -0x74);
                *(undefined4 *)((int)puVar7 + -0x94) = *(undefined4 *)((int)puVar7 + -0x7c);
                *(undefined4 *)((int)puVar7 + -0x98) = *(undefined4 *)((int)puVar7 + -0x70);
                puVar6 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
                return puVar6;
              }
            } while( true );
          }
          if ((puVar4[0x59] == 0) || (puVar7 = (uint *)FUN_0ca55ee0(), (int)puVar7 < 0)) {
            iVar8 = FUN_0ca42594(puVar4);
            if (iVar8 < 0) {
              uVar21 = 0;
              puVar7 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
            }
            else {
              FUN_0ca5690c(puVar4,puVar6);
              uVar21 = puVar6[-1];
              unaff_r6 = (uint *)(uVar21 & 1);
              if (unaff_r6 == (uint *)0x0) {
                func_0x0cbbb510(&uStack_38,0,0x20);
                FUN_0c9e8620(0,&uStack_38,8,0);
                puStack_60 = puVar6;
                puStack_44 = puStack_20;
                uVar9 = 0x2ce28000;
                puStack_48 = puStack_24;
                uStack_4c = uStack_28;
                uStack_50 = uStack_2c;
                uStack_54 = uStack_30;
                uStack_58 = uStack_34;
                uStack_5c = uStack_38;
                FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
                iVar8 = FUN_0ca42720(puVar4);
                if (iVar8 < 0) goto LAB_0ca56cc4;
                puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
                return puVar6;
              }
              puVar6[-1] = uVar21 & 0xfffffffe;
              uVar21 = uVar21 & 0xfffffffc;
              puVar7 = puVar6 + -2;
              puVar4[7] = puVar4[7] - uVar21;
              puVar13 = (uint *)((int)puVar7 + uVar21);
              uVar9 = puVar13[1];
              if ((int)(uVar9 << 0x1e) < 0) goto LAB_0ca56cce;
              unaff_r6 = (uint *)(uVar9 << 0x1f);
              if ((int)unaff_r6 < 0) {
                *puVar13 = uVar21;
                puVar13[1] = uVar9 | 2;
              }
              else {
                uVar9 = uVar9 & 0xfffffffc;
                unaff_r6 = (uint *)((int)puVar13 + uVar9);
                if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
                if (*(uint *)((int)puVar13 + uVar9) != uVar9) goto LAB_0ca56cd8;
                uVar11 = puVar13[3];
                if (uVar11 == 0) goto LAB_0ca56d04;
                uVar15 = puVar13[2];
                *(uint *)(uVar11 + 8) = uVar15;
                if (uVar15 != 0) {
                  *(uint *)(uVar15 + 0xc) = puVar13[3];
                }
                uVar21 = uVar21 + uVar9;
                puVar6[-1] = puVar6[-1] & 3 | uVar21;
                *unaff_r6 = uVar21;
                puVar13 = unaff_r6;
              }
              if ((int)(puVar6[-1] << 0x1e) < 0) {
                puVar7 = (uint *)((int)puVar7 - puVar6[-2]);
                uVar9 = puVar7[1];
                unaff_r6 = (uint *)(uVar9 << 0x1f);
                if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
                if (puVar6[-2] != (uVar9 & 0xfffffffc)) goto LAB_0ca56ce2;
                uVar11 = puVar7[3];
                if (uVar11 == 0) goto LAB_0ca56d0c;
                uVar15 = puVar7[2];
                *(uint *)(uVar11 + 8) = uVar15;
                if (uVar15 != 0) {
                  *(uint *)(uVar15 + 0xc) = puVar7[3];
                }
                uVar21 = uVar21 + (uVar9 & 0xfffffffc);
                puVar7[1] = puVar7[1] & 3 | uVar21;
                *puVar13 = uVar21;
              }
              uVar21 = puVar7[1];
              uVar11 = uVar21 & 0xfffffffc;
              uVar9 = uVar21;
              if (uVar11 < 0x10) goto LAB_0ca56cec;
              uVar9 = uVar21 << 0x1f;
              if ((int)uVar9 < 0) goto LAB_0ca56cf8;
              if (uVar11 < 0x400000) {
                iVar16 = (0x1f - LZCOUNT(uVar21 >> 4)) * 0x10;
                iVar8 = iVar16 + 0x2c;
              }
              else {
                iVar8 = 0x14c;
                iVar16 = 0x120;
              }
              uVar9 = iVar16 + (int)puVar4;
              uVar29 = CONCAT44(iVar8 + (int)puVar4,puVar7);
              uVar15 = iVar8 + (int)puVar4;
              uVar2 = *(uint *)(uVar9 + 0x34);
              if (*(uint *)(uVar9 + 0x34) == 0) {
                uVar11 = 0;
                goto LAB_0ca56d14;
              }
              do {
                uVar21 = uVar2;
                uVar9 = *(uint *)(uVar21 + 4);
                if ((uVar9 == 0) || (uVar9 = uVar9 & 0xfffffffc, uVar11 <= uVar9)) {
                  *(uint **)(uVar15 + 8) = puVar7;
                  puVar7[2] = uVar21;
                  puVar7[3] = uVar15;
                  *(uint **)(uVar21 + 0xc) = puVar7;
                  goto LAB_0ca56be2;
                }
                uVar9 = *(uint *)(uVar21 + 8);
                uVar15 = uVar21;
                uVar2 = uVar9;
              } while (uVar9 != 0);
            }
            *(uint **)(uVar21 + 8) = puVar7;
            puVar7[2] = uVar9;
            puVar7[3] = uVar21;
LAB_0ca56be2:
            while (puVar7 = (uint *)FUN_0ca42720(puVar4), (int)puVar7 < 0) {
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
              uVar11 = 0;
              FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
              FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
              uVar29 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
              iVar8 = (int)uVar29;
              *(int *)(uVar9 + 0x34) = iVar8;
              *(uint *)(iVar8 + 8) = uVar11;
              *(int *)(iVar8 + 0xc) = (int)((ulonglong)uVar29 >> 0x20);
            }
          }
          return puVar7;
        }
      }
      return puVar4;
    }
    _uRam2010b828 = uVar1 & 0xffff;
    puVar6 = (uint *)FUN_0ca4ef40(6,0,0x2cc7df38,0x2cc87ddc,0x2cdd6e5c);
    break;
  case 4:
    if (2 < uVar9 - 1) {
      _uRam2010b828 = uVar1 & 0xffff;
      puVar6 = (uint *)FUN_0ca4ef40(6,0,0x2cc7df54,0x2cc87ddc,0x2cdd6e5c);
      return puVar6;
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
    if (cRam2010b82a == '\x04') {
      FUN_0ca4ef40(6,0,0x2cc7db08,0x2cc87ddc,0x2cdd6db8,4);
      _uRam2010b828 = (uint3)CONCAT11(4,(byte)uRam2010b828);
      FUN_0c71bb2c();
      puVar6 = (uint *)FUN_0c718de0();
    }
    else {
      puVar6 = (uint *)FUN_0ca4ef40(6,0,0x2cc7dadc,0x2cc87ddc,0x2cdd6db8,cRam2010b82a,4);
    }
    _uRam2010b828 = 0;
    break;
  default:
    puVar6 = (uint *)FUN_0ca4ef40(6,0,0x2cc7dbb4,0x2cc87ddc,0x2cdd6e5c,uVar21);
  }
  return puVar6;
}


