// FUN_0c80a668 @ 0xc80a668  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c80a668(ushort *param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint *puVar15;
  uint unaff_r4;
  undefined4 unaff_r5;
  int iVar16;
  uint *unaff_r6;
  int iVar17;
  uint uVar18;
  uint *puVar19;
  uint uVar20;
  char cVar21;
  char cVar22;
  bool bVar23;
  undefined8 uVar24;
  int iStack_68;
  int iStack_64;
  uint *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  iVar3 = FUN_0c80b4e0();
  if (iVar3 == 0) {
    return (uint *)0x0;
  }
  iVar12 = iVar3 + 0x74;
  iVar4 = func_0x0c597308(iVar12);
  while (iVar13 = iVar4, iVar13 != 0) {
    iVar4 = func_0x0c597628(iVar12,iVar13);
    if (*(char *)(iVar13 + 0x1f) != '\x03') {
      func_0x0c597188(iVar12,iVar13);
      FUN_0c808da0(iVar13);
    }
  }
  iVar13 = iVar3 + 0x68;
  iVar4 = func_0x0c597308(iVar13);
  while (iVar16 = iVar4, iVar16 != 0) {
    iVar4 = func_0x0c597628(iVar13,iVar16);
    if (*(char *)(iVar16 + 0x1f) != '\x03') {
      FUN_0c809880(iVar16);
      func_0x0c597188(iVar13,iVar16);
      FUN_0c808da0(iVar16);
    }
  }
  iVar4 = 0;
  *(undefined4 *)(iVar3 + 0x88) = 0;
  if (*param_1 == 0) {
    FUN_0ca4ef40(6,0,0x2ccab9cc,0x2ccab48c,0x2cdeacdc);
  }
  else {
    FUN_0ca4ef40(6,0,0x2ccab9ec,0x2ccab48c,0x2cdeacdc,*param_1);
    if (*param_1 == 0) {
LAB_0c80a8ba:
      uVar10 = *(uint *)(iVar3 + 0x80);
    }
    else {
      iStack_68 = 0;
      iStack_64 = 0;
      iVar16 = *(int *)(param_1 + 2);
      do {
        while( true ) {
          iVar17 = iVar16 + iVar4 * 0x40;
          puStack_60 = *(uint **)(iVar17 + 8);
          uStack_5c = *(undefined4 *)(iVar17 + 0xc);
          uStack_58 = *(undefined4 *)(iVar17 + 0x10);
          uStack_54 = *(uint *)(iVar17 + 0x14);
          uVar5 = *(undefined4 *)(iVar17 + 0x18);
          uStack_4c = *(uint *)(iVar17 + 0x1c);
          uStack_48 = *(uint *)(iVar17 + 0x20);
          uStack_44 = *(uint *)(iVar17 + 0x24);
          uStack_40 = *(undefined4 *)(iVar17 + 0x28);
          uStack_3c = *(undefined4 *)(iVar17 + 0x2c);
          uStack_38 = *(undefined4 *)(iVar17 + 0x30);
          uStack_34 = *(undefined4 *)(iVar17 + 0x34);
          uStack_30 = *(uint *)(iVar17 + 0x38);
          uStack_2c = *(undefined4 *)(iVar17 + 0x3c);
          iVar17 = iVar4 * 0x40;
          uVar20 = uStack_48 >> 8 & 0xff;
          uVar6 = *(undefined4 *)(iVar16 + iVar17);
          uVar18 = uStack_54 & 0xff;
          uVar10 = uStack_30;
          if (uStack_30 == 0) {
            uVar10 = 0x2cbe70b8;
          }
          uStack_50 = uVar5;
          FUN_0ca4ef40(6,0,0x2ccaba14,0x2ccab48c,0x2cdeacdc,iVar4,uVar6,uVar20,uVar18,uVar5,uVar10);
          if (((char)uStack_48 != '\0') && (uStack_4c._3_1_ != '\x03')) {
            uVar24 = FUN_0c808e54(&puStack_60);
            if (uStack_48._1_1_ == '\x01') {
              if (iStack_64 < 0x14) {
                puVar7 = (undefined4 *)func_0x0c596f40(iVar13);
                if (puVar7 == (undefined4 *)0x0) {
                  FUN_0ca4ef40(3,0,0x2ccaba54,0x2ccab48c,0x2cdeacdc,iVar4,uVar6,uVar20,uVar18,uVar5,
                               uVar10);
                  goto LAB_0c80a8ba;
                }
                FUN_0c808b2c(puVar7 + 2,&puStack_60);
                *(undefined8 *)(puVar7 + 0x12) = uVar24;
                FUN_0c808f2c(puVar7,1);
                uVar5 = *(undefined4 *)(*(int *)(param_1 + 2) + iVar17);
                *(undefined1 *)(puVar7 + 0x14) = 1;
                *puVar7 = uVar5;
                FUN_0c80974c(puVar7);
                iStack_64 = iStack_64 + 1;
              }
            }
            else if ((uStack_48._1_1_ == '\x02') && (iStack_68 < 0x14)) {
              puVar7 = (undefined4 *)func_0x0c5971d0(iVar12);
              if (puVar7 == (undefined4 *)0x0) {
                FUN_0ca4ef40(3,0,0x2ccaba80,0x2ccab48c,0x2cdeacdc,iVar4,uVar6,uVar20,uVar18,uVar5,
                             uVar10);
                goto LAB_0c80a8ba;
              }
              FUN_0c808b2c(puVar7 + 2,&puStack_60);
              *(undefined8 *)(puVar7 + 0x12) = uVar24;
              FUN_0c808f2c(puVar7,1);
              *(undefined1 *)(puVar7 + 0x14) = 1;
              iStack_68 = iStack_68 + 1;
              puVar7[0x10] = 5;
              puVar7[0x11] = 0;
              *puVar7 = *(undefined4 *)(*(int *)(param_1 + 2) + iVar17);
            }
          }
          iVar16 = *(int *)(param_1 + 2);
          uVar10 = *(uint *)(iVar3 + 0x80);
          uVar18 = *(uint *)(iVar16 + iVar17);
          if (uVar18 <= uVar10) break;
          *(uint *)(iVar3 + 0x80) = uVar18;
          iVar4 = iVar4 + 1;
          if ((int)(uint)*param_1 <= iVar4) {
            *(uint *)(iVar3 + 0x80) = uVar18 + 1;
            goto FUN_0c80a2ec;
          }
          iVar16 = *(int *)(param_1 + 2);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)(uint)*param_1);
    }
    *(uint *)(iVar3 + 0x80) = uVar10 + 1;
  }
