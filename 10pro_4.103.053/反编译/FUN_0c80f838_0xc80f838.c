// FUN_0c80f838 @ 0xc80f838  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c80f838(uint *param_1)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  undefined1 uVar12;
  uint *puVar13;
  uint uVar14;
  int iVar15;
  uint *puVar16;
  int iVar17;
  uint *unaff_r4;
  undefined4 unaff_r5;
  uint *unaff_r6;
  uint *puVar18;
  char cVar19;
  char cVar20;
  bool bVar21;
  undefined8 uVar22;
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  uint *puStack_18;
  
  puVar6 = puRam201143f0;
  if (puRam201143f0 != (uint *)0x0) {
    if ((char)puRam201143f0[0x1a] == '\x03') {
      uStack_2c = 0;
      uStack_28 = 0;
      puStack_24 = (uint *)0x0;
      uStack_1c = 0;
      puStack_20 = (uint *)0x2cbc4d90;
      FUN_0c8fb0e8(&uStack_2c);
      if (*(char *)((int)puVar6 + 0x69) == '\x01') {
        uVar12 = 2;
        bVar1 = *(byte *)((int)puVar6 + 0x79);
      }
      else {
        uVar12 = 1;
        bVar1 = (byte)puVar6[0x1e];
      }
      uStack_38 = (uint)bVar1 * 0x3c;
      puVar6[0x1c] = uStack_38;
      puVar6[0x1d] = uStack_38;
      *(undefined1 *)((int)puVar6 + 0x69) = uVar12;
      *(undefined1 *)(puVar6 + 0x1a) = 4;
      FUN_0ca4ef40(6,0,0x2ccac3b8,0x2ccac298,0x2cdeb10c,uVar12);
      param_1 = puRam201143f0;
      if (((puRam201143f0 != (uint *)0x0) &&
          (FUN_0c5f5820(puRam201143f0,2,0), param_1 = puRam201143f0, puRam201143f0 != (uint *)0x0))
         && (FUN_0c5f5820(puRam201143f0,1,0), puVar6 = puRam201143f0, param_1 = puRam201143f0,
            puRam201143f0 != (uint *)0x0)) {
        if (puRam201143f0 == (uint *)0x0) {
          return (uint *)0x0;
        }
        uVar10 = puRam201143f0[5];
        puRam201143f0[5] = uVar10 + 1;
        puVar5 = puVar6 + 3;
        puVar13 = (uint *)*puVar5;
        puVar3 = puVar6;
        puVar4 = (uint *)*puVar13;
        puStack_20 = unaff_r4;
        uStack_1c = unaff_r5;
        puStack_18 = unaff_r6;
        if (puVar13 != puVar5) {
          do {
            if (((char)puVar13[4] == '\0') && ((code *)puVar13[2] != (code *)0x0)) {
              puVar3 = (uint *)(*(code *)puVar13[2])(0,0,puVar13[3]);
            }
            bVar21 = puVar4 != puVar5;
            puVar13 = puVar4;
            puVar4 = (uint *)*puVar4;
          } while (bVar21);
          uVar10 = puVar6[5] - 1;
        }
        puVar6[5] = uVar10;
        if ((int)uVar10 < 1) {
          if ((char)puVar6[6] != '\0') {
            puVar3 = (uint *)puVar6[3];
            puVar4 = (uint *)*puVar3;
            puVar13 = puVar3;
            while (puVar16 = puVar4, puVar13 != puVar5) {
              if ((char)puVar13[4] == '\0') {
                puVar3 = puVar13;
                puVar4 = (uint *)*puVar16;
                puVar13 = puVar16;
              }
              else {
                puVar3 = (uint *)puVar13[1];
                puVar16[1] = (uint)puVar3;
                *puVar3 = *puVar13;
                puVar3 = (uint *)FUN_0ca57f88();
                puVar4 = (uint *)*puVar16;
                puVar13 = puVar16;
              }
            }
            *(undefined1 *)(puVar6 + 6) = 0;
          }
          if (*(char *)((int)puVar6 + 0x19) != '\0') {
            if ((code *)puVar6[2] != (code *)0x0) {
              (*(code *)puVar6[2])(puVar6);
            }
            puVar4 = (uint *)puVar6[3];
            iVar7 = (int)puVar4 - (int)puVar5;
            puVar16 = (uint *)*puVar4;
            puVar3 = puRam20133f48;
            puVar13 = puStack_18;
            while (puVar18 = puVar16, puRam20133f48 = puVar3, puStack_18 = puVar13, puVar4 != puVar5
                  ) {
              puVar3 = (uint *)puVar4[1];
              puVar18[1] = (uint)puVar3;
              *puVar3 = *puVar4;
              FUN_0ca57f88();
              iVar7 = (int)puVar18 - (int)puVar5;
              puVar16 = (uint *)*puVar18;
              puVar3 = puRam20133f48;
              puVar13 = puStack_18;
              puVar4 = puVar18;
            }
            cVar20 = SBORROW4((int)puVar4,(int)puVar5);
            cVar19 = iVar7 < 0;
            uVar10 = 0x20133f48;
            if (puVar6 == (uint *)0x0) {
              return puVar3;
            }
            puVar5 = (uint *)&stack0xfffffff0;
            iVar7 = FUN_0ca57a5c();
            if (iVar7 == 0) {
              uVar8 = 0xca56dc5;
              uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
              iVar7 = (int)((ulonglong)uVar22 >> 0x20);
              puVar4 = (uint *)uVar22;
              if (cVar19 != cVar20) goto code_r0x0ca56e66;
              puStack_24 = puVar6;
              puVar18 = &uStack_28;
              puVar16 = (uint *)(puVar4[1] & 0xfffffffc);
              uStack_28 = uVar10;
              puStack_20 = puVar3;
              puStack_18 = puVar5;
              if ((puVar4[1] & 1) == 0) {
                if ((uint *)0xf < puVar16) {
                  puVar6 = (uint *)puVar4[3];
                  puVar3 = (uint *)puVar6[2];
                  if (puVar3 != puVar4) goto LAB_0ca56e2e;
                  puVar6 = (uint *)puVar6[1];
                  if (puVar16 < (uint *)((uint)puVar6 & 0xfffffffc)) goto LAB_0ca56e36;
                  puVar6 = (uint *)puVar3[2];
                  if (puVar6 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
                  iVar7 = (int)((ulonglong)uVar22 >> 0x20);
                  *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + (int)puVar16;
                  *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
                  puVar6 = *(uint **)((int)uVar22 + 4);
                  if (*(uint **)(iVar7 + 0xc) < puVar6) {
                    *(uint **)(iVar7 + 0xc) = puVar16;
                  }
                  return puVar6;
                }
                FUN_0ca3dfe4(0x2ccfdb94,0x49);
              }
              else if ((uint *)0x7 < puVar16) {
                puVar6 = (uint *)(*(int *)(iVar7 + 8) + 1);
                *(uint **)(iVar7 + 8) = puVar6;
                *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + (int)puVar16;
                return puVar6;
              }
              do {
                FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
                FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
                uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
                puVar13 = (uint *)puVar6[3];
                cVar19 = SBORROW4((int)puVar13,(int)puVar3);
                if (puVar13 == puVar3) {
                  if (puVar6[1] < 4) goto LAB_0ca56e04;
                  puVar6 = (uint *)(puVar6[1] & 0xfffffffc);
                  cVar19 = SBORROW4((int)puVar6,(int)puVar16);
                  if (puVar16 <= puVar6) goto LAB_0ca56e04;
                  FUN_0ca3dfe4(0x2ccfdb94,0x50);
                }
                cVar20 = '\0';
                uVar8 = 0xca56e63;
                uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
                puVar5 = puVar18;
                if (cVar20 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                  halt_baddata();
                }
code_r0x0ca56e66:
                iVar7 = (int)((ulonglong)uVar22 >> 0x20);
                puVar4 = (uint *)uVar22;
                puVar5[-1] = uVar8;
                puVar5[-2] = (uint)puVar5;
                puVar5[-3] = (uint)puVar13;
                puVar5[-4] = (uint)puVar3;
                puVar5[-5] = (uint)puVar6;
                puVar6 = (uint *)0x0;
                puVar18 = puVar5 + -0x14;
                puVar5[-0x13] = 0;
                puVar5[-0x12] = 0;
                puVar5[-0x11] = 0;
                puVar5[-0x10] = 0;
                puVar5[-0xf] = 0;
                puVar5[-0xe] = 0;
                puVar5[-0x14] = 0;
                FUN_0ca56f38(iVar7);
                FUN_0ca572b0(iVar7,0xca56dc9,puVar5 + -0x14);
                iVar15 = *(int *)(iVar7 + 0x14);
                puVar5[-0x10] = puVar5[-0x10] + 0x170;
                iVar17 = *(int *)(iVar7 + 0x18);
                uVar9 = *(undefined4 *)(iVar7 + 0x164);
                puVar5[-0x14] = iVar15 + 0x170;
                puVar5[-0xe] = iVar17 + 0x170;
                FUN_0ca56148(puVar5 + -0xd,uVar9);
                puVar16 = (uint *)(puVar5[-0x10] + puVar5[-0xf]);
                cVar19 = SBORROW4((int)puVar16,(int)puVar5[-0x14]);
                puVar5[-0x10] = puVar5[-0x10] - puVar5[-8];
                puVar5[-0xf] = puVar5[-8] + puVar5[-0xf];
                if (puVar16 == (uint *)puVar5[-0x14]) {
                  uVar10 = puVar5[-0x13];
                  uVar8 = puVar5[-0x12];
                  uVar11 = puVar5[-0x11];
                  *puVar4 = puVar5[-0x14];
                  puVar4[1] = uVar10;
                  puVar4[2] = uVar8;
                  puVar4[3] = uVar11;
                  uVar10 = puVar5[-0xf];
                  uVar8 = puVar5[-0xe];
                  puVar4[4] = puVar5[-0x10];
                  puVar4[5] = uVar10;
                  puVar4[6] = uVar8;
                  return puVar4;
                }
                uVar10 = 0xca56ef3;
                uVar9 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
                puVar3 = (uint *)0x0;
                if (cVar19 == '\0') {
                  puVar5[-0x15] = uVar10;
                  puVar5[-0x16] = (uint)(puVar5 + -0x14);
                  puVar5[-0x17] = 0;
                  FUN_0ca5553c(uVar9,puVar5 + -0x1f);
                  puVar5[-0x22] = puVar5[-0x1b];
                  puVar5[-0x23] = puVar5[-0x1e];
                  puVar5[-0x24] = puVar5[-0x1d];
                  puVar5[-0x25] = puVar5[-0x1f];
                  puVar5[-0x26] = puVar5[-0x1c];
                  puVar6 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
                  return puVar6;
                }
              } while( true );
            }
            if ((puVar3[0x59] == 0) || (puVar5 = (uint *)FUN_0ca55ee0(), (int)puVar5 < 0)) {
              iVar7 = FUN_0ca42594(puVar3);
              if (iVar7 < 0) {
                uVar8 = 0;
                puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
              }
              else {
                FUN_0ca5690c(puVar3,puVar6);
                uVar8 = puVar6[-1];
                puVar13 = (uint *)(uVar8 & 1);
                if (puVar13 == (uint *)0x0) {
                  func_0x0cbbb510(&uStack_38,0,0x20);
                  FUN_0c9e8620(0,&uStack_38,8,0);
                  uVar10 = 0x2ce28000;
                  FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar6,uStack_38,uStack_34,uStack_30,
                               uStack_2c,uStack_28,puStack_24,puStack_20,uStack_1c);
                  iVar7 = FUN_0ca42720(puVar3);
                  if (iVar7 < 0) goto LAB_0ca56cc4;
                  puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
                  return puVar6;
                }
                puVar6[-1] = uVar8 & 0xfffffffe;
                uVar8 = uVar8 & 0xfffffffc;
                puVar5 = puVar6 + -2;
                puVar3[7] = puVar3[7] - uVar8;
                puVar4 = (uint *)((int)puVar5 + uVar8);
                uVar10 = puVar4[1];
                if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
                puVar13 = (uint *)(uVar10 << 0x1f);
                if ((int)puVar13 < 0) {
                  *puVar4 = uVar8;
                  puVar4[1] = uVar10 | 2;
                }
                else {
                  uVar10 = uVar10 & 0xfffffffc;
                  puVar13 = (uint *)((int)puVar4 + uVar10);
                  if (-1 < (int)(puVar13[1] << 0x1e)) goto LAB_0ca56cd8;
                  if (*(uint *)((int)puVar4 + uVar10) != uVar10) goto LAB_0ca56cd8;
                  uVar11 = puVar4[3];
                  if (uVar11 == 0) goto LAB_0ca56d04;
                  uVar14 = puVar4[2];
                  *(uint *)(uVar11 + 8) = uVar14;
                  if (uVar14 != 0) {
                    *(uint *)(uVar14 + 0xc) = puVar4[3];
                  }
                  uVar8 = uVar8 + uVar10;
                  puVar6[-1] = puVar6[-1] & 3 | uVar8;
                  *puVar13 = uVar8;
                  puVar4 = puVar13;
                }
                if ((int)(puVar6[-1] << 0x1e) < 0) {
                  puVar5 = (uint *)((int)puVar5 - puVar6[-2]);
                  uVar10 = puVar5[1];
                  puVar13 = (uint *)(uVar10 << 0x1f);
                  if ((int)puVar13 < 0) goto LAB_0ca56ce2;
                  if (puVar6[-2] != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
                  uVar11 = puVar5[3];
                  if (uVar11 == 0) goto LAB_0ca56d0c;
                  uVar14 = puVar5[2];
                  *(uint *)(uVar11 + 8) = uVar14;
                  if (uVar14 != 0) {
                    *(uint *)(uVar14 + 0xc) = puVar5[3];
                  }
                  uVar8 = uVar8 + (uVar10 & 0xfffffffc);
                  puVar5[1] = puVar5[1] & 3 | uVar8;
                  *puVar4 = uVar8;
                }
                uVar8 = puVar5[1];
                uVar11 = uVar8 & 0xfffffffc;
                uVar10 = uVar8;
                if (uVar11 < 0x10) goto LAB_0ca56cec;
                uVar10 = uVar8 << 0x1f;
                if ((int)uVar10 < 0) goto LAB_0ca56cf8;
                if (uVar11 < 0x400000) {
                  iVar15 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
                  iVar7 = iVar15 + 0x2c;
                }
                else {
                  iVar7 = 0x14c;
                  iVar15 = 0x120;
                }
                uVar10 = iVar15 + (int)puVar3;
                uVar22 = CONCAT44(iVar7 + (int)puVar3,puVar5);
                uVar14 = iVar7 + (int)puVar3;
                uVar2 = *(uint *)(uVar10 + 0x34);
                if (*(uint *)(uVar10 + 0x34) == 0) {
                  uVar11 = 0;
                  goto LAB_0ca56d14;
                }
                do {
                  uVar8 = uVar2;
                  uVar10 = *(uint *)(uVar8 + 4);
                  if ((uVar10 == 0) || (uVar10 = uVar10 & 0xfffffffc, uVar11 <= uVar10)) {
                    *(uint **)(uVar14 + 8) = puVar5;
                    puVar5[2] = uVar8;
                    puVar5[3] = uVar14;
                    *(uint **)(uVar8 + 0xc) = puVar5;
                    goto LAB_0ca56be2;
                  }
                  uVar10 = *(uint *)(uVar8 + 8);
                  uVar14 = uVar8;
                  uVar2 = uVar10;
                } while (uVar10 != 0);
              }
              *(uint **)(uVar8 + 8) = puVar5;
              puVar5[2] = uVar10;
              puVar5[3] = uVar8;
LAB_0ca56be2:
              while (puVar5 = (uint *)FUN_0ca42720(puVar3), (int)puVar5 < 0) {
                FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
                FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar13);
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
                uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
                iVar7 = (int)uVar22;
                *(int *)(uVar10 + 0x34) = iVar7;
                *(uint *)(iVar7 + 8) = uVar11;
                *(int *)(iVar7 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
              }
            }
            return puVar5;
          }
        }
        return puVar3;
      }
    }
    else {
      param_1 = (uint *)FUN_0ca4ef40(4,0,0x2ccac384,0x2ccac298,0x2cdeb10c,(char)puRam201143f0[0x1a])
      ;
    }
  }
  return param_1;
}


