// FUN_0c8ef64c @ 0xc8ef64c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c8ef64c(char *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint uVar9;
  int iVar10;
  undefined1 *puVar11;
  int iVar12;
  undefined1 *puVar13;
  int unaff_r5;
  undefined1 *puVar14;
  uint *unaff_r6;
  undefined1 **ppuVar15;
  undefined1 **ppuVar16;
  uint uVar17;
  undefined4 uVar18;
  char cVar19;
  char cVar20;
  undefined8 uVar21;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  char *pcStack_2c;
  undefined1 *puStack_28;
  uint uStack_24;
  uint *puStack_20;
  
  if (param_1 == (char *)0x0) {
    FUN_0ca3dfe4(0x2ccd1960,0x1c2,0);
  }
  else if (*param_1 == '\0') {
    param_4 = (uint)(byte)param_1[4];
    cVar20 = SBORROW4(param_4,1);
    if (param_4 == 1) {
      puStack_20 = *(uint **)(param_1 + 0x10c);
      cVar19 = '\0';
      uVar2 = FUN_0c912ecc(uRam20118284,10,*(undefined4 *)(param_1 + 8),
                           *(undefined4 *)(param_1 + 0x110));
      uVar3 = *(uint *)(param_1 + 8);
      *(undefined4 *)(param_1 + 0x114) = uVar2;
      puVar5 = puRam20133f48;
      puVar13 = (undefined1 *)0x20133f48;
      if (uVar3 == 0) {
        return puRam20133f48;
      }
      ppuVar16 = (undefined1 **)&stack0xfffffff0;
      iVar6 = FUN_0ca57a5c();
      if (iVar6 == 0) {
        uVar2 = 0xca56dc5;
        uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar6 = (int)((ulonglong)uVar21 >> 0x20);
        puVar4 = (uint *)uVar21;
        if (cVar19 != cVar20) goto code_r0x0ca56e66;
        puStack_20 = puVar5;
        ppuVar15 = &puStack_28;
        uVar7 = puVar4[1] & 0xfffffffc;
        puStack_28 = puVar13;
        uStack_24 = uVar3;
        if ((puVar4[1] & 1) == 0) {
          if (0xf < uVar7) {
            uVar3 = puVar4[3];
            puVar5 = *(uint **)(uVar3 + 8);
            if (puVar5 != puVar4) goto LAB_0ca56e2e;
            uVar3 = *(uint *)(uVar3 + 4);
            if (uVar7 < (uVar3 & 0xfffffffc)) goto LAB_0ca56e36;
            uVar3 = puVar5[2];
            if (uVar3 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar6 = (int)((ulonglong)uVar21 >> 0x20);
            *(uint *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + uVar7;
            *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
            puVar5 = *(uint **)((int)uVar21 + 4);
            if (*(uint **)(iVar6 + 0xc) < puVar5) {
              *(uint *)(iVar6 + 0xc) = uVar7;
            }
            return puVar5;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if (7 < uVar7) {
          puVar5 = (uint *)(*(int *)(iVar6 + 8) + 1);
          *(uint **)(iVar6 + 8) = puVar5;
          *(uint *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + uVar7;
          return puVar5;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = *(uint **)(uVar3 + 0xc);
          cVar20 = SBORROW4((int)unaff_r6,(int)puVar5);
          if (unaff_r6 == puVar5) {
            if (*(uint *)(uVar3 + 4) < 4) goto LAB_0ca56e04;
            uVar3 = *(uint *)(uVar3 + 4) & 0xfffffffc;
            cVar20 = SBORROW4(uVar3,uVar7);
            if (uVar7 <= uVar3) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar19 = '\0';
          uVar2 = 0xca56e63;
          uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
          ppuVar16 = ppuVar15;
          if (cVar19 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar6 = (int)((ulonglong)uVar21 >> 0x20);
          puVar4 = (uint *)uVar21;
          *(undefined4 *)((int)ppuVar16 + -4) = uVar2;
          *(undefined1 ***)((int)ppuVar16 + -8) = ppuVar16;
          *(uint **)((int)ppuVar16 + -0xc) = unaff_r6;
          *(uint **)((int)ppuVar16 + -0x10) = puVar5;
          *(uint *)((int)ppuVar16 + -0x14) = uVar3;
          ppuVar15 = (undefined1 **)((int)ppuVar16 + -0x50);
          *(undefined4 *)((int)ppuVar16 + -0x4c) = 0;
          *(undefined4 *)((int)ppuVar16 + -0x48) = 0;
          *(undefined4 *)((int)ppuVar16 + -0x44) = 0;
          *(undefined4 *)((int)ppuVar16 + -0x40) = 0;
          *(undefined4 *)((int)ppuVar16 + -0x3c) = 0;
          *(undefined4 *)((int)ppuVar16 + -0x38) = 0;
          *(undefined4 *)((int)ppuVar16 + -0x50) = 0;
          FUN_0ca56f38(iVar6);
          FUN_0ca572b0(iVar6,0xca56dc9,(undefined1 *)((int)ppuVar16 + -0x50));
          iVar10 = *(int *)(iVar6 + 0x14);
          *(int *)((int)ppuVar16 + -0x40) = *(int *)((int)ppuVar16 + -0x40) + 0x170;
          iVar12 = *(int *)(iVar6 + 0x18);
          uVar2 = *(undefined4 *)(iVar6 + 0x164);
          *(int *)((int)ppuVar16 + -0x50) = iVar10 + 0x170;
          *(int *)((int)ppuVar16 + -0x38) = iVar12 + 0x170;
          FUN_0ca56148((undefined1 *)((int)ppuVar16 + -0x34),uVar2);
          uVar7 = *(int *)((int)ppuVar16 + -0x40) + *(int *)((int)ppuVar16 + -0x3c);
          cVar20 = SBORROW4(uVar7,*(uint *)((int)ppuVar16 + -0x50));
          *(int *)((int)ppuVar16 + -0x40) =
               *(int *)((int)ppuVar16 + -0x40) - *(int *)((int)ppuVar16 + -0x20);
          *(int *)((int)ppuVar16 + -0x3c) =
               *(int *)((int)ppuVar16 + -0x20) + *(int *)((int)ppuVar16 + -0x3c);
          if (uVar7 == *(uint *)((int)ppuVar16 + -0x50)) {
            uVar3 = *(uint *)((int)ppuVar16 + -0x4c);
            uVar7 = *(uint *)((int)ppuVar16 + -0x48);
            uVar9 = *(uint *)((int)ppuVar16 + -0x44);
            *puVar4 = *(uint *)((int)ppuVar16 + -0x50);
            puVar4[1] = uVar3;
            puVar4[2] = uVar7;
            puVar4[3] = uVar9;
            uVar3 = *(uint *)((int)ppuVar16 + -0x3c);
            uVar7 = *(uint *)((int)ppuVar16 + -0x38);
            puVar4[4] = *(uint *)((int)ppuVar16 + -0x40);
            puVar4[5] = uVar3;
            puVar4[6] = uVar7;
            return puVar4;
          }
          uVar18 = 0xca56ef3;
          uVar2 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar5 = (uint *)0x0;
          uVar3 = 0;
          if (cVar20 == '\0') {
            *(undefined4 *)((int)ppuVar16 + -0x54) = uVar18;
            *(undefined1 **)((int)ppuVar16 + -0x58) = (undefined1 *)((int)ppuVar16 + -0x50);
            *(undefined4 *)((int)ppuVar16 + -0x5c) = 0;
            FUN_0ca5553c(uVar2,(undefined1 *)((int)ppuVar16 + -0x7c));
            *(undefined4 *)((int)ppuVar16 + -0x88) = *(undefined4 *)((int)ppuVar16 + -0x6c);
            *(undefined4 *)((int)ppuVar16 + -0x8c) = *(undefined4 *)((int)ppuVar16 + -0x78);
            *(undefined4 *)((int)ppuVar16 + -0x90) = *(undefined4 *)((int)ppuVar16 + -0x74);
            *(undefined4 *)((int)ppuVar16 + -0x94) = *(undefined4 *)((int)ppuVar16 + -0x7c);
            *(undefined4 *)((int)ppuVar16 + -0x98) = *(undefined4 *)((int)ppuVar16 + -0x70);
            puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar5;
          }
        } while( true );
      }
      if ((puVar5[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
        iVar6 = FUN_0ca42594(puVar5);
        if (iVar6 < 0) {
          puVar11 = (undefined1 *)0x0;
          iVar6 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar5,uVar3);
          uVar7 = *(uint *)(uVar3 - 4);
          unaff_r6 = (uint *)(uVar7 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            puVar13 = (undefined1 *)0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar3,uStack_38,uStack_34,uStack_30,
                         pcStack_2c,puStack_28,uStack_24,puStack_20,0xc8ef3ad);
            iVar6 = FUN_0ca42720(puVar5);
            if (iVar6 < 0) goto LAB_0ca56cc4;
            puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar5;
          }
          *(uint *)(uVar3 - 4) = uVar7 & 0xfffffffe;
          uVar7 = uVar7 & 0xfffffffc;
          iVar6 = uVar3 - 8;
          puVar5[7] = puVar5[7] - uVar7;
          puVar4 = (uint *)(uVar7 + iVar6);
          puVar13 = (undefined1 *)puVar4[1];
          if ((int)puVar13 << 0x1e < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)((int)puVar13 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar4 = uVar7;
            puVar4[1] = (uint)puVar13 | 2;
          }
          else {
            puVar13 = (undefined1 *)((uint)puVar13 & 0xfffffffc);
            unaff_r6 = (uint *)((int)puVar4 + (int)puVar13);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(undefined1 **)((int)puVar4 + (int)puVar13) != puVar13) goto LAB_0ca56cd8;
            uVar9 = puVar4[3];
            if (uVar9 == 0) goto LAB_0ca56d04;
            uVar17 = puVar4[2];
            *(uint *)(uVar9 + 8) = uVar17;
            if (uVar17 != 0) {
              *(uint *)(uVar17 + 0xc) = puVar4[3];
            }
            uVar7 = uVar7 + (int)puVar13;
            *(uint *)(uVar3 - 4) = *(uint *)(uVar3 - 4) & 3 | uVar7;
            *unaff_r6 = uVar7;
            puVar4 = unaff_r6;
          }
          if (*(int *)(uVar3 - 4) << 0x1e < 0) {
            iVar6 = iVar6 - *(uint *)(uVar3 - 8);
            puVar13 = *(undefined1 **)(iVar6 + 4);
            unaff_r6 = (uint *)((int)puVar13 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (*(uint *)(uVar3 - 8) != ((uint)puVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar9 = *(uint *)(iVar6 + 0xc);
            if (uVar9 == 0) goto LAB_0ca56d0c;
            iVar10 = *(int *)(iVar6 + 8);
            *(int *)(uVar9 + 8) = iVar10;
            if (iVar10 != 0) {
              *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(iVar6 + 0xc);
            }
            uVar7 = uVar7 + ((uint)puVar13 & 0xfffffffc);
            *(uint *)(iVar6 + 4) = *(uint *)(iVar6 + 4) & 3 | uVar7;
            *puVar4 = uVar7;
          }
          puVar11 = *(undefined1 **)(iVar6 + 4);
          puVar14 = (undefined1 *)((uint)puVar11 & 0xfffffffc);
          puVar13 = puVar11;
          if (puVar14 < (undefined1 *)0x10) goto LAB_0ca56cec;
          puVar13 = (undefined1 *)((int)puVar11 << 0x1f);
          if ((int)puVar13 < 0) goto LAB_0ca56cf8;
          if (puVar14 < (undefined1 *)0x400000) {
            iVar12 = (0x1f - LZCOUNT((uint)puVar11 >> 4)) * 0x10;
            iVar10 = iVar12 + 0x2c;
          }
          else {
            iVar10 = 0x14c;
            iVar12 = 0x120;
          }
          puVar13 = (undefined1 *)(iVar12 + (int)puVar5);
          uVar21 = CONCAT44((undefined1 *)(iVar10 + (int)puVar5),iVar6);
          puVar8 = (undefined1 *)(iVar10 + (int)puVar5);
          puVar1 = *(undefined1 **)(puVar13 + 0x34);
          if (*(undefined1 **)(puVar13 + 0x34) == (undefined1 *)0x0) {
            uVar9 = 0;
            goto LAB_0ca56d14;
          }
          do {
            puVar11 = puVar1;
            puVar13 = *(undefined1 **)(puVar11 + 4);
            if ((puVar13 == (undefined1 *)0x0) ||
               (puVar13 = (undefined1 *)((uint)puVar13 & 0xfffffffc), puVar14 <= puVar13)) {
              *(int *)(puVar8 + 8) = iVar6;
              *(undefined1 **)(iVar6 + 8) = puVar11;
              *(undefined1 **)(iVar6 + 0xc) = puVar8;
              *(int *)(puVar11 + 0xc) = iVar6;
              goto LAB_0ca56be2;
            }
            puVar13 = *(undefined1 **)(puVar11 + 8);
            puVar8 = puVar11;
            puVar1 = puVar13;
          } while (puVar13 != (undefined1 *)0x0);
        }
        *(int *)(puVar11 + 8) = iVar6;
        *(undefined1 **)(iVar6 + 8) = puVar13;
        *(undefined1 **)(iVar6 + 0xc) = puVar11;
LAB_0ca56be2:
        while (puVar4 = (uint *)FUN_0ca42720(puVar5), (int)puVar4 < 0) {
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
          *(int *)(puVar13 + 0x34) = iVar6;
          *(uint *)(iVar6 + 8) = uVar9;
          *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
        }
      }
      return puVar4;
    }
    goto FUN_0c8eeb8c;
  }
  FUN_0ca3dfe4(0x2ccd1960,0x1c3,0);
FUN_0c8eeb8c:
  uVar2 = 0xc8ef6b1;
  iVar6 = FUN_0ca3dfe4(0x2ccd1960,0x1c4);
  UnsignedSaturate((int)&puStack_20 >> 2,0xe);
  UnsignedDoesSaturate((int)&puStack_20 >> 2,0xe);
  *(short *)(iVar6 + 0x14) = (short)param_1;
  iVar6 = *(int *)(param_1 + unaff_r5 + 0x124);
  if (iVar6 == 0) {
    return (uint *)0xffffffea;
  }
  uStack_30 = param_4;
  pcStack_2c = param_1;
  puStack_28 = &stack0xfffffff0;
  uStack_24 = uVar2;
  if ((*(char *)(iVar6 + 8) == '\x03') && (*(int *)(iVar6 + 0x10) != 0)) {
    FUN_0ca57f88();
  }
  FUN_0ca57f88(iVar6);
  return (uint *)0x0;
}


