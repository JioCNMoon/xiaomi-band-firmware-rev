// FUN_0c71df00 @ 0xc71df00  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c71df00(uint *param_1,ushort *param_2,int param_3)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  uint *unaff_r4;
  undefined4 unaff_r5;
  uint *unaff_r6;
  uint *puVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  char cVar17;
  char cVar18;
  bool bVar19;
  undefined8 uVar20;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  
  if (param_1 == (uint *)0x0) {
    uVar9 = (uint)param_2 & 0xff;
    param_3 = param_3 + 0x40;
  }
  else {
    if (param_1 != (uint *)0x2) {
      return param_1;
    }
    if (*(char *)(param_3 + 0xc0) != '\0') {
      iVar3 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc477e0,0);
      if (iVar3 != 0) {
        iVar4 = FUN_0c1ff808(iVar3,0x2cc477e0);
        if (((iVar4 != 0) && (iVar5 = FUN_0c200264(), iVar5 != 0)) &&
           (iVar4 = FUN_0c200248(iVar4), iVar4 != 0)) {
          FUN_0c1feff0(iVar3);
          uStack_28 = 0x2cdd7274;
          FUN_0ca4ef40(6,0,0x2cc7f284,0x2cc7e328);
          goto FUN_0c71d1ac;
        }
        FUN_0c1feff0(iVar3);
      }
      iVar3 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc529c0,0x2cc7f2ac,0);
      if (iVar3 != 0) {
        iVar4 = FUN_0c1ff808(iVar3,0x2cc7f2b4);
        if ((iVar4 != 0) && (iVar5 = FUN_0c200298(), iVar5 != 0)) {
          uVar20 = FUN_0c1fefc0(iVar4);
          iVar4 = FUN_0ca9d96c((int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
          if (iVar4 != 0) {
            FUN_0c1feff0(iVar3);
            uStack_28 = 0x2cdd7274;
            FUN_0ca4ef40(6,0,0x2cc7f2c0,0x2cc7e328);
FUN_0c71d1ac:
            FUN_0c71be48();
            FUN_0c720b30();
            puVar7 = puRam2010bd24;
            if (puRam2010bd24 == (uint *)0x0) {
              return (uint *)0x0;
            }
            if (puRam2010bd24 == (uint *)0x0) {
              return puRam2010bd24;
            }
            uVar9 = puRam2010bd24[5];
            puRam2010bd24[5] = uVar9 + 1;
            puVar6 = puVar7 + 3;
            puVar11 = (uint *)*puVar6;
            puVar2 = puVar7;
            puVar13 = (uint *)*puVar11;
            puStack_20 = unaff_r4;
            if (puVar11 != puVar6) {
              do {
                if (((char)puVar11[4] == '\0') && ((code *)puVar11[2] != (code *)0x0)) {
                  puVar2 = (uint *)(*(code *)puVar11[2])(0,0x11,puVar11[3]);
                }
                bVar19 = puVar13 != puVar6;
                puVar11 = puVar13;
                puVar13 = (uint *)*puVar13;
              } while (bVar19);
              uVar9 = puVar7[5] - 1;
            }
            puVar7[5] = uVar9;
            if ((int)uVar9 < 1) {
              if ((char)puVar7[6] != '\0') {
                puVar2 = (uint *)puVar7[3];
                puVar13 = (uint *)*puVar2;
                puVar11 = puVar2;
                while (puVar14 = puVar13, puVar11 != puVar6) {
                  if ((char)puVar11[4] == '\0') {
                    puVar2 = puVar11;
                    puVar13 = (uint *)*puVar14;
                    puVar11 = puVar14;
                  }
                  else {
                    puVar2 = (uint *)puVar11[1];
                    puVar14[1] = (uint)puVar2;
                    *puVar2 = *puVar11;
                    puVar2 = (uint *)FUN_0ca57f88();
                    puVar13 = (uint *)*puVar14;
                    puVar11 = puVar14;
                  }
                }
                *(undefined1 *)(puVar7 + 6) = 0;
              }
              if (*(char *)((int)puVar7 + 0x19) != '\0') {
                if ((code *)puVar7[2] != (code *)0x0) {
                  (*(code *)puVar7[2])(puVar7);
                }
                puVar11 = (uint *)puVar7[3];
                iVar3 = (int)puVar11 - (int)puVar6;
                puVar13 = (uint *)*puVar11;
                puVar2 = puRam20133f48;
                while (puVar14 = puVar13, puRam20133f48 = puVar2, puVar11 != puVar6) {
                  puVar2 = (uint *)puVar11[1];
                  puVar14[1] = (uint)puVar2;
                  *puVar2 = *puVar11;
                  FUN_0ca57f88();
                  iVar3 = (int)puVar14 - (int)puVar6;
                  puVar13 = (uint *)*puVar14;
                  puVar2 = puRam20133f48;
                  puVar11 = puVar14;
                }
                cVar18 = SBORROW4((int)puVar11,(int)puVar6);
                cVar17 = iVar3 < 0;
                uVar9 = 0x20133f48;
                if (puVar7 == (uint *)0x0) {
                  return puVar2;
                }
                puVar6 = (uint *)&stack0xfffffff0;
                iVar3 = FUN_0ca57a5c();
                if (iVar3 == 0) {
                  uVar15 = 0xca56dc5;
                  uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
                  iVar3 = (int)((ulonglong)uVar20 >> 0x20);
                  puVar11 = (uint *)uVar20;
                  if (cVar17 != cVar18) goto code_r0x0ca56e66;
                  puStack_24 = puVar7;
                  puVar14 = &uStack_28;
                  puVar13 = (uint *)(puVar11[1] & 0xfffffffc);
                  uStack_28 = uVar9;
                  puStack_20 = puVar2;
                  if ((puVar11[1] & 1) == 0) {
                    if ((uint *)0xf < puVar13) {
                      puVar7 = (uint *)puVar11[3];
                      puVar2 = (uint *)puVar7[2];
                      if (puVar2 != puVar11) goto LAB_0ca56e2e;
                      puVar7 = (uint *)puVar7[1];
                      if (puVar13 < (uint *)((uint)puVar7 & 0xfffffffc)) goto LAB_0ca56e36;
                      puVar7 = (uint *)puVar2[2];
                      if (puVar7 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
                      iVar3 = (int)((ulonglong)uVar20 >> 0x20);
                      *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + (int)puVar13;
                      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
                      puVar7 = *(uint **)((int)uVar20 + 4);
                      if (*(uint **)(iVar3 + 0xc) < puVar7) {
                        *(uint **)(iVar3 + 0xc) = puVar13;
                      }
                      return puVar7;
                    }
                    FUN_0ca3dfe4(0x2ccfdb94,0x49);
                  }
                  else if ((uint *)0x7 < puVar13) {
                    puVar7 = (uint *)(*(int *)(iVar3 + 8) + 1);
                    *(uint **)(iVar3 + 8) = puVar7;
                    *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + (int)puVar13;
                    return puVar7;
                  }
                  do {
                    FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
                    FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
                    uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
                    unaff_r6 = (uint *)puVar7[3];
                    cVar17 = SBORROW4((int)unaff_r6,(int)puVar2);
                    if (unaff_r6 == puVar2) {
                      if (puVar7[1] < 4) goto LAB_0ca56e04;
                      puVar7 = (uint *)(puVar7[1] & 0xfffffffc);
                      cVar17 = SBORROW4((int)puVar7,(int)puVar13);
                      if (puVar13 <= puVar7) goto LAB_0ca56e04;
                      FUN_0ca3dfe4(0x2ccfdb94,0x50);
                    }
                    cVar18 = '\0';
                    uVar15 = 0xca56e63;
                    uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
                    puVar6 = puVar14;
                    if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                      halt_baddata();
                    }
code_r0x0ca56e66:
                    iVar3 = (int)((ulonglong)uVar20 >> 0x20);
                    puVar11 = (uint *)uVar20;
                    *(undefined4 *)((int)puVar6 + -4) = uVar15;
                    *(uint **)((int)puVar6 + -8) = puVar6;
                    *(uint **)((int)puVar6 + -0xc) = unaff_r6;
                    *(uint **)((int)puVar6 + -0x10) = puVar2;
                    *(uint **)((int)puVar6 + -0x14) = puVar7;
                    puVar7 = (uint *)0x0;
                    puVar14 = (uint *)((int)puVar6 + -0x50);
                    *(undefined4 *)((int)puVar6 + -0x4c) = 0;
                    *(undefined4 *)((int)puVar6 + -0x48) = 0;
                    *(undefined4 *)((int)puVar6 + -0x44) = 0;
                    *(undefined4 *)((int)puVar6 + -0x40) = 0;
                    *(undefined4 *)((int)puVar6 + -0x3c) = 0;
                    *(undefined4 *)((int)puVar6 + -0x38) = 0;
                    *(undefined4 *)((int)puVar6 + -0x50) = 0;
                    FUN_0ca56f38(iVar3);
                    FUN_0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)puVar6 + -0x50));
                    iVar4 = *(int *)(iVar3 + 0x14);
                    *(int *)((int)puVar6 + -0x40) = *(int *)((int)puVar6 + -0x40) + 0x170;
                    iVar5 = *(int *)(iVar3 + 0x18);
                    uVar15 = *(undefined4 *)(iVar3 + 0x164);
                    *(int *)((int)puVar6 + -0x50) = iVar4 + 0x170;
                    *(int *)((int)puVar6 + -0x38) = iVar5 + 0x170;
                    FUN_0ca56148((undefined1 *)((int)puVar6 + -0x34),uVar15);
                    puVar13 = (uint *)(*(int *)((int)puVar6 + -0x40) + *(int *)((int)puVar6 + -0x3c)
                                      );
                    cVar17 = SBORROW4((int)puVar13,(int)*(uint **)((int)puVar6 + -0x50));
                    *(int *)((int)puVar6 + -0x40) =
                         *(int *)((int)puVar6 + -0x40) - *(int *)((int)puVar6 + -0x20);
                    *(int *)((int)puVar6 + -0x3c) =
                         *(int *)((int)puVar6 + -0x20) + *(int *)((int)puVar6 + -0x3c);
                    if (puVar13 == *(uint **)((int)puVar6 + -0x50)) {
                      uVar9 = *(uint *)((int)puVar6 + -0x4c);
                      uVar8 = *(uint *)((int)puVar6 + -0x48);
                      uVar10 = *(uint *)((int)puVar6 + -0x44);
                      *puVar11 = *(uint *)((int)puVar6 + -0x50);
                      puVar11[1] = uVar9;
                      puVar11[2] = uVar8;
                      puVar11[3] = uVar10;
                      uVar9 = *(uint *)((int)puVar6 + -0x3c);
                      uVar8 = *(uint *)((int)puVar6 + -0x38);
                      puVar11[4] = *(uint *)((int)puVar6 + -0x40);
                      puVar11[5] = uVar9;
                      puVar11[6] = uVar8;
                      return puVar11;
                    }
                    uVar16 = 0xca56ef3;
                    uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
                    puVar2 = (uint *)0x0;
                    if (cVar17 == '\0') {
                      *(undefined4 *)((int)puVar6 + -0x54) = uVar16;
                      *(undefined1 **)((int)puVar6 + -0x58) = (undefined1 *)((int)puVar6 + -0x50);
                      *(undefined4 *)((int)puVar6 + -0x5c) = 0;
                      FUN_0ca5553c(uVar15,(undefined1 *)((int)puVar6 + -0x7c));
                      *(undefined4 *)((int)puVar6 + -0x88) = *(undefined4 *)((int)puVar6 + -0x6c);
                      *(undefined4 *)((int)puVar6 + -0x8c) = *(undefined4 *)((int)puVar6 + -0x78);
                      *(undefined4 *)((int)puVar6 + -0x90) = *(undefined4 *)((int)puVar6 + -0x74);
                      *(undefined4 *)((int)puVar6 + -0x94) = *(undefined4 *)((int)puVar6 + -0x7c);
                      *(undefined4 *)((int)puVar6 + -0x98) = *(undefined4 *)((int)puVar6 + -0x70);
                      puVar7 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
                      return puVar7;
                    }
                  } while( true );
                }
                if ((puVar2[0x59] == 0) || (puVar6 = (uint *)FUN_0ca55ee0(), (int)puVar6 < 0)) {
                  iVar3 = FUN_0ca42594(puVar2);
                  if (iVar3 < 0) {
                    uVar8 = 0;
                    puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
                  }
                  else {
                    FUN_0ca5690c(puVar2,puVar7);
                    uVar8 = puVar7[-1];
                    unaff_r6 = (uint *)(uVar8 & 1);
                    if (unaff_r6 == (uint *)0x0) {
                      func_0x0cbbb510(&uStack_38,0,0x20);
                      FUN_0c9e8620(0,&uStack_38,8,0);
                      uVar9 = 0x2ce28000;
                      FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar7,uStack_38,uStack_34,
                                   uStack_30,uStack_2c,uStack_28,puStack_24,puStack_20,unaff_r5);
                      iVar3 = FUN_0ca42720(puVar2);
                      if (iVar3 < 0) goto LAB_0ca56cc4;
                      puVar7 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
                      return puVar7;
                    }
                    puVar7[-1] = uVar8 & 0xfffffffe;
                    uVar8 = uVar8 & 0xfffffffc;
                    puVar6 = puVar7 + -2;
                    puVar2[7] = puVar2[7] - uVar8;
                    puVar11 = (uint *)((int)puVar6 + uVar8);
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
                      puVar7[-1] = puVar7[-1] & 3 | uVar8;
                      *unaff_r6 = uVar8;
                      puVar11 = unaff_r6;
                    }
                    if ((int)(puVar7[-1] << 0x1e) < 0) {
                      puVar6 = (uint *)((int)puVar6 - puVar7[-2]);
                      uVar9 = puVar6[1];
                      unaff_r6 = (uint *)(uVar9 << 0x1f);
                      if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
                      if (puVar7[-2] != (uVar9 & 0xfffffffc)) goto LAB_0ca56ce2;
                      uVar10 = puVar6[3];
                      if (uVar10 == 0) goto LAB_0ca56d0c;
                      uVar12 = puVar6[2];
                      *(uint *)(uVar10 + 8) = uVar12;
                      if (uVar12 != 0) {
                        *(uint *)(uVar12 + 0xc) = puVar6[3];
                      }
                      uVar8 = uVar8 + (uVar9 & 0xfffffffc);
                      puVar6[1] = puVar6[1] & 3 | uVar8;
                      *puVar11 = uVar8;
                    }
                    uVar8 = puVar6[1];
                    uVar10 = uVar8 & 0xfffffffc;
                    uVar9 = uVar8;
                    if (uVar10 < 0x10) goto LAB_0ca56cec;
                    uVar9 = uVar8 << 0x1f;
                    if ((int)uVar9 < 0) goto LAB_0ca56cf8;
                    if (uVar10 < 0x400000) {
                      iVar4 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
                      iVar3 = iVar4 + 0x2c;
                    }
                    else {
                      iVar3 = 0x14c;
                      iVar4 = 0x120;
                    }
                    uVar9 = iVar4 + (int)puVar2;
                    uVar20 = CONCAT44(iVar3 + (int)puVar2,puVar6);
                    uVar12 = iVar3 + (int)puVar2;
                    uVar1 = *(uint *)(uVar9 + 0x34);
                    if (*(uint *)(uVar9 + 0x34) == 0) {
                      uVar10 = 0;
                      goto LAB_0ca56d14;
                    }
                    do {
                      uVar8 = uVar1;
                      uVar9 = *(uint *)(uVar8 + 4);
                      if ((uVar9 == 0) || (uVar9 = uVar9 & 0xfffffffc, uVar10 <= uVar9)) {
                        *(uint **)(uVar12 + 8) = puVar6;
                        puVar6[2] = uVar8;
                        puVar6[3] = uVar12;
                        *(uint **)(uVar8 + 0xc) = puVar6;
                        goto LAB_0ca56be2;
                      }
                      uVar9 = *(uint *)(uVar8 + 8);
                      uVar12 = uVar8;
                      uVar1 = uVar9;
                    } while (uVar9 != 0);
                  }
                  *(uint **)(uVar8 + 8) = puVar6;
                  puVar6[2] = uVar9;
                  puVar6[3] = uVar8;
LAB_0ca56be2:
                  while (puVar6 = (uint *)FUN_0ca42720(puVar2), (int)puVar6 < 0) {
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
                    iVar3 = (int)uVar20;
                    *(int *)(uVar9 + 0x34) = iVar3;
                    *(uint *)(iVar3 + 8) = uVar10;
                    *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
                  }
                }
                return puVar6;
              }
            }
            return puVar2;
          }
        }
        FUN_0c1feff0(iVar3);
      }
    }
    uVar9 = (uint)*param_2;
    param_3 = param_3 + 0x60;
  }
  puVar7 = (uint *)(*(code *)0x1c065829)(param_3,uVar9);
  return puVar7;
}


