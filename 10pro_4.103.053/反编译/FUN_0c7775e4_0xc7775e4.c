// FUN_0c7775e4 @ 0xc7775e4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

undefined4 * FUN_0c7775e4(undefined4 *param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined1 *puVar12;
  undefined4 unaff_r4;
  int iVar13;
  undefined4 unaff_r5;
  uint *puVar14;
  uint *unaff_r6;
  uint *puVar15;
  int *piVar16;
  uint *puVar17;
  undefined1 **ppuVar18;
  undefined1 **ppuVar19;
  uint uVar20;
  undefined4 uVar21;
  char cVar22;
  char cVar23;
  undefined8 uVar24;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint *puStack_40;
  undefined1 *puStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  
  if ((param_2 != 0) || (param_3 == 0)) {
    puVar3 = (undefined4 *)FUN_0ca4ef40(6,0,0x2cc8ec4c,0x2cca1904,0x2cddd1dc);
    return puVar3;
  }
  if ((int)param_1 - 1U < 0x2712) {
    puVar2 = (undefined1 *)FUN_0ca57fd4(100);
    if (puVar2 != (undefined1 *)0x0) {
      piVar16 = (int *)0x2cddd25c;
      *puVar2 = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      puStack_30 = (undefined4 *)0x0;
      uStack_2c = 0;
      puStack_54 = param_1;
      do {
        while( true ) {
          piVar16 = piVar16 + 1;
          iVar13 = *piVar16;
          uStack_38 = uStack_38 & 0xffffff00;
          if (iVar13 != 0xb) break;
          iVar13 = FUN_0c7a03ac(param_3,0xb);
          if (iVar13 == 0) {
            FUN_0ca46938(&uStack_38,0x10,0x2cc8eca0,0);
          }
          else {
            puVar3 = (undefined4 *)FUN_0c7a27f4(param_3,0xb);
            if (puVar3 == (undefined4 *)0x0) {
              FUN_0ca46938(&uStack_38,0x10,0x2cc8ecb0,0);
            }
            else {
              uStack_48 = FUN_0c7a0e3c(puVar3,*puVar3,4);
              FUN_0ca46938(&uStack_38,0x10,0x2cc8eca8);
            }
          }
LAB_0c777662:
          FUN_0ca4ee80(puVar2,&uStack_38);
          if (piVar16 == (int *)0x2cddd278) goto LAB_0c7776a8;
        }
        puVar3 = (undefined4 *)FUN_0c7a03ac(param_3,iVar13);
        if (puVar3 != (undefined4 *)0x0) {
          iVar9 = FUN_0c7a0850();
          if (iVar9 == 0) {
            FUN_0ca46938(&uStack_38,0x10,0x2cc8ecb0,0);
          }
          else {
            if (iVar13 == 0xe) {
              uVar21 = 1;
            }
            else if (iVar13 == 6) {
              uVar21 = FUN_0c7a11d4(param_3);
            }
            else {
              uVar21 = FUN_0c7a0e3c(puVar3,*puVar3,4);
              uStack_44 = uVar21;
            }
            FUN_0ca46938(&uStack_38,0x10,0x2cc8eca8,uVar21);
          }
          goto LAB_0c777662;
        }
        FUN_0ca46938(&uStack_38,0x10,0x2cc8eca0,0);
        FUN_0ca4ee80(puVar2,&uStack_38);
      } while (piVar16 != (int *)0x2cddd278);
LAB_0c7776a8:
      uStack_4c = (undefined1 *)((uint)uStack_4c._3_1_ << 0x18);
      FUN_0ca480a8(puStack_54,&uStack_4c,10);
      puStack_40 = &uStack_4c;
      puStack_3c = puVar2;
      uVar24 = FUN_0ca4fa14(0);
      FUN_0c8fa818(0x3b,2,(int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,&puStack_40,2);
      puVar14 = puRam20133f48;
      cVar23 = SCARRY4((int)&uStack_58,0x34);
      cVar22 = (int)&stack0xffffffdc < 0;
      puVar12 = (undefined1 *)0x20133f48;
      if (puVar2 == (undefined1 *)0x0) {
        return puRam20133f48;
      }
      ppuVar19 = (undefined1 **)&stack0xfffffff0;
      iVar13 = FUN_0ca57a5c();
      if (iVar13 == 0) {
        uVar21 = 0xca56dc5;
        uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar13 = (int)((ulonglong)uVar24 >> 0x20);
        puVar15 = (uint *)uVar24;
        if (cVar22 != cVar23) goto code_r0x0ca56e66;
        ppuVar18 = &puStack_28;
        puVar4 = (undefined1 *)(puVar15[1] & 0xfffffffc);
        puStack_28 = puVar12;
        if ((puVar15[1] & 1) == 0) {
          if ((undefined1 *)0xf < puVar4) {
            puVar2 = (undefined1 *)puVar15[3];
            puVar14 = *(uint **)(puVar2 + 8);
            if (puVar14 != puVar15) goto LAB_0ca56e2e;
            puVar2 = *(undefined1 **)(puVar2 + 4);
            if (puVar4 < (undefined1 *)((uint)puVar2 & 0xfffffffc)) goto LAB_0ca56e36;
            puVar2 = (undefined1 *)puVar14[2];
            if (puVar2 != (undefined1 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar13 = (int)((ulonglong)uVar24 >> 0x20);
            *(undefined1 **)(iVar13 + 0x14) = puVar4 + *(int *)(iVar13 + 0x14);
            *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
            puVar3 = *(undefined4 **)((int)uVar24 + 4);
            if (*(undefined4 **)(iVar13 + 0xc) < puVar3) {
              *(undefined1 **)(iVar13 + 0xc) = puVar4;
            }
            return puVar3;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if ((undefined1 *)0x7 < puVar4) {
          puVar3 = (undefined4 *)(*(int *)(iVar13 + 8) + 1);
          *(undefined4 **)(iVar13 + 8) = puVar3;
          *(undefined1 **)(iVar13 + 0x10) = puVar4 + *(int *)(iVar13 + 0x10);
          return puVar3;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar24 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = *(uint **)(puVar2 + 0xc);
          cVar22 = SBORROW4((int)unaff_r6,(int)puVar14);
          if (unaff_r6 == puVar14) {
            if (*(uint *)(puVar2 + 4) < 4) goto LAB_0ca56e04;
            puVar2 = (undefined1 *)(*(uint *)(puVar2 + 4) & 0xfffffffc);
            cVar22 = SBORROW4((int)puVar2,(int)puVar4);
            if (puVar4 <= puVar2) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar23 = '\0';
          uVar21 = 0xca56e63;
          uVar24 = FUN_0ca3dfe4(0x2ccfdb94);
          ppuVar19 = ppuVar18;
          if (cVar23 != cVar22) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar13 = (int)((ulonglong)uVar24 >> 0x20);
          puVar3 = (undefined4 *)uVar24;
          *(undefined4 *)((int)ppuVar19 + -4) = uVar21;
          *(undefined1 ***)((int)ppuVar19 + -8) = ppuVar19;
          *(uint **)((int)ppuVar19 + -0xc) = unaff_r6;
          *(uint **)((int)ppuVar19 + -0x10) = puVar14;
          *(undefined1 **)((int)ppuVar19 + -0x14) = puVar2;
          puVar2 = (undefined1 *)0x0;
          ppuVar18 = (undefined1 **)((int)ppuVar19 + -0x50);
          *(undefined4 *)((int)ppuVar19 + -0x4c) = 0;
          *(undefined4 *)((int)ppuVar19 + -0x48) = 0;
          *(undefined4 *)((int)ppuVar19 + -0x44) = 0;
          *(undefined4 *)((int)ppuVar19 + -0x40) = 0;
          *(undefined4 *)((int)ppuVar19 + -0x3c) = 0;
          *(undefined4 *)((int)ppuVar19 + -0x38) = 0;
          *(undefined4 *)((int)ppuVar19 + -0x50) = 0;
          FUN_0ca56f38(iVar13);
          FUN_0ca572b0(iVar13,0xca56dc9,(undefined1 *)((int)ppuVar19 + -0x50));
          iVar9 = *(int *)(iVar13 + 0x14);
          *(int *)((int)ppuVar19 + -0x40) = *(int *)((int)ppuVar19 + -0x40) + 0x170;
          iVar10 = *(int *)(iVar13 + 0x18);
          uVar21 = *(undefined4 *)(iVar13 + 0x164);
          *(int *)((int)ppuVar19 + -0x50) = iVar9 + 0x170;
          *(int *)((int)ppuVar19 + -0x38) = iVar10 + 0x170;
          FUN_0ca56148((undefined1 *)((int)ppuVar19 + -0x34),uVar21);
          puVar4 = (undefined1 *)(*(int *)((int)ppuVar19 + -0x40) + *(int *)((int)ppuVar19 + -0x3c))
          ;
          cVar22 = SBORROW4((int)puVar4,(int)*(undefined1 **)((int)ppuVar19 + -0x50));
          *(int *)((int)ppuVar19 + -0x40) =
               *(int *)((int)ppuVar19 + -0x40) - *(int *)((int)ppuVar19 + -0x20);
          *(int *)((int)ppuVar19 + -0x3c) =
               *(int *)((int)ppuVar19 + -0x20) + *(int *)((int)ppuVar19 + -0x3c);
          if (puVar4 == *(undefined1 **)((int)ppuVar19 + -0x50)) {
            uVar21 = *(undefined4 *)((int)ppuVar19 + -0x4c);
            uVar8 = *(undefined4 *)((int)ppuVar19 + -0x48);
            uVar11 = *(undefined4 *)((int)ppuVar19 + -0x44);
            *puVar3 = *(undefined4 *)((int)ppuVar19 + -0x50);
            puVar3[1] = uVar21;
            puVar3[2] = uVar8;
            puVar3[3] = uVar11;
            uVar21 = *(undefined4 *)((int)ppuVar19 + -0x3c);
            uVar8 = *(undefined4 *)((int)ppuVar19 + -0x38);
            puVar3[4] = *(undefined4 *)((int)ppuVar19 + -0x40);
            puVar3[5] = uVar21;
            puVar3[6] = uVar8;
            return puVar3;
          }
          uVar8 = 0xca56ef3;
          uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar14 = (uint *)0x0;
          if (cVar22 == '\0') {
            *(undefined4 *)((int)ppuVar19 + -0x54) = uVar8;
            *(undefined1 **)((int)ppuVar19 + -0x58) = (undefined1 *)((int)ppuVar19 + -0x50);
            *(undefined4 *)((int)ppuVar19 + -0x5c) = 0;
            FUN_0ca5553c(uVar21,(undefined1 *)((int)ppuVar19 + -0x7c));
            *(undefined4 *)((int)ppuVar19 + -0x88) = *(undefined4 *)((int)ppuVar19 + -0x6c);
            *(undefined4 *)((int)ppuVar19 + -0x8c) = *(undefined4 *)((int)ppuVar19 + -0x78);
            *(undefined4 *)((int)ppuVar19 + -0x90) = *(undefined4 *)((int)ppuVar19 + -0x74);
            *(undefined4 *)((int)ppuVar19 + -0x94) = *(undefined4 *)((int)ppuVar19 + -0x7c);
            *(undefined4 *)((int)ppuVar19 + -0x98) = *(undefined4 *)((int)ppuVar19 + -0x70);
            puVar3 = (undefined4 *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar3;
          }
        } while( true );
      }
      if ((puVar14[0x59] == 0) || (puVar3 = (undefined4 *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
        iVar13 = FUN_0ca42594(puVar14);
        if (iVar13 < 0) {
          puVar2 = (undefined1 *)0x0;
          puVar4 = (undefined1 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar14,puVar2);
          uVar5 = *(uint *)(puVar2 + -4);
          puVar15 = (uint *)(uVar5 & 1);
          if (puVar15 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            puVar12 = (undefined1 *)0x2ce28000;
            uStack_4c = puStack_28;
            uStack_50 = uStack_2c;
            puStack_54 = puStack_30;
            uStack_58 = uStack_34;
            uStack_48 = unaff_r4;
            uStack_44 = unaff_r5;
            puStack_40 = unaff_r6;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar2,uStack_38);
            iVar13 = FUN_0ca42720(puVar14);
            if (iVar13 < 0) goto LAB_0ca56cc4;
            puVar3 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar3;
          }
          *(uint *)(puVar2 + -4) = uVar5 & 0xfffffffe;
          puVar6 = (undefined1 *)(uVar5 & 0xfffffffc);
          puVar4 = puVar2 + -8;
          puVar14[7] = puVar14[7] - (int)puVar6;
          puVar17 = (uint *)(puVar4 + (int)puVar6);
          puVar12 = (undefined1 *)puVar17[1];
          unaff_r6 = puVar15;
          if ((int)puVar12 << 0x1e < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)((int)puVar12 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar17 = (uint)puVar6;
            puVar17[1] = (uint)puVar12 | 2;
          }
          else {
            puVar12 = (undefined1 *)((uint)puVar12 & 0xfffffffc);
            unaff_r6 = (uint *)((int)puVar17 + (int)puVar12);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(undefined1 **)((int)puVar17 + (int)puVar12) != puVar12) goto LAB_0ca56cd8;
            uVar5 = puVar17[3];
            if (uVar5 == 0) goto LAB_0ca56d04;
            uVar20 = puVar17[2];
            *(uint *)(uVar5 + 8) = uVar20;
            if (uVar20 != 0) {
              *(uint *)(uVar20 + 0xc) = puVar17[3];
            }
            puVar6 = puVar6 + (int)puVar12;
            *(uint *)(puVar2 + -4) = *(uint *)(puVar2 + -4) & 3 | (uint)puVar6;
            *unaff_r6 = (uint)puVar6;
            puVar17 = unaff_r6;
          }
          if (*(int *)(puVar2 + -4) << 0x1e < 0) {
            puVar4 = puVar4 + -*(uint *)(puVar2 + -8);
            puVar12 = *(undefined1 **)(puVar4 + 4);
            unaff_r6 = (uint *)((int)puVar12 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (*(uint *)(puVar2 + -8) != ((uint)puVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar5 = *(uint *)(puVar4 + 0xc);
            if (uVar5 == 0) goto LAB_0ca56d0c;
            iVar13 = *(int *)(puVar4 + 8);
            *(int *)(uVar5 + 8) = iVar13;
            if (iVar13 != 0) {
              *(undefined4 *)(iVar13 + 0xc) = *(undefined4 *)(puVar4 + 0xc);
            }
            *(uint *)(puVar4 + 4) =
                 *(uint *)(puVar4 + 4) & 3 | (uint)(puVar6 + ((uint)puVar12 & 0xfffffffc));
            *puVar17 = (uint)(puVar6 + ((uint)puVar12 & 0xfffffffc));
          }
          puVar2 = *(undefined1 **)(puVar4 + 4);
          puVar6 = (undefined1 *)((uint)puVar2 & 0xfffffffc);
          puVar12 = puVar2;
          if (puVar6 < (undefined1 *)0x10) goto LAB_0ca56cec;
          puVar12 = (undefined1 *)((int)puVar2 << 0x1f);
          if ((int)puVar12 < 0) goto LAB_0ca56cf8;
          if (puVar6 < (undefined1 *)0x400000) {
            iVar9 = (0x1f - LZCOUNT((uint)puVar2 >> 4)) * 0x10;
            iVar13 = iVar9 + 0x2c;
          }
          else {
            iVar13 = 0x14c;
            iVar9 = 0x120;
          }
          puVar12 = (undefined1 *)(iVar9 + (int)puVar14);
          uVar24 = CONCAT44((undefined1 *)(iVar13 + (int)puVar14),puVar4);
          puVar7 = (undefined1 *)(iVar13 + (int)puVar14);
          puVar1 = *(undefined1 **)(puVar12 + 0x34);
          if (*(undefined1 **)(puVar12 + 0x34) == (undefined1 *)0x0) {
            uVar5 = 0;
            goto LAB_0ca56d14;
          }
          do {
            puVar2 = puVar1;
            puVar12 = *(undefined1 **)(puVar2 + 4);
            if ((puVar12 == (undefined1 *)0x0) ||
               (puVar12 = (undefined1 *)((uint)puVar12 & 0xfffffffc), puVar6 <= puVar12)) {
              *(undefined1 **)(puVar7 + 8) = puVar4;
              *(undefined1 **)(puVar4 + 8) = puVar2;
              *(undefined1 **)(puVar4 + 0xc) = puVar7;
              *(undefined1 **)(puVar2 + 0xc) = puVar4;
              goto LAB_0ca56be2;
            }
            puVar12 = *(undefined1 **)(puVar2 + 8);
            puVar7 = puVar2;
            puVar1 = puVar12;
          } while (puVar12 != (undefined1 *)0x0);
        }
        *(undefined1 **)(puVar2 + 8) = puVar4;
        *(undefined1 **)(puVar4 + 8) = puVar12;
        *(undefined1 **)(puVar4 + 0xc) = puVar2;
LAB_0ca56be2:
        while (puVar3 = (undefined4 *)FUN_0ca42720(puVar14), (int)puVar3 < 0) {
          FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
          puVar15 = unaff_r6;
LAB_0ca56cc4:
          FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar15);
          unaff_r6 = puVar15;
LAB_0ca56cce:
          FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
          FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
          FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
          FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
          uVar5 = 0;
          FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
          FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
          uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar13 = (int)uVar24;
          *(int *)(puVar12 + 0x34) = iVar13;
          *(uint *)(iVar13 + 8) = uVar5;
          *(int *)(iVar13 + 0xc) = (int)((ulonglong)uVar24 >> 0x20);
        }
      }
      return puVar3;
    }
    param_1 = (undefined4 *)FUN_0ca4ef40(3,0,0x2cc8ec84,0x2cca1904,0x2cddd1dc);
  }
  return param_1;
}


