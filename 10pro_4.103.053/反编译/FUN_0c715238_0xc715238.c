// FUN_0c715238 @ 0xc715238  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c715238(undefined4 param_1,uint *param_2,char *param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined2 *puVar3;
  uint *puVar4;
  undefined2 *puVar5;
  uint *puVar6;
  uint *puVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined1 *unaff_r4;
  int *piVar14;
  uint *unaff_r6;
  uint *puVar15;
  uint uVar16;
  undefined4 uVar17;
  char cVar18;
  char cVar19;
  undefined8 uVar20;
  undefined2 uStack_1b4;
  undefined4 uStack_1b2;
  undefined4 uStack_1ae;
  undefined4 uStack_1aa;
  undefined4 uStack_1a6;
  undefined4 uStack_1a2;
  undefined1 auStack_19c [16];
  undefined4 *puStack_18c;
  undefined4 auStack_178 [2];
  undefined2 uStack_170;
  int iStack_168;
  undefined2 *puStack_164;
  undefined2 *puStack_160;
  undefined2 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined2 *puStack_48;
  uint *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  
  if (*param_3 == '\x02') {
    piVar14 = *(int **)(param_3 + 0x10);
    puStack_24 = (uint *)*piVar14;
    if (puStack_24 == (uint *)0x4) {
      puStack_24 = (uint *)piVar14[1];
      uStack_28 = 0x2cdd68e8;
      FUN_0ca4ef40(6,0,0x2cc7c564,0x2cc452d0);
      iVar2 = piVar14[1];
      FUN_0ca4ef40(6,0,0x2cc7d6f4,0x2cc452d0,0x2cdd6b48,iVar2);
      func_0x0c596e18(auStack_178,0,0x160);
      auStack_178[0] = 0x160614;
      uStack_170 = 5;
      iVar10 = FUN_0c7187ac(iVar2,auStack_19c);
      if (iVar10 != 0) {
        puVar6 = (uint *)FUN_0ca4ef40(3,0,0x2cc7d674,0x2cc452d0,0x2cdd6b48,iVar2);
        return puVar6;
      }
      uStack_1b4 = 0x14;
      uStack_1b2 = *puStack_18c;
      uStack_1ae = puStack_18c[1];
      uStack_1aa = puStack_18c[2];
      uStack_1a6 = puStack_18c[3];
      uStack_1a2 = puStack_18c[4];
      puStack_164 = &uStack_1b4;
      iStack_168 = iVar2;
      puVar6 = (uint *)FUN_0c8ee6ac(auStack_178,0,0);
      return puVar6;
    }
    if (puStack_24 != (uint *)0x3) {
      uStack_28 = 0x2cdd68e8;
      puVar6 = (uint *)FUN_0ca4ef40(6,0,0x2cc7c5c0,0x2cc452d0);
      return puVar6;
    }
    puStack_24 = (uint *)piVar14[1];
    uStack_28 = 0x2cdd68e8;
    puVar6 = (uint *)FUN_0ca4ef40(6,0,0x2cc7c590,0x2cc452d0);
  }
  else {
    if (param_2 == (uint *)0x0) {
      puStack_24 = *(uint **)(param_3 + 4);
      uStack_28 = 0x2cdd68e8;
      puStack_20 = param_2;
      FUN_0ca4ef40(6,0,0x2cc7c614,0x2cc452d0);
      iVar10 = *(int *)(param_3 + 4);
      uVar8 = *(undefined4 *)(param_3 + 0x10);
      puStack_18 = unaff_r4;
      func_0x0c596e18(auStack_178,0,0x160);
      auStack_178[0] = 0x160914;
      uStack_170 = 9;
      iVar2 = FUN_0c7187ac(param_4,auStack_19c);
      if (iVar2 == 0) {
        uStack_1b4 = 0x14;
        uStack_1b2 = *puStack_18c;
        uStack_1ae = puStack_18c[1];
        uStack_1aa = puStack_18c[2];
        uStack_1a6 = puStack_18c[3];
        uStack_1a2 = puStack_18c[4];
        puStack_164 = &uStack_1b4;
        cVar19 = SCARRY4(iVar10,2);
        cVar18 = iVar10 + 2 < 0;
        iStack_168 = param_4;
        puVar3 = (undefined2 *)FUN_0ca57fd4();
        if (puVar3 != (undefined2 *)0x0) {
          *puVar3 = (short)iVar10;
          func_0x0c595e30(puVar3 + 1,uVar8,iVar10);
          puStack_160 = puVar3;
          FUN_0c8ee6ac(auStack_178,0,0);
          puVar6 = puRam20133f48;
          uVar13 = 0x20133f48;
          if (puVar3 == (undefined2 *)0x0) {
            return puRam20133f48;
          }
          puVar4 = (uint *)&stack0xfffffff0;
          iVar2 = FUN_0ca57a5c();
          if (iVar2 == 0) {
            uVar8 = 0xca56dc5;
            uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
            iVar2 = (int)((ulonglong)uVar20 >> 0x20);
            puVar7 = (uint *)uVar20;
            if (cVar18 != cVar19) goto code_r0x0ca56e66;
            puStack_20 = puVar6;
            puVar15 = &uStack_28;
            puVar5 = (undefined2 *)(puVar7[1] & 0xfffffffc);
            uStack_28 = uVar13;
            puStack_24 = (uint *)puVar3;
            puStack_18 = (undefined1 *)puVar4;
            if ((puVar7[1] & 1) == 0) {
              if ((undefined2 *)0xf < puVar5) {
                puVar3 = (undefined2 *)puVar7[3];
                puVar6 = *(uint **)(puVar3 + 4);
                if (puVar6 != puVar7) goto LAB_0ca56e2e;
                puVar3 = *(undefined2 **)(puVar3 + 2);
                if (puVar5 < (undefined2 *)((uint)puVar3 & 0xfffffffc)) goto LAB_0ca56e36;
                puVar3 = (undefined2 *)puVar6[2];
                if (puVar3 != (undefined2 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
                iVar2 = (int)((ulonglong)uVar20 >> 0x20);
                *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + (int)puVar5;
                *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
                puVar6 = *(uint **)((int)uVar20 + 4);
                if (*(uint **)(iVar2 + 0xc) < puVar6) {
                  *(undefined2 **)(iVar2 + 0xc) = puVar5;
                }
                return puVar6;
              }
              FUN_0ca3dfe4(0x2ccfdb94,0x49);
            }
            else if ((undefined2 *)0x7 < puVar5) {
              puVar6 = (uint *)(*(int *)(iVar2 + 8) + 1);
              *(uint **)(iVar2 + 8) = puVar6;
              *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + (int)puVar5;
              return puVar6;
            }
            do {
              FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
              FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
              uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
              unaff_r6 = *(uint **)(puVar3 + 6);
              cVar18 = SBORROW4((int)unaff_r6,(int)puVar6);
              if (unaff_r6 == puVar6) {
                if (*(uint *)(puVar3 + 2) < 4) goto LAB_0ca56e04;
                puVar3 = (undefined2 *)(*(uint *)(puVar3 + 2) & 0xfffffffc);
                cVar18 = SBORROW4((int)puVar3,(int)puVar5);
                if (puVar5 <= puVar3) goto LAB_0ca56e04;
                FUN_0ca3dfe4(0x2ccfdb94,0x50);
              }
              cVar19 = '\0';
              uVar8 = 0xca56e63;
              uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
              puVar4 = puVar15;
              if (cVar19 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
code_r0x0ca56e66:
              iVar2 = (int)((ulonglong)uVar20 >> 0x20);
              puVar7 = (uint *)uVar20;
              *(undefined4 *)((int)puVar4 + -4) = uVar8;
              *(uint **)((int)puVar4 + -8) = puVar4;
              *(uint **)((int)puVar4 + -0xc) = unaff_r6;
              *(uint **)((int)puVar4 + -0x10) = puVar6;
              *(undefined2 **)((int)puVar4 + -0x14) = puVar3;
              puVar15 = (uint *)((int)puVar4 + -0x50);
              *(undefined4 *)((int)puVar4 + -0x4c) = 0;
              *(undefined4 *)((int)puVar4 + -0x48) = 0;
              *(undefined4 *)((int)puVar4 + -0x44) = 0;
              *(undefined4 *)((int)puVar4 + -0x40) = 0;
              *(undefined4 *)((int)puVar4 + -0x3c) = 0;
              *(undefined4 *)((int)puVar4 + -0x38) = 0;
              *(undefined4 *)((int)puVar4 + -0x50) = 0;
              FUN_0ca56f38(iVar2);
              FUN_0ca572b0(iVar2,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
              iVar10 = *(int *)(iVar2 + 0x14);
              *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
              iVar12 = *(int *)(iVar2 + 0x18);
              uVar8 = *(undefined4 *)(iVar2 + 0x164);
              *(int *)((int)puVar4 + -0x50) = iVar10 + 0x170;
              *(int *)((int)puVar4 + -0x38) = iVar12 + 0x170;
              FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar8);
              puVar5 = (undefined2 *)(*(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c))
              ;
              cVar18 = SBORROW4((int)puVar5,(int)*(undefined2 **)((int)puVar4 + -0x50));
              *(int *)((int)puVar4 + -0x40) =
                   *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
              *(int *)((int)puVar4 + -0x3c) =
                   *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
              if (puVar5 == *(undefined2 **)((int)puVar4 + -0x50)) {
                uVar13 = *(uint *)((int)puVar4 + -0x4c);
                uVar9 = *(uint *)((int)puVar4 + -0x48);
                uVar11 = *(uint *)((int)puVar4 + -0x44);
                *puVar7 = *(uint *)((int)puVar4 + -0x50);
                puVar7[1] = uVar13;
                puVar7[2] = uVar9;
                puVar7[3] = uVar11;
                uVar13 = *(uint *)((int)puVar4 + -0x3c);
                uVar9 = *(uint *)((int)puVar4 + -0x38);
                puVar7[4] = *(uint *)((int)puVar4 + -0x40);
                puVar7[5] = uVar13;
                puVar7[6] = uVar9;
                return puVar7;
              }
              uVar17 = 0xca56ef3;
              uVar8 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
              puVar6 = (uint *)0x0;
              puVar3 = (undefined2 *)0x0;
              if (cVar18 == '\0') {
                *(undefined4 *)((int)puVar4 + -0x54) = uVar17;
                *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
                *(undefined4 *)((int)puVar4 + -0x5c) = 0;
                FUN_0ca5553c(uVar8,(undefined1 *)((int)puVar4 + -0x7c));
                *(undefined4 *)((int)puVar4 + -0x88) = *(undefined4 *)((int)puVar4 + -0x6c);
                *(undefined4 *)((int)puVar4 + -0x8c) = *(undefined4 *)((int)puVar4 + -0x78);
                *(undefined4 *)((int)puVar4 + -0x90) = *(undefined4 *)((int)puVar4 + -0x74);
                *(undefined4 *)((int)puVar4 + -0x94) = *(undefined4 *)((int)puVar4 + -0x7c);
                *(undefined4 *)((int)puVar4 + -0x98) = *(undefined4 *)((int)puVar4 + -0x70);
                puVar6 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
                return puVar6;
              }
            } while( true );
          }
          if ((puVar6[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
            iVar2 = FUN_0ca42594(puVar6);
            if (iVar2 < 0) {
              uVar9 = 0;
              puVar5 = (undefined2 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
            }
            else {
              FUN_0ca5690c(puVar6,puVar3);
              uVar9 = *(uint *)(puVar3 + -2);
              unaff_r6 = (uint *)(uVar9 & 1);
              if (unaff_r6 == (uint *)0x0) {
                func_0x0cbbb510(&uStack_38,0,0x20);
                FUN_0c9e8620(0,&uStack_38,8,0);
                uStack_40 = uStack_1c;
                puStack_44 = puStack_20;
                uVar13 = 0x2ce28000;
                puStack_48 = (undefined2 *)puStack_24;
                uStack_4c = uStack_28;
                uStack_50 = uStack_2c;
                uStack_54 = uStack_30;
                uStack_58 = uStack_34;
                uStack_5c = uStack_38;
                puStack_60 = puVar3;
                FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
                iVar2 = FUN_0ca42720(puVar6);
                if (iVar2 < 0) goto LAB_0ca56cc4;
                puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
                return puVar6;
              }
              *(uint *)(puVar3 + -2) = uVar9 & 0xfffffffe;
              uVar9 = uVar9 & 0xfffffffc;
              puVar5 = puVar3 + -4;
              puVar6[7] = puVar6[7] - uVar9;
              puVar4 = (uint *)((int)puVar5 + uVar9);
              uVar13 = puVar4[1];
              if ((int)(uVar13 << 0x1e) < 0) goto LAB_0ca56cce;
              unaff_r6 = (uint *)(uVar13 << 0x1f);
              if ((int)unaff_r6 < 0) {
                *puVar4 = uVar9;
                puVar4[1] = uVar13 | 2;
              }
              else {
                uVar13 = uVar13 & 0xfffffffc;
                unaff_r6 = (uint *)((int)puVar4 + uVar13);
                if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
                if (*(uint *)((int)puVar4 + uVar13) != uVar13) goto LAB_0ca56cd8;
                uVar11 = puVar4[3];
                if (uVar11 == 0) goto LAB_0ca56d04;
                uVar16 = puVar4[2];
                *(uint *)(uVar11 + 8) = uVar16;
                if (uVar16 != 0) {
                  *(uint *)(uVar16 + 0xc) = puVar4[3];
                }
                uVar9 = uVar9 + uVar13;
                *(uint *)(puVar3 + -2) = *(uint *)(puVar3 + -2) & 3 | uVar9;
                *unaff_r6 = uVar9;
                puVar4 = unaff_r6;
              }
              if (*(int *)(puVar3 + -2) << 0x1e < 0) {
                puVar5 = (undefined2 *)((int)puVar5 - *(uint *)(puVar3 + -4));
                uVar13 = *(uint *)(puVar5 + 2);
                unaff_r6 = (uint *)(uVar13 << 0x1f);
                if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
                if (*(uint *)(puVar3 + -4) != (uVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
                uVar11 = *(uint *)(puVar5 + 6);
                if (uVar11 == 0) goto LAB_0ca56d0c;
                iVar2 = *(int *)(puVar5 + 4);
                *(int *)(uVar11 + 8) = iVar2;
                if (iVar2 != 0) {
                  *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(puVar5 + 6);
                }
                uVar9 = uVar9 + (uVar13 & 0xfffffffc);
                *(uint *)(puVar5 + 2) = *(uint *)(puVar5 + 2) & 3 | uVar9;
                *puVar4 = uVar9;
              }
              uVar9 = *(uint *)(puVar5 + 2);
              uVar11 = uVar9 & 0xfffffffc;
              uVar13 = uVar9;
              if (uVar11 < 0x10) goto LAB_0ca56cec;
              uVar13 = uVar9 << 0x1f;
              if ((int)uVar13 < 0) goto LAB_0ca56cf8;
              if (uVar11 < 0x400000) {
                iVar10 = (0x1f - LZCOUNT(uVar9 >> 4)) * 0x10;
                iVar2 = iVar10 + 0x2c;
              }
              else {
                iVar2 = 0x14c;
                iVar10 = 0x120;
              }
              uVar13 = iVar10 + (int)puVar6;
              uVar20 = CONCAT44(iVar2 + (int)puVar6,puVar5);
              uVar16 = iVar2 + (int)puVar6;
              uVar1 = *(uint *)(uVar13 + 0x34);
              if (*(uint *)(uVar13 + 0x34) == 0) {
                uVar11 = 0;
                goto LAB_0ca56d14;
              }
              do {
                uVar9 = uVar1;
                uVar13 = *(uint *)(uVar9 + 4);
                if ((uVar13 == 0) || (uVar13 = uVar13 & 0xfffffffc, uVar11 <= uVar13)) {
                  *(undefined2 **)(uVar16 + 8) = puVar5;
                  *(uint *)(puVar5 + 4) = uVar9;
                  *(uint *)(puVar5 + 6) = uVar16;
                  *(undefined2 **)(uVar9 + 0xc) = puVar5;
                  goto LAB_0ca56be2;
                }
                uVar13 = *(uint *)(uVar9 + 8);
                uVar16 = uVar9;
                uVar1 = uVar13;
              } while (uVar13 != 0);
            }
            *(undefined2 **)(uVar9 + 8) = puVar5;
            *(uint *)(puVar5 + 4) = uVar13;
            *(uint *)(puVar5 + 6) = uVar9;
LAB_0ca56be2:
            while (puVar4 = (uint *)FUN_0ca42720(puVar6), (int)puVar4 < 0) {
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
              uVar11 = 0;
              FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
              FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
              uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
              iVar2 = (int)uVar20;
              *(int *)(uVar13 + 0x34) = iVar2;
              *(uint *)(iVar2 + 8) = uVar11;
              *(int *)(iVar2 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
            }
          }
          return puVar4;
        }
        puVar6 = (uint *)FUN_0ca4ef40(3,0,0x2cc7d6cc,0x2cc452d0,0x2cdd6b68);
      }
      else {
        puVar6 = (uint *)FUN_0ca4ef40(3,0,0x2cc7d674,0x2cc452d0,0x2cdd6b68,param_4);
      }
      return puVar6;
    }
    uStack_28 = 0x2cdd68e8;
    puStack_24 = param_2;
    puVar6 = (uint *)FUN_0ca4ef40(3,0,0x2cc7c5e8,0x2cc452d0);
  }
  return puVar6;
}


