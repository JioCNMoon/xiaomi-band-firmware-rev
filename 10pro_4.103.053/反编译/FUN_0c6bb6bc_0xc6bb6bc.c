// FUN_0c6bb6bc @ 0xc6bb6bc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c6bb6bc(int param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  undefined4 unaff_r4;
  uint uVar13;
  ushort *puVar14;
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
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  
  if (param_1 == 0) {
    puVar5 = (uint *)FUN_0ca4ef40(3,0,0x2cc6ab24,0x2cbd1080,0x2cdd0e1c);
    return puVar5;
  }
  if (puRam200dc97c == (ushort *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc6a8b8,0x2cbd1080,0x2cdd0e4c);
  }
  else if (*puRam200dc97c != 0) {
    uVar13 = 0;
    do {
      iVar3 = FUN_0ca4ed90(puRam200dc97c + (short)uVar13 * 0x1a + 3,param_1 + 2,6);
      if (iVar3 == 0) {
        puVar14 = puRam200dc97c + uVar13 * 0x1a + 2;
        if (-1 < (int)((0x110U >> ((byte)puVar14[0x18] & 0x1c)) << 0x1f)) {
          return (uint *)0x0;
        }
        FUN_0c6bb1e0(puVar14);
        FUN_0c6baa08(uRam200dc978 & 0xffffffe3,puVar14);
        if ((puRam200dc97c != (ushort *)0x0) && (*puRam200dc97c != 0)) {
          FUN_0c6bac00();
        }
        puVar5 = puRam20108dfc;
        if (puRam20108dfc == (uint *)0x0) {
          return (uint *)0x0;
        }
        if (puRam20108dfc == (uint *)0x0) {
          return puRam20108dfc;
        }
        uVar13 = puRam20108dfc[5];
        puRam20108dfc[5] = uVar13 + 1;
        puVar4 = puVar5 + 3;
        puVar8 = (uint *)*puVar4;
        puVar2 = puVar5;
        puVar11 = (uint *)*puVar8;
        if (puVar8 != puVar4) {
          do {
            if (((char)puVar8[4] == '\0') && ((code *)puVar8[2] != (code *)0x0)) {
              puVar2 = (uint *)(*(code *)puVar8[2])(0,0,puVar8[3]);
            }
            bVar20 = puVar11 != puVar4;
            puVar8 = puVar11;
            puVar11 = (uint *)*puVar11;
          } while (bVar20);
          uVar13 = puVar5[5] - 1;
        }
        puVar5[5] = uVar13;
        if (0 < (int)uVar13) {
          return puVar2;
        }
        if ((char)puVar5[6] != '\0') {
          puVar2 = (uint *)puVar5[3];
          puVar11 = (uint *)*puVar2;
          puVar8 = puVar2;
          while (bVar20 = puVar8 != puVar4, puVar15 = puVar8, puVar8 = puVar11, bVar20) {
            while (puVar2 = puVar15, (char)puVar2[4] == '\0') {
              bVar20 = puVar8 == puVar4;
              puVar15 = puVar8;
              puVar8 = (uint *)*puVar8;
              if (bVar20) goto LAB_0c5f58da;
            }
            puVar11 = (uint *)puVar2[1];
            puVar8[1] = (uint)puVar11;
            *puVar11 = *puVar2;
            puVar2 = (uint *)FUN_0ca57f88();
            puVar11 = (uint *)*puVar8;
          }
LAB_0c5f58da:
          *(undefined1 *)(puVar5 + 6) = 0;
        }
        if (*(char *)((int)puVar5 + 0x19) == '\0') {
          return puVar2;
        }
        if ((code *)puVar5[2] != (code *)0x0) {
          (*(code *)puVar5[2])(puVar5);
        }
        puVar8 = (uint *)puVar5[3];
        iVar3 = (int)puVar8 - (int)puVar4;
        puVar11 = (uint *)*puVar8;
        puVar2 = puRam20133f48;
        while (puVar15 = puVar11, puRam20133f48 = puVar2, puVar8 != puVar4) {
          puVar2 = (uint *)puVar8[1];
          puVar15[1] = (uint)puVar2;
          *puVar2 = *puVar8;
          FUN_0ca57f88();
          iVar3 = (int)puVar15 - (int)puVar4;
          puVar11 = (uint *)*puVar15;
          puVar2 = puRam20133f48;
          puVar8 = puVar15;
        }
        cVar19 = SBORROW4((int)puVar8,(int)puVar4);
        cVar18 = iVar3 < 0;
        uVar13 = 0x20133f48;
        if (puVar5 == (uint *)0x0) {
          return puVar2;
        }
        puVar4 = (uint *)&stack0xfffffff0;
        iVar3 = FUN_0ca57a5c();
        if (iVar3 == 0) {
          uVar16 = 0xca56dc5;
          uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
          iVar3 = (int)((ulonglong)uVar21 >> 0x20);
          puVar8 = (uint *)uVar21;
          if (cVar18 != cVar19) goto code_r0x0ca56e66;
          puStack_24 = puVar5;
          puVar15 = &uStack_28;
          puVar11 = (uint *)(puVar8[1] & 0xfffffffc);
          uStack_28 = uVar13;
          if ((puVar8[1] & 1) == 0) {
            if ((uint *)0xf < puVar11) {
              puVar5 = (uint *)puVar8[3];
              puVar2 = (uint *)puVar5[2];
              if (puVar2 != puVar8) goto LAB_0ca56e2e;
              puVar5 = (uint *)puVar5[1];
              if (puVar11 < (uint *)((uint)puVar5 & 0xfffffffc)) goto LAB_0ca56e36;
              puVar5 = (uint *)puVar2[2];
              if (puVar5 != (uint *)0x0) goto LAB_0ca56e3e;
              goto LAB_0ca56e04;
            }
            FUN_0ca3dfe4(0x2ccfdb94,0x49);
          }
          else if ((uint *)0x7 < puVar11) {
            puVar5 = (uint *)(*(int *)(iVar3 + 8) + 1);
            *(uint **)(iVar3 + 8) = puVar5;
            *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + (int)puVar11;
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
            cVar18 = SBORROW4((int)unaff_r6,(int)puVar2);
            if (unaff_r6 == puVar2) {
              if (puVar5[1] < 4) {
LAB_0ca56e04:
                iVar3 = (int)((ulonglong)uVar21 >> 0x20);
                *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + (int)puVar11;
                *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
                puVar5 = *(uint **)((int)uVar21 + 4);
                if (*(uint **)(iVar3 + 0xc) < puVar5) {
                  *(uint **)(iVar3 + 0xc) = puVar11;
                }
                return puVar5;
              }
              puVar5 = (uint *)(puVar5[1] & 0xfffffffc);
              cVar18 = SBORROW4((int)puVar5,(int)puVar11);
              if (puVar11 <= puVar5) goto LAB_0ca56e04;
              FUN_0ca3dfe4(0x2ccfdb94,0x50);
            }
            cVar19 = '\0';
            uVar16 = 0xca56e63;
            uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
            puVar4 = puVar15;
            if (cVar19 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
code_r0x0ca56e66:
            iVar3 = (int)((ulonglong)uVar21 >> 0x20);
            puVar8 = (uint *)uVar21;
            *(undefined4 *)((int)puVar4 + -4) = uVar16;
            *(uint **)((int)puVar4 + -8) = puVar4;
            *(uint **)((int)puVar4 + -0xc) = unaff_r6;
            *(uint **)((int)puVar4 + -0x10) = puVar2;
            *(uint **)((int)puVar4 + -0x14) = puVar5;
            puVar5 = (uint *)0x0;
            puVar15 = (uint *)((int)puVar4 + -0x50);
            *(undefined4 *)((int)puVar4 + -0x4c) = 0;
            *(undefined4 *)((int)puVar4 + -0x48) = 0;
            *(undefined4 *)((int)puVar4 + -0x44) = 0;
            *(undefined4 *)((int)puVar4 + -0x40) = 0;
            *(undefined4 *)((int)puVar4 + -0x3c) = 0;
            *(undefined4 *)((int)puVar4 + -0x38) = 0;
            *(undefined4 *)((int)puVar4 + -0x50) = 0;
            FUN_0ca56f38(iVar3);
            FUN_0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
            iVar10 = *(int *)(iVar3 + 0x14);
            *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
            iVar12 = *(int *)(iVar3 + 0x18);
            uVar16 = *(undefined4 *)(iVar3 + 0x164);
            *(int *)((int)puVar4 + -0x50) = iVar10 + 0x170;
            *(int *)((int)puVar4 + -0x38) = iVar12 + 0x170;
            FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar16);
            puVar11 = (uint *)(*(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c));
            cVar18 = SBORROW4((int)puVar11,(int)*(uint **)((int)puVar4 + -0x50));
            *(int *)((int)puVar4 + -0x40) =
                 *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
            *(int *)((int)puVar4 + -0x3c) =
                 *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
            if (puVar11 == *(uint **)((int)puVar4 + -0x50)) {
              uVar13 = *(uint *)((int)puVar4 + -0x4c);
              uVar6 = *(uint *)((int)puVar4 + -0x48);
              uVar7 = *(uint *)((int)puVar4 + -0x44);
              *puVar8 = *(uint *)((int)puVar4 + -0x50);
              puVar8[1] = uVar13;
              puVar8[2] = uVar6;
              puVar8[3] = uVar7;
              uVar13 = *(uint *)((int)puVar4 + -0x3c);
              uVar6 = *(uint *)((int)puVar4 + -0x38);
              puVar8[4] = *(uint *)((int)puVar4 + -0x40);
              puVar8[5] = uVar13;
              puVar8[6] = uVar6;
              return puVar8;
            }
            uVar17 = 0xca56ef3;
            uVar16 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
            puVar2 = (uint *)0x0;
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
        if ((puVar2[0x59] != 0) && (puVar4 = (uint *)FUN_0ca55ee0(), -1 < (int)puVar4)) {
          return puVar4;
        }
        iVar3 = FUN_0ca42594(puVar2);
        if (iVar3 < 0) {
          uVar6 = 0;
          puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar2,puVar5);
          uVar6 = puVar5[-1];
          unaff_r6 = (uint *)(uVar6 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uVar13 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar5,uStack_38,uStack_34,uStack_30,
                         uStack_2c,uStack_28,puStack_24,unaff_r4,unaff_r5);
            iVar3 = FUN_0ca42720(puVar2);
            if (iVar3 < 0) goto LAB_0ca56cc4;
            puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar5;
          }
          puVar5[-1] = uVar6 & 0xfffffffe;
          uVar6 = uVar6 & 0xfffffffc;
          puVar4 = puVar5 + -2;
          puVar2[7] = puVar2[7] - uVar6;
          puVar8 = (uint *)((int)puVar4 + uVar6);
          uVar13 = puVar8[1];
          if ((int)(uVar13 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar13 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar8 = uVar6;
            puVar8[1] = uVar13 | 2;
          }
          else {
            uVar13 = uVar13 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar8 + uVar13);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar8 + uVar13) != uVar13) goto LAB_0ca56cd8;
            uVar7 = puVar8[3];
            if (uVar7 == 0) goto LAB_0ca56d04;
            uVar9 = puVar8[2];
            *(uint *)(uVar7 + 8) = uVar9;
            if (uVar9 != 0) {
              *(uint *)(uVar9 + 0xc) = puVar8[3];
            }
            uVar6 = uVar6 + uVar13;
            puVar5[-1] = puVar5[-1] & 3 | uVar6;
            *unaff_r6 = uVar6;
            puVar8 = unaff_r6;
          }
          if ((int)(puVar5[-1] << 0x1e) < 0) {
            puVar4 = (uint *)((int)puVar4 - puVar5[-2]);
            uVar13 = puVar4[1];
            unaff_r6 = (uint *)(uVar13 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (puVar5[-2] != (uVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar7 = puVar4[3];
            if (uVar7 == 0) goto LAB_0ca56d0c;
            uVar9 = puVar4[2];
            *(uint *)(uVar7 + 8) = uVar9;
            if (uVar9 != 0) {
              *(uint *)(uVar9 + 0xc) = puVar4[3];
            }
            uVar6 = uVar6 + (uVar13 & 0xfffffffc);
            puVar4[1] = puVar4[1] & 3 | uVar6;
            *puVar8 = uVar6;
          }
          uVar6 = puVar4[1];
          uVar7 = uVar6 & 0xfffffffc;
          uVar13 = uVar6;
          if (uVar7 < 0x10) goto LAB_0ca56cec;
          uVar13 = uVar6 << 0x1f;
          if ((int)uVar13 < 0) goto LAB_0ca56cf8;
          if (uVar7 < 0x400000) {
            iVar10 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
            iVar3 = iVar10 + 0x2c;
          }
          else {
            iVar3 = 0x14c;
            iVar10 = 0x120;
          }
          uVar13 = iVar10 + (int)puVar2;
          uVar21 = CONCAT44(iVar3 + (int)puVar2,puVar4);
          uVar9 = iVar3 + (int)puVar2;
          uVar1 = *(uint *)(uVar13 + 0x34);
          if (*(uint *)(uVar13 + 0x34) == 0) {
            uVar7 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar6 = uVar1;
            uVar13 = *(uint *)(uVar6 + 4);
            if ((uVar13 == 0) || (uVar13 = uVar13 & 0xfffffffc, uVar7 <= uVar13)) {
              *(uint **)(uVar9 + 8) = puVar4;
              puVar4[2] = uVar6;
              puVar4[3] = uVar9;
              *(uint **)(uVar6 + 0xc) = puVar4;
              goto LAB_0ca56be2;
            }
            uVar13 = *(uint *)(uVar6 + 8);
            uVar9 = uVar6;
            uVar1 = uVar13;
          } while (uVar13 != 0);
        }
        *(uint **)(uVar6 + 8) = puVar4;
        puVar4[2] = uVar13;
        puVar4[3] = uVar6;
LAB_0ca56be2:
        while (puVar5 = (uint *)FUN_0ca42720(puVar2), (int)puVar5 < 0) {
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
          uVar7 = 0;
          FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
          FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
          uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar3 = (int)uVar21;
          *(int *)(uVar13 + 0x34) = iVar3;
          *(uint *)(iVar3 + 8) = uVar7;
          *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
        }
        return puVar5;
      }
      uVar13 = uVar13 + 1 & 0xff;
    } while (uVar13 < *puRam200dc97c);
  }
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  puStack_24 = (uint *)((uint)puStack_24 & 0xffff0000);
  uVar16 = FUN_0c6bd918(param_1 + 2,&uStack_34,0x12);
  puVar5 = (uint *)FUN_0ca4ef40(4,0,0x2cc6ab54,0x2cbd1080,0x2cdd0e1c,uVar16);
  return puVar5;
}


