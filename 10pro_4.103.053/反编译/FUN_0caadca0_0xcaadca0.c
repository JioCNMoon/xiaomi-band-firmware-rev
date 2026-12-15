// FUN_0caadca0 @ 0xcaadca0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0caadca0(uint param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  uint *puVar12;
  uint *unaff_r6;
  uint *puVar13;
  uint *puVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  char cVar17;
  char cVar18;
  undefined8 uVar19;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  undefined1 *puStack_1c;
  
  uVar4 = FUN_0caaf2b4(0x2cd062ec);
  if (3 < uVar4) {
    FUN_0c1e805c(0x2cd06df8);
  }
  if (*(int *)(param_1 + 0x168) == 0) {
    puVar5 = (uint *)FUN_0c914ed4(0x1c);
    cVar18 = '\0';
    if (puVar5 != (uint *)0x0) {
      func_0x0cbbb510(puVar5,0,0x1c);
      *(uint **)(param_1 + 0x168) = puVar5;
      *puVar5 = param_1;
      uVar4 = FUN_0c1e8090();
      cVar17 = '\0';
      puVar5[1] = uVar4;
      uVar4 = FUN_0c914ed4();
      puVar5[5] = uVar4;
      if (uVar4 != 0) {
        *(uint *)uVar4 = uVar4;
        *(uint *)(uVar4 + 4) = uVar4;
        if (puVar5[2] == 0) {
          FUN_0c1e7328(puVar5 + 2,0xcaad765);
        }
        if (puVar5[3] == 0) {
          FUN_0c1e7328(puVar5 + 3,0xcaacd61);
        }
        FUN_0caac584();
        iVar9 = *(int *)(iRam200ef12c + 4);
        iVar3 = iRam200ef12c;
        while( true ) {
          iVar11 = iVar9;
          if (iVar3 == 0x200ef128) {
            return (uint *)0xffffffff;
          }
          if (*(short *)(*(int *)(iVar3 + 0xc) + 6) == *(short *)(param_1 + 0xe)) break;
          iVar9 = *(int *)(iVar11 + 4);
          iVar3 = iVar11;
        }
        *(undefined4 *)(*(int *)(iVar3 + 0xc) + 0x10) = 0xcaad6dd;
        return (uint *)0x0;
      }
      FUN_0c1e8120(puVar5[1]);
      puVar12 = puRam20133f48;
      uVar4 = 0x20133f48;
      if (puVar5 == (uint *)0x0) {
        return puRam20133f48;
      }
      puVar2 = (uint *)&stack0xfffffff0;
      iVar3 = FUN_0ca57a5c();
      if (iVar3 == 0) {
        uVar15 = 0xca56dc5;
        uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar3 = (int)((ulonglong)uVar19 >> 0x20);
        puVar13 = (uint *)uVar19;
        if (cVar17 != cVar18) goto code_r0x0ca56e66;
        puStack_20 = puVar12;
        puVar14 = &uStack_28;
        puVar10 = (uint *)(puVar13[1] & 0xfffffffc);
        uStack_28 = uVar4;
        puStack_24 = puVar5;
        if ((puVar13[1] & 1) == 0) {
          if ((uint *)0xf < puVar10) {
            puVar5 = (uint *)puVar13[3];
            puVar12 = (uint *)puVar5[2];
            if (puVar12 != puVar13) goto LAB_0ca56e2e;
            puVar5 = (uint *)puVar5[1];
            if (puVar10 < (uint *)((uint)puVar5 & 0xfffffffc)) goto LAB_0ca56e36;
            puVar5 = (uint *)puVar12[2];
            if (puVar5 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar3 = (int)((ulonglong)uVar19 >> 0x20);
            *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + (int)puVar10;
            *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
            puVar5 = *(uint **)((int)uVar19 + 4);
            if (*(uint **)(iVar3 + 0xc) < puVar5) {
              *(uint **)(iVar3 + 0xc) = puVar10;
            }
            return puVar5;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if ((uint *)0x7 < puVar10) {
          puVar5 = (uint *)(*(int *)(iVar3 + 8) + 1);
          *(uint **)(iVar3 + 8) = puVar5;
          *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + (int)puVar10;
          return puVar5;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = (uint *)puVar5[3];
          cVar18 = SBORROW4((int)unaff_r6,(int)puVar12);
          if (unaff_r6 == puVar12) {
            if (puVar5[1] < 4) goto LAB_0ca56e04;
            puVar5 = (uint *)(puVar5[1] & 0xfffffffc);
            cVar18 = SBORROW4((int)puVar5,(int)puVar10);
            if (puVar10 <= puVar5) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar17 = '\0';
          uVar15 = 0xca56e63;
          uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar2 = puVar14;
          if (cVar17 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar3 = (int)((ulonglong)uVar19 >> 0x20);
          puVar13 = (uint *)uVar19;
          *(undefined4 *)((int)puVar2 + -4) = uVar15;
          *(uint **)((int)puVar2 + -8) = puVar2;
          *(uint **)((int)puVar2 + -0xc) = unaff_r6;
          *(uint **)((int)puVar2 + -0x10) = puVar12;
          *(uint **)((int)puVar2 + -0x14) = puVar5;
          puVar14 = (uint *)((int)puVar2 + -0x50);
          *(undefined4 *)((int)puVar2 + -0x4c) = 0;
          *(undefined4 *)((int)puVar2 + -0x48) = 0;
          *(undefined4 *)((int)puVar2 + -0x44) = 0;
          *(undefined4 *)((int)puVar2 + -0x40) = 0;
          *(undefined4 *)((int)puVar2 + -0x3c) = 0;
          *(undefined4 *)((int)puVar2 + -0x38) = 0;
          *(undefined4 *)((int)puVar2 + -0x50) = 0;
          FUN_0ca56f38(iVar3);
          FUN_0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
          iVar9 = *(int *)(iVar3 + 0x14);
          *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
          iVar11 = *(int *)(iVar3 + 0x18);
          uVar15 = *(undefined4 *)(iVar3 + 0x164);
          *(int *)((int)puVar2 + -0x50) = iVar9 + 0x170;
          *(int *)((int)puVar2 + -0x38) = iVar11 + 0x170;
          FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar15);
          puVar10 = (uint *)(*(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c));
          cVar18 = SBORROW4((int)puVar10,(int)*(uint **)((int)puVar2 + -0x50));
          *(int *)((int)puVar2 + -0x40) =
               *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
          *(int *)((int)puVar2 + -0x3c) =
               *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
          if (puVar10 == *(uint **)((int)puVar2 + -0x50)) {
            uVar4 = *(uint *)((int)puVar2 + -0x4c);
            uVar6 = *(uint *)((int)puVar2 + -0x48);
            uVar7 = *(uint *)((int)puVar2 + -0x44);
            *puVar13 = *(uint *)((int)puVar2 + -0x50);
            puVar13[1] = uVar4;
            puVar13[2] = uVar6;
            puVar13[3] = uVar7;
            uVar4 = *(uint *)((int)puVar2 + -0x3c);
            uVar6 = *(uint *)((int)puVar2 + -0x38);
            puVar13[4] = *(uint *)((int)puVar2 + -0x40);
            puVar13[5] = uVar4;
            puVar13[6] = uVar6;
            return puVar13;
          }
          uVar16 = 0xca56ef3;
          uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar12 = (uint *)0x0;
          puVar5 = (uint *)0x0;
          if (cVar18 == '\0') {
            *(undefined4 *)((int)puVar2 + -0x54) = uVar16;
            *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
            *(undefined4 *)((int)puVar2 + -0x5c) = 0;
            FUN_0ca5553c(uVar15,(undefined1 *)((int)puVar2 + -0x7c));
            *(undefined4 *)((int)puVar2 + -0x88) = *(undefined4 *)((int)puVar2 + -0x6c);
            *(undefined4 *)((int)puVar2 + -0x8c) = *(undefined4 *)((int)puVar2 + -0x78);
            *(undefined4 *)((int)puVar2 + -0x90) = *(undefined4 *)((int)puVar2 + -0x74);
            *(undefined4 *)((int)puVar2 + -0x94) = *(undefined4 *)((int)puVar2 + -0x7c);
            *(undefined4 *)((int)puVar2 + -0x98) = *(undefined4 *)((int)puVar2 + -0x70);
            puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar5;
          }
        } while( true );
      }
      if ((puVar12[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
        iVar3 = FUN_0ca42594(puVar12);
        if (iVar3 < 0) {
          uVar6 = 0;
          puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar12,puVar5);
          uVar6 = puVar5[-1];
          unaff_r6 = (uint *)(uVar6 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uVar4 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar5,uStack_38,uStack_34,uStack_30,
                         uStack_2c,uStack_28,puStack_24,puStack_20,puStack_1c);
            iVar3 = FUN_0ca42720(puVar12);
            if (iVar3 < 0) goto LAB_0ca56cc4;
            puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar5;
          }
          puVar5[-1] = uVar6 & 0xfffffffe;
          uVar6 = uVar6 & 0xfffffffc;
          puVar2 = puVar5 + -2;
          puVar12[7] = puVar12[7] - uVar6;
          puVar13 = (uint *)((int)puVar2 + uVar6);
          uVar4 = puVar13[1];
          if ((int)(uVar4 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar4 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar13 = uVar6;
            puVar13[1] = uVar4 | 2;
          }
          else {
            uVar4 = uVar4 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar13 + uVar4);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar13 + uVar4) != uVar4) goto LAB_0ca56cd8;
            uVar7 = puVar13[3];
            if (uVar7 == 0) goto LAB_0ca56d04;
            uVar8 = puVar13[2];
            *(uint *)(uVar7 + 8) = uVar8;
            if (uVar8 != 0) {
              *(uint *)(uVar8 + 0xc) = puVar13[3];
            }
            uVar6 = uVar6 + uVar4;
            puVar5[-1] = puVar5[-1] & 3 | uVar6;
            *unaff_r6 = uVar6;
            puVar13 = unaff_r6;
          }
          if ((int)(puVar5[-1] << 0x1e) < 0) {
            puVar2 = (uint *)((int)puVar2 - puVar5[-2]);
            uVar4 = puVar2[1];
            unaff_r6 = (uint *)(uVar4 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (puVar5[-2] != (uVar4 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar7 = puVar2[3];
            if (uVar7 == 0) goto LAB_0ca56d0c;
            uVar8 = puVar2[2];
            *(uint *)(uVar7 + 8) = uVar8;
            if (uVar8 != 0) {
              *(uint *)(uVar8 + 0xc) = puVar2[3];
            }
            uVar6 = uVar6 + (uVar4 & 0xfffffffc);
            puVar2[1] = puVar2[1] & 3 | uVar6;
            *puVar13 = uVar6;
          }
          uVar6 = puVar2[1];
          uVar7 = uVar6 & 0xfffffffc;
          uVar4 = uVar6;
          if (uVar7 < 0x10) goto LAB_0ca56cec;
          uVar4 = uVar6 << 0x1f;
          if ((int)uVar4 < 0) goto LAB_0ca56cf8;
          if (uVar7 < 0x400000) {
            iVar9 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
            iVar3 = iVar9 + 0x2c;
          }
          else {
            iVar3 = 0x14c;
            iVar9 = 0x120;
          }
          uVar4 = iVar9 + (int)puVar12;
          uVar19 = CONCAT44(iVar3 + (int)puVar12,puVar2);
          uVar8 = iVar3 + (int)puVar12;
          uVar1 = *(uint *)(uVar4 + 0x34);
          if (*(uint *)(uVar4 + 0x34) == 0) {
            uVar7 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar6 = uVar1;
            uVar4 = *(uint *)(uVar6 + 4);
            if ((uVar4 == 0) || (uVar4 = uVar4 & 0xfffffffc, uVar7 <= uVar4)) {
              *(uint **)(uVar8 + 8) = puVar2;
              puVar2[2] = uVar6;
              puVar2[3] = uVar8;
              *(uint **)(uVar6 + 0xc) = puVar2;
              goto LAB_0ca56be2;
            }
            uVar4 = *(uint *)(uVar6 + 8);
            uVar8 = uVar6;
            uVar1 = uVar4;
          } while (uVar4 != 0);
        }
        *(uint **)(uVar6 + 8) = puVar2;
        puVar2[2] = uVar4;
        puVar2[3] = uVar6;
LAB_0ca56be2:
        while (puVar2 = (uint *)FUN_0ca42720(puVar12), (int)puVar2 < 0) {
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
          uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar3 = (int)uVar19;
          *(int *)(uVar4 + 0x34) = iVar3;
          *(uint *)(iVar3 + 8) = uVar7;
          *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
        }
      }
      return puVar2;
    }
  }
  else {
    puVar5 = (uint *)FUN_0caaf2b4(0x2cd062ec);
    if (puVar5 != (uint *)0x0) {
      puStack_1c = &stack0xfffffff4;
      puVar5 = (uint *)FUN_0ca4ef74(6,0x2cd06e1c);
      return puVar5;
    }
  }
  return puVar5;
}


