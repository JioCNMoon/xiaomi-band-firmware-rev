// FUN_0c80b454 @ 0xc80b454  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c80b454(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint *puVar12;
  int iVar13;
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
  undefined4 uStack_1c;
  
  puVar4 = puRam20114170;
  if ((puRam20114170 != (uint *)0x0) && (param_1 != (uint *)0x0)) {
    puVar3 = (uint *)func_0x0c5971d0(puRam20114170 + 0x1a);
    FUN_0c808b2c(puVar3 + 2,param_1);
    if (*(char *)((int)puVar3 + 0x1f) == '\x03') {
      *(undefined1 *)(puVar4 + 0x21) = 1;
    }
    FUN_0c808f2c(puVar3,0);
    if ((char)param_1[3] == '\x0f') {
      puVar3[0x10] = 5;
      puVar3[0x11] = 0;
    }
    else {
      FUN_0c80974c(puVar3);
    }
    uVar9 = puVar4[0x20];
    puVar4[0x20] = uVar9 + 1;
    *puVar3 = uVar9;
    *(undefined1 *)(puVar4 + 0x21) = 0;
    *(undefined1 *)(puVar3 + 0x14) = 1;
    FUN_0c80a2ec();
    puVar4 = puRam20114170;
    param_1 = puRam20114170;
    if (puRam20114170 != (uint *)0x0) {
      if (puRam20114170 == (uint *)0x0) {
        return (uint *)0x0;
      }
      uVar9 = puRam20114170[5];
      puRam20114170[5] = uVar9 + 1;
      puVar3 = puVar4 + 3;
      puVar8 = (uint *)*puVar3;
      puVar2 = puVar4;
      puVar12 = (uint *)*puVar8;
      puStack_20 = unaff_r4;
      uStack_1c = unaff_r5;
      if (puVar8 != puVar3) {
        do {
          if (((char)puVar8[4] == '\0') && ((code *)puVar8[2] != (code *)0x0)) {
            puVar2 = (uint *)(*(code *)puVar8[2])(0,0,puVar8[3]);
          }
          bVar19 = puVar12 != puVar3;
          puVar8 = puVar12;
          puVar12 = (uint *)*puVar12;
        } while (bVar19);
        uVar9 = puVar4[5] - 1;
      }
      puVar4[5] = uVar9;
      if ((int)uVar9 < 1) {
        if ((char)puVar4[6] != '\0') {
          puVar2 = (uint *)puVar4[3];
          puVar12 = (uint *)*puVar2;
          puVar8 = puVar2;
          while (puVar14 = puVar12, puVar8 != puVar3) {
            if ((char)puVar8[4] == '\0') {
              puVar2 = puVar8;
              puVar12 = (uint *)*puVar14;
              puVar8 = puVar14;
            }
            else {
              puVar2 = (uint *)puVar8[1];
              puVar14[1] = (uint)puVar2;
              *puVar2 = *puVar8;
              puVar2 = (uint *)FUN_0ca57f88();
              puVar12 = (uint *)*puVar14;
              puVar8 = puVar14;
            }
          }
          *(undefined1 *)(puVar4 + 6) = 0;
        }
        if (*(char *)((int)puVar4 + 0x19) != '\0') {
          if ((code *)puVar4[2] != (code *)0x0) {
            (*(code *)puVar4[2])(puVar4);
          }
          puVar8 = (uint *)puVar4[3];
          iVar5 = (int)puVar8 - (int)puVar3;
          puVar12 = (uint *)*puVar8;
          puVar2 = puRam20133f48;
          while (puVar14 = puVar12, puRam20133f48 = puVar2, puVar8 != puVar3) {
            puVar2 = (uint *)puVar8[1];
            puVar14[1] = (uint)puVar2;
            *puVar2 = *puVar8;
            FUN_0ca57f88();
            iVar5 = (int)puVar14 - (int)puVar3;
            puVar12 = (uint *)*puVar14;
            puVar2 = puRam20133f48;
            puVar8 = puVar14;
          }
          cVar18 = SBORROW4((int)puVar8,(int)puVar3);
          cVar17 = iVar5 < 0;
          uVar9 = 0x20133f48;
          if (puVar4 == (uint *)0x0) {
            return puVar2;
          }
          puVar3 = (uint *)&stack0xfffffff0;
          iVar5 = FUN_0ca57a5c();
          if (iVar5 == 0) {
            uVar15 = 0xca56dc5;
            uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
            iVar5 = (int)((ulonglong)uVar20 >> 0x20);
            puVar8 = (uint *)uVar20;
            if (cVar17 != cVar18) goto code_r0x0ca56e66;
            puStack_24 = puVar4;
            puVar14 = &uStack_28;
            puVar12 = (uint *)(puVar8[1] & 0xfffffffc);
            uStack_28 = uVar9;
            puStack_20 = puVar2;
            if ((puVar8[1] & 1) == 0) {
              if ((uint *)0xf < puVar12) {
                puVar4 = (uint *)puVar8[3];
                puVar2 = (uint *)puVar4[2];
                if (puVar2 != puVar8) goto LAB_0ca56e2e;
                puVar4 = (uint *)puVar4[1];
                if (puVar12 < (uint *)((uint)puVar4 & 0xfffffffc)) goto LAB_0ca56e36;
                puVar4 = (uint *)puVar2[2];
                if (puVar4 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
                iVar5 = (int)((ulonglong)uVar20 >> 0x20);
                *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + (int)puVar12;
                *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
                puVar4 = *(uint **)((int)uVar20 + 4);
                if (*(uint **)(iVar5 + 0xc) < puVar4) {
                  *(uint **)(iVar5 + 0xc) = puVar12;
                }
                return puVar4;
              }
              FUN_0ca3dfe4(0x2ccfdb94,0x49);
            }
            else if ((uint *)0x7 < puVar12) {
              puVar4 = (uint *)(*(int *)(iVar5 + 8) + 1);
              *(uint **)(iVar5 + 8) = puVar4;
              *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + (int)puVar12;
              return puVar4;
            }
            do {
              FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
              FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
              uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
              unaff_r6 = (uint *)puVar4[3];
              cVar17 = SBORROW4((int)unaff_r6,(int)puVar2);
              if (unaff_r6 == puVar2) {
                if (puVar4[1] < 4) goto LAB_0ca56e04;
                puVar4 = (uint *)(puVar4[1] & 0xfffffffc);
                cVar17 = SBORROW4((int)puVar4,(int)puVar12);
                if (puVar12 <= puVar4) goto LAB_0ca56e04;
                FUN_0ca3dfe4(0x2ccfdb94,0x50);
              }
              cVar18 = '\0';
              uVar15 = 0xca56e63;
              uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
              puVar3 = puVar14;
              if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
code_r0x0ca56e66:
              iVar5 = (int)((ulonglong)uVar20 >> 0x20);
              puVar8 = (uint *)uVar20;
              *(undefined4 *)((int)puVar3 + -4) = uVar15;
              *(uint **)((int)puVar3 + -8) = puVar3;
              *(uint **)((int)puVar3 + -0xc) = unaff_r6;
              *(uint **)((int)puVar3 + -0x10) = puVar2;
              *(uint **)((int)puVar3 + -0x14) = puVar4;
              puVar4 = (uint *)0x0;
              puVar14 = (uint *)((int)puVar3 + -0x50);
              *(undefined4 *)((int)puVar3 + -0x4c) = 0;
              *(undefined4 *)((int)puVar3 + -0x48) = 0;
              *(undefined4 *)((int)puVar3 + -0x44) = 0;
              *(undefined4 *)((int)puVar3 + -0x40) = 0;
              *(undefined4 *)((int)puVar3 + -0x3c) = 0;
              *(undefined4 *)((int)puVar3 + -0x38) = 0;
              *(undefined4 *)((int)puVar3 + -0x50) = 0;
              FUN_0ca56f38(iVar5);
              FUN_0ca572b0(iVar5,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
              iVar11 = *(int *)(iVar5 + 0x14);
              *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
              iVar13 = *(int *)(iVar5 + 0x18);
              uVar15 = *(undefined4 *)(iVar5 + 0x164);
              *(int *)((int)puVar3 + -0x50) = iVar11 + 0x170;
              *(int *)((int)puVar3 + -0x38) = iVar13 + 0x170;
              FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar15);
              puVar12 = (uint *)(*(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c));
              cVar17 = SBORROW4((int)puVar12,(int)*(uint **)((int)puVar3 + -0x50));
              *(int *)((int)puVar3 + -0x40) =
                   *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
              *(int *)((int)puVar3 + -0x3c) =
                   *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
              if (puVar12 == *(uint **)((int)puVar3 + -0x50)) {
                uVar9 = *(uint *)((int)puVar3 + -0x4c);
                uVar6 = *(uint *)((int)puVar3 + -0x48);
                uVar7 = *(uint *)((int)puVar3 + -0x44);
                *puVar8 = *(uint *)((int)puVar3 + -0x50);
                puVar8[1] = uVar9;
                puVar8[2] = uVar6;
                puVar8[3] = uVar7;
                uVar9 = *(uint *)((int)puVar3 + -0x3c);
                uVar6 = *(uint *)((int)puVar3 + -0x38);
                puVar8[4] = *(uint *)((int)puVar3 + -0x40);
                puVar8[5] = uVar9;
                puVar8[6] = uVar6;
                return puVar8;
              }
              uVar16 = 0xca56ef3;
              uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
              puVar2 = (uint *)0x0;
              if (cVar17 == '\0') {
                *(undefined4 *)((int)puVar3 + -0x54) = uVar16;
                *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
                *(undefined4 *)((int)puVar3 + -0x5c) = 0;
                FUN_0ca5553c(uVar15,(undefined1 *)((int)puVar3 + -0x7c));
                *(undefined4 *)((int)puVar3 + -0x88) = *(undefined4 *)((int)puVar3 + -0x6c);
                *(undefined4 *)((int)puVar3 + -0x8c) = *(undefined4 *)((int)puVar3 + -0x78);
                *(undefined4 *)((int)puVar3 + -0x90) = *(undefined4 *)((int)puVar3 + -0x74);
                *(undefined4 *)((int)puVar3 + -0x94) = *(undefined4 *)((int)puVar3 + -0x7c);
                *(undefined4 *)((int)puVar3 + -0x98) = *(undefined4 *)((int)puVar3 + -0x70);
                puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
                return puVar4;
              }
            } while( true );
          }
          if ((puVar2[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
            iVar5 = FUN_0ca42594(puVar2);
            if (iVar5 < 0) {
              uVar6 = 0;
              puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
            }
            else {
              FUN_0ca5690c(puVar2,puVar4);
              uVar6 = puVar4[-1];
              unaff_r6 = (uint *)(uVar6 & 1);
              if (unaff_r6 == (uint *)0x0) {
                func_0x0cbbb510(&uStack_38,0,0x20);
                FUN_0c9e8620(0,&uStack_38,8,0);
                uVar9 = 0x2ce28000;
                FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar4,uStack_38,uStack_34,uStack_30,
                             uStack_2c,uStack_28,puStack_24,puStack_20,uStack_1c);
                iVar5 = FUN_0ca42720(puVar2);
                if (iVar5 < 0) goto LAB_0ca56cc4;
                puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
                return puVar4;
              }
              puVar4[-1] = uVar6 & 0xfffffffe;
              uVar6 = uVar6 & 0xfffffffc;
              puVar3 = puVar4 + -2;
              puVar2[7] = puVar2[7] - uVar6;
              puVar8 = (uint *)((int)puVar3 + uVar6);
              uVar9 = puVar8[1];
              if ((int)(uVar9 << 0x1e) < 0) goto LAB_0ca56cce;
              unaff_r6 = (uint *)(uVar9 << 0x1f);
              if ((int)unaff_r6 < 0) {
                *puVar8 = uVar6;
                puVar8[1] = uVar9 | 2;
              }
              else {
                uVar9 = uVar9 & 0xfffffffc;
                unaff_r6 = (uint *)((int)puVar8 + uVar9);
                if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
                if (*(uint *)((int)puVar8 + uVar9) != uVar9) goto LAB_0ca56cd8;
                uVar7 = puVar8[3];
                if (uVar7 == 0) goto LAB_0ca56d04;
                uVar10 = puVar8[2];
                *(uint *)(uVar7 + 8) = uVar10;
                if (uVar10 != 0) {
                  *(uint *)(uVar10 + 0xc) = puVar8[3];
                }
                uVar6 = uVar6 + uVar9;
                puVar4[-1] = puVar4[-1] & 3 | uVar6;
                *unaff_r6 = uVar6;
                puVar8 = unaff_r6;
              }
              if ((int)(puVar4[-1] << 0x1e) < 0) {
                puVar3 = (uint *)((int)puVar3 - puVar4[-2]);
                uVar9 = puVar3[1];
                unaff_r6 = (uint *)(uVar9 << 0x1f);
                if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
                if (puVar4[-2] != (uVar9 & 0xfffffffc)) goto LAB_0ca56ce2;
                uVar7 = puVar3[3];
                if (uVar7 == 0) goto LAB_0ca56d0c;
                uVar10 = puVar3[2];
                *(uint *)(uVar7 + 8) = uVar10;
                if (uVar10 != 0) {
                  *(uint *)(uVar10 + 0xc) = puVar3[3];
                }
                uVar6 = uVar6 + (uVar9 & 0xfffffffc);
                puVar3[1] = puVar3[1] & 3 | uVar6;
                *puVar8 = uVar6;
              }
              uVar6 = puVar3[1];
              uVar7 = uVar6 & 0xfffffffc;
              uVar9 = uVar6;
              if (uVar7 < 0x10) goto LAB_0ca56cec;
              uVar9 = uVar6 << 0x1f;
              if ((int)uVar9 < 0) goto LAB_0ca56cf8;
              if (uVar7 < 0x400000) {
                iVar11 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
                iVar5 = iVar11 + 0x2c;
              }
              else {
                iVar5 = 0x14c;
                iVar11 = 0x120;
              }
              uVar9 = iVar11 + (int)puVar2;
              uVar20 = CONCAT44(iVar5 + (int)puVar2,puVar3);
              uVar10 = iVar5 + (int)puVar2;
              uVar1 = *(uint *)(uVar9 + 0x34);
              if (*(uint *)(uVar9 + 0x34) == 0) {
                uVar7 = 0;
                goto LAB_0ca56d14;
              }
              do {
                uVar6 = uVar1;
                uVar9 = *(uint *)(uVar6 + 4);
                if ((uVar9 == 0) || (uVar9 = uVar9 & 0xfffffffc, uVar7 <= uVar9)) {
                  *(uint **)(uVar10 + 8) = puVar3;
                  puVar3[2] = uVar6;
                  puVar3[3] = uVar10;
                  *(uint **)(uVar6 + 0xc) = puVar3;
                  goto LAB_0ca56be2;
                }
                uVar9 = *(uint *)(uVar6 + 8);
                uVar10 = uVar6;
                uVar1 = uVar9;
              } while (uVar9 != 0);
            }
            *(uint **)(uVar6 + 8) = puVar3;
            puVar3[2] = uVar9;
            puVar3[3] = uVar6;
LAB_0ca56be2:
            while (puVar3 = (uint *)FUN_0ca42720(puVar2), (int)puVar3 < 0) {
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
              uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
              iVar5 = (int)uVar20;
              *(int *)(uVar9 + 0x34) = iVar5;
              *(uint *)(iVar5 + 8) = uVar7;
              *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
            }
          }
          return puVar3;
        }
      }
      return puVar2;
    }
  }
  return param_1;
}


