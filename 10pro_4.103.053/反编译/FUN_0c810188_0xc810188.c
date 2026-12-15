// FUN_0c810188 @ 0xc810188  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c810188(uint *param_1)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  uint *unaff_r4;
  undefined4 unaff_r5;
  uint uVar13;
  int iVar14;
  uint *unaff_r6;
  undefined1 uVar15;
  uint *puVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  char cVar19;
  char cVar20;
  bool bVar21;
  undefined8 uVar22;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  
  puVar5 = puRam201143f0;
  if ((puRam201143f0 != (uint *)0x0) && ((char)puRam201143f0[0x1a] == '\x01')) {
    uVar13 = puRam201143f0[0x2d];
    FUN_0ca61a5c(2,&iStack_38);
    puVar4 = puRam201143f0;
    uVar13 = uVar13 - (iStack_38 * 1000 + iStack_30 / 1000000);
    uVar8 = (uVar13 & ~((int)uVar13 >> 0x1f)) + 999;
    uVar13 = uVar8 / 1000;
    if ((puVar5[0x1d] != uVar8 / 1000) && (puVar5[0x1d] = uVar13, puVar4 != (uint *)0x0)) {
      FUN_0c5f5820(puVar4,0);
      uVar13 = puVar5[0x1d];
      puVar4 = puRam201143f0;
    }
    iVar14 = puVar5[0x1c] - uVar13;
    if (*(char *)((int)puVar5 + 0x69) == '\x01') {
      puVar5[0x1f] = puVar5[0x25] + iVar14;
    }
    else {
      puVar5[0x20] = puVar5[0x26] + iVar14;
    }
    if (puVar4 != (uint *)0x0) {
      FUN_0c5f5820(puVar4,4,0);
    }
    puVar4 = puVar5 + 0x1a;
    if ((iVar14 != 0) && (((uint)(iVar14 * -0x33333333) >> 1 | iVar14 * -0x80000000) < 0x1999999a))
    {
      FUN_0c80fbc8(puVar4);
    }
    param_1 = (uint *)FUN_0c810038(puVar4);
    if (puVar5[0x1d] == 0) {
      FUN_0ca4ef40(6,0,0x2ccac7a4,0x2ccac298,0x2cdeb098,*(undefined1 *)((int)puVar5 + 0x69));
      if (puVar5[0x2f] != 0 || puVar5[0x2f] < (uint)(5 < puVar5[0x2e])) {
        FUN_0c8edbd8();
        puVar5[0x2e] = 5;
        puVar5[0x2f] = 0;
      }
      iStack_38 = 0;
      uStack_34 = 0;
      uStack_2c = 0x2cc7fbd4;
      iStack_30 = 0;
      uStack_28 = 0;
      FUN_0c8fb0e8(&iStack_38);
      if (puVar5[0x1b] != 0) {
        func_0x0c595ea0();
      }
      FUN_0c810b3c();
      FUN_0c80fbc8(puVar4);
      FUN_0ca4ef40(6,0,0x2ccac7cc,0x2ccac298,0x2cdeb098,*(undefined1 *)((int)puVar5 + 0x69),
                   puVar5[0x1f],puVar5[0x20]);
      if (puRam201143f0 != (uint *)0x0) {
        FUN_0c5f5820(puRam201143f0,4,0);
      }
      if (*(char *)((int)puVar5 + 0x69) == '\x01') {
        uVar15 = 2;
        bVar1 = *(byte *)((int)puVar5 + 0x79);
      }
      else {
        bVar1 = (byte)puVar5[0x1e];
        uVar15 = 1;
      }
      puVar5[0x1c] = (uint)bVar1 * 0x3c;
      puVar5[0x1d] = (uint)bVar1 * 0x3c;
      *(undefined1 *)((int)puVar5 + 0x69) = uVar15;
      *(undefined1 *)(puVar5 + 0x1a) = 4;
      iStack_38 = 0;
      uStack_34 = 0;
      uStack_2c = 0x2cbc4d90;
      iStack_30 = 0;
      uStack_28 = 0;
      FUN_0c8fb0e8(&iStack_38);
      param_1 = puRam201143f0;
      if (((puRam201143f0 != (uint *)0x0) &&
          (FUN_0c5f5820(puRam201143f0,2,0), param_1 = puRam201143f0, puRam201143f0 != (uint *)0x0))
         && (FUN_0c5f5820(puRam201143f0,1,0), puVar5 = puRam201143f0, param_1 = puRam201143f0,
            puRam201143f0 != (uint *)0x0)) {
        if (puRam201143f0 == (uint *)0x0) {
          return (uint *)0x0;
        }
        uVar13 = puRam201143f0[5];
        puRam201143f0[5] = uVar13 + 1;
        puVar4 = puVar5 + 3;
        puVar7 = (uint *)*puVar4;
        puVar3 = puVar5;
        puVar11 = (uint *)*puVar7;
        puStack_20 = unaff_r4;
        if (puVar7 != puVar4) {
          do {
            if (((char)puVar7[4] == '\0') && ((code *)puVar7[2] != (code *)0x0)) {
              puVar3 = (uint *)(*(code *)puVar7[2])(0,0,puVar7[3]);
            }
            bVar21 = puVar11 != puVar4;
            puVar7 = puVar11;
            puVar11 = (uint *)*puVar11;
          } while (bVar21);
          uVar13 = puVar5[5] - 1;
        }
        puVar5[5] = uVar13;
        if ((int)uVar13 < 1) {
          if ((char)puVar5[6] != '\0') {
            puVar3 = (uint *)puVar5[3];
            puVar11 = (uint *)*puVar3;
            puVar7 = puVar3;
            while (puVar16 = puVar11, puVar7 != puVar4) {
              if ((char)puVar7[4] == '\0') {
                puVar3 = puVar7;
                puVar11 = (uint *)*puVar16;
                puVar7 = puVar16;
              }
              else {
                puVar3 = (uint *)puVar7[1];
                puVar16[1] = (uint)puVar3;
                *puVar3 = *puVar7;
                puVar3 = (uint *)FUN_0ca57f88();
                puVar11 = (uint *)*puVar16;
                puVar7 = puVar16;
              }
            }
            *(undefined1 *)(puVar5 + 6) = 0;
          }
          if (*(char *)((int)puVar5 + 0x19) != '\0') {
            if ((code *)puVar5[2] != (code *)0x0) {
              (*(code *)puVar5[2])(puVar5);
            }
            puVar7 = (uint *)puVar5[3];
            iVar14 = (int)puVar7 - (int)puVar4;
            puVar11 = (uint *)*puVar7;
            puVar3 = puRam20133f48;
            while (puVar16 = puVar11, puRam20133f48 = puVar3, puVar7 != puVar4) {
              puVar3 = (uint *)puVar7[1];
              puVar16[1] = (uint)puVar3;
              *puVar3 = *puVar7;
              FUN_0ca57f88();
              iVar14 = (int)puVar16 - (int)puVar4;
              puVar11 = (uint *)*puVar16;
              puVar3 = puRam20133f48;
              puVar7 = puVar16;
            }
            cVar20 = SBORROW4((int)puVar7,(int)puVar4);
            cVar19 = iVar14 < 0;
            uVar13 = 0x20133f48;
            if (puVar5 == (uint *)0x0) {
              return puVar3;
            }
            puVar4 = (uint *)&stack0xfffffff0;
            iVar14 = FUN_0ca57a5c();
            if (iVar14 == 0) {
              uVar17 = 0xca56dc5;
              uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
              iVar14 = (int)((ulonglong)uVar22 >> 0x20);
              puVar7 = (uint *)uVar22;
              if (cVar19 != cVar20) goto code_r0x0ca56e66;
              puStack_24 = puVar5;
              puVar16 = &uStack_28;
              puVar11 = (uint *)(puVar7[1] & 0xfffffffc);
              uStack_28 = uVar13;
              puStack_20 = puVar3;
              if ((puVar7[1] & 1) == 0) {
                if ((uint *)0xf < puVar11) {
                  puVar5 = (uint *)puVar7[3];
                  puVar3 = (uint *)puVar5[2];
                  if (puVar3 != puVar7) goto LAB_0ca56e2e;
                  puVar5 = (uint *)puVar5[1];
                  if (puVar11 < (uint *)((uint)puVar5 & 0xfffffffc)) goto LAB_0ca56e36;
                  puVar5 = (uint *)puVar3[2];
                  if (puVar5 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
                  iVar14 = (int)((ulonglong)uVar22 >> 0x20);
                  *(int *)(iVar14 + 0x14) = *(int *)(iVar14 + 0x14) + (int)puVar11;
                  *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
                  puVar5 = *(uint **)((int)uVar22 + 4);
                  if (*(uint **)(iVar14 + 0xc) < puVar5) {
                    *(uint **)(iVar14 + 0xc) = puVar11;
                  }
                  return puVar5;
                }
                FUN_0ca3dfe4(0x2ccfdb94,0x49);
              }
              else if ((uint *)0x7 < puVar11) {
                puVar5 = (uint *)(*(int *)(iVar14 + 8) + 1);
                *(uint **)(iVar14 + 8) = puVar5;
                *(int *)(iVar14 + 0x10) = *(int *)(iVar14 + 0x10) + (int)puVar11;
                return puVar5;
              }
              do {
                FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
                FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
                uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
                unaff_r6 = (uint *)puVar5[3];
                cVar19 = SBORROW4((int)unaff_r6,(int)puVar3);
                if (unaff_r6 == puVar3) {
                  if (puVar5[1] < 4) goto LAB_0ca56e04;
                  puVar5 = (uint *)(puVar5[1] & 0xfffffffc);
                  cVar19 = SBORROW4((int)puVar5,(int)puVar11);
                  if (puVar11 <= puVar5) goto LAB_0ca56e04;
                  FUN_0ca3dfe4(0x2ccfdb94,0x50);
                }
                cVar20 = '\0';
                uVar17 = 0xca56e63;
                uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
                puVar4 = puVar16;
                if (cVar20 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                  halt_baddata();
                }
code_r0x0ca56e66:
                iVar14 = (int)((ulonglong)uVar22 >> 0x20);
                puVar7 = (uint *)uVar22;
                *(undefined4 *)((int)puVar4 + -4) = uVar17;
                *(uint **)((int)puVar4 + -8) = puVar4;
                *(uint **)((int)puVar4 + -0xc) = unaff_r6;
                *(uint **)((int)puVar4 + -0x10) = puVar3;
                *(uint **)((int)puVar4 + -0x14) = puVar5;
                puVar5 = (uint *)0x0;
                puVar16 = (uint *)((int)puVar4 + -0x50);
                *(undefined4 *)((int)puVar4 + -0x4c) = 0;
                *(undefined4 *)((int)puVar4 + -0x48) = 0;
                *(undefined4 *)((int)puVar4 + -0x44) = 0;
                *(undefined4 *)((int)puVar4 + -0x40) = 0;
                *(undefined4 *)((int)puVar4 + -0x3c) = 0;
                *(undefined4 *)((int)puVar4 + -0x38) = 0;
                *(undefined4 *)((int)puVar4 + -0x50) = 0;
                FUN_0ca56f38(iVar14);
                FUN_0ca572b0(iVar14,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
                iVar10 = *(int *)(iVar14 + 0x14);
                *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
                iVar12 = *(int *)(iVar14 + 0x18);
                uVar17 = *(undefined4 *)(iVar14 + 0x164);
                *(int *)((int)puVar4 + -0x50) = iVar10 + 0x170;
                *(int *)((int)puVar4 + -0x38) = iVar12 + 0x170;
                FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar17);
                puVar11 = (uint *)(*(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c));
                cVar19 = SBORROW4((int)puVar11,(int)*(uint **)((int)puVar4 + -0x50));
                *(int *)((int)puVar4 + -0x40) =
                     *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
                *(int *)((int)puVar4 + -0x3c) =
                     *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
                if (puVar11 == *(uint **)((int)puVar4 + -0x50)) {
                  uVar13 = *(uint *)((int)puVar4 + -0x4c);
                  uVar8 = *(uint *)((int)puVar4 + -0x48);
                  uVar6 = *(uint *)((int)puVar4 + -0x44);
                  *puVar7 = *(uint *)((int)puVar4 + -0x50);
                  puVar7[1] = uVar13;
                  puVar7[2] = uVar8;
                  puVar7[3] = uVar6;
                  uVar13 = *(uint *)((int)puVar4 + -0x3c);
                  uVar8 = *(uint *)((int)puVar4 + -0x38);
                  puVar7[4] = *(uint *)((int)puVar4 + -0x40);
                  puVar7[5] = uVar13;
                  puVar7[6] = uVar8;
                  return puVar7;
                }
                uVar18 = 0xca56ef3;
                uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
                puVar3 = (uint *)0x0;
                if (cVar19 == '\0') {
                  *(undefined4 *)((int)puVar4 + -0x54) = uVar18;
                  *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
                  *(undefined4 *)((int)puVar4 + -0x5c) = 0;
                  FUN_0ca5553c(uVar17,(undefined1 *)((int)puVar4 + -0x7c));
                  *(undefined4 *)((int)puVar4 + -0x88) = *(undefined4 *)((int)puVar4 + -0x6c);
                  *(undefined4 *)((int)puVar4 + -0x8c) = *(undefined4 *)((int)puVar4 + -0x78);
                  *(undefined4 *)((int)puVar4 + -0x90) = *(undefined4 *)((int)puVar4 + -0x74);
                  *(undefined4 *)((int)puVar4 + -0x94) = *(undefined4 *)((int)puVar4 + -0x7c);
                  *(undefined4 *)((int)puVar4 + -0x98) = *(undefined4 *)((int)puVar4 + -0x70);
                  puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
                  return puVar5;
                }
              } while( true );
            }
            if ((puVar3[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
              iVar14 = FUN_0ca42594(puVar3);
              if (iVar14 < 0) {
                uVar8 = 0;
                puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
              }
              else {
                FUN_0ca5690c(puVar3,puVar5);
                uVar8 = puVar5[-1];
                unaff_r6 = (uint *)(uVar8 & 1);
                if (unaff_r6 == (uint *)0x0) {
                  func_0x0cbbb510(&iStack_38,0,0x20);
                  FUN_0c9e8620(0,&iStack_38,8,0);
                  uVar13 = 0x2ce28000;
                  FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar5,iStack_38,uStack_34,iStack_30,
                               uStack_2c,uStack_28,puStack_24,puStack_20,unaff_r5);
                  iVar14 = FUN_0ca42720(puVar3);
                  if (iVar14 < 0) goto LAB_0ca56cc4;
                  puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
                  return puVar5;
                }
                puVar5[-1] = uVar8 & 0xfffffffe;
                uVar8 = uVar8 & 0xfffffffc;
                puVar4 = puVar5 + -2;
                puVar3[7] = puVar3[7] - uVar8;
                puVar7 = (uint *)((int)puVar4 + uVar8);
                uVar13 = puVar7[1];
                if ((int)(uVar13 << 0x1e) < 0) goto LAB_0ca56cce;
                unaff_r6 = (uint *)(uVar13 << 0x1f);
                if ((int)unaff_r6 < 0) {
                  *puVar7 = uVar8;
                  puVar7[1] = uVar13 | 2;
                }
                else {
                  uVar13 = uVar13 & 0xfffffffc;
                  unaff_r6 = (uint *)((int)puVar7 + uVar13);
                  if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
                  if (*(uint *)((int)puVar7 + uVar13) != uVar13) goto LAB_0ca56cd8;
                  uVar6 = puVar7[3];
                  if (uVar6 == 0) goto LAB_0ca56d04;
                  uVar9 = puVar7[2];
                  *(uint *)(uVar6 + 8) = uVar9;
                  if (uVar9 != 0) {
                    *(uint *)(uVar9 + 0xc) = puVar7[3];
                  }
                  uVar8 = uVar8 + uVar13;
                  puVar5[-1] = puVar5[-1] & 3 | uVar8;
                  *unaff_r6 = uVar8;
                  puVar7 = unaff_r6;
                }
                if ((int)(puVar5[-1] << 0x1e) < 0) {
                  puVar4 = (uint *)((int)puVar4 - puVar5[-2]);
                  uVar13 = puVar4[1];
                  unaff_r6 = (uint *)(uVar13 << 0x1f);
                  if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
                  if (puVar5[-2] != (uVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
                  uVar6 = puVar4[3];
                  if (uVar6 == 0) goto LAB_0ca56d0c;
                  uVar9 = puVar4[2];
                  *(uint *)(uVar6 + 8) = uVar9;
                  if (uVar9 != 0) {
                    *(uint *)(uVar9 + 0xc) = puVar4[3];
                  }
                  uVar8 = uVar8 + (uVar13 & 0xfffffffc);
                  puVar4[1] = puVar4[1] & 3 | uVar8;
                  *puVar7 = uVar8;
                }
                uVar8 = puVar4[1];
                uVar6 = uVar8 & 0xfffffffc;
                uVar13 = uVar8;
                if (uVar6 < 0x10) goto LAB_0ca56cec;
                uVar13 = uVar8 << 0x1f;
                if ((int)uVar13 < 0) goto LAB_0ca56cf8;
                if (uVar6 < 0x400000) {
                  iVar10 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
                  iVar14 = iVar10 + 0x2c;
                }
                else {
                  iVar14 = 0x14c;
                  iVar10 = 0x120;
                }
                uVar13 = iVar10 + (int)puVar3;
                uVar22 = CONCAT44(iVar14 + (int)puVar3,puVar4);
                uVar9 = iVar14 + (int)puVar3;
                uVar2 = *(uint *)(uVar13 + 0x34);
                if (*(uint *)(uVar13 + 0x34) == 0) {
                  uVar6 = 0;
                  goto LAB_0ca56d14;
                }
                do {
                  uVar8 = uVar2;
                  uVar13 = *(uint *)(uVar8 + 4);
                  if ((uVar13 == 0) || (uVar13 = uVar13 & 0xfffffffc, uVar6 <= uVar13)) {
                    *(uint **)(uVar9 + 8) = puVar4;
                    puVar4[2] = uVar8;
                    puVar4[3] = uVar9;
                    *(uint **)(uVar8 + 0xc) = puVar4;
                    goto LAB_0ca56be2;
                  }
                  uVar13 = *(uint *)(uVar8 + 8);
                  uVar9 = uVar8;
                  uVar2 = uVar13;
                } while (uVar13 != 0);
              }
              *(uint **)(uVar8 + 8) = puVar4;
              puVar4[2] = uVar13;
              puVar4[3] = uVar8;
LAB_0ca56be2:
              while (puVar4 = (uint *)FUN_0ca42720(puVar3), (int)puVar4 < 0) {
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
                uVar6 = 0;
                FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
                FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
                uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
                iVar14 = (int)uVar22;
                *(int *)(uVar13 + 0x34) = iVar14;
                *(uint *)(iVar14 + 8) = uVar6;
                *(int *)(iVar14 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
              }
            }
            return puVar4;
          }
        }
        return puVar3;
      }
    }
  }
  return param_1;
}