FUN_0c80a2ec:
  iVar3 = FUN_0c80b4e0();
  if (iVar3 == 0) {
    return (uint *)0x0;
  }
  FUN_0ca4ef40(6,0,0x2ccab958,0x2ccab48c);
  iVar4 = func_0x0c595b18(iVar3 + 0x74);
  if (iVar4 == 0) {
    FUN_0c8095d8(1);
    iVar4 = func_0x0c595b18(iVar3 + 0x68);
  }
  else {
    FUN_0c80b7fc(1);
    FUN_0c8091ec(iVar3 + 0x74,1);
    iVar4 = func_0x0c595b18(iVar3 + 0x68);
  }
  if (iVar4 == 0) {
    FUN_0c8095d8();
  }
  else {
    FUN_0c80b7fc(0);
    FUN_0c8091ec(iVar3 + 0x68,0);
  }
  puVar9 = puRam20114170;
  if (puRam20114170 == (uint *)0x0) {
    return (uint *)0x0;
  }
  if (puRam20114170 == (uint *)0x0) {
    return puRam20114170;
  }
  uVar10 = puRam20114170[5];
  puRam20114170[5] = uVar10 + 1;
  puVar8 = puVar9 + 3;
  puVar11 = (uint *)*puVar8;
  puVar2 = puVar9;
  puVar15 = (uint *)*puVar11;
  if (puVar11 != puVar8) {
    do {
      if (((char)puVar11[4] == '\0') && ((code *)puVar11[2] != (code *)0x0)) {
        puVar2 = (uint *)(*(code *)puVar11[2])(0,0,puVar11[3]);
      }
      bVar23 = puVar15 != puVar8;
      puVar11 = puVar15;
      puVar15 = (uint *)*puVar15;
    } while (bVar23);
    uVar10 = puVar9[5] - 1;
  }
  puVar9[5] = uVar10;
  if ((int)uVar10 < 1) {
    if ((char)puVar9[6] != '\0') {
      puVar2 = (uint *)puVar9[3];
      puVar15 = (uint *)*puVar2;
      puVar11 = puVar2;
      while (puVar19 = puVar15, puVar11 != puVar8) {
        if ((char)puVar11[4] == '\0') {
          puVar2 = puVar11;
          puVar15 = (uint *)*puVar19;
          puVar11 = puVar19;
        }
        else {
          puVar2 = (uint *)puVar11[1];
          puVar19[1] = (uint)puVar2;
          *puVar2 = *puVar11;
          puVar2 = (uint *)FUN_0ca57f88();
          puVar15 = (uint *)*puVar19;
          puVar11 = puVar19;
        }
      }
      *(undefined1 *)(puVar9 + 6) = 0;
    }
    if (*(char *)((int)puVar9 + 0x19) != '\0') {
      if ((code *)puVar9[2] != (code *)0x0) {
        (*(code *)puVar9[2])(puVar9);
      }
      puVar11 = (uint *)puVar9[3];
      iVar3 = (int)puVar11 - (int)puVar8;
      puVar15 = (uint *)*puVar11;
      puVar2 = puRam20133f48;
      while (puVar19 = puVar15, puRam20133f48 = puVar2, puVar11 != puVar8) {
        puVar2 = (uint *)puVar11[1];
        puVar19[1] = (uint)puVar2;
        *puVar2 = *puVar11;
        FUN_0ca57f88();
        iVar3 = (int)puVar19 - (int)puVar8;
        puVar15 = (uint *)*puVar19;
        puVar2 = puRam20133f48;
        puVar11 = puVar19;
      }
      cVar22 = SBORROW4((int)puVar11,(int)puVar8);
      cVar21 = iVar3 < 0;
      uVar10 = 0x20133f48;
      if (puVar9 == (uint *)0x0) {
        return puVar2;
      }
      puVar8 = (uint *)&stack0xfffffff0;
      iVar3 = FUN_0ca57a5c();
      if (iVar3 == 0) {
        uVar5 = 0xca56dc5;
        uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar3 = (int)((ulonglong)uVar24 >> 0x20);
        puVar11 = (uint *)uVar24;
        if (cVar21 != cVar22) goto code_r0x0ca56e66;
        puVar19 = &uStack_28;
        puVar15 = (uint *)(puVar11[1] & 0xfffffffc);
        uStack_28 = uVar10;
        if ((puVar11[1] & 1) == 0) {
          if ((uint *)0xf < puVar15) {
            puVar9 = (uint *)puVar11[3];
            puVar2 = (uint *)puVar9[2];
            if (puVar2 != puVar11) goto LAB_0ca56e2e;
            puVar9 = (uint *)puVar9[1];
            if (puVar15 < (uint *)((uint)puVar9 & 0xfffffffc)) goto LAB_0ca56e36;
            puVar9 = (uint *)puVar2[2];
            if (puVar9 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar3 = (int)((ulonglong)uVar24 >> 0x20);
            *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + (int)puVar15;
            *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
            puVar9 = *(uint **)((int)uVar24 + 4);
            if (*(uint **)(iVar3 + 0xc) < puVar9) {
              *(uint **)(iVar3 + 0xc) = puVar15;
            }
            return puVar9;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if ((uint *)0x7 < puVar15) {
          puVar9 = (uint *)(*(int *)(iVar3 + 8) + 1);
          *(uint **)(iVar3 + 8) = puVar9;
          *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + (int)puVar15;
          return puVar9;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar24 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = (uint *)puVar9[3];
          cVar21 = SBORROW4((int)unaff_r6,(int)puVar2);
          if (unaff_r6 == puVar2) {
            if (puVar9[1] < 4) goto LAB_0ca56e04;
            puVar9 = (uint *)(puVar9[1] & 0xfffffffc);
            cVar21 = SBORROW4((int)puVar9,(int)puVar15);
            if (puVar15 <= puVar9) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar22 = '\0';
          uVar5 = 0xca56e63;
          uVar24 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar8 = puVar19;
          if (cVar22 != cVar21) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar3 = (int)((ulonglong)uVar24 >> 0x20);
          puVar11 = (uint *)uVar24;
          *(undefined4 *)((int)puVar8 + -4) = uVar5;
          *(uint **)((int)puVar8 + -8) = puVar8;
          *(uint **)((int)puVar8 + -0xc) = unaff_r6;
          *(uint **)((int)puVar8 + -0x10) = puVar2;
          *(uint **)((int)puVar8 + -0x14) = puVar9;
          puVar9 = (uint *)0x0;
          puVar19 = (uint *)((int)puVar8 + -0x50);
          *(undefined4 *)((int)puVar8 + -0x4c) = 0;
          *(undefined4 *)((int)puVar8 + -0x48) = 0;
          *(undefined4 *)((int)puVar8 + -0x44) = 0;
          *(undefined4 *)((int)puVar8 + -0x40) = 0;
          *(undefined4 *)((int)puVar8 + -0x3c) = 0;
          *(undefined4 *)((int)puVar8 + -0x38) = 0;
          *(undefined4 *)((int)puVar8 + -0x50) = 0;
          FUN_0ca56f38(iVar3);
          FUN_0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)puVar8 + -0x50));
          iVar4 = *(int *)(iVar3 + 0x14);
          *(int *)((int)puVar8 + -0x40) = *(int *)((int)puVar8 + -0x40) + 0x170;
          iVar12 = *(int *)(iVar3 + 0x18);
          uVar5 = *(undefined4 *)(iVar3 + 0x164);
          *(int *)((int)puVar8 + -0x50) = iVar4 + 0x170;
          *(int *)((int)puVar8 + -0x38) = iVar12 + 0x170;
          FUN_0ca56148((undefined1 *)((int)puVar8 + -0x34),uVar5);
          puVar15 = (uint *)(*(int *)((int)puVar8 + -0x40) + *(int *)((int)puVar8 + -0x3c));
          cVar21 = SBORROW4((int)puVar15,(int)*(uint **)((int)puVar8 + -0x50));
          *(int *)((int)puVar8 + -0x40) =
               *(int *)((int)puVar8 + -0x40) - *(int *)((int)puVar8 + -0x20);
          *(int *)((int)puVar8 + -0x3c) =
               *(int *)((int)puVar8 + -0x20) + *(int *)((int)puVar8 + -0x3c);
          if (puVar15 == *(uint **)((int)puVar8 + -0x50)) {
            uVar10 = *(uint *)((int)puVar8 + -0x4c);
            uVar18 = *(uint *)((int)puVar8 + -0x48);
            uVar20 = *(uint *)((int)puVar8 + -0x44);
            *puVar11 = *(uint *)((int)puVar8 + -0x50);
            puVar11[1] = uVar10;
            puVar11[2] = uVar18;
            puVar11[3] = uVar20;
            uVar10 = *(uint *)((int)puVar8 + -0x3c);
            uVar18 = *(uint *)((int)puVar8 + -0x38);
            puVar11[4] = *(uint *)((int)puVar8 + -0x40);
            puVar11[5] = uVar10;
            puVar11[6] = uVar18;
            return puVar11;
          }
          uVar6 = 0xca56ef3;
          uVar5 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar2 = (uint *)0x0;
          if (cVar21 == '\0') {
            *(undefined4 *)((int)puVar8 + -0x54) = uVar6;
            *(undefined1 **)((int)puVar8 + -0x58) = (undefined1 *)((int)puVar8 + -0x50);
            *(undefined4 *)((int)puVar8 + -0x5c) = 0;
            FUN_0ca5553c(uVar5,(undefined1 *)((int)puVar8 + -0x7c));
            *(undefined4 *)((int)puVar8 + -0x88) = *(undefined4 *)((int)puVar8 + -0x6c);
            *(undefined4 *)((int)puVar8 + -0x8c) = *(undefined4 *)((int)puVar8 + -0x78);
            *(undefined4 *)((int)puVar8 + -0x90) = *(undefined4 *)((int)puVar8 + -0x74);
            *(undefined4 *)((int)puVar8 + -0x94) = *(undefined4 *)((int)puVar8 + -0x7c);
            *(undefined4 *)((int)puVar8 + -0x98) = *(undefined4 *)((int)puVar8 + -0x70);
            puVar9 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar9;
          }
        } while( true );
      }
      if ((puVar2[0x59] == 0) || (puVar8 = (uint *)FUN_0ca55ee0(), (int)puVar8 < 0)) {
        iVar3 = FUN_0ca42594(puVar2);
        if (iVar3 < 0) {
          uVar18 = 0;
          puVar8 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar2,puVar9);
          uVar18 = puVar9[-1];
          unaff_r6 = (uint *)(uVar18 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            puStack_60 = puVar9;
            uVar10 = 0x2ce28000;
            uStack_4c = uStack_28;
            uStack_50 = uStack_2c;
            uStack_54 = uStack_30;
            uStack_58 = uStack_34;
            uStack_5c = uStack_38;
            uStack_48 = unaff_r4;
            uStack_44 = unaff_r4;
            uStack_40 = unaff_r5;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
            iVar3 = FUN_0ca42720(puVar2);
            if (iVar3 < 0) goto LAB_0ca56cc4;
            puVar9 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar9;
          }
          puVar9[-1] = uVar18 & 0xfffffffe;
          uVar18 = uVar18 & 0xfffffffc;
          puVar8 = puVar9 + -2;
          puVar2[7] = puVar2[7] - uVar18;
          puVar11 = (uint *)((int)puVar8 + uVar18);
          uVar10 = puVar11[1];
          if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar10 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar11 = uVar18;
            puVar11[1] = uVar10 | 2;
          }
          else {
            uVar10 = uVar10 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar11 + uVar10);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar11 + uVar10) != uVar10) goto LAB_0ca56cd8;
            uVar20 = puVar11[3];
            if (uVar20 == 0) goto LAB_0ca56d04;
            uVar14 = puVar11[2];
            *(uint *)(uVar20 + 8) = uVar14;
            if (uVar14 != 0) {
              *(uint *)(uVar14 + 0xc) = puVar11[3];
            }
            uVar18 = uVar18 + uVar10;
            puVar9[-1] = puVar9[-1] & 3 | uVar18;
            *unaff_r6 = uVar18;
            puVar11 = unaff_r6;
          }
          if ((int)(puVar9[-1] << 0x1e) < 0) {
            puVar8 = (uint *)((int)puVar8 - puVar9[-2]);
            uVar10 = puVar8[1];
            unaff_r6 = (uint *)(uVar10 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (puVar9[-2] != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar20 = puVar8[3];
            if (uVar20 == 0) goto LAB_0ca56d0c;
            uVar14 = puVar8[2];
            *(uint *)(uVar20 + 8) = uVar14;
            if (uVar14 != 0) {
              *(uint *)(uVar14 + 0xc) = puVar8[3];
            }
            uVar18 = uVar18 + (uVar10 & 0xfffffffc);
            puVar8[1] = puVar8[1] & 3 | uVar18;
            *puVar11 = uVar18;
          }
          uVar18 = puVar8[1];
          uVar20 = uVar18 & 0xfffffffc;
          uVar10 = uVar18;
          if (uVar20 < 0x10) goto LAB_0ca56cec;
          uVar10 = uVar18 << 0x1f;
          if ((int)uVar10 < 0) goto LAB_0ca56cf8;
          if (uVar20 < 0x400000) {
            iVar4 = (0x1f - LZCOUNT(uVar18 >> 4)) * 0x10;
            iVar3 = iVar4 + 0x2c;
          }
          else {
            iVar3 = 0x14c;
            iVar4 = 0x120;
          }
          uVar10 = iVar4 + (int)puVar2;
          uVar24 = CONCAT44(iVar3 + (int)puVar2,puVar8);
          uVar14 = iVar3 + (int)puVar2;
          uVar1 = *(uint *)(uVar10 + 0x34);
          if (*(uint *)(uVar10 + 0x34) == 0) {
            uVar20 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar18 = uVar1;
            uVar10 = *(uint *)(uVar18 + 4);
            if ((uVar10 == 0) || (uVar10 = uVar10 & 0xfffffffc, uVar20 <= uVar10)) {
              *(uint **)(uVar14 + 8) = puVar8;
              puVar8[2] = uVar18;
              puVar8[3] = uVar14;
              *(uint **)(uVar18 + 0xc) = puVar8;
              goto LAB_0ca56be2;
            }
            uVar10 = *(uint *)(uVar18 + 8);
            uVar14 = uVar18;
            uVar1 = uVar10;
          } while (uVar10 != 0);
        }
        *(uint **)(uVar18 + 8) = puVar8;
        puVar8[2] = uVar10;
        puVar8[3] = uVar18;
LAB_0ca56be2:
        while (puVar8 = (uint *)FUN_0ca42720(puVar2), (int)puVar8 < 0) {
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
          uVar20 = 0;
          FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
          FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
          uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar3 = (int)uVar24;
          *(int *)(uVar10 + 0x34) = iVar3;
          *(uint *)(iVar3 + 8) = uVar20;
          *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar24 >> 0x20);
        }
      }
      return puVar8;
    }
  }
  return puVar2;
}


