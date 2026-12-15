// FUN_0c2860ac @ 0xc2860ac  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c2860ac(uint *param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  uint *puVar13;
  int *piVar14;
  uint *puVar15;
  uint *puVar16;
  uint *puVar17;
  uint **ppuVar18;
  uint **ppuVar19;
  undefined4 uVar20;
  char cVar21;
  char cVar22;
  undefined8 uVar23;
  undefined4 uStack_50;
  uint uStack_4c;
  uint *puStack_48;
  uint *puStack_44;
  uint *puStack_40;
  uint *puStack_3c;
  uint *puStack_38;
  uint *puStack_34;
  int **ppiStack_30;
  int *piStack_2c;
  int *piStack_28;
  uint *puStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  piVar14 = (int *)*param_1;
  uVar7 = (uint)*(byte *)(piVar14 + 1);
  if (uVar7 == 0) {
    *param_3 = (int)piVar14 + piVar14[0xb] + 8;
    param_3[1] = 0x10 - piVar14[0xb];
    return param_1;
  }
  if (uVar7 == 1) {
    if (piVar14[10] != 0) {
      *param_3 = piVar14[10] + piVar14[0xb];
      param_3[1] = piVar14[3] - piVar14[0xb];
      return param_1;
    }
    puVar16 = (uint *)piVar14[3];
    uStack_18 = param_4;
    if ((uint *)0x200000 < puVar16) {
      uVar20 = 0xc28611f;
      uVar23 = FUN_0ca3dfe4(0x2cbe6798,0xbb);
      puVar15 = (uint *)((ulonglong)uVar23 >> 0x20);
      puVar9 = (uint *)uVar23;
      *(uint **)(uVar7 + 0x78) = puVar9;
      uVar7 = *puVar9;
      piStack_2c = param_3;
      piStack_28 = piVar14;
      puStack_24 = puVar16;
      puStack_20 = &uStack_18;
      uStack_1c = uVar20;
      FUN_0ca4ef40(6,0,0x2cbe67f0,0x2fd);
      if (puVar15 == (uint *)0x0) {
        puStack_34 = (uint *)(uVar7 + 0xa0);
        *(undefined1 *)(uVar7 + 0xe0) = 1;
        puStack_44 = puVar15;
        puStack_40 = puVar15;
        puStack_3c = puVar15;
        puStack_38 = puVar15;
        iVar2 = func_0x0c5975d8();
        puStack_40 = (uint *)(iVar2 + 1);
        FUN_0c285f1c(*(undefined4 *)(uVar7 + 0xf0),&puStack_44,&UNK_0c286299,0);
        puVar16 = puStack_24;
      }
      else {
        iVar2 = *(int *)(uVar7 + 0xf0);
        *(undefined1 *)(uVar7 + 0xe0) = 3;
        puVar16 = puStack_24;
        if (*(int *)(iVar2 + 4) != 0) {
          puStack_40 = (uint *)0x8;
          puStack_3c = (uint *)0x0;
          puStack_38 = (uint *)0x0;
          puStack_34 = &uStack_4c;
          puStack_44 = (uint *)0x2;
          uStack_4c = 2;
          puStack_48 = puVar15;
          (**(code **)(iVar2 + 4))(iVar2,puVar15,&puStack_44,uVar7 + 0xa0);
          puVar16 = puStack_24;
        }
      }
      puVar15 = puRam20133f48;
      cVar22 = SCARRY4((int)&uStack_50,0x24);
      cVar21 = (int)&piStack_2c < 0;
      puVar13 = (uint *)0x20133f48;
      if (puVar9 == (uint *)0x0) {
        return puRam20133f48;
      }
      ppuVar19 = (uint **)&piStack_28;
      puStack_24 = (uint *)piStack_28;
      piStack_28 = piStack_2c;
      iVar2 = FUN_0ca57a5c();
      piVar14 = piStack_28;
      if (iVar2 == 0) {
        piVar14 = (int *)0xca56dc5;
        uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar2 = (int)((ulonglong)uVar23 >> 0x20);
        puVar3 = (uint *)uVar23;
        if (cVar21 != cVar22) {
          uStack_1c._0_3_ = CONCAT12((char)uVar23,(undefined2)uStack_1c);
          goto code_r0x0ca56e66;
        }
        puStack_38 = puVar15;
        ppuVar18 = &puStack_40;
        puVar17 = (uint *)(puVar3[1] & 0xfffffffc);
        puStack_40 = puVar13;
        puStack_3c = puVar9;
        puStack_34 = puVar16;
        ppiStack_30 = (int **)ppuVar19;
        piStack_2c = piVar14;
        if ((puVar3[1] & 1) == 0) {
          if ((uint *)0xf < puVar17) {
            puVar9 = (uint *)puVar3[3];
            puVar15 = (uint *)puVar9[2];
            if (puVar15 != puVar3) goto LAB_0ca56e2e;
            puVar9 = (uint *)puVar9[1];
            if (puVar17 < (uint *)((uint)puVar9 & 0xfffffffc)) goto LAB_0ca56e36;
            puVar9 = (uint *)puVar15[2];
            if (puVar9 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar2 = (int)((ulonglong)uVar23 >> 0x20);
            *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + (int)puVar17;
            *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
            puVar16 = *(uint **)((int)uVar23 + 4);
            if (*(uint **)(iVar2 + 0xc) < puVar16) {
              *(uint **)(iVar2 + 0xc) = puVar17;
            }
            return puVar16;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if ((uint *)0x7 < puVar17) {
          puVar16 = (uint *)(*(int *)(iVar2 + 8) + 1);
          *(uint **)(iVar2 + 8) = puVar16;
          *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + (int)puVar17;
          return puVar16;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar23 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          puVar16 = (uint *)puVar9[3];
          cVar21 = SBORROW4((int)puVar16,(int)puVar15);
          if (puVar16 == puVar15) {
            if (puVar9[1] < 4) goto LAB_0ca56e04;
            puVar9 = (uint *)(puVar9[1] & 0xfffffffc);
            cVar21 = SBORROW4((int)puVar9,(int)puVar17);
            if (puVar17 <= puVar9) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar22 = '\0';
          piVar14 = (int *)0xca56e63;
          uVar23 = FUN_0ca3dfe4(0x2ccfdb94);
          ppuVar19 = ppuVar18;
          if (cVar22 != cVar21) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar2 = (int)((ulonglong)uVar23 >> 0x20);
          puVar13 = (uint *)uVar23;
          ((int **)ppuVar19)[-1] = piVar14;
          ((int **)ppuVar19)[-2] = (int *)ppuVar19;
          ((int **)ppuVar19)[-3] = (int *)puVar16;
          ((int **)ppuVar19)[-4] = (int *)puVar15;
          ((int **)ppuVar19)[-5] = (int *)puVar9;
          ppuVar18 = (uint **)((int **)ppuVar19 + -0x14);
          ((int **)ppuVar19)[-0x13] = (int *)0x0;
          ((int **)ppuVar19)[-0x12] = (int *)0x0;
          ((int **)ppuVar19)[-0x11] = (int *)0x0;
          ((int **)ppuVar19)[-0x10] = (int *)0x0;
          ((int **)ppuVar19)[-0xf] = (int *)0x0;
          ((int **)ppuVar19)[-0xe] = (int *)0x0;
          ((int **)ppuVar19)[-0x14] = (int *)0x0;
          FUN_0ca56f38(iVar2);
          FUN_0ca572b0(iVar2,0xca56dc9,(int **)ppuVar19 + -0x14);
          iVar10 = *(int *)(iVar2 + 0x14);
          ((int **)ppuVar19)[-0x10] = ((int **)ppuVar19)[-0x10] + 0x5c;
          iVar11 = *(int *)(iVar2 + 0x18);
          uVar20 = *(undefined4 *)(iVar2 + 0x164);
          ((int **)ppuVar19)[-0x14] = (int *)(iVar10 + 0x170);
          ((int **)ppuVar19)[-0xe] = (int *)(iVar11 + 0x170);
          FUN_0ca56148((int **)ppuVar19 + -0xd,uVar20);
          puVar17 = (uint *)((int)((int **)ppuVar19)[-0x10] + (int)((int **)ppuVar19)[-0xf]);
          cVar21 = SBORROW4((int)puVar17,(int)((int **)ppuVar19)[-0x14]);
          ((int **)ppuVar19)[-0x10] =
               (int *)((int)((int **)ppuVar19)[-0x10] - (int)((int **)ppuVar19)[-8]);
          ((int **)ppuVar19)[-0xf] =
               (int *)((int)((int **)ppuVar19)[-8] + (int)((int **)ppuVar19)[-0xf]);
          if (puVar17 == (uint *)((int **)ppuVar19)[-0x14]) {
            piVar14 = ((int **)ppuVar19)[-0x13];
            piVar6 = ((int **)ppuVar19)[-0x12];
            piVar12 = ((int **)ppuVar19)[-0x11];
            *puVar13 = (uint)((int **)ppuVar19)[-0x14];
            puVar13[1] = (uint)piVar14;
            puVar13[2] = (uint)piVar6;
            puVar13[3] = (uint)piVar12;
            piVar14 = ((int **)ppuVar19)[-0xf];
            piVar6 = ((int **)ppuVar19)[-0xe];
            puVar13[4] = (uint)((int **)ppuVar19)[-0x10];
            puVar13[5] = (uint)piVar14;
            puVar13[6] = (uint)piVar6;
            return puVar13;
          }
          piVar14 = (int *)0xca56ef3;
          uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar15 = (uint *)0x0;
          puVar9 = (uint *)0x0;
          if (cVar21 == '\0') {
            ((int **)ppuVar19)[-0x15] = piVar14;
            ((int **)ppuVar19)[-0x16] = (int *)((int **)ppuVar19 + -0x14);
            ((int **)ppuVar19)[-0x17] = (int *)0x0;
            FUN_0ca5553c(uVar20,(int **)ppuVar19 + -0x1f);
            ((int **)ppuVar19)[-0x22] = ((int **)ppuVar19)[-0x1b];
            ((int **)ppuVar19)[-0x23] = ((int **)ppuVar19)[-0x1e];
            ((int **)ppuVar19)[-0x24] = ((int **)ppuVar19)[-0x1d];
            ((int **)ppuVar19)[-0x25] = ((int **)ppuVar19)[-0x1f];
            ((int **)ppuVar19)[-0x26] = ((int **)ppuVar19)[-0x1c];
            puVar16 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar16;
          }
        } while( true );
      }
      piStack_28 = (int *)puStack_24;
      piStack_2c = piVar14;
      puStack_24 = puVar16;
      if ((puVar15[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
        iVar2 = FUN_0ca42594(puVar15);
        if (iVar2 < 0) {
          puVar9 = (uint *)0x0;
          puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar15,puVar9);
          uVar7 = puVar9[-1];
          puVar16 = (uint *)(uVar7 & 1);
          if (puVar16 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_50,0,0x20);
            FUN_0c9e8620(0,&uStack_50,8,0);
            puVar13 = (uint *)0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar9,uStack_50,uStack_4c,puStack_48,
                         puStack_44,puStack_40,puStack_3c,puStack_38,puStack_34);
            iVar2 = FUN_0ca42720(puVar15);
            if (iVar2 < 0) goto LAB_0ca56cc4;
            puVar16 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar16;
          }
          puVar9[-1] = uVar7 & 0xfffffffe;
          uVar7 = uVar7 & 0xfffffffc;
          puVar3 = puVar9 + -2;
          puVar15[7] = puVar15[7] - uVar7;
          puVar17 = (uint *)((int)puVar3 + uVar7);
          puVar13 = (uint *)puVar17[1];
          if ((int)puVar13 << 0x1e < 0) goto LAB_0ca56cce;
          puVar16 = (uint *)((int)puVar13 << 0x1f);
          if ((int)puVar16 < 0) {
            *puVar17 = uVar7;
            puVar17[1] = (uint)puVar13 | 2;
          }
          else {
            puVar13 = (uint *)((uint)puVar13 & 0xfffffffc);
            puVar16 = (uint *)((int)puVar17 + (int)puVar13);
            if (-1 < (int)(puVar16[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint **)((int)puVar17 + (int)puVar13) != puVar13) goto LAB_0ca56cd8;
            uVar5 = puVar17[3];
            if (uVar5 == 0) goto LAB_0ca56d04;
            uVar8 = puVar17[2];
            *(uint *)(uVar5 + 8) = uVar8;
            if (uVar8 != 0) {
              *(uint *)(uVar8 + 0xc) = puVar17[3];
            }
            uVar7 = uVar7 + (int)puVar13;
            puVar9[-1] = puVar9[-1] & 3 | uVar7;
            *puVar16 = uVar7;
            puVar17 = puVar16;
          }
          if ((int)(puVar9[-1] << 0x1e) < 0) {
            puVar3 = (uint *)((int)puVar3 - puVar9[-2]);
            puVar13 = (uint *)puVar3[1];
            puVar16 = (uint *)((int)puVar13 << 0x1f);
            if ((int)puVar16 < 0) goto LAB_0ca56ce2;
            if (puVar9[-2] != ((uint)puVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar5 = puVar3[3];
            if (uVar5 == 0) goto LAB_0ca56d0c;
            uVar8 = puVar3[2];
            *(uint *)(uVar5 + 8) = uVar8;
            if (uVar8 != 0) {
              *(uint *)(uVar8 + 0xc) = puVar3[3];
            }
            uVar7 = uVar7 + ((uint)puVar13 & 0xfffffffc);
            puVar3[1] = puVar3[1] & 3 | uVar7;
            *puVar17 = uVar7;
          }
          puVar9 = (uint *)puVar3[1];
          puVar17 = (uint *)((uint)puVar9 & 0xfffffffc);
          puVar13 = puVar9;
          if (puVar17 < (uint *)0x10) goto LAB_0ca56cec;
          puVar13 = (uint *)((int)puVar9 << 0x1f);
          if ((int)puVar13 < 0) goto LAB_0ca56cf8;
          if (puVar17 < (uint *)0x400000) {
            iVar10 = (0x1f - LZCOUNT((uint)puVar9 >> 4)) * 0x10;
            iVar2 = iVar10 + 0x2c;
          }
          else {
            iVar2 = 0x14c;
            iVar10 = 0x120;
          }
          puVar13 = (uint *)(iVar10 + (int)puVar15);
          uVar23 = CONCAT44((uint *)(iVar2 + (int)puVar15),puVar3);
          puVar4 = (uint *)(iVar2 + (int)puVar15);
          puVar1 = (uint *)puVar13[0xd];
          if ((uint *)puVar13[0xd] == (uint *)0x0) {
            uVar5 = 0;
            goto LAB_0ca56d14;
          }
          do {
            puVar9 = puVar1;
            puVar13 = (uint *)puVar9[1];
            if ((puVar13 == (uint *)0x0) ||
               (puVar13 = (uint *)((uint)puVar13 & 0xfffffffc), puVar17 <= puVar13)) {
              puVar4[2] = (uint)puVar3;
              puVar3[2] = (uint)puVar9;
              puVar3[3] = (uint)puVar4;
              puVar9[3] = (uint)puVar3;
              goto LAB_0ca56be2;
            }
            puVar13 = (uint *)puVar9[2];
            puVar4 = puVar9;
            puVar1 = puVar13;
          } while (puVar13 != (uint *)0x0);
        }
        puVar9[2] = (uint)puVar3;
        puVar3[2] = (uint)puVar13;
        puVar3[3] = (uint)puVar9;
LAB_0ca56be2:
        while (puVar3 = (uint *)FUN_0ca42720(puVar15), (int)puVar3 < 0) {
          FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
          FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar16);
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
          uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          uVar7 = (uint)uVar23;
          puVar13[0xd] = uVar7;
          *(uint *)(uVar7 + 8) = uVar5;
          *(int *)(uVar7 + 0xc) = (int)((ulonglong)uVar23 >> 0x20);
        }
      }
      return puVar3;
    }
    param_1 = (uint *)FUN_0ca57fd4(puVar16);
    if (param_1 != (uint *)0x0) {
      piVar14[6] = piVar14[2];
      piVar14[8] = piVar14[4];
      piVar14[7] = piVar14[3];
      piVar14[10] = (int)param_1;
      piVar14[9] = piVar14[5];
      *param_3 = (int)param_1;
      param_3[1] = (int)puVar16;
      return param_1;
    }
  }
  else {
    *param_3 = 0;
    param_3[1] = 0;
  }
  return param_1;
}


