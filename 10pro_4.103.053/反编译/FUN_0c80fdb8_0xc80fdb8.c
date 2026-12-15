// FUN_0c80fdb8 @ 0xc80fdb8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c80fdb8(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint *puVar14;
  uint *unaff_r4;
  undefined4 unaff_r5;
  uint *unaff_r6;
  uint *puVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  char cVar18;
  char cVar19;
  bool bVar20;
  undefined8 uVar21;
  undefined4 uStack_38;
  uint uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  
  puVar5 = puRam201143f0;
  puVar4 = (uint *)&stack0xfffffff0;
  if (puRam201143f0 != (uint *)0x0) {
    if ((char)puRam201143f0[0x1a] == '\x01') {
      puStack_24 = (uint *)0x0;
      puStack_20 = (uint *)0x0;
      uStack_1c = 0;
      FUN_0c8fb0e8(&puStack_24);
      if (puVar5[0x2f] != 0 || puVar5[0x2f] < (uint)(5 < puVar5[0x2e])) {
        FUN_0c8edbd8();
        puVar5[0x2e] = 5;
        puVar5[0x2f] = 0;
      }
      FUN_0c810b3c();
      if (puVar5[0x1b] != 0) {
        func_0x0c595ea0();
      }
      FUN_0c80fbc8(puVar5 + 0x1a);
      uStack_30 = puVar5[0x1f];
      *(undefined1 *)(puVar5 + 0x1a) = 2;
      uStack_34 = puVar5[0x1d];
      uStack_38 = 0x2cdeb0c4;
      FUN_0ca4ef40(6,0,0x2ccac634,0x2ccac298);
      param_1 = puRam201143f0;
      if ((puRam201143f0 != (uint *)0x0) &&
         (FUN_0c5f5820(puRam201143f0,1,0), puVar5 = puRam201143f0, param_1 = puRam201143f0,
         puRam201143f0 != (uint *)0x0)) {
        if (puRam201143f0 == (uint *)0x0) {
          return (uint *)0x0;
        }
        uVar8 = puRam201143f0[5];
        puRam201143f0[5] = uVar8 + 1;
        puVar15 = puVar5 + 3;
        puVar10 = (uint *)*puVar15;
        puVar3 = puVar5;
        puVar14 = (uint *)*puVar10;
        puStack_20 = unaff_r4;
        uStack_1c = unaff_r5;
        if (puVar10 != puVar15) {
          do {
            if (((char)puVar10[4] == '\0') && ((code *)puVar10[2] != (code *)0x0)) {
              puVar3 = (uint *)(*(code *)puVar10[2])(4,0,puVar10[3]);
            }
            bVar20 = puVar14 != puVar15;
            puVar10 = puVar14;
            puVar14 = (uint *)*puVar14;
          } while (bVar20);
          uVar8 = puVar5[5] - 1;
        }
        puVar5[5] = uVar8;
        if ((int)uVar8 < 1) {
          if ((char)puVar5[6] != '\0') {
            puVar3 = (uint *)puVar5[3];
            puVar14 = (uint *)*puVar3;
            puVar10 = puVar3;
            while (puVar1 = puVar14, puVar10 != puVar15) {
              if ((char)puVar10[4] == '\0') {
                puVar3 = puVar10;
                puVar14 = (uint *)*puVar1;
                puVar10 = puVar1;
              }
              else {
                puVar3 = (uint *)puVar10[1];
                puVar1[1] = (uint)puVar3;
                *puVar3 = *puVar10;
                puVar3 = (uint *)FUN_0ca57f88();
                puVar14 = (uint *)*puVar1;
                puVar10 = puVar1;
              }
            }
            *(undefined1 *)(puVar5 + 6) = 0;
          }
          if (*(char *)((int)puVar5 + 0x19) != '\0') {
            if ((code *)puVar5[2] != (code *)0x0) {
              (*(code *)puVar5[2])(puVar5);
            }
            puVar10 = (uint *)puVar5[3];
            iVar6 = (int)puVar10 - (int)puVar15;
            puVar14 = (uint *)*puVar10;
            puVar3 = puRam20133f48;
            while (puVar1 = puVar14, puRam20133f48 = puVar3, puVar10 != puVar15) {
              puVar3 = (uint *)puVar10[1];
              puVar1[1] = (uint)puVar3;
              *puVar3 = *puVar10;
              FUN_0ca57f88();
              iVar6 = (int)puVar1 - (int)puVar15;
              puVar14 = (uint *)*puVar1;
              puVar3 = puRam20133f48;
              puVar10 = puVar1;
            }
            cVar19 = SBORROW4((int)puVar10,(int)puVar15);
            cVar18 = iVar6 < 0;
            uVar8 = 0x20133f48;
            if (puVar5 == (uint *)0x0) {
              return puVar3;
            }
            iVar6 = FUN_0ca57a5c();
            if (iVar6 == 0) {
              uVar16 = 0xca56dc5;
              uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
              iVar6 = (int)((ulonglong)uVar21 >> 0x20);
              puVar15 = (uint *)uVar21;
              if (cVar18 != cVar19) goto code_r0x0ca56e66;
              puStack_24 = puVar5;
              puVar14 = &uStack_28;
              puVar10 = (uint *)(puVar15[1] & 0xfffffffc);
              uStack_28 = uVar8;
              puStack_20 = puVar3;
              if ((puVar15[1] & 1) == 0) {
                if ((uint *)0xf < puVar10) {
                  puVar5 = (uint *)puVar15[3];
                  puVar3 = (uint *)puVar5[2];
                  if (puVar3 != puVar15) goto LAB_0ca56e2e;
                  puVar5 = (uint *)puVar5[1];
                  if (puVar10 < (uint *)((uint)puVar5 & 0xfffffffc)) goto LAB_0ca56e36;
                  puVar5 = (uint *)puVar3[2];
                  if (puVar5 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
                  iVar6 = (int)((ulonglong)uVar21 >> 0x20);
                  *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + (int)puVar10;
                  *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
                  puVar5 = *(uint **)((int)uVar21 + 4);
                  if (*(uint **)(iVar6 + 0xc) < puVar5) {
                    *(uint **)(iVar6 + 0xc) = puVar10;
                  }
                  return puVar5;
                }
                FUN_0ca3dfe4(0x2ccfdb94,0x49);
              }
              else if ((uint *)0x7 < puVar10) {
                puVar5 = (uint *)(*(int *)(iVar6 + 8) + 1);
                *(uint **)(iVar6 + 8) = puVar5;
                *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + (int)puVar10;
                return puVar5;
              }
              do {
                FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
                FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
                uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
                unaff_r6 = (uint *)puVar5[3];
                cVar18 = SBORROW4((int)unaff_r6,(int)puVar3);
                if (unaff_r6 == puVar3) {
                  if (puVar5[1] < 4) goto LAB_0ca56e04;
                  puVar5 = (uint *)(puVar5[1] & 0xfffffffc);
                  cVar18 = SBORROW4((int)puVar5,(int)puVar10);
                  if (puVar10 <= puVar5) goto LAB_0ca56e04;
                  FUN_0ca3dfe4(0x2ccfdb94,0x50);
                }
                cVar19 = '\0';
                uVar16 = 0xca56e63;
                uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
                puVar4 = puVar14;
                if (cVar19 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                  halt_baddata();
                }
code_r0x0ca56e66:
                iVar6 = (int)((ulonglong)uVar21 >> 0x20);
                puVar15 = (uint *)uVar21;
                *(undefined4 *)((int)puVar4 + -4) = uVar16;
                *(uint **)((int)puVar4 + -8) = puVar4;
                *(uint **)((int)puVar4 + -0xc) = unaff_r6;
                *(uint **)((int)puVar4 + -0x10) = puVar3;
                *(uint **)((int)puVar4 + -0x14) = puVar5;
                puVar5 = (uint *)0x0;
                puVar14 = (uint *)((int)puVar4 + -0x50);
                *(undefined4 *)((int)puVar4 + -0x4c) = 0;
                *(undefined4 *)((int)puVar4 + -0x48) = 0;
                *(undefined4 *)((int)puVar4 + -0x44) = 0;
                *(undefined4 *)((int)puVar4 + -0x40) = 0;
                *(undefined4 *)((int)puVar4 + -0x3c) = 0;
                *(undefined4 *)((int)puVar4 + -0x38) = 0;
                *(undefined4 *)((int)puVar4 + -0x50) = 0;
                FUN_0ca56f38(iVar6);
                FUN_0ca572b0(iVar6,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
                iVar12 = *(int *)(iVar6 + 0x14);
                *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
                iVar13 = *(int *)(iVar6 + 0x18);
                uVar16 = *(undefined4 *)(iVar6 + 0x164);
                *(int *)((int)puVar4 + -0x50) = iVar12 + 0x170;
                *(int *)((int)puVar4 + -0x38) = iVar13 + 0x170;
                FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar16);
                puVar10 = (uint *)(*(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c));
                cVar18 = SBORROW4((int)puVar10,(int)*(uint **)((int)puVar4 + -0x50));
                *(int *)((int)puVar4 + -0x40) =
                     *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
                *(int *)((int)puVar4 + -0x3c) =
                     *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
                if (puVar10 == *(uint **)((int)puVar4 + -0x50)) {
                  uVar8 = *(uint *)((int)puVar4 + -0x4c);
                  uVar7 = *(uint *)((int)puVar4 + -0x48);
                  uVar9 = *(uint *)((int)puVar4 + -0x44);
                  *puVar15 = *(uint *)((int)puVar4 + -0x50);
                  puVar15[1] = uVar8;
                  puVar15[2] = uVar7;
                  puVar15[3] = uVar9;
                  uVar8 = *(uint *)((int)puVar4 + -0x3c);
                  uVar7 = *(uint *)((int)puVar4 + -0x38);
                  puVar15[4] = *(uint *)((int)puVar4 + -0x40);
                  puVar15[5] = uVar8;
                  puVar15[6] = uVar7;
                  return puVar15;
                }
                uVar17 = 0xca56ef3;
                uVar16 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
                puVar3 = (uint *)0x0;
                if (cVar18 == '\0') {
                  *(undefined4 *)((int)puVar4 + -0x54) = uVar17;
                  *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
                  *(undefined4 *)((int)puVar4 + -0x5c) = 0;
                  FUN_0ca5553c(uVar16,(undefined1 *)((int)puVar4 + -0x7c));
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
              iVar6 = FUN_0ca42594(puVar3);
              if (iVar6 < 0) {
                uVar7 = 0;
                puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
              }
              else {
                FUN_0ca5690c(puVar3,puVar5);
                uVar7 = puVar5[-1];
                unaff_r6 = (uint *)(uVar7 & 1);
                if (unaff_r6 == (uint *)0x0) {
                  func_0x0cbbb510(&uStack_38,0,0x20);
                  FUN_0c9e8620(0,&uStack_38,8,0);
                  uVar8 = 0x2ce28000;
                  FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar5,uStack_38,uStack_34,uStack_30,
                               uStack_2c,uStack_28,puStack_24,puStack_20,uStack_1c);
                  iVar6 = FUN_0ca42720(puVar3);
                  if (iVar6 < 0) goto LAB_0ca56cc4;
                  puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
                  return puVar5;
                }
                puVar5[-1] = uVar7 & 0xfffffffe;
                uVar7 = uVar7 & 0xfffffffc;
                puVar4 = puVar5 + -2;
                puVar3[7] = puVar3[7] - uVar7;
                puVar15 = (uint *)((int)puVar4 + uVar7);
                uVar8 = puVar15[1];
                if ((int)(uVar8 << 0x1e) < 0) goto LAB_0ca56cce;
                unaff_r6 = (uint *)(uVar8 << 0x1f);
                if ((int)unaff_r6 < 0) {
                  *puVar15 = uVar7;
                  puVar15[1] = uVar8 | 2;
                }
                else {
                  uVar8 = uVar8 & 0xfffffffc;
                  unaff_r6 = (uint *)((int)puVar15 + uVar8);
                  if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
                  if (*(uint *)((int)puVar15 + uVar8) != uVar8) goto LAB_0ca56cd8;
                  uVar9 = puVar15[3];
                  if (uVar9 == 0) goto LAB_0ca56d04;
                  uVar11 = puVar15[2];
                  *(uint *)(uVar9 + 8) = uVar11;
                  if (uVar11 != 0) {
                    *(uint *)(uVar11 + 0xc) = puVar15[3];
                  }
                  uVar7 = uVar7 + uVar8;
                  puVar5[-1] = puVar5[-1] & 3 | uVar7;
                  *unaff_r6 = uVar7;
                  puVar15 = unaff_r6;
                }
                if ((int)(puVar5[-1] << 0x1e) < 0) {
                  puVar4 = (uint *)((int)puVar4 - puVar5[-2]);
                  uVar8 = puVar4[1];
                  unaff_r6 = (uint *)(uVar8 << 0x1f);
                  if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
                  if (puVar5[-2] != (uVar8 & 0xfffffffc)) goto LAB_0ca56ce2;
                  uVar9 = puVar4[3];
                  if (uVar9 == 0) goto LAB_0ca56d0c;
                  uVar11 = puVar4[2];
                  *(uint *)(uVar9 + 8) = uVar11;
                  if (uVar11 != 0) {
                    *(uint *)(uVar11 + 0xc) = puVar4[3];
                  }
                  uVar7 = uVar7 + (uVar8 & 0xfffffffc);
                  puVar4[1] = puVar4[1] & 3 | uVar7;
                  *puVar15 = uVar7;
                }
                uVar7 = puVar4[1];
                uVar9 = uVar7 & 0xfffffffc;
                uVar8 = uVar7;
                if (uVar9 < 0x10) goto LAB_0ca56cec;
                uVar8 = uVar7 << 0x1f;
                if ((int)uVar8 < 0) goto LAB_0ca56cf8;
                if (uVar9 < 0x400000) {
                  iVar12 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
                  iVar6 = iVar12 + 0x2c;
                }
                else {
                  iVar6 = 0x14c;
                  iVar12 = 0x120;
                }
                uVar8 = iVar12 + (int)puVar3;
                uVar21 = CONCAT44(iVar6 + (int)puVar3,puVar4);
                uVar11 = iVar6 + (int)puVar3;
                uVar2 = *(uint *)(uVar8 + 0x34);
                if (*(uint *)(uVar8 + 0x34) == 0) {
                  uVar9 = 0;
                  goto LAB_0ca56d14;
                }
                do {
                  uVar7 = uVar2;
                  uVar8 = *(uint *)(uVar7 + 4);
                  if ((uVar8 == 0) || (uVar8 = uVar8 & 0xfffffffc, uVar9 <= uVar8)) {
                    *(uint **)(uVar11 + 8) = puVar4;
                    puVar4[2] = uVar7;
                    puVar4[3] = uVar11;
                    *(uint **)(uVar7 + 0xc) = puVar4;
                    goto LAB_0ca56be2;
                  }
                  uVar8 = *(uint *)(uVar7 + 8);
                  uVar11 = uVar7;
                  uVar2 = uVar8;
                } while (uVar8 != 0);
              }
              *(uint **)(uVar7 + 8) = puVar4;
              puVar4[2] = uVar8;
              puVar4[3] = uVar7;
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
                uVar9 = 0;
                FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
                FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
                uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
                iVar6 = (int)uVar21;
                *(int *)(uVar8 + 0x34) = iVar6;
                *(uint *)(iVar6 + 8) = uVar9;
                *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
              }
            }
            return puVar4;
          }
        }
        return puVar3;
      }
    }
    else {
      uStack_38 = 0x2cdeb0c4;
      param_1 = (uint *)FUN_0ca4ef40(4,0,0x2ccac608,0x2ccac298);
    }
  }
  return param_1;
}


