// FUN_0c785cf0 @ 0xc785cf0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c785cf0(int param_1)

{
  byte bVar1;
  uint3 uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint *puVar15;
  uint *unaff_r4;
  byte *pbVar16;
  uint *puVar17;
  undefined4 unaff_r5;
  uint *unaff_r6;
  uint *puVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  char cVar21;
  char cVar22;
  bool bVar23;
  undefined8 uVar24;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  uint uStack_1c;
  
  pbVar16 = *(byte **)(param_1 + 0x114);
  FUN_0c8ee6c8();
  iVar6 = FUN_0c900068();
  puVar7 = (uint *)(iVar6 + 1);
  if ((uint *)0x2 < puVar7) {
    uStack_28 = 0x2cddf228;
    puVar7 = (uint *)FUN_0ca4ef40(6,0,0x2cc8d6d0,0x2cc93848);
    return puVar7;
  }
  puStack_24 = (uint *)(uint)*pbVar16;
  if (puStack_24 != (uint *)0x17) {
    uStack_28 = 0x2cddf228;
    puVar7 = (uint *)FUN_0ca4ef40(4,0,0x2cc8d724,0x2cc93848);
    return puVar7;
  }
  puStack_24 = (uint *)(uint)pbVar16[1];
  puStack_20 = (uint *)(uint)*(ushort *)(pbVar16 + 8);
  uVar2 = CONCAT12(pbVar16[1],*(ushort *)(pbVar16 + 8));
  if (uVar2 == 0xb0009) {
    puVar7 = (uint *)func_0x0c597140(*(undefined4 *)(pbVar16 + 0x10),0x2cc39684);
    if (puVar7 == (uint *)0x0) {
      puStack_20 = (uint *)(uint)pbVar16[0x14];
      puStack_24 = (uint *)(uint)bRam2010f8bd;
      uStack_28 = 0x2cddf1e0;
      puVar7 = (uint *)FUN_0ca4ef40(6,0,0x2cc93ec0,0x2cc93848);
      puVar17 = puRam2010f8c4;
      if (bRam2010f8bd != 0) {
        bVar1 = pbVar16[0x14];
        if (puRam2010f8c4 == (uint *)0x0) {
          puVar7 = (uint *)FUN_0ca4ef40(3,0,0x2cc93fc8,0x2cc93848);
          return puVar7;
        }
        if (puRam2010f8c4 == (uint *)0x0) {
          return (uint *)0x0;
        }
        puVar18 = (uint *)&stack0xfffffff0;
        uVar9 = puRam2010f8c4[5];
        puRam2010f8c4[5] = uVar9 + 1;
        puVar7 = puVar17 + 3;
        puVar11 = (uint *)*puVar7;
        puVar5 = puVar17;
        puVar15 = (uint *)*puVar11;
        puStack_20 = unaff_r4;
        uStack_1c = unaff_r5;
        if (puVar11 != puVar7) {
          do {
            if (((char)puVar11[4] == '\0') && ((code *)puVar11[2] != (code *)0x0)) {
              puVar5 = (uint *)(*(code *)puVar11[2])(0x65,bVar1,puVar11[3]);
            }
            bVar23 = puVar15 != puVar7;
            puVar11 = puVar15;
            puVar15 = (uint *)*puVar15;
          } while (bVar23);
          uVar9 = puVar17[5] - 1;
        }
        puVar17[5] = uVar9;
        if ((int)uVar9 < 1) {
          if ((char)puVar17[6] != '\0') {
            puVar5 = (uint *)puVar17[3];
            puVar15 = (uint *)*puVar5;
            puVar11 = puVar5;
            while (puVar3 = puVar15, puVar11 != puVar7) {
              if ((char)puVar11[4] == '\0') {
                puVar5 = puVar11;
                puVar15 = (uint *)*puVar3;
                puVar11 = puVar3;
              }
              else {
                puVar5 = (uint *)puVar11[1];
                puVar3[1] = (uint)puVar5;
                *puVar5 = *puVar11;
                puVar5 = (uint *)FUN_0ca57f88();
                puVar15 = (uint *)*puVar3;
                puVar11 = puVar3;
              }
            }
            *(undefined1 *)(puVar17 + 6) = 0;
          }
          if (*(char *)((int)puVar17 + 0x19) != '\0') {
            if ((code *)puVar17[2] != (code *)0x0) {
              (*(code *)puVar17[2])(puVar17);
            }
            puVar11 = (uint *)puVar17[3];
            iVar6 = (int)puVar11 - (int)puVar7;
            puVar15 = (uint *)*puVar11;
            puVar5 = puRam20133f48;
            while (puVar3 = puVar15, puRam20133f48 = puVar5, puVar11 != puVar7) {
              puVar5 = (uint *)puVar11[1];
              puVar3[1] = (uint)puVar5;
              *puVar5 = *puVar11;
              FUN_0ca57f88();
              iVar6 = (int)puVar3 - (int)puVar7;
              puVar15 = (uint *)*puVar3;
              puVar5 = puRam20133f48;
              puVar11 = puVar3;
            }
            cVar22 = SBORROW4((int)puVar11,(int)puVar7);
            cVar21 = iVar6 < 0;
            uVar9 = 0x20133f48;
            if (puVar17 == (uint *)0x0) {
              return puVar5;
            }
            iVar6 = FUN_0ca57a5c();
            if (iVar6 == 0) {
              uVar19 = 0xca56dc5;
              uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
              iVar6 = (int)((ulonglong)uVar24 >> 0x20);
              puVar7 = (uint *)uVar24;
              if (cVar21 != cVar22) goto code_r0x0ca56e66;
              puStack_24 = puVar17;
              puVar15 = &uStack_28;
              puVar11 = (uint *)(puVar7[1] & 0xfffffffc);
              uStack_28 = uVar9;
              puStack_20 = puVar5;
              if ((puVar7[1] & 1) == 0) {
                if ((uint *)0xf < puVar11) {
                  puVar17 = (uint *)puVar7[3];
                  puVar5 = (uint *)puVar17[2];
                  if (puVar5 != puVar7) goto LAB_0ca56e2e;
                  puVar17 = (uint *)puVar17[1];
                  if (puVar11 < (uint *)((uint)puVar17 & 0xfffffffc)) goto LAB_0ca56e36;
                  puVar17 = (uint *)puVar5[2];
                  if (puVar17 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
                  iVar6 = (int)((ulonglong)uVar24 >> 0x20);
                  *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + (int)puVar11;
                  *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
                  puVar7 = *(uint **)((int)uVar24 + 4);
                  if (*(uint **)(iVar6 + 0xc) < puVar7) {
                    *(uint **)(iVar6 + 0xc) = puVar11;
                  }
                  return puVar7;
                }
                FUN_0ca3dfe4(0x2ccfdb94,0x49);
              }
              else if ((uint *)0x7 < puVar11) {
                puVar7 = (uint *)(*(int *)(iVar6 + 8) + 1);
                *(uint **)(iVar6 + 8) = puVar7;
                *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + (int)puVar11;
                return puVar7;
              }
              do {
                FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
                FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
                uVar24 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
                unaff_r6 = (uint *)puVar17[3];
                cVar21 = SBORROW4((int)unaff_r6,(int)puVar5);
                if (unaff_r6 == puVar5) {
                  if (puVar17[1] < 4) goto LAB_0ca56e04;
                  puVar17 = (uint *)(puVar17[1] & 0xfffffffc);
                  cVar21 = SBORROW4((int)puVar17,(int)puVar11);
                  if (puVar11 <= puVar17) goto LAB_0ca56e04;
                  FUN_0ca3dfe4(0x2ccfdb94,0x50);
                }
                cVar22 = '\0';
                uVar19 = 0xca56e63;
                uVar24 = FUN_0ca3dfe4(0x2ccfdb94);
                puVar18 = puVar15;
                if (cVar22 != cVar21) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                  halt_baddata();
                }
code_r0x0ca56e66:
                iVar6 = (int)((ulonglong)uVar24 >> 0x20);
                puVar7 = (uint *)uVar24;
                *(undefined4 *)((int)puVar18 + -4) = uVar19;
                *(uint **)((int)puVar18 + -8) = puVar18;
                *(uint **)((int)puVar18 + -0xc) = unaff_r6;
                *(uint **)((int)puVar18 + -0x10) = puVar5;
                *(uint **)((int)puVar18 + -0x14) = puVar17;
                puVar17 = (uint *)0x0;
                puVar15 = (uint *)((int)puVar18 + -0x50);
                *(undefined4 *)((int)puVar18 + -0x4c) = 0;
                *(undefined4 *)((int)puVar18 + -0x48) = 0;
                *(undefined4 *)((int)puVar18 + -0x44) = 0;
                *(undefined4 *)((int)puVar18 + -0x40) = 0;
                *(undefined4 *)((int)puVar18 + -0x3c) = 0;
                *(undefined4 *)((int)puVar18 + -0x38) = 0;
                *(undefined4 *)((int)puVar18 + -0x50) = 0;
                FUN_0ca56f38(iVar6);
                FUN_0ca572b0(iVar6,0xca56dc9,(undefined1 *)((int)puVar18 + -0x50));
                iVar13 = *(int *)(iVar6 + 0x14);
                *(int *)((int)puVar18 + -0x40) = *(int *)((int)puVar18 + -0x40) + 0x170;
                iVar14 = *(int *)(iVar6 + 0x18);
                uVar19 = *(undefined4 *)(iVar6 + 0x164);
                *(int *)((int)puVar18 + -0x50) = iVar13 + 0x170;
                *(int *)((int)puVar18 + -0x38) = iVar14 + 0x170;
                FUN_0ca56148((undefined1 *)((int)puVar18 + -0x34),uVar19);
                puVar11 = (uint *)(*(int *)((int)puVar18 + -0x40) + *(int *)((int)puVar18 + -0x3c));
                cVar21 = SBORROW4((int)puVar11,(int)*(uint **)((int)puVar18 + -0x50));
                *(int *)((int)puVar18 + -0x40) =
                     *(int *)((int)puVar18 + -0x40) - *(int *)((int)puVar18 + -0x20);
                *(int *)((int)puVar18 + -0x3c) =
                     *(int *)((int)puVar18 + -0x20) + *(int *)((int)puVar18 + -0x3c);
                if (puVar11 == *(uint **)((int)puVar18 + -0x50)) {
                  uVar9 = *(uint *)((int)puVar18 + -0x4c);
                  uVar8 = *(uint *)((int)puVar18 + -0x48);
                  uVar10 = *(uint *)((int)puVar18 + -0x44);
                  *puVar7 = *(uint *)((int)puVar18 + -0x50);
                  puVar7[1] = uVar9;
                  puVar7[2] = uVar8;
                  puVar7[3] = uVar10;
                  uVar9 = *(uint *)((int)puVar18 + -0x3c);
                  uVar8 = *(uint *)((int)puVar18 + -0x38);
                  puVar7[4] = *(uint *)((int)puVar18 + -0x40);
                  puVar7[5] = uVar9;
                  puVar7[6] = uVar8;
                  return puVar7;
                }
                uVar20 = 0xca56ef3;
                uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
                puVar5 = (uint *)0x0;
                if (cVar21 == '\0') {
                  *(undefined4 *)((int)puVar18 + -0x54) = uVar20;
                  *(undefined1 **)((int)puVar18 + -0x58) = (undefined1 *)((int)puVar18 + -0x50);
                  *(undefined4 *)((int)puVar18 + -0x5c) = 0;
                  FUN_0ca5553c(uVar19,(undefined1 *)((int)puVar18 + -0x7c));
                  *(undefined4 *)((int)puVar18 + -0x88) = *(undefined4 *)((int)puVar18 + -0x6c);
                  *(undefined4 *)((int)puVar18 + -0x8c) = *(undefined4 *)((int)puVar18 + -0x78);
                  *(undefined4 *)((int)puVar18 + -0x90) = *(undefined4 *)((int)puVar18 + -0x74);
                  *(undefined4 *)((int)puVar18 + -0x94) = *(undefined4 *)((int)puVar18 + -0x7c);
                  *(undefined4 *)((int)puVar18 + -0x98) = *(undefined4 *)((int)puVar18 + -0x70);
                  puVar7 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
                  return puVar7;
                }
              } while( true );
            }
            if ((puVar5[0x59] == 0) || (puVar7 = (uint *)FUN_0ca55ee0(), (int)puVar7 < 0)) {
              iVar6 = FUN_0ca42594(puVar5);
              if (iVar6 < 0) {
                uVar8 = 0;
                puVar7 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
              }
              else {
                FUN_0ca5690c(puVar5,puVar17);
                uVar8 = puVar17[-1];
                unaff_r6 = (uint *)(uVar8 & 1);
                if (unaff_r6 == (uint *)0x0) {
                  func_0x0cbbb510(&uStack_38,0,0x20);
                  FUN_0c9e8620(0,&uStack_38,8,0);
                  uVar9 = 0x2ce28000;
                  FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar17,uStack_38,uStack_34,uStack_30,
                               uStack_2c,uStack_28,puStack_24,puStack_20,uStack_1c);
                  iVar6 = FUN_0ca42720(puVar5);
                  if (iVar6 < 0) goto LAB_0ca56cc4;
                  puVar7 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
                  return puVar7;
                }
                puVar17[-1] = uVar8 & 0xfffffffe;
                uVar8 = uVar8 & 0xfffffffc;
                puVar7 = puVar17 + -2;
                puVar5[7] = puVar5[7] - uVar8;
                puVar18 = (uint *)((int)puVar7 + uVar8);
                uVar9 = puVar18[1];
                if ((int)(uVar9 << 0x1e) < 0) goto LAB_0ca56cce;
                unaff_r6 = (uint *)(uVar9 << 0x1f);
                if ((int)unaff_r6 < 0) {
                  *puVar18 = uVar8;
                  puVar18[1] = uVar9 | 2;
                }
                else {
                  uVar9 = uVar9 & 0xfffffffc;
                  unaff_r6 = (uint *)((int)puVar18 + uVar9);
                  if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
                  if (*(uint *)((int)puVar18 + uVar9) != uVar9) goto LAB_0ca56cd8;
                  uVar10 = puVar18[3];
                  if (uVar10 == 0) goto LAB_0ca56d04;
                  uVar12 = puVar18[2];
                  *(uint *)(uVar10 + 8) = uVar12;
                  if (uVar12 != 0) {
                    *(uint *)(uVar12 + 0xc) = puVar18[3];
                  }
                  uVar8 = uVar8 + uVar9;
                  puVar17[-1] = puVar17[-1] & 3 | uVar8;
                  *unaff_r6 = uVar8;
                  puVar18 = unaff_r6;
                }
                if ((int)(puVar17[-1] << 0x1e) < 0) {
                  puVar7 = (uint *)((int)puVar7 - puVar17[-2]);
                  uVar9 = puVar7[1];
                  unaff_r6 = (uint *)(uVar9 << 0x1f);
                  if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
                  if (puVar17[-2] != (uVar9 & 0xfffffffc)) goto LAB_0ca56ce2;
                  uVar10 = puVar7[3];
                  if (uVar10 == 0) goto LAB_0ca56d0c;
                  uVar12 = puVar7[2];
                  *(uint *)(uVar10 + 8) = uVar12;
                  if (uVar12 != 0) {
                    *(uint *)(uVar12 + 0xc) = puVar7[3];
                  }
                  uVar8 = uVar8 + (uVar9 & 0xfffffffc);
                  puVar7[1] = puVar7[1] & 3 | uVar8;
                  *puVar18 = uVar8;
                }
                uVar8 = puVar7[1];
                uVar10 = uVar8 & 0xfffffffc;
                uVar9 = uVar8;
                if (uVar10 < 0x10) goto LAB_0ca56cec;
                uVar9 = uVar8 << 0x1f;
                if ((int)uVar9 < 0) goto LAB_0ca56cf8;
                if (uVar10 < 0x400000) {
                  iVar13 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
                  iVar6 = iVar13 + 0x2c;
                }
                else {
                  iVar6 = 0x14c;
                  iVar13 = 0x120;
                }
                uVar9 = iVar13 + (int)puVar5;
                uVar24 = CONCAT44(iVar6 + (int)puVar5,puVar7);
                uVar12 = iVar6 + (int)puVar5;
                uVar4 = *(uint *)(uVar9 + 0x34);
                if (*(uint *)(uVar9 + 0x34) == 0) {
                  uVar10 = 0;
                  goto LAB_0ca56d14;
                }
                do {
                  uVar8 = uVar4;
                  uVar9 = *(uint *)(uVar8 + 4);
                  if ((uVar9 == 0) || (uVar9 = uVar9 & 0xfffffffc, uVar10 <= uVar9)) {
                    *(uint **)(uVar12 + 8) = puVar7;
                    puVar7[2] = uVar8;
                    puVar7[3] = uVar12;
                    *(uint **)(uVar8 + 0xc) = puVar7;
                    goto LAB_0ca56be2;
                  }
                  uVar9 = *(uint *)(uVar8 + 8);
                  uVar12 = uVar8;
                  uVar4 = uVar9;
                } while (uVar9 != 0);
              }
              *(uint **)(uVar8 + 8) = puVar7;
              puVar7[2] = uVar9;
              puVar7[3] = uVar8;
LAB_0ca56be2:
              while (puVar7 = (uint *)FUN_0ca42720(puVar5), (int)puVar7 < 0) {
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
                uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
                iVar6 = (int)uVar24;
                *(int *)(uVar9 + 0x34) = iVar6;
                *(uint *)(iVar6 + 8) = uVar10;
                *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar24 >> 0x20);
              }
            }
            return puVar7;
          }
        }
        return puVar5;
      }
    }
  }
  else {
    if (uVar2 < 0xb000a) {
      if (uVar2 == 0x90008) {
        return puVar7;
      }
      if (uVar2 == 0xa0008) {
        return puVar7;
      }
    }
    else if (uVar2 == 0xc000a) {
      puVar7 = (uint *)func_0x0c597140(*(undefined4 *)(pbVar16 + 0x10),0x2cc39684);
      if (puVar7 != (uint *)0x0) {
        return puVar7;
      }
      uStack_1c = (uint)bRam2010f8bc;
      puStack_24 = (uint *)(uint)bRam2010f8bd;
      puStack_20 = (uint *)(uint)pbVar16[0x14];
      uStack_28 = 0x2cddf210;
      FUN_0ca4ef40(4,0,0x2cc93e48,0x2cc93848);
      if ((bRam2010f8bd == 0) || (bRam2010f8bc != 0)) {
        FUN_0c7871c0();
      }
      else {
        FUN_0c7871fc(pbVar16[0x14]);
        if (pbVar16[0x14] == 0) {
          bRam2010f8bc = 1;
        }
        iRam2010f8c0 = FUN_0c8ee498(0x2ce0684c,0xc785b31,0);
        if (iRam2010f8c0 == 0) {
          uStack_28 = 0x2cddf210;
          FUN_0ca4ef40(4,0,0x2cc93e74,0x2cc93848);
        }
      }
      if (iRam2010f8b8 == 0) {
        return (uint *)0x0;
      }
      puVar7 = (uint *)func_0x0c596ec8();
      iRam2010f8b8 = 0;
      return puVar7;
    }
    uStack_28 = 0x2cddf228;
    puVar7 = (uint *)FUN_0ca4ef40(4,0,0x2cc8d5ac,0x2cc93848);
  }
  return puVar7;
}


