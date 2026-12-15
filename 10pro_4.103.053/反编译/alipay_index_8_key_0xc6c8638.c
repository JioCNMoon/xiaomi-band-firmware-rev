// alipay_index_8_key @ 0xc6c8638  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * alipay_index_8_key(uint *param_1,uint param_2)

{
  ushort uVar1;
  uint uVar2;
  uint *puVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  int iVar14;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint *unaff_r6;
  uint uVar15;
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
  uint *puStack_2c;
  uint uStack_28;
  uint *puStack_24;
  
  puVar8 = puRam20108eb4;
  if (puRam20108eb4 == (uint *)0x0) {
    return param_1;
  }
  uVar15 = 0x2cc0915c;
  if (param_2 != 0) {
    uVar15 = 0x2cbf9550;
  }
  uStack_30 = 0x2cdd1b3c;
  puVar7 = puRam20108eb4 + 0x1d;
  puStack_2c = param_1;
  uStack_28 = uVar15;
  FUN_0ca4ef40(6,0,0x2cc6c578,0x2cc6cf4c);
  puVar4 = (ushort *)func_0x0c597308(puVar7);
  while( true ) {
    if (puVar4 == (ushort *)0x0) {
      uStack_30 = 0x2cdd1b3c;
      puVar8 = (uint *)FUN_0ca4ef40(6,0,0x2cc6c594,0x2cc6cf4c);
      return puVar8;
    }
    if ((uint *)(uint)*puVar4 == param_1) break;
    puVar4 = (ushort *)func_0x0c597628(puVar7);
  }
  uVar1 = puVar4[10];
  *(byte *)(puVar4 + 10) = (byte)uVar1 & 0xfe | (byte)param_2 & 1;
  if (((byte)uVar1 & 1) == param_2) {
    uStack_30 = 0x2cdd1b3c;
    puVar8 = (uint *)FUN_0ca4ef40(6,0,0x2cc6c5ac,0x2cc6cf4c);
    return puVar8;
  }
  uStack_30 = 0x2cdd1c30;
  puStack_2c = param_1;
  uStack_28 = uVar15;
  FUN_0ca4ef40(6,0,0x2cc6c578,0x2cc6cf4c);
  iVar5 = (**(code **)(iRam200eb21c + 0xa4))(param_1);
  if (iVar5 != 0) {
    for (iVar6 = func_0x0c597308(puVar8 + 0x20); iVar6 != 0;
        iVar6 = func_0x0c597628(puVar8 + 0x20,iVar6)) {
      iVar14 = func_0x0c597140(iVar6,iVar5);
      if (iVar14 == 0) {
        *(byte *)(iVar6 + 0x80) = *(byte *)(iVar6 + 0x80) & 0xfe | (byte)param_2 & 1;
        break;
      }
    }
  }
  puVar8 = puRam20108eb4;
  if (puRam20108eb4 == (uint *)0x0) {
    return (uint *)0x0;
  }
  if (puRam20108eb4 == (uint *)0x0) {
    return (uint *)0x0;
  }
  uVar15 = puRam20108eb4[5];
  puRam20108eb4[5] = uVar15 + 1;
  puVar7 = puVar8 + 3;
  puVar11 = (uint *)*puVar7;
  puVar3 = puVar8;
  puVar13 = (uint *)*puVar11;
  if (puVar11 != puVar7) {
    do {
      if (((char)puVar11[4] == '\0') && ((code *)puVar11[2] != (code *)0x0)) {
        puVar3 = (uint *)(*(code *)puVar11[2])(1,0,puVar11[3]);
      }
      bVar21 = puVar13 != puVar7;
      puVar11 = puVar13;
      puVar13 = (uint *)*puVar13;
    } while (bVar21);
    uVar15 = puVar8[5] - 1;
  }
  puVar8[5] = uVar15;
  if ((int)uVar15 < 1) {
    if ((char)puVar8[6] != '\0') {
      puVar3 = (uint *)puVar8[3];
      puVar13 = (uint *)*puVar3;
      puVar11 = puVar3;
      while (puVar16 = puVar13, puVar11 != puVar7) {
        if ((char)puVar11[4] == '\0') {
          puVar3 = puVar11;
          puVar13 = (uint *)*puVar16;
          puVar11 = puVar16;
        }
        else {
          puVar3 = (uint *)puVar11[1];
          puVar16[1] = (uint)puVar3;
          *puVar3 = *puVar11;
          puVar3 = (uint *)FUN_0ca57f88();
          puVar13 = (uint *)*puVar16;
          puVar11 = puVar16;
        }
      }
      *(undefined1 *)(puVar8 + 6) = 0;
    }
    if (*(char *)((int)puVar8 + 0x19) != '\0') {
      if ((code *)puVar8[2] != (code *)0x0) {
        (*(code *)puVar8[2])(puVar8);
      }
      puVar11 = (uint *)puVar8[3];
      iVar5 = (int)puVar11 - (int)puVar7;
      puVar13 = (uint *)*puVar11;
      puVar3 = puRam20133f48;
      while (puVar16 = puVar13, puRam20133f48 = puVar3, puVar11 != puVar7) {
        puVar3 = (uint *)puVar11[1];
        puVar16[1] = (uint)puVar3;
        *puVar3 = *puVar11;
        FUN_0ca57f88();
        iVar5 = (int)puVar16 - (int)puVar7;
        puVar13 = (uint *)*puVar16;
        puVar3 = puRam20133f48;
        puVar11 = puVar16;
      }
      cVar20 = SBORROW4((int)puVar11,(int)puVar7);
      cVar19 = iVar5 < 0;
      uVar15 = 0x20133f48;
      if (puVar8 == (uint *)0x0) {
        return puVar3;
      }
      puVar7 = (uint *)&stack0xfffffff0;
      iVar5 = FUN_0ca57a5c();
      if (iVar5 == 0) {
        uVar17 = 0xca56dc5;
        uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar5 = (int)((ulonglong)uVar22 >> 0x20);
        puVar11 = (uint *)uVar22;
        if (cVar19 != cVar20) goto code_r0x0ca56e66;
        puStack_24 = puVar8;
        puVar16 = &uStack_28;
        puVar13 = (uint *)(puVar11[1] & 0xfffffffc);
        uStack_28 = uVar15;
        if ((puVar11[1] & 1) == 0) {
          if ((uint *)0xf < puVar13) {
            puVar8 = (uint *)puVar11[3];
            puVar3 = (uint *)puVar8[2];
            if (puVar3 != puVar11) goto LAB_0ca56e2e;
            puVar8 = (uint *)puVar8[1];
            if (puVar13 < (uint *)((uint)puVar8 & 0xfffffffc)) goto LAB_0ca56e36;
            puVar8 = (uint *)puVar3[2];
            if (puVar8 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar5 = (int)((ulonglong)uVar22 >> 0x20);
            *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + (int)puVar13;
            *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
            puVar8 = *(uint **)((int)uVar22 + 4);
            if (*(uint **)(iVar5 + 0xc) < puVar8) {
              *(uint **)(iVar5 + 0xc) = puVar13;
            }
            return puVar8;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if ((uint *)0x7 < puVar13) {
          puVar8 = (uint *)(*(int *)(iVar5 + 8) + 1);
          *(uint **)(iVar5 + 8) = puVar8;
          *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + (int)puVar13;
          return puVar8;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = (uint *)puVar8[3];
          cVar19 = SBORROW4((int)unaff_r6,(int)puVar3);
          if (unaff_r6 == puVar3) {
            if (puVar8[1] < 4) goto LAB_0ca56e04;
            puVar8 = (uint *)(puVar8[1] & 0xfffffffc);
            cVar19 = SBORROW4((int)puVar8,(int)puVar13);
            if (puVar13 <= puVar8) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar20 = '\0';
          uVar17 = 0xca56e63;
          uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar7 = puVar16;
          if (cVar20 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar5 = (int)((ulonglong)uVar22 >> 0x20);
          puVar11 = (uint *)uVar22;
          *(undefined4 *)((int)puVar7 + -4) = uVar17;
          *(uint **)((int)puVar7 + -8) = puVar7;
          *(uint **)((int)puVar7 + -0xc) = unaff_r6;
          *(uint **)((int)puVar7 + -0x10) = puVar3;
          *(uint **)((int)puVar7 + -0x14) = puVar8;
          puVar8 = (uint *)0x0;
          puVar16 = (uint *)((int)puVar7 + -0x50);
          *(undefined4 *)((int)puVar7 + -0x4c) = 0;
          *(undefined4 *)((int)puVar7 + -0x48) = 0;
          *(undefined4 *)((int)puVar7 + -0x44) = 0;
          *(undefined4 *)((int)puVar7 + -0x40) = 0;
          *(undefined4 *)((int)puVar7 + -0x3c) = 0;
          *(undefined4 *)((int)puVar7 + -0x38) = 0;
          *(undefined4 *)((int)puVar7 + -0x50) = 0;
          FUN_0ca56f38(iVar5);
          FUN_0ca572b0(iVar5,0xca56dc9,(undefined1 *)((int)puVar7 + -0x50));
          iVar6 = *(int *)(iVar5 + 0x14);
          *(int *)((int)puVar7 + -0x40) = *(int *)((int)puVar7 + -0x40) + 0x170;
          iVar14 = *(int *)(iVar5 + 0x18);
          uVar17 = *(undefined4 *)(iVar5 + 0x164);
          *(int *)((int)puVar7 + -0x50) = iVar6 + 0x170;
          *(int *)((int)puVar7 + -0x38) = iVar14 + 0x170;
          FUN_0ca56148((undefined1 *)((int)puVar7 + -0x34),uVar17);
          puVar13 = (uint *)(*(int *)((int)puVar7 + -0x40) + *(int *)((int)puVar7 + -0x3c));
          cVar19 = SBORROW4((int)puVar13,(int)*(uint **)((int)puVar7 + -0x50));
          *(int *)((int)puVar7 + -0x40) =
               *(int *)((int)puVar7 + -0x40) - *(int *)((int)puVar7 + -0x20);
          *(int *)((int)puVar7 + -0x3c) =
               *(int *)((int)puVar7 + -0x20) + *(int *)((int)puVar7 + -0x3c);
          if (puVar13 == *(uint **)((int)puVar7 + -0x50)) {
            uVar15 = *(uint *)((int)puVar7 + -0x4c);
            uVar9 = *(uint *)((int)puVar7 + -0x48);
            uVar10 = *(uint *)((int)puVar7 + -0x44);
            *puVar11 = *(uint *)((int)puVar7 + -0x50);
            puVar11[1] = uVar15;
            puVar11[2] = uVar9;
            puVar11[3] = uVar10;
            uVar15 = *(uint *)((int)puVar7 + -0x3c);
            uVar9 = *(uint *)((int)puVar7 + -0x38);
            puVar11[4] = *(uint *)((int)puVar7 + -0x40);
            puVar11[5] = uVar15;
            puVar11[6] = uVar9;
            return puVar11;
          }
          uVar18 = 0xca56ef3;
          uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar3 = (uint *)0x0;
          if (cVar19 == '\0') {
            *(undefined4 *)((int)puVar7 + -0x54) = uVar18;
            *(undefined1 **)((int)puVar7 + -0x58) = (undefined1 *)((int)puVar7 + -0x50);
            *(undefined4 *)((int)puVar7 + -0x5c) = 0;
            FUN_0ca5553c(uVar17,(undefined1 *)((int)puVar7 + -0x7c));
            *(undefined4 *)((int)puVar7 + -0x88) = *(undefined4 *)((int)puVar7 + -0x6c);
            *(undefined4 *)((int)puVar7 + -0x8c) = *(undefined4 *)((int)puVar7 + -0x78);
            *(undefined4 *)((int)puVar7 + -0x90) = *(undefined4 *)((int)puVar7 + -0x74);
            *(undefined4 *)((int)puVar7 + -0x94) = *(undefined4 *)((int)puVar7 + -0x7c);
            *(undefined4 *)((int)puVar7 + -0x98) = *(undefined4 *)((int)puVar7 + -0x70);
            puVar8 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar8;
          }
        } while( true );
      }
      if ((puVar3[0x59] == 0) || (puVar7 = (uint *)FUN_0ca55ee0(), (int)puVar7 < 0)) {
        iVar5 = FUN_0ca42594(puVar3);
        if (iVar5 < 0) {
          uVar9 = 0;
          puVar7 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar3,puVar8);
          uVar9 = puVar8[-1];
          unaff_r6 = (uint *)(uVar9 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uVar15 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar8,uStack_38,uStack_34,uStack_30,
                         puStack_2c,uStack_28,puStack_24,unaff_r4,unaff_r5);
            iVar5 = FUN_0ca42720(puVar3);
            if (iVar5 < 0) goto LAB_0ca56cc4;
            puVar8 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar8;
          }
          puVar8[-1] = uVar9 & 0xfffffffe;
          uVar9 = uVar9 & 0xfffffffc;
          puVar7 = puVar8 + -2;
          puVar3[7] = puVar3[7] - uVar9;
          puVar11 = (uint *)((int)puVar7 + uVar9);
          uVar15 = puVar11[1];
          if ((int)(uVar15 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar15 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar11 = uVar9;
            puVar11[1] = uVar15 | 2;
          }
          else {
            uVar15 = uVar15 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar11 + uVar15);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar11 + uVar15) != uVar15) goto LAB_0ca56cd8;
            uVar10 = puVar11[3];
            if (uVar10 == 0) goto LAB_0ca56d04;
            uVar12 = puVar11[2];
            *(uint *)(uVar10 + 8) = uVar12;
            if (uVar12 != 0) {
              *(uint *)(uVar12 + 0xc) = puVar11[3];
            }
            uVar9 = uVar9 + uVar15;
            puVar8[-1] = puVar8[-1] & 3 | uVar9;
            *unaff_r6 = uVar9;
            puVar11 = unaff_r6;
          }
          if ((int)(puVar8[-1] << 0x1e) < 0) {
            puVar7 = (uint *)((int)puVar7 - puVar8[-2]);
            uVar15 = puVar7[1];
            unaff_r6 = (uint *)(uVar15 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (puVar8[-2] != (uVar15 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar10 = puVar7[3];
            if (uVar10 == 0) goto LAB_0ca56d0c;
            uVar12 = puVar7[2];
            *(uint *)(uVar10 + 8) = uVar12;
            if (uVar12 != 0) {
              *(uint *)(uVar12 + 0xc) = puVar7[3];
            }
            uVar9 = uVar9 + (uVar15 & 0xfffffffc);
            puVar7[1] = puVar7[1] & 3 | uVar9;
            *puVar11 = uVar9;
          }
          uVar9 = puVar7[1];
          uVar10 = uVar9 & 0xfffffffc;
          uVar15 = uVar9;
          if (uVar10 < 0x10) goto LAB_0ca56cec;
          uVar15 = uVar9 << 0x1f;
          if ((int)uVar15 < 0) goto LAB_0ca56cf8;
          if (uVar10 < 0x400000) {
            iVar6 = (0x1f - LZCOUNT(uVar9 >> 4)) * 0x10;
            iVar5 = iVar6 + 0x2c;
          }
          else {
            iVar5 = 0x14c;
            iVar6 = 0x120;
          }
          uVar15 = iVar6 + (int)puVar3;
          uVar22 = CONCAT44(iVar5 + (int)puVar3,puVar7);
          uVar12 = iVar5 + (int)puVar3;
          uVar2 = *(uint *)(uVar15 + 0x34);
          if (*(uint *)(uVar15 + 0x34) == 0) {
            uVar10 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar9 = uVar2;
            uVar15 = *(uint *)(uVar9 + 4);
            if ((uVar15 == 0) || (uVar15 = uVar15 & 0xfffffffc, uVar10 <= uVar15)) {
              *(uint **)(uVar12 + 8) = puVar7;
              puVar7[2] = uVar9;
              puVar7[3] = uVar12;
              *(uint **)(uVar9 + 0xc) = puVar7;
              goto LAB_0ca56be2;
            }
            uVar15 = *(uint *)(uVar9 + 8);
            uVar12 = uVar9;
            uVar2 = uVar15;
          } while (uVar15 != 0);
        }
        *(uint **)(uVar9 + 8) = puVar7;
        puVar7[2] = uVar15;
        puVar7[3] = uVar9;
LAB_0ca56be2:
        while (puVar7 = (uint *)FUN_0ca42720(puVar3), (int)puVar7 < 0) {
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
          uVar10 = 0;
          FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
          FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
          uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar5 = (int)uVar22;
          *(int *)(uVar15 + 0x34) = iVar5;
          *(uint *)(iVar5 + 8) = uVar10;
          *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
        }
      }
      return puVar7;
    }
  }
  return puVar3;
}


