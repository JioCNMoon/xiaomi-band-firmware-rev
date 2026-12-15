// FUN_0c785b30 @ 0xc785b30  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c785b30(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  char *pcVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  uint *unaff_r4;
  uint uVar14;
  uint *puVar15;
  undefined4 unaff_r5;
  uint *unaff_r6;
  uint *puVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  char cVar19;
  char cVar20;
  bool bVar21;
  undefined8 uVar22;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  
  puVar4 = (uint *)&stack0xfffffff0;
  if (((param_1 == (uint *)0x0) || (pcVar9 = (char *)param_1[0x45], pcVar9 == (char *)0x0)) ||
     (param_1[0x46] == 0)) {
    param_1 = (uint *)FUN_0ca4ef40(4,0,0x2cc93dd4,0x2cc93848);
  }
  else if (((*pcVar9 == '\x01') && (uVar14 = (uint)(byte)pcVar9[4], uVar14 == 0)) &&
          (uRam2010f8c0 != 0)) {
    FUN_0ca4ef40(4,0,0x2cc93e00,0x2cc93848);
    FUN_0c8ee588(uRam2010f8c0);
    puVar15 = puRam2010f8c4;
    uRam2010f8c0 = uVar14;
    if (puRam2010f8c4 == (uint *)0x0) {
      puVar4 = (uint *)FUN_0ca4ef40(3,0,0x2cc93fc8,0x2cc93848);
      return puVar4;
    }
    if (puRam2010f8c4 == (uint *)0x0) {
      return (uint *)0x0;
    }
    uVar14 = puRam2010f8c4[5];
    puRam2010f8c4[5] = uVar14 + 1;
    puVar16 = puVar15 + 3;
    puVar8 = (uint *)*puVar16;
    puVar3 = puVar15;
    puVar13 = (uint *)*puVar8;
    puStack_20 = unaff_r4;
    uStack_1c = unaff_r5;
    if (puVar8 != puVar16) {
      do {
        if (((char)puVar8[4] == '\0') && ((code *)puVar8[2] != (code *)0x0)) {
          puVar3 = (uint *)(*(code *)puVar8[2])(0x65,3,puVar8[3]);
        }
        bVar21 = puVar13 != puVar16;
        puVar8 = puVar13;
        puVar13 = (uint *)*puVar13;
      } while (bVar21);
      uVar14 = puVar15[5] - 1;
    }
    puVar15[5] = uVar14;
    if ((int)uVar14 < 1) {
      if ((char)puVar15[6] != '\0') {
        puVar3 = (uint *)puVar15[3];
        puVar13 = (uint *)*puVar3;
        puVar8 = puVar3;
        while (puVar1 = puVar13, puVar8 != puVar16) {
          if ((char)puVar8[4] == '\0') {
            puVar3 = puVar8;
            puVar13 = (uint *)*puVar1;
            puVar8 = puVar1;
          }
          else {
            puVar3 = (uint *)puVar8[1];
            puVar1[1] = (uint)puVar3;
            *puVar3 = *puVar8;
            puVar3 = (uint *)FUN_0ca57f88();
            puVar13 = (uint *)*puVar1;
            puVar8 = puVar1;
          }
        }
        *(undefined1 *)(puVar15 + 6) = 0;
      }
      if (*(char *)((int)puVar15 + 0x19) != '\0') {
        if ((code *)puVar15[2] != (code *)0x0) {
          (*(code *)puVar15[2])(puVar15);
        }
        puVar8 = (uint *)puVar15[3];
        iVar5 = (int)puVar8 - (int)puVar16;
        puVar13 = (uint *)*puVar8;
        puVar3 = puRam20133f48;
        while (puVar1 = puVar13, puRam20133f48 = puVar3, puVar8 != puVar16) {
          puVar3 = (uint *)puVar8[1];
          puVar1[1] = (uint)puVar3;
          *puVar3 = *puVar8;
          FUN_0ca57f88();
          iVar5 = (int)puVar1 - (int)puVar16;
          puVar13 = (uint *)*puVar1;
          puVar3 = puRam20133f48;
          puVar8 = puVar1;
        }
        cVar20 = SBORROW4((int)puVar8,(int)puVar16);
        cVar19 = iVar5 < 0;
        uVar14 = 0x20133f48;
        if (puVar15 == (uint *)0x0) {
          return puVar3;
        }
        iVar5 = FUN_0ca57a5c();
        if (iVar5 == 0) {
          uVar17 = 0xca56dc5;
          uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
          iVar5 = (int)((ulonglong)uVar22 >> 0x20);
          puVar16 = (uint *)uVar22;
          if (cVar19 != cVar20) goto code_r0x0ca56e66;
          puStack_24 = puVar15;
          puVar13 = &uStack_28;
          puVar8 = (uint *)(puVar16[1] & 0xfffffffc);
          uStack_28 = uVar14;
          puStack_20 = puVar3;
          if ((puVar16[1] & 1) == 0) {
            if ((uint *)0xf < puVar8) {
              puVar15 = (uint *)puVar16[3];
              puVar3 = (uint *)puVar15[2];
              if (puVar3 != puVar16) goto LAB_0ca56e2e;
              puVar15 = (uint *)puVar15[1];
              if (puVar8 < (uint *)((uint)puVar15 & 0xfffffffc)) goto LAB_0ca56e36;
              puVar15 = (uint *)puVar3[2];
              if (puVar15 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
              iVar5 = (int)((ulonglong)uVar22 >> 0x20);
              *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + (int)puVar8;
              *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
              puVar4 = *(uint **)((int)uVar22 + 4);
              if (*(uint **)(iVar5 + 0xc) < puVar4) {
                *(uint **)(iVar5 + 0xc) = puVar8;
              }
              return puVar4;
            }
            FUN_0ca3dfe4(0x2ccfdb94,0x49);
          }
          else if ((uint *)0x7 < puVar8) {
            puVar4 = (uint *)(*(int *)(iVar5 + 8) + 1);
            *(uint **)(iVar5 + 8) = puVar4;
            *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + (int)puVar8;
            return puVar4;
          }
          do {
            FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
            FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
            uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
            unaff_r6 = (uint *)puVar15[3];
            cVar19 = SBORROW4((int)unaff_r6,(int)puVar3);
            if (unaff_r6 == puVar3) {
              if (puVar15[1] < 4) goto LAB_0ca56e04;
              puVar15 = (uint *)(puVar15[1] & 0xfffffffc);
              cVar19 = SBORROW4((int)puVar15,(int)puVar8);
              if (puVar8 <= puVar15) goto LAB_0ca56e04;
              FUN_0ca3dfe4(0x2ccfdb94,0x50);
            }
            cVar20 = '\0';
            uVar17 = 0xca56e63;
            uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
            puVar4 = puVar13;
            if (cVar20 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
code_r0x0ca56e66:
            iVar5 = (int)((ulonglong)uVar22 >> 0x20);
            puVar16 = (uint *)uVar22;
            *(undefined4 *)((int)puVar4 + -4) = uVar17;
            *(uint **)((int)puVar4 + -8) = puVar4;
            *(uint **)((int)puVar4 + -0xc) = unaff_r6;
            *(uint **)((int)puVar4 + -0x10) = puVar3;
            *(uint **)((int)puVar4 + -0x14) = puVar15;
            puVar15 = (uint *)0x0;
            puVar13 = (uint *)((int)puVar4 + -0x50);
            *(undefined4 *)((int)puVar4 + -0x4c) = 0;
            *(undefined4 *)((int)puVar4 + -0x48) = 0;
            *(undefined4 *)((int)puVar4 + -0x44) = 0;
            *(undefined4 *)((int)puVar4 + -0x40) = 0;
            *(undefined4 *)((int)puVar4 + -0x3c) = 0;
            *(undefined4 *)((int)puVar4 + -0x38) = 0;
            *(undefined4 *)((int)puVar4 + -0x50) = 0;
            FUN_0ca56f38(iVar5);
            FUN_0ca572b0(iVar5,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
            iVar11 = *(int *)(iVar5 + 0x14);
            *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
            iVar12 = *(int *)(iVar5 + 0x18);
            uVar17 = *(undefined4 *)(iVar5 + 0x164);
            *(int *)((int)puVar4 + -0x50) = iVar11 + 0x170;
            *(int *)((int)puVar4 + -0x38) = iVar12 + 0x170;
            FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar17);
            puVar8 = (uint *)(*(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c));
            cVar19 = SBORROW4((int)puVar8,(int)*(uint **)((int)puVar4 + -0x50));
            *(int *)((int)puVar4 + -0x40) =
                 *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
            *(int *)((int)puVar4 + -0x3c) =
                 *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
            if (puVar8 == *(uint **)((int)puVar4 + -0x50)) {
              uVar14 = *(uint *)((int)puVar4 + -0x4c);
              uVar6 = *(uint *)((int)puVar4 + -0x48);
              uVar7 = *(uint *)((int)puVar4 + -0x44);
              *puVar16 = *(uint *)((int)puVar4 + -0x50);
              puVar16[1] = uVar14;
              puVar16[2] = uVar6;
              puVar16[3] = uVar7;
              uVar14 = *(uint *)((int)puVar4 + -0x3c);
              uVar6 = *(uint *)((int)puVar4 + -0x38);
              puVar16[4] = *(uint *)((int)puVar4 + -0x40);
              puVar16[5] = uVar14;
              puVar16[6] = uVar6;
              return puVar16;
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
              puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
              return puVar4;
            }
          } while( true );
        }
        if ((puVar3[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
          iVar5 = FUN_0ca42594(puVar3);
          if (iVar5 < 0) {
            uVar6 = 0;
            puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
          }
          else {
            FUN_0ca5690c(puVar3,puVar15);
            uVar6 = puVar15[-1];
            unaff_r6 = (uint *)(uVar6 & 1);
            if (unaff_r6 == (uint *)0x0) {
              func_0x0cbbb510(&uStack_38,0,0x20);
              FUN_0c9e8620(0,&uStack_38,8,0);
              uVar14 = 0x2ce28000;
              FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar15,uStack_38,uStack_34,uStack_30,
                           uStack_2c,uStack_28,puStack_24,puStack_20,uStack_1c);
              iVar5 = FUN_0ca42720(puVar3);
              if (iVar5 < 0) goto LAB_0ca56cc4;
              puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
              return puVar4;
            }
            puVar15[-1] = uVar6 & 0xfffffffe;
            uVar6 = uVar6 & 0xfffffffc;
            puVar4 = puVar15 + -2;
            puVar3[7] = puVar3[7] - uVar6;
            puVar16 = (uint *)((int)puVar4 + uVar6);
            uVar14 = puVar16[1];
            if ((int)(uVar14 << 0x1e) < 0) goto LAB_0ca56cce;
            unaff_r6 = (uint *)(uVar14 << 0x1f);
            if ((int)unaff_r6 < 0) {
              *puVar16 = uVar6;
              puVar16[1] = uVar14 | 2;
            }
            else {
              uVar14 = uVar14 & 0xfffffffc;
              unaff_r6 = (uint *)((int)puVar16 + uVar14);
              if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
              if (*(uint *)((int)puVar16 + uVar14) != uVar14) goto LAB_0ca56cd8;
              uVar7 = puVar16[3];
              if (uVar7 == 0) goto LAB_0ca56d04;
              uVar10 = puVar16[2];
              *(uint *)(uVar7 + 8) = uVar10;
              if (uVar10 != 0) {
                *(uint *)(uVar10 + 0xc) = puVar16[3];
              }
              uVar6 = uVar6 + uVar14;
              puVar15[-1] = puVar15[-1] & 3 | uVar6;
              *unaff_r6 = uVar6;
              puVar16 = unaff_r6;
            }
            if ((int)(puVar15[-1] << 0x1e) < 0) {
              puVar4 = (uint *)((int)puVar4 - puVar15[-2]);
              uVar14 = puVar4[1];
              unaff_r6 = (uint *)(uVar14 << 0x1f);
              if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
              if (puVar15[-2] != (uVar14 & 0xfffffffc)) goto LAB_0ca56ce2;
              uVar7 = puVar4[3];
              if (uVar7 == 0) goto LAB_0ca56d0c;
              uVar10 = puVar4[2];
              *(uint *)(uVar7 + 8) = uVar10;
              if (uVar10 != 0) {
                *(uint *)(uVar10 + 0xc) = puVar4[3];
              }
              uVar6 = uVar6 + (uVar14 & 0xfffffffc);
              puVar4[1] = puVar4[1] & 3 | uVar6;
              *puVar16 = uVar6;
            }
            uVar6 = puVar4[1];
            uVar7 = uVar6 & 0xfffffffc;
            uVar14 = uVar6;
            if (uVar7 < 0x10) goto LAB_0ca56cec;
            uVar14 = uVar6 << 0x1f;
            if ((int)uVar14 < 0) goto LAB_0ca56cf8;
            if (uVar7 < 0x400000) {
              iVar11 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
              iVar5 = iVar11 + 0x2c;
            }
            else {
              iVar5 = 0x14c;
              iVar11 = 0x120;
            }
            uVar14 = iVar11 + (int)puVar3;
            uVar22 = CONCAT44(iVar5 + (int)puVar3,puVar4);
            uVar10 = iVar5 + (int)puVar3;
            uVar2 = *(uint *)(uVar14 + 0x34);
            if (*(uint *)(uVar14 + 0x34) == 0) {
              uVar7 = 0;
              goto LAB_0ca56d14;
            }
            do {
              uVar6 = uVar2;
              uVar14 = *(uint *)(uVar6 + 4);
              if ((uVar14 == 0) || (uVar14 = uVar14 & 0xfffffffc, uVar7 <= uVar14)) {
                *(uint **)(uVar10 + 8) = puVar4;
                puVar4[2] = uVar6;
                puVar4[3] = uVar10;
                *(uint **)(uVar6 + 0xc) = puVar4;
                goto LAB_0ca56be2;
              }
              uVar14 = *(uint *)(uVar6 + 8);
              uVar10 = uVar6;
              uVar2 = uVar14;
            } while (uVar14 != 0);
          }
          *(uint **)(uVar6 + 8) = puVar4;
          puVar4[2] = uVar14;
          puVar4[3] = uVar6;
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
            uVar7 = 0;
            FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
            FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
            uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
            iVar5 = (int)uVar22;
            *(int *)(uVar14 + 0x34) = iVar5;
            *(uint *)(iVar5 + 8) = uVar7;
            *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
          }
        }
        return puVar4;
      }
    }
    return puVar3;
  }
  return param_1;
}


