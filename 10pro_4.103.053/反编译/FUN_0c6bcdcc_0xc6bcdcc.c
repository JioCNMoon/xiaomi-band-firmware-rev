// FUN_0c6bcdcc @ 0xc6bcdcc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c6bcdcc(uint *param_1)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 uVar4;
  undefined2 *puVar5;
  undefined4 *puVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  undefined1 uVar11;
  int iVar12;
  byte bVar13;
  uint *puVar14;
  int iVar15;
  uint *puVar16;
  int iVar17;
  char *pcVar18;
  uint *unaff_r6;
  char *pcVar19;
  uint uVar20;
  uint uVar21;
  undefined2 *puVar22;
  undefined1 *puVar23;
  uint uVar24;
  uint uVar25;
  uint *puVar26;
  undefined4 uVar27;
  char cVar28;
  char cVar29;
  bool bVar30;
  undefined8 uVar31;
  undefined4 *puStack_b0;
  undefined4 *puStack_ac;
  undefined4 *puStack_a8;
  undefined4 *puStack_a4;
  uint uStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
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
  
  pcVar18 = (char *)param_1[0x45];
  if (*pcVar18 == '\t') {
    pcVar19 = pcVar18 + 0xd;
    uVar20 = (uint)(byte)pcVar18[5];
    uVar21 = (uint)(byte)pcVar18[7];
    puStack_b0 = (undefined4 *)0x0;
    puStack_ac = (undefined4 *)0x0;
    puStack_a8 = (undefined4 *)0x0;
    puStack_a4 = (undefined4 *)0x0;
    uStack_a0 = uStack_a0 & 0xffff0000;
    uVar4 = FUN_0c6bd918(pcVar19,&puStack_b0,0x12);
    uVar24 = (uint)(byte)pcVar18[9];
    uVar25 = (uint)(byte)pcVar18[0xb];
    param_1 = (uint *)FUN_0ca4ef40(6,0,0x2cc6afb0,0x2cbd1080,0x2cdd1020,uVar20,uVar21,uVar4,uVar25,
                                   uVar24);
    if (pcVar18[6] == '\0') {
      param_1 = (uint *)FUN_0ca4ef40(6,0,0x2cc6b01c,0x2cbd1080,0x2cdd1020,uVar20,uVar21,uVar4,uVar25
                                     ,uVar24);
    }
    else {
      bVar13 = pcVar18[7];
      if (bVar13 < 8) {
        if (bVar13 < 4) {
          if (((bVar13 == 0) && (pcVar18[0x8a] != '\0')) && (pcVar18[0x8b] == '\x01')) {
            uVar20 = (**(code **)(iRam20108df8 + 0x24))();
            (**(code **)(iRam20108df8 + 0x2c))(uVar20 & 0xfffffffc | 2,0);
            puVar8 = puRam20108dfc;
            if (puRam20108dfc == (uint *)0x0) {
              return (uint *)0x0;
            }
            if (puRam20108dfc == (uint *)0x0) {
              return puRam20108dfc;
            }
            uVar20 = puRam20108dfc[5];
            puRam20108dfc[5] = uVar20 + 1;
            puVar7 = puVar8 + 3;
            puVar14 = (uint *)*puVar7;
            puVar3 = puVar8;
            puVar16 = (uint *)*puVar14;
            if (puVar14 != puVar7) {
              do {
                if (((char)puVar14[4] == '\0') && ((code *)puVar14[2] != (code *)0x0)) {
                  puVar3 = (uint *)(*(code *)puVar14[2])(0,0,puVar14[3]);
                }
                bVar30 = puVar16 != puVar7;
                puVar14 = puVar16;
                puVar16 = (uint *)*puVar16;
              } while (bVar30);
              uVar20 = puVar8[5] - 1;
            }
            puVar8[5] = uVar20;
            if ((int)uVar20 < 1) {
              if ((char)puVar8[6] != '\0') {
                puVar3 = (uint *)puVar8[3];
                puVar16 = (uint *)*puVar3;
                puVar14 = puVar3;
                while (puVar26 = puVar16, puVar14 != puVar7) {
                  if ((char)puVar14[4] == '\0') {
                    puVar3 = puVar14;
                    puVar16 = (uint *)*puVar26;
                    puVar14 = puVar26;
                  }
                  else {
                    puVar3 = (uint *)puVar14[1];
                    puVar26[1] = (uint)puVar3;
                    *puVar3 = *puVar14;
                    puVar3 = (uint *)FUN_0ca57f88();
                    puVar16 = (uint *)*puVar26;
                    puVar14 = puVar26;
                  }
                }
                *(undefined1 *)(puVar8 + 6) = 0;
              }
              if (*(char *)((int)puVar8 + 0x19) != '\0') {
                if ((code *)puVar8[2] != (code *)0x0) {
                  (*(code *)puVar8[2])(puVar8);
                }
                puVar14 = (uint *)puVar8[3];
                iVar9 = (int)puVar14 - (int)puVar7;
                puVar16 = (uint *)*puVar14;
                puVar3 = puRam20133f48;
                while (puVar26 = puVar16, puRam20133f48 = puVar3, puVar14 != puVar7) {
                  puVar3 = (uint *)puVar14[1];
                  puVar26[1] = (uint)puVar3;
                  *puVar3 = *puVar14;
                  FUN_0ca57f88();
                  iVar9 = (int)puVar26 - (int)puVar7;
                  puVar16 = (uint *)*puVar26;
                  puVar3 = puRam20133f48;
                  puVar14 = puVar26;
                }
                cVar29 = SBORROW4((int)puVar14,(int)puVar7);
                cVar28 = iVar9 < 0;
                uVar20 = 0x20133f48;
                if (puVar8 == (uint *)0x0) {
                  return puVar3;
                }
                puVar7 = (uint *)&stack0xfffffff0;
                iVar9 = FUN_0ca57a5c();
                if (iVar9 == 0) {
                  uVar4 = 0xca56dc5;
                  uVar31 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
                  iVar9 = (int)((ulonglong)uVar31 >> 0x20);
                  puVar14 = (uint *)uVar31;
                  if (cVar28 != cVar29) goto code_r0x0ca56e66;
                  puVar26 = &uStack_28;
                  puVar16 = (uint *)(puVar14[1] & 0xfffffffc);
                  uStack_28 = uVar20;
                  if ((puVar14[1] & 1) == 0) {
                    if ((uint *)0xf < puVar16) {
                      puVar8 = (uint *)puVar14[3];
                      puVar3 = (uint *)puVar8[2];
                      if (puVar3 != puVar14) goto LAB_0ca56e2e;
                      puVar8 = (uint *)puVar8[1];
                      if (puVar16 < (uint *)((uint)puVar8 & 0xfffffffc)) goto LAB_0ca56e36;
                      puVar8 = (uint *)puVar3[2];
                      if (puVar8 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
                      iVar9 = (int)((ulonglong)uVar31 >> 0x20);
                      *(int *)(iVar9 + 0x14) = *(int *)(iVar9 + 0x14) + (int)puVar16;
                      *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
                      puVar8 = *(uint **)((int)uVar31 + 4);
                      if (*(uint **)(iVar9 + 0xc) < puVar8) {
                        *(uint **)(iVar9 + 0xc) = puVar16;
                      }
                      return puVar8;
                    }
                    FUN_0ca3dfe4(0x2ccfdb94,0x49);
                  }
                  else if ((uint *)0x7 < puVar16) {
                    puVar8 = (uint *)(*(int *)(iVar9 + 8) + 1);
                    *(uint **)(iVar9 + 8) = puVar8;
                    *(int *)(iVar9 + 0x10) = *(int *)(iVar9 + 0x10) + (int)puVar16;
                    return puVar8;
                  }
                  do {
                    FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
                    FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
                    uVar31 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
                    unaff_r6 = (uint *)puVar8[3];
                    cVar28 = SBORROW4((int)unaff_r6,(int)puVar3);
                    if (unaff_r6 == puVar3) {
                      if (puVar8[1] < 4) goto LAB_0ca56e04;
                      puVar8 = (uint *)(puVar8[1] & 0xfffffffc);
                      cVar28 = SBORROW4((int)puVar8,(int)puVar16);
                      if (puVar16 <= puVar8) goto LAB_0ca56e04;
                      FUN_0ca3dfe4(0x2ccfdb94,0x50);
                    }
                    cVar29 = '\0';
                    uVar4 = 0xca56e63;
                    uVar31 = FUN_0ca3dfe4(0x2ccfdb94);
                    puVar7 = puVar26;
                    if (cVar29 != cVar28) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                      halt_baddata();
                    }
code_r0x0ca56e66:
                    iVar9 = (int)((ulonglong)uVar31 >> 0x20);
                    puVar14 = (uint *)uVar31;
                    *(undefined4 *)((int)puVar7 + -4) = uVar4;
                    *(uint **)((int)puVar7 + -8) = puVar7;
                    *(uint **)((int)puVar7 + -0xc) = unaff_r6;
                    *(uint **)((int)puVar7 + -0x10) = puVar3;
                    *(uint **)((int)puVar7 + -0x14) = puVar8;
                    puVar8 = (uint *)0x0;
                    puVar26 = (uint *)((int)puVar7 + -0x50);
                    *(undefined4 *)((int)puVar7 + -0x4c) = 0;
                    *(undefined4 *)((int)puVar7 + -0x48) = 0;
                    *(undefined4 *)((int)puVar7 + -0x44) = 0;
                    *(undefined4 *)((int)puVar7 + -0x40) = 0;
                    *(undefined4 *)((int)puVar7 + -0x3c) = 0;
                    *(undefined4 *)((int)puVar7 + -0x38) = 0;
                    *(undefined4 *)((int)puVar7 + -0x50) = 0;
                    FUN_0ca56f38(iVar9);
                    FUN_0ca572b0(iVar9,0xca56dc9,(undefined1 *)((int)puVar7 + -0x50));
                    iVar15 = *(int *)(iVar9 + 0x14);
                    *(int *)((int)puVar7 + -0x40) = *(int *)((int)puVar7 + -0x40) + 0x170;
                    iVar17 = *(int *)(iVar9 + 0x18);
                    uVar4 = *(undefined4 *)(iVar9 + 0x164);
                    *(int *)((int)puVar7 + -0x50) = iVar15 + 0x170;
                    *(int *)((int)puVar7 + -0x38) = iVar17 + 0x170;
                    FUN_0ca56148((undefined1 *)((int)puVar7 + -0x34),uVar4);
                    puVar16 = (uint *)(*(int *)((int)puVar7 + -0x40) + *(int *)((int)puVar7 + -0x3c)
                                      );
                    cVar28 = SBORROW4((int)puVar16,(int)*(uint **)((int)puVar7 + -0x50));
                    *(int *)((int)puVar7 + -0x40) =
                         *(int *)((int)puVar7 + -0x40) - *(int *)((int)puVar7 + -0x20);
                    *(int *)((int)puVar7 + -0x3c) =
                         *(int *)((int)puVar7 + -0x20) + *(int *)((int)puVar7 + -0x3c);
                    if (puVar16 == *(uint **)((int)puVar7 + -0x50)) {
                      uVar20 = *(uint *)((int)puVar7 + -0x4c);
                      uVar21 = *(uint *)((int)puVar7 + -0x48);
                      uVar24 = *(uint *)((int)puVar7 + -0x44);
                      *puVar14 = *(uint *)((int)puVar7 + -0x50);
                      puVar14[1] = uVar20;
                      puVar14[2] = uVar21;
                      puVar14[3] = uVar24;
                      uVar20 = *(uint *)((int)puVar7 + -0x3c);
                      uVar21 = *(uint *)((int)puVar7 + -0x38);
                      puVar14[4] = *(uint *)((int)puVar7 + -0x40);
                      puVar14[5] = uVar20;
                      puVar14[6] = uVar21;
                      return puVar14;
                    }
                    uVar27 = 0xca56ef3;
                    uVar4 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
                    puVar3 = (uint *)0x0;
                    if (cVar28 == '\0') {
                      *(undefined4 *)((int)puVar7 + -0x54) = uVar27;
                      *(undefined1 **)((int)puVar7 + -0x58) = (undefined1 *)((int)puVar7 + -0x50);
                      *(undefined4 *)((int)puVar7 + -0x5c) = 0;
                      FUN_0ca5553c(uVar4,(undefined1 *)((int)puVar7 + -0x7c));
                      *(undefined4 *)((int)puVar7 + -0x88) = *(undefined4 *)((int)puVar7 + -0x6c);
                      *(undefined4 *)((int)puVar7 + -0x8c) = *(undefined4 *)((int)puVar7 + -0x78);
                      *(undefined4 *)((int)puVar7 + -0x90) = *(undefined4 *)((int)puVar7 + -0x74);
                      *(undefined4 *)((int)puVar7 + -0x94) = *(undefined4 *)((int)puVar7 + -0x7c);
                      *(undefined4 *)((int)puVar7 + -0x98) = *(undefined4 *)((int)puVar7 + -0x70);
                      puVar8 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
                      return puVar8;
                    }
                  } while( true );
                }
                if ((puVar3[0x59] == 0) || (puVar7 = (uint *)FUN_0ca55ee0(), (int)puVar7 < 0)) {
                  iVar9 = FUN_0ca42594(puVar3);
                  if (iVar9 < 0) {
                    uVar21 = 0;
                    puVar7 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
                  }
                  else {
                    FUN_0ca5690c(puVar3,puVar8);
                    uVar21 = puVar8[-1];
                    unaff_r6 = (uint *)(uVar21 & 1);
                    if (unaff_r6 == (uint *)0x0) {
                      func_0x0cbbb510(&uStack_38,0,0x20);
                      FUN_0c9e8620(0,&uStack_38,8,0);
                      puStack_60 = puVar8;
                      uVar20 = 0x2ce28000;
                      uStack_4c = uStack_28;
                      uStack_50 = uStack_2c;
                      uStack_54 = uStack_30;
                      uStack_58 = uStack_34;
                      uStack_5c = uStack_38;
                      FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
                      iVar9 = FUN_0ca42720(puVar3);
                      if (iVar9 < 0) goto LAB_0ca56cc4;
                      puVar8 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
                      return puVar8;
                    }
                    puVar8[-1] = uVar21 & 0xfffffffe;
                    uVar21 = uVar21 & 0xfffffffc;
                    puVar7 = puVar8 + -2;
                    puVar3[7] = puVar3[7] - uVar21;
                    puVar14 = (uint *)((int)puVar7 + uVar21);
                    uVar20 = puVar14[1];
                    if ((int)(uVar20 << 0x1e) < 0) goto LAB_0ca56cce;
                    unaff_r6 = (uint *)(uVar20 << 0x1f);
                    if ((int)unaff_r6 < 0) {
                      *puVar14 = uVar21;
                      puVar14[1] = uVar20 | 2;
                    }
                    else {
                      uVar20 = uVar20 & 0xfffffffc;
                      unaff_r6 = (uint *)((int)puVar14 + uVar20);
                      if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
                      if (*(uint *)((int)puVar14 + uVar20) != uVar20) goto LAB_0ca56cd8;
                      uVar24 = puVar14[3];
                      if (uVar24 == 0) goto LAB_0ca56d04;
                      uVar25 = puVar14[2];
                      *(uint *)(uVar24 + 8) = uVar25;
                      if (uVar25 != 0) {
                        *(uint *)(uVar25 + 0xc) = puVar14[3];
                      }
                      uVar21 = uVar21 + uVar20;
                      puVar8[-1] = puVar8[-1] & 3 | uVar21;
                      *unaff_r6 = uVar21;
                      puVar14 = unaff_r6;
                    }
                    if ((int)(puVar8[-1] << 0x1e) < 0) {
                      puVar7 = (uint *)((int)puVar7 - puVar8[-2]);
                      uVar20 = puVar7[1];
                      unaff_r6 = (uint *)(uVar20 << 0x1f);
                      if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
                      if (puVar8[-2] != (uVar20 & 0xfffffffc)) goto LAB_0ca56ce2;
                      uVar24 = puVar7[3];
                      if (uVar24 == 0) goto LAB_0ca56d0c;
                      uVar25 = puVar7[2];
                      *(uint *)(uVar24 + 8) = uVar25;
                      if (uVar25 != 0) {
                        *(uint *)(uVar25 + 0xc) = puVar7[3];
                      }
                      uVar21 = uVar21 + (uVar20 & 0xfffffffc);
                      puVar7[1] = puVar7[1] & 3 | uVar21;
                      *puVar14 = uVar21;
                    }
                    uVar21 = puVar7[1];
                    uVar24 = uVar21 & 0xfffffffc;
                    uVar20 = uVar21;
                    if (uVar24 < 0x10) goto LAB_0ca56cec;
                    uVar20 = uVar21 << 0x1f;
                    if ((int)uVar20 < 0) goto LAB_0ca56cf8;
                    if (uVar24 < 0x400000) {
                      iVar15 = (0x1f - LZCOUNT(uVar21 >> 4)) * 0x10;
                      iVar9 = iVar15 + 0x2c;
                    }
                    else {
                      iVar9 = 0x14c;
                      iVar15 = 0x120;
                    }
                    uVar20 = iVar15 + (int)puVar3;
                    uVar31 = CONCAT44(iVar9 + (int)puVar3,puVar7);
                    uVar25 = iVar9 + (int)puVar3;
                    uVar2 = *(uint *)(uVar20 + 0x34);
                    if (*(uint *)(uVar20 + 0x34) == 0) {
                      uVar24 = 0;
                      goto LAB_0ca56d14;
                    }
                    do {
                      uVar21 = uVar2;
                      uVar20 = *(uint *)(uVar21 + 4);
                      if ((uVar20 == 0) || (uVar20 = uVar20 & 0xfffffffc, uVar24 <= uVar20)) {
                        *(uint **)(uVar25 + 8) = puVar7;
                        puVar7[2] = uVar21;
                        puVar7[3] = uVar25;
                        *(uint **)(uVar21 + 0xc) = puVar7;
                        goto LAB_0ca56be2;
                      }
                      uVar20 = *(uint *)(uVar21 + 8);
                      uVar25 = uVar21;
                      uVar2 = uVar20;
                    } while (uVar20 != 0);
                  }
                  *(uint **)(uVar21 + 8) = puVar7;
                  puVar7[2] = uVar20;
                  puVar7[3] = uVar21;
LAB_0ca56be2:
                  while (puVar7 = (uint *)FUN_0ca42720(puVar3), (int)puVar7 < 0) {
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
                    uVar24 = 0;
                    FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
                    FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
                    uVar31 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
                    iVar9 = (int)uVar31;
                    *(int *)(uVar20 + 0x34) = iVar9;
                    *(uint *)(iVar9 + 8) = uVar24;
                    *(int *)(iVar9 + 0xc) = (int)((ulonglong)uVar31 >> 0x20);
                  }
                }
                return puVar7;
              }
            }
            return puVar3;
          }
        }
        else if ((pcVar18[10] != '\0') && (pcVar18[0xb] == '\x05')) {
          if (pcVar18[0xc] == '\0') {
            param_1 = (uint *)FUN_0ca4ef40(3,0,0x2cc6b108,0x2cbd1080,0x2cdd0fd4,uVar20,uVar21,uVar4,
                                           uVar25,uVar24);
          }
          else {
            puVar6 = (undefined4 *)(**(code **)(iRam20108df8 + 0xc))(pcVar19);
            if (puVar6 != (undefined4 *)0x0) {
              *(byte *)(puVar6 + 0xc) = *(byte *)(puVar6 + 0xc) & 0xdf;
              switch(pcVar18[7]) {
              case '\x04':
                *(byte *)(puVar6 + 0xc) = *(byte *)(puVar6 + 0xc) & 0xe3;
                break;
              case '\x05':
                *(byte *)(puVar6 + 0xc) = *(byte *)(puVar6 + 0xc) & 0xe3 | 4;
                break;
              case '\x06':
                *(byte *)(puVar6 + 0xc) = *(byte *)(puVar6 + 0xc) & 0xe1 | 10;
                if (pcVar18[0x87] == '\0') {
                  FUN_0ca4ef40(4,0,0x2cc6b14c,0x2cbd1080,0x2cdd0fd4,uVar20,uVar21,uVar4,uVar25,
                               uVar24);
                  uVar20 = 0xffffffff;
                }
                else {
                  uVar20 = (uint)*(ushort *)(pcVar18 + 0x88);
                }
                puVar6[10] = uVar20;
                FUN_0ca4ef40(6,0,0x2cc6b16c,0x2cbd1080,0x2cdd0fd4,uVar20,uVar21,uVar4,uVar25,uVar24)
                ;
                break;
              case '\a':
                *(byte *)(puVar6 + 0xc) = *(byte *)(puVar6 + 0xc) & 0xe3 | 0xc;
              }
              FUN_0c6bc450(puVar6);
              if (pcVar18[7] == '\x04') {
                uVar20 = (uint)(byte)pcVar18[0x8d];
                FUN_0ca4ef40(4,0,0x2cc6b18c,0x2cbd1080,0x2cdd0fc0,uVar20,uVar21,uVar4,uVar25,uVar24)
                ;
                if (uVar20 != 9) {
                  func_0x0c596e18(&puStack_b0,0,0x88);
                  puStack_a4 = (undefined4 *)0x430003;
                  uStack_98 = *puVar6;
                  uStack_94 = puVar6[1];
                  uStack_90 = puVar6[2];
                  uStack_8c = puVar6[3];
                  uStack_88 = puVar6[4];
                  uStack_84 = puVar6[5];
                  uStack_80 = puVar6[6];
                  uStack_7c = puVar6[7];
                  uStack_78 = puVar6[8];
                  uStack_74 = puVar6[9];
                  uStack_70 = puVar6[10];
                  uStack_6c = puVar6[0xb];
                  uStack_68 = puVar6[0xc];
                  uStack_a0 = uVar20;
                  iVar9 = (**(code **)(iRam20108df8 + 0x40))(puVar6,0);
                  if (iVar9 == 0) {
                    FUN_0c6bdc34(3,&puStack_b0);
                  }
                  else {
                    uVar4 = FUN_0c20010c();
                    FUN_0c1ffbe0(uVar4,0x2cbe5f7c,puVar6 + 2);
                    uVar27 = FUN_0ca9d318(*(undefined1 *)((int)puVar6 + 1));
                    FUN_0c1ffaf8(uVar27,uVar4,0x2cc6b1a8);
                    uVar27 = FUN_0ca9d318(((uint)*(byte *)(puVar6 + 0xc) << 0x19) >> 0x1f);
                    FUN_0c1ffaf8(uVar27,uVar4,0x2cc6b1b4);
                    uVar27 = FUN_0ca9d318(*(byte *)(puVar6 + 0xc) & 1);
                    FUN_0c1ffaf8(uVar27,uVar4,0x2cc6b1c4);
                    uVar27 = FUN_0ca9d318(((uint)*(byte *)(puVar6 + 0xc) << 0x1e) >> 0x1f);
                    FUN_0c1ffaf8(uVar27,uVar4,0x2cc6b1d4);
                    uVar27 = FUN_0ca9d318(((uint)*(byte *)(puVar6 + 0xc) << 0x1b) >> 0x1d);
                    FUN_0c1ffaf8(uVar27,uVar4,0x2cc6b1e4);
                    uVar27 = FUN_0ca9d318(((uint)*(byte *)(puVar6 + 0xc) << 0x1a) >> 0x1f);
                    FUN_0c1ffaf8(uVar27,uVar4,0x2cc6b1f8);
                    (**(code **)(iRam200eb21c + 0xa8))(0x2cc6a5f0,0x2cc6b204,uVar4);
                    FUN_0c1feff0(uVar4);
                  }
                }
              }
              iVar9 = iRam20108df8;
              uVar20 = ((uint)*(byte *)(puVar6 + 0xc) << 0x1b) >> 0x1d;
              if ((uVar20 & 5) == 0) {
                *(byte *)(puVar6 + 0xc) = *(byte *)(puVar6 + 0xc) & 0x7f | (byte)((uVar20 & 1) << 7)
                ;
              }
              (**(code **)(iVar9 + 0x44))();
                    /* WARNING: Could not recover jumptable at 0x0c6bd1a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              puVar8 = (uint *)(**(code **)(iRam20108df8 + 0x20))();
              return puVar8;
            }
            uStack_a0 = uStack_a0 & 0xffff0000;
            puStack_b0 = puVar6;
            puStack_ac = puVar6;
            puStack_a8 = puVar6;
            puStack_a4 = puVar6;
            uVar27 = FUN_0c6bd918(pcVar19,&puStack_b0,0x12);
            param_1 = (uint *)FUN_0ca4ef40(4,0,0x2cc6b124,0x2cbd1080,0x2cdd0fd4,uVar27,uVar21,uVar4,
                                           uVar25,uVar24);
          }
        }
      }
      else if (bVar13 == 0xc) {
        uVar20 = (uint)*(ushort *)(pcVar18 + 0x90);
        FUN_0ca4ef40(6,0,0x2cc6b040,0x2cbd1080,0x2cdd1004,uVar20,uVar21,uVar4,uVar25,uVar24);
        uVar4 = func_0x0c596bc8();
        uVar27 = (**(code **)(iRam20108df8 + 0x18))();
        puVar5 = (undefined2 *)FUN_0ca58054(uVar20 * 0x34 + 4 & 0xffff);
        if (uVar20 != 0) {
          iVar9 = uVar20 * 0x34;
          iVar15 = 0;
          uVar20 = 0;
          do {
            iVar17 = *(int *)(pcVar18 + 0x94) + iVar15;
            if (*(int *)(iVar17 + 0xc) != 0x16) {
              *(undefined4 *)(puVar5 + uVar20 * 0x1a + 3) =
                   *(undefined4 *)(*(int *)(pcVar18 + 0x94) + iVar15);
              puVar5[uVar20 * 0x1a + 5] = *(undefined2 *)(iVar17 + 4);
              iVar10 = *(int *)(iVar17 + 8);
              if (iVar10 == 0) {
                FUN_0ca4ef40(4,0,0x2cc6b060,0x2cbd1080,0x2cdd0ff0);
              }
              else {
                uVar21 = func_0x0c5975d8(iVar10);
                if (0x19 < uVar21) {
                  uVar21 = 0;
                  do {
                    bVar13 = *(byte *)(iVar10 + uVar21);
                    puVar23 = (undefined1 *)(iVar10 + uVar21);
                    if (*(char *)(iVar10 + uVar21) < '\0') {
                      if ((bVar13 & 0xe0) == 0xc0) {
                        iVar12 = 2;
                      }
                      else if ((bVar13 & 0xf0) == 0xe0) {
                        iVar12 = 3;
                      }
                      else {
                        if ((bVar13 & 0xf8) != 0xf0) {
                          FUN_0ca4ef40(4,0,0x2cc6b08c,0x2cbd1080,0x2cdd0ff0,uVar21);
                          *puVar23 = 0;
                          goto LAB_0c6bcf0a;
                        }
                        iVar12 = 4;
                      }
                    }
                    else {
                      iVar12 = 1;
                    }
                    uVar21 = uVar21 + iVar12;
                  } while (uVar21 < 0x1a);
                  *puVar23 = 0;
                }
              }
LAB_0c6bcf0a:
              FUN_0ca46938(puVar5 + uVar20 * 0x1a + 6,0x20,0x2cbe8de4,*(undefined4 *)(iVar17 + 8));
              if (*(char *)(iVar17 + 0x13) != '\0') {
                FUN_0ca4ec80(puVar5 + uVar20 * 0x1a + 6,0x2cc1b65c,0x20);
              }
              puVar22 = puVar5 + uVar20 * 0x1a + 2;
              *(byte *)(puVar5 + uVar20 * 0x1a + 0x1a) =
                   *(byte *)(puVar5 + uVar20 * 0x1a + 0x1a) & 0xe3 |
                   (byte)((*(byte *)(iVar17 + 0x11) & 7) << 2);
              *(char *)((int)puVar5 + uVar20 * 0x34 + 5) = (char)*(undefined4 *)(iVar17 + 0xc);
              iVar10 = iRam20108df8;
              if ((*(int *)(iVar17 + 0xc) - 0x11U & 0xff) < 2) {
                uVar11 = 2;
              }
              else {
                uVar11 = 1;
              }
              *(undefined1 *)(puVar5 + uVar20 * 0x1a + 2) = uVar11;
              *(byte *)(puVar5 + uVar20 * 0x1a + 0x1a) =
                   *(byte *)(puVar5 + uVar20 * 0x1a + 0x1a) & 0xfd |
                   (byte)((*(byte *)(iVar17 + 0x10) & 1) << 1);
              iVar17 = (**(code **)(iVar10 + 0xc))(puVar22 + 1);
              if (iVar17 == 0) {
                *(undefined4 *)(puVar22 + 0x14) = 0xffffffff;
                *(undefined4 *)(puVar22 + 0x16) = 0;
                *(byte *)(puVar22 + 0x18) = *(byte *)(puVar22 + 0x18) & 0x1f;
              }
              else {
                bVar13 = *(byte *)(puVar22 + 0x18);
                *(undefined4 *)(puVar22 + 0x14) = *(undefined4 *)(iVar17 + 0x28);
                bVar1 = (byte)((((uint)*(byte *)(iVar17 + 0x30) << 0x1a) >> 0x1f) << 5);
                *(byte *)(puVar22 + 0x18) = bVar13 & 0xdf | bVar1;
                *(byte *)(puVar22 + 0x18) =
                     bVar13 & 0x9f | bVar1 |
                     (byte)((((uint)*(byte *)(iVar17 + 0x30) << 0x19) >> 0x1f) << 6);
                bVar13 = *(byte *)(iVar17 + 0x30);
                if ((bVar13 & 0x1c) == 0xc) {
                  *(byte *)(puVar22 + 0x18) =
                       *(byte *)(puVar22 + 0x18) & 0xe3 |
                       (byte)((((uint)bVar13 << 0x1b) >> 0x1d) << 2);
                  bVar13 = *(byte *)(iVar17 + 0x30);
                }
                *(byte *)(puVar22 + 0x18) = *(byte *)(puVar22 + 0x18) & 0x7f | bVar13 & 0x80;
                iVar17 = *(int *)(iVar17 + 0x2c);
                *(int *)(puVar22 + 0x16) = iVar17;
                if (iVar17 != 0) {
                  FUN_0c27abf4(iVar17,puVar22);
                }
              }
              uVar20 = uVar20 + 1 & 0xffff;
            }
            iVar15 = iVar15 + 0x34;
          } while (iVar15 != iVar9);
        }
        *puVar5 = (short)uVar20;
        (**(code **)(iRam20108df8 + 0x1c))(puVar5);
        (**(code **)(iRam20108df8 + 0x20))(puVar5);
        (**(code **)(iRam20108df8 + 0x14))(uVar27);
        FUN_0c6bdc34(0);
        uVar4 = func_0x0c596b50(uVar4);
        param_1 = (uint *)FUN_0ca4ef40(6,0,0x2cc6b0dc,0x2cbd1080,0x2cdd1004,uVar4);
      }
    }
  }
  return param_1;
}


