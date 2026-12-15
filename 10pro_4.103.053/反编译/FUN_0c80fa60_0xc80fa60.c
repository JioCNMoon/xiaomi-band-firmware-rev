// FUN_0c80fa60 @ 0xc80fa60  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c80fa60(uint *param_1)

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
  uint *puVar11;
  uint uVar12;
  int iVar13;
  uint *puVar14;
  int iVar15;
  uint *unaff_r4;
  undefined4 unaff_r5;
  uint *unaff_r6;
  uint uVar16;
  uint *puVar17;
  char cVar18;
  char cVar19;
  bool bVar20;
  undefined8 uVar21;
  uint uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  uint *puStack_18;
  
  puVar6 = puRam201143f0;
  if (puRam201143f0 != (uint *)0x0) {
    if ((char)puRam201143f0[0x1a] == '\x01') {
      param_1 = (uint *)FUN_0ca4ef40(4,0,0x2ccac48c,0x2ccac298,0x2cdeb0b0);
    }
    else {
      puStack_24 = (uint *)0x2cc84e44;
      iStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      puStack_20 = (uint *)0x0;
      FUN_0c8fb0e8(&iStack_30);
      if (puVar6[0x1b] == 0) {
        uVar16 = func_0x0c596ed8(&UNK_0c810189,1000);
        puVar6[0x1b] = uVar16;
        func_0x0c595ea0();
      }
      if (*(char *)((int)puVar6 + 0x69) == '\x01') {
        bVar1 = (byte)puVar6[0x1e];
      }
      else {
        bVar1 = *(byte *)((int)puVar6 + 0x79);
      }
      puVar6[0x25] = puVar6[0x1f];
      puVar6[0x1c] = (uint)bVar1 * 0x3c;
      puVar6[0x1d] = (uint)bVar1 * 0x3c;
      puVar6[0x26] = puVar6[0x20];
      FUN_0ca61a5c(2,&iStack_30);
      uVar16 = puVar6[0x1c];
      puVar6[0x2d] = uVar16 * 1000 + iStack_30 * 1000 + (int)uStack_28 / 1000000;
      if (puVar6[0x2f] != 0 || puVar6[0x2f] < (uint)(5 < puVar6[0x2e])) {
        FUN_0c8edbd8();
        puVar6[0x2e] = 5;
        puVar6[0x2f] = 0;
      }
      uRam200e82ac = 0;
      uRam200e82b0 = 0;
      uRam200e82a8 = uVar16;
      uVar21 = FUN_0c8ed49c();
      uVar8 = (uint)((ulonglong)uVar21 >> 0x20);
      uVar16 = (uint)uVar21;
      *(undefined8 *)(puVar6 + 0x2e) = uVar21;
      uVar21 = CONCAT44(uVar8 - (5 >= uVar16),uVar16);
      if (uVar8 == 0 && (5 < uVar16) <= uVar8) {
        uVar21 = FUN_0ca4ef40(4,0,0x2ccac42c,0x2ccac298,0x2cdeb0d8);
      }
      FUN_0c810afc((int)uVar21,(int)((ulonglong)uVar21 >> 0x20));
      *(undefined1 *)(puVar6 + 0x1a) = 1;
      func_0x0c596148(puVar6[0x1b]);
      uStack_38 = puVar6[0x1c];
      FUN_0ca4ef40(6,0,0x2ccac4ac,0x2ccac298,0x2cdeb0b0,*(undefined1 *)((int)puVar6 + 0x69));
      param_1 = puRam201143f0;
      if ((puRam201143f0 != (uint *)0x0) &&
         (FUN_0c5f5820(puRam201143f0,1,0), puVar6 = puRam201143f0, param_1 = puRam201143f0,
         puRam201143f0 != (uint *)0x0)) {
        if (puRam201143f0 == (uint *)0x0) {
          return (uint *)0x0;
        }
        uVar16 = puRam201143f0[5];
        puRam201143f0[5] = uVar16 + 1;
        puVar5 = puVar6 + 3;
        puVar11 = (uint *)*puVar5;
        puVar3 = puVar6;
        puVar4 = (uint *)*puVar11;
        puStack_20 = unaff_r4;
        uStack_1c = unaff_r5;
        puStack_18 = unaff_r6;
        if (puVar11 != puVar5) {
          do {
            if (((char)puVar11[4] == '\0') && ((code *)puVar11[2] != (code *)0x0)) {
              puVar3 = (uint *)(*(code *)puVar11[2])(0,0,puVar11[3]);
            }
            bVar20 = puVar4 != puVar5;
            puVar11 = puVar4;
            puVar4 = (uint *)*puVar4;
          } while (bVar20);
          uVar16 = puVar6[5] - 1;
        }
        puVar6[5] = uVar16;
        if ((int)uVar16 < 1) {
          if ((char)puVar6[6] != '\0') {
            puVar3 = (uint *)puVar6[3];
            puVar4 = (uint *)*puVar3;
            puVar11 = puVar3;
            while (puVar14 = puVar4, puVar11 != puVar5) {
              if ((char)puVar11[4] == '\0') {
                puVar3 = puVar11;
                puVar4 = (uint *)*puVar14;
                puVar11 = puVar14;
              }
              else {
                puVar3 = (uint *)puVar11[1];
                puVar14[1] = (uint)puVar3;
                *puVar3 = *puVar11;
                puVar3 = (uint *)FUN_0ca57f88();
                puVar4 = (uint *)*puVar14;
                puVar11 = puVar14;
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
            puVar14 = (uint *)*puVar4;
            puVar3 = puRam20133f48;
            puVar11 = puStack_18;
            while (puVar17 = puVar14, puRam20133f48 = puVar3, puStack_18 = puVar11, puVar4 != puVar5
                  ) {
              puVar3 = (uint *)puVar4[1];
              puVar17[1] = (uint)puVar3;
              *puVar3 = *puVar4;
              FUN_0ca57f88();
              iVar7 = (int)puVar17 - (int)puVar5;
              puVar14 = (uint *)*puVar17;
              puVar3 = puRam20133f48;
              puVar11 = puStack_18;
              puVar4 = puVar17;
            }
            cVar19 = SBORROW4((int)puVar4,(int)puVar5);
            cVar18 = iVar7 < 0;
            uVar16 = 0x20133f48;
            if (puVar6 == (uint *)0x0) {
              return puVar3;
            }
            puVar5 = (uint *)&stack0xfffffff0;
            iVar7 = FUN_0ca57a5c();
            if (iVar7 == 0) {
              uVar8 = 0xca56dc5;
              uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
              iVar7 = (int)((ulonglong)uVar21 >> 0x20);
              puVar4 = (uint *)uVar21;
              if (cVar18 != cVar19) goto code_r0x0ca56e66;
              puStack_24 = puVar6;
              puVar17 = &uStack_28;
              puVar14 = (uint *)(puVar4[1] & 0xfffffffc);
              uStack_28 = uVar16;
              puStack_20 = puVar3;
              puStack_18 = puVar5;
              if ((puVar4[1] & 1) == 0) {
                if ((uint *)0xf < puVar14) {
                  puVar6 = (uint *)puVar4[3];
                  puVar3 = (uint *)puVar6[2];
                  if (puVar3 != puVar4) goto LAB_0ca56e2e;
                  puVar6 = (uint *)puVar6[1];
                  if (puVar14 < (uint *)((uint)puVar6 & 0xfffffffc)) goto LAB_0ca56e36;
                  puVar6 = (uint *)puVar3[2];
                  if (puVar6 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
                  iVar7 = (int)((ulonglong)uVar21 >> 0x20);
                  *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + (int)puVar14;
                  *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
                  puVar6 = *(uint **)((int)uVar21 + 4);
                  if (*(uint **)(iVar7 + 0xc) < puVar6) {
                    *(uint **)(iVar7 + 0xc) = puVar14;
                  }
                  return puVar6;
                }
                FUN_0ca3dfe4(0x2ccfdb94,0x49);
              }
              else if ((uint *)0x7 < puVar14) {
                puVar6 = (uint *)(*(int *)(iVar7 + 8) + 1);
                *(uint **)(iVar7 + 8) = puVar6;
                *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + (int)puVar14;
                return puVar6;
              }
              do {
                FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
                FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
                uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
                puVar11 = (uint *)puVar6[3];
                cVar18 = SBORROW4((int)puVar11,(int)puVar3);
                if (puVar11 == puVar3) {
                  if (puVar6[1] < 4) goto LAB_0ca56e04;
                  puVar6 = (uint *)(puVar6[1] & 0xfffffffc);
                  cVar18 = SBORROW4((int)puVar6,(int)puVar14);
                  if (puVar14 <= puVar6) goto LAB_0ca56e04;
                  FUN_0ca3dfe4(0x2ccfdb94,0x50);
                }
                cVar19 = '\0';
                uVar8 = 0xca56e63;
                uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
                puVar5 = puVar17;
                if (cVar19 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                  halt_baddata();
                }
code_r0x0ca56e66:
                iVar7 = (int)((ulonglong)uVar21 >> 0x20);
                puVar4 = (uint *)uVar21;
                puVar5[-1] = uVar8;
                puVar5[-2] = (uint)puVar5;
                puVar5[-3] = (uint)puVar11;
                puVar5[-4] = (uint)puVar3;
                puVar5[-5] = (uint)puVar6;
                puVar6 = (uint *)0x0;
                puVar17 = puVar5 + -0x14;
                puVar5[-0x13] = 0;
                puVar5[-0x12] = 0;
                puVar5[-0x11] = 0;
                puVar5[-0x10] = 0;
                puVar5[-0xf] = 0;
                puVar5[-0xe] = 0;
                puVar5[-0x14] = 0;
                FUN_0ca56f38(iVar7);
                FUN_0ca572b0(iVar7,0xca56dc9,puVar5 + -0x14);
                iVar13 = *(int *)(iVar7 + 0x14);
                puVar5[-0x10] = puVar5[-0x10] + 0x170;
                iVar15 = *(int *)(iVar7 + 0x18);
                uVar9 = *(undefined4 *)(iVar7 + 0x164);
                puVar5[-0x14] = iVar13 + 0x170;
                puVar5[-0xe] = iVar15 + 0x170;
                FUN_0ca56148(puVar5 + -0xd,uVar9);
                puVar14 = (uint *)(puVar5[-0x10] + puVar5[-0xf]);
                cVar18 = SBORROW4((int)puVar14,(int)puVar5[-0x14]);
                puVar5[-0x10] = puVar5[-0x10] - puVar5[-8];
                puVar5[-0xf] = puVar5[-8] + puVar5[-0xf];
                if (puVar14 == (uint *)puVar5[-0x14]) {
                  uVar16 = puVar5[-0x13];
                  uVar8 = puVar5[-0x12];
                  uVar10 = puVar5[-0x11];
                  *puVar4 = puVar5[-0x14];
                  puVar4[1] = uVar16;
                  puVar4[2] = uVar8;
                  puVar4[3] = uVar10;
                  uVar16 = puVar5[-0xf];
                  uVar8 = puVar5[-0xe];
                  puVar4[4] = puVar5[-0x10];
                  puVar4[5] = uVar16;
                  puVar4[6] = uVar8;
                  return puVar4;
                }
                uVar16 = 0xca56ef3;
                uVar9 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
                puVar3 = (uint *)0x0;
                if (cVar18 == '\0') {
                  puVar5[-0x15] = uVar16;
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
                puVar11 = (uint *)(uVar8 & 1);
                if (puVar11 == (uint *)0x0) {
                  func_0x0cbbb510(&uStack_38,0,0x20);
                  FUN_0c9e8620(0,&uStack_38,8,0);
                  uVar16 = 0x2ce28000;
                  FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar6,uStack_38,uStack_34,iStack_30,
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
                uVar16 = puVar4[1];
                if ((int)(uVar16 << 0x1e) < 0) goto LAB_0ca56cce;
                puVar11 = (uint *)(uVar16 << 0x1f);
                if ((int)puVar11 < 0) {
                  *puVar4 = uVar8;
                  puVar4[1] = uVar16 | 2;
                }
                else {
                  uVar16 = uVar16 & 0xfffffffc;
                  puVar11 = (uint *)((int)puVar4 + uVar16);
                  if (-1 < (int)(puVar11[1] << 0x1e)) goto LAB_0ca56cd8;
                  if (*(uint *)((int)puVar4 + uVar16) != uVar16) goto LAB_0ca56cd8;
                  uVar10 = puVar4[3];
                  if (uVar10 == 0) goto LAB_0ca56d04;
                  uVar12 = puVar4[2];
                  *(uint *)(uVar10 + 8) = uVar12;
                  if (uVar12 != 0) {
                    *(uint *)(uVar12 + 0xc) = puVar4[3];
                  }
                  uVar8 = uVar8 + uVar16;
                  puVar6[-1] = puVar6[-1] & 3 | uVar8;
                  *puVar11 = uVar8;
                  puVar4 = puVar11;
                }
                if ((int)(puVar6[-1] << 0x1e) < 0) {
                  puVar5 = (uint *)((int)puVar5 - puVar6[-2]);
                  uVar16 = puVar5[1];
                  puVar11 = (uint *)(uVar16 << 0x1f);
                  if ((int)puVar11 < 0) goto LAB_0ca56ce2;
                  if (puVar6[-2] != (uVar16 & 0xfffffffc)) goto LAB_0ca56ce2;
                  uVar10 = puVar5[3];
                  if (uVar10 == 0) goto LAB_0ca56d0c;
                  uVar12 = puVar5[2];
                  *(uint *)(uVar10 + 8) = uVar12;
                  if (uVar12 != 0) {
                    *(uint *)(uVar12 + 0xc) = puVar5[3];
                  }
                  uVar8 = uVar8 + (uVar16 & 0xfffffffc);
                  puVar5[1] = puVar5[1] & 3 | uVar8;
                  *puVar4 = uVar8;
                }
                uVar8 = puVar5[1];
                uVar10 = uVar8 & 0xfffffffc;
                uVar16 = uVar8;
                if (uVar10 < 0x10) goto LAB_0ca56cec;
                uVar16 = uVar8 << 0x1f;
                if ((int)uVar16 < 0) goto LAB_0ca56cf8;
                if (uVar10 < 0x400000) {
                  iVar13 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
                  iVar7 = iVar13 + 0x2c;
                }
                else {
                  iVar7 = 0x14c;
                  iVar13 = 0x120;
                }
                uVar16 = iVar13 + (int)puVar3;
                uVar21 = CONCAT44(iVar7 + (int)puVar3,puVar5);
                uVar12 = iVar7 + (int)puVar3;
                uVar2 = *(uint *)(uVar16 + 0x34);
                if (*(uint *)(uVar16 + 0x34) == 0) {
                  uVar10 = 0;
                  goto LAB_0ca56d14;
                }
                do {
                  uVar8 = uVar2;
                  uVar16 = *(uint *)(uVar8 + 4);
                  if ((uVar16 == 0) || (uVar16 = uVar16 & 0xfffffffc, uVar10 <= uVar16)) {
                    *(uint **)(uVar12 + 8) = puVar5;
                    puVar5[2] = uVar8;
                    puVar5[3] = uVar12;
                    *(uint **)(uVar8 + 0xc) = puVar5;
                    goto LAB_0ca56be2;
                  }
                  uVar16 = *(uint *)(uVar8 + 8);
                  uVar12 = uVar8;
                  uVar2 = uVar16;
                } while (uVar16 != 0);
              }
              *(uint **)(uVar8 + 8) = puVar5;
              puVar5[2] = uVar16;
              puVar5[3] = uVar8;
LAB_0ca56be2:
              while (puVar5 = (uint *)FUN_0ca42720(puVar3), (int)puVar5 < 0) {
                FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
                FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar11);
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
                uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
                iVar7 = (int)uVar21;
                *(int *)(uVar16 + 0x34) = iVar7;
                *(uint *)(iVar7 + 8) = uVar10;
                *(int *)(iVar7 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
              }
            }
            return puVar5;
          }
        }
        return puVar3;
      }
    }
  }
  return param_1;
}


