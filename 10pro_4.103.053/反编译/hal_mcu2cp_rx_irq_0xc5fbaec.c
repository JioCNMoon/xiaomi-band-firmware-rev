// hal_mcu2cp_rx_irq @ 0xc5fbaec  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * hal_mcu2cp_rx_irq(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  int iVar16;
  uint *puVar17;
  int iVar18;
  uint *unaff_r4;
  undefined4 unaff_r5;
  uint *unaff_r6;
  uint *puVar19;
  char cVar20;
  char cVar21;
  bool bVar22;
  undefined8 uVar23;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  uint *puStack_18;
  
  cRam20105065 = cRam20105065 + '\x01';
  if (cRam20105065 != '\x01') {
    return param_1;
  }
  puStack_20 = (uint *)0x2cdc49f0;
  FUN_0ca4ef40(6,0,0x2cc45a74,0x2cc454b0);
  FUN_0c5fa930();
  piVar4 = (int *)FUN_0c8ee498(0x2ce06874,0xc5fb45d,0);
  if (piVar4 == (int *)0x0) {
    puStack_20 = (uint *)0x2cdc49f0;
    uStack_1c = 0x2ce06874;
    FUN_0ca4ef40(3,0,0x2cc45aa4,0x2cc454b0);
    iVar6 = FUN_0c901054();
    cVar20 = *(char *)(iVar6 + 0x120);
  }
  else {
    piVar5 = (int *)func_0x0c5971d0(0x200d7dec);
    if (piVar5 == (int *)0x0) {
      puStack_20 = (uint *)0x2cdc49f0;
      FUN_0ca4ef40(3,0,0x2cc45704,0x2cc454b0);
      if (piVar4 != (int *)0x0) {
        piVar5 = (int *)piVar4[5];
        if (*(char *)((int)piVar5 + 0x11d) == '\0') {
          piVar12 = (int *)piVar4[1];
          *(int **)(*piVar4 + 4) = piVar12;
          *piVar12 = *piVar4;
          FUN_0ca57f88();
          if ((int *)piVar5[0x49] == piVar5 + 0x49) {
            piVar4 = (int *)piVar5[1];
            *(int **)(*piVar5 + 4) = piVar4;
            *piVar4 = *piVar5;
            *piVar5 = 0;
            piVar5[1] = 0;
            FUN_0c8eed90(piVar5 + 2,piVar5[0x48]);
          }
        }
        else {
          *(undefined1 *)(piVar4 + 4) = 1;
        }
        return (uint *)0x0;
      }
      return (uint *)0xffffffea;
    }
    *piVar5 = (int)piVar4;
    iVar6 = FUN_0c901054();
    cVar20 = *(char *)(iVar6 + 0x120);
  }
  if (cVar20 != '\0') {
    FUN_0c5fa804();
  }
  FUN_0c8f7474(0x130001,2,1);
  puVar8 = puRam2010525c;
  if (puRam2010525c == (uint *)0x0) {
    return (uint *)0x0;
  }
  if (puRam2010525c == (uint *)0x0) {
    return puRam2010525c;
  }
  uVar11 = puRam2010525c[5];
  puRam2010525c[5] = uVar11 + 1;
  puVar7 = puVar8 + 3;
  puVar14 = (uint *)*puVar7;
  puVar2 = puVar8;
  puVar3 = (uint *)*puVar14;
  puStack_20 = unaff_r4;
  uStack_1c = unaff_r5;
  puStack_18 = unaff_r6;
  if (puVar14 != puVar7) {
    do {
      if (((char)puVar14[4] == '\0') && ((code *)puVar14[2] != (code *)0x0)) {
        puVar2 = (uint *)(*(code *)puVar14[2])(0,0,puVar14[3]);
      }
      bVar22 = puVar3 != puVar7;
      puVar14 = puVar3;
      puVar3 = (uint *)*puVar3;
    } while (bVar22);
    uVar11 = puVar8[5] - 1;
  }
  puVar8[5] = uVar11;
  if ((int)uVar11 < 1) {
    if ((char)puVar8[6] != '\0') {
      puVar2 = (uint *)puVar8[3];
      puVar3 = (uint *)*puVar2;
      puVar14 = puVar2;
      while (puVar17 = puVar3, puVar14 != puVar7) {
        if ((char)puVar14[4] == '\0') {
          puVar2 = puVar14;
          puVar3 = (uint *)*puVar17;
          puVar14 = puVar17;
        }
        else {
          puVar2 = (uint *)puVar14[1];
          puVar17[1] = (uint)puVar2;
          *puVar2 = *puVar14;
          puVar2 = (uint *)FUN_0ca57f88();
          puVar3 = (uint *)*puVar17;
          puVar14 = puVar17;
        }
      }
      *(undefined1 *)(puVar8 + 6) = 0;
    }
    if (*(char *)((int)puVar8 + 0x19) != '\0') {
      if ((code *)puVar8[2] != (code *)0x0) {
        (*(code *)puVar8[2])(puVar8);
      }
      puVar3 = (uint *)puVar8[3];
      iVar6 = (int)puVar3 - (int)puVar7;
      puVar17 = (uint *)*puVar3;
      puVar2 = puRam20133f48;
      puVar14 = puStack_18;
      while (puVar19 = puVar17, puRam20133f48 = puVar2, puStack_18 = puVar14, puVar3 != puVar7) {
        puVar2 = (uint *)puVar3[1];
        puVar19[1] = (uint)puVar2;
        *puVar2 = *puVar3;
        FUN_0ca57f88();
        iVar6 = (int)puVar19 - (int)puVar7;
        puVar17 = (uint *)*puVar19;
        puVar2 = puRam20133f48;
        puVar14 = puStack_18;
        puVar3 = puVar19;
      }
      cVar21 = SBORROW4((int)puVar3,(int)puVar7);
      cVar20 = iVar6 < 0;
      uVar11 = 0x20133f48;
      if (puVar8 == (uint *)0x0) {
        return puVar2;
      }
      puVar7 = (uint *)&stack0xfffffff0;
      iVar6 = FUN_0ca57a5c();
      if (iVar6 == 0) {
        uVar9 = 0xca56dc5;
        uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar6 = (int)((ulonglong)uVar23 >> 0x20);
        puVar3 = (uint *)uVar23;
        if (cVar20 != cVar21) goto code_r0x0ca56e66;
        puStack_24 = puVar8;
        puVar19 = &uStack_28;
        puVar17 = (uint *)(puVar3[1] & 0xfffffffc);
        uStack_28 = uVar11;
        puStack_20 = puVar2;
        puStack_18 = puVar7;
        if ((puVar3[1] & 1) == 0) {
          if ((uint *)0xf < puVar17) {
            puVar8 = (uint *)puVar3[3];
            puVar2 = (uint *)puVar8[2];
            if (puVar2 != puVar3) goto LAB_0ca56e2e;
            puVar8 = (uint *)puVar8[1];
            if (puVar17 < (uint *)((uint)puVar8 & 0xfffffffc)) goto LAB_0ca56e36;
            puVar8 = (uint *)puVar2[2];
            if (puVar8 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar6 = (int)((ulonglong)uVar23 >> 0x20);
            *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + (int)puVar17;
            *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
            puVar8 = *(uint **)((int)uVar23 + 4);
            if (*(uint **)(iVar6 + 0xc) < puVar8) {
              *(uint **)(iVar6 + 0xc) = puVar17;
            }
            return puVar8;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if ((uint *)0x7 < puVar17) {
          puVar8 = (uint *)(*(int *)(iVar6 + 8) + 1);
          *(uint **)(iVar6 + 8) = puVar8;
          *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + (int)puVar17;
          return puVar8;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar23 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          puVar14 = (uint *)puVar8[3];
          cVar20 = SBORROW4((int)puVar14,(int)puVar2);
          if (puVar14 == puVar2) {
            if (puVar8[1] < 4) goto LAB_0ca56e04;
            puVar8 = (uint *)(puVar8[1] & 0xfffffffc);
            cVar20 = SBORROW4((int)puVar8,(int)puVar17);
            if (puVar17 <= puVar8) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar21 = '\0';
          uVar9 = 0xca56e63;
          uVar23 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar7 = puVar19;
          if (cVar21 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar6 = (int)((ulonglong)uVar23 >> 0x20);
          puVar3 = (uint *)uVar23;
          puVar7[-1] = uVar9;
          puVar7[-2] = (uint)puVar7;
          puVar7[-3] = (uint)puVar14;
          puVar7[-4] = (uint)puVar2;
          puVar7[-5] = (uint)puVar8;
          puVar8 = (uint *)0x0;
          puVar19 = puVar7 + -0x14;
          puVar7[-0x13] = 0;
          puVar7[-0x12] = 0;
          puVar7[-0x11] = 0;
          puVar7[-0x10] = 0;
          puVar7[-0xf] = 0;
          puVar7[-0xe] = 0;
          puVar7[-0x14] = 0;
          FUN_0ca56f38(iVar6);
          FUN_0ca572b0(iVar6,0xca56dc9,puVar7 + -0x14);
          iVar16 = *(int *)(iVar6 + 0x14);
          puVar7[-0x10] = puVar7[-0x10] + 0x170;
          iVar18 = *(int *)(iVar6 + 0x18);
          uVar10 = *(undefined4 *)(iVar6 + 0x164);
          puVar7[-0x14] = iVar16 + 0x170;
          puVar7[-0xe] = iVar18 + 0x170;
          FUN_0ca56148(puVar7 + -0xd,uVar10);
          puVar17 = (uint *)(puVar7[-0x10] + puVar7[-0xf]);
          cVar20 = SBORROW4((int)puVar17,(int)puVar7[-0x14]);
          puVar7[-0x10] = puVar7[-0x10] - puVar7[-8];
          puVar7[-0xf] = puVar7[-8] + puVar7[-0xf];
          if (puVar17 == (uint *)puVar7[-0x14]) {
            uVar11 = puVar7[-0x13];
            uVar9 = puVar7[-0x12];
            uVar13 = puVar7[-0x11];
            *puVar3 = puVar7[-0x14];
            puVar3[1] = uVar11;
            puVar3[2] = uVar9;
            puVar3[3] = uVar13;
            uVar11 = puVar7[-0xf];
            uVar9 = puVar7[-0xe];
            puVar3[4] = puVar7[-0x10];
            puVar3[5] = uVar11;
            puVar3[6] = uVar9;
            return puVar3;
          }
          uVar11 = 0xca56ef3;
          uVar10 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar2 = (uint *)0x0;
          if (cVar20 == '\0') {
            puVar7[-0x15] = uVar11;
            puVar7[-0x16] = (uint)(puVar7 + -0x14);
            puVar7[-0x17] = 0;
            FUN_0ca5553c(uVar10,puVar7 + -0x1f);
            puVar7[-0x22] = puVar7[-0x1b];
            puVar7[-0x23] = puVar7[-0x1e];
            puVar7[-0x24] = puVar7[-0x1d];
            puVar7[-0x25] = puVar7[-0x1f];
            puVar7[-0x26] = puVar7[-0x1c];
            puVar8 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar8;
          }
        } while( true );
      }
      if ((puVar2[0x59] == 0) || (puVar7 = (uint *)FUN_0ca55ee0(), (int)puVar7 < 0)) {
        iVar6 = FUN_0ca42594(puVar2);
        if (iVar6 < 0) {
          uVar9 = 0;
          puVar7 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar2,puVar8);
          uVar9 = puVar8[-1];
          puVar14 = (uint *)(uVar9 & 1);
          if (puVar14 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uVar11 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar8,uStack_38,uStack_34,uStack_30,
                         uStack_2c,uStack_28,puStack_24,puStack_20,uStack_1c);
            iVar6 = FUN_0ca42720(puVar2);
            if (iVar6 < 0) goto LAB_0ca56cc4;
            puVar8 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar8;
          }
          puVar8[-1] = uVar9 & 0xfffffffe;
          uVar9 = uVar9 & 0xfffffffc;
          puVar7 = puVar8 + -2;
          puVar2[7] = puVar2[7] - uVar9;
          puVar3 = (uint *)((int)puVar7 + uVar9);
          uVar11 = puVar3[1];
          if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
          puVar14 = (uint *)(uVar11 << 0x1f);
          if ((int)puVar14 < 0) {
            *puVar3 = uVar9;
            puVar3[1] = uVar11 | 2;
          }
          else {
            uVar11 = uVar11 & 0xfffffffc;
            puVar14 = (uint *)((int)puVar3 + uVar11);
            if (-1 < (int)(puVar14[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar3 + uVar11) != uVar11) goto LAB_0ca56cd8;
            uVar13 = puVar3[3];
            if (uVar13 == 0) goto LAB_0ca56d04;
            uVar15 = puVar3[2];
            *(uint *)(uVar13 + 8) = uVar15;
            if (uVar15 != 0) {
              *(uint *)(uVar15 + 0xc) = puVar3[3];
            }
            uVar9 = uVar9 + uVar11;
            puVar8[-1] = puVar8[-1] & 3 | uVar9;
            *puVar14 = uVar9;
            puVar3 = puVar14;
          }
          if ((int)(puVar8[-1] << 0x1e) < 0) {
            puVar7 = (uint *)((int)puVar7 - puVar8[-2]);
            uVar11 = puVar7[1];
            puVar14 = (uint *)(uVar11 << 0x1f);
            if ((int)puVar14 < 0) goto LAB_0ca56ce2;
            if (puVar8[-2] != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar13 = puVar7[3];
            if (uVar13 == 0) goto LAB_0ca56d0c;
            uVar15 = puVar7[2];
            *(uint *)(uVar13 + 8) = uVar15;
            if (uVar15 != 0) {
              *(uint *)(uVar15 + 0xc) = puVar7[3];
            }
            uVar9 = uVar9 + (uVar11 & 0xfffffffc);
            puVar7[1] = puVar7[1] & 3 | uVar9;
            *puVar3 = uVar9;
          }
          uVar9 = puVar7[1];
          uVar13 = uVar9 & 0xfffffffc;
          uVar11 = uVar9;
          if (uVar13 < 0x10) goto LAB_0ca56cec;
          uVar11 = uVar9 << 0x1f;
          if ((int)uVar11 < 0) goto LAB_0ca56cf8;
          if (uVar13 < 0x400000) {
            iVar16 = (0x1f - LZCOUNT(uVar9 >> 4)) * 0x10;
            iVar6 = iVar16 + 0x2c;
          }
          else {
            iVar6 = 0x14c;
            iVar16 = 0x120;
          }
          uVar11 = iVar16 + (int)puVar2;
          uVar23 = CONCAT44(iVar6 + (int)puVar2,puVar7);
          uVar15 = iVar6 + (int)puVar2;
          uVar1 = *(uint *)(uVar11 + 0x34);
          if (*(uint *)(uVar11 + 0x34) == 0) {
            uVar13 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar9 = uVar1;
            uVar11 = *(uint *)(uVar9 + 4);
            if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar13 <= uVar11)) {
              *(uint **)(uVar15 + 8) = puVar7;
              puVar7[2] = uVar9;
              puVar7[3] = uVar15;
              *(uint **)(uVar9 + 0xc) = puVar7;
              goto LAB_0ca56be2;
            }
            uVar11 = *(uint *)(uVar9 + 8);
            uVar15 = uVar9;
            uVar1 = uVar11;
          } while (uVar11 != 0);
        }
        *(uint **)(uVar9 + 8) = puVar7;
        puVar7[2] = uVar11;
        puVar7[3] = uVar9;
LAB_0ca56be2:
        while (puVar7 = (uint *)FUN_0ca42720(puVar2), (int)puVar7 < 0) {
          FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
          FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar14);
LAB_0ca56cce:
          FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
          FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
          FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
          FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
          uVar13 = 0;
          FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
          FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
          uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar6 = (int)uVar23;
          *(int *)(uVar11 + 0x34) = iVar6;
          *(uint *)(iVar6 + 8) = uVar13;
          *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar23 >> 0x20);
        }
      }
      return puVar7;
    }
  }
  return puVar2;
}


