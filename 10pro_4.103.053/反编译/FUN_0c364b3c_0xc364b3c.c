// FUN_0c364b3c @ 0xc364b3c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c364b3c(uint *param_1,undefined4 *param_2,uint param_3)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  uint *unaff_r4;
  uint uVar10;
  undefined4 unaff_r5;
  uint *unaff_r6;
  uint uVar11;
  int iVar12;
  uint *puVar13;
  undefined4 in_lr;
  uint uVar14;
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
  undefined4 *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_4;
  
  puVar6 = (uint *)&stack0xfffffff0;
  puVar5 = param_1;
  if (cRam20102d60 != '\0') {
    puVar5 = puRam20102d6c;
    if (puRam20102d6c != (uint *)0x20102d6c) {
      do {
        if (param_1 == (uint *)puVar5[3]) {
          if (param_2 == (undefined4 *)0x0) {
            return param_1;
          }
          if ((int)param_3 < 1) {
            if ((short)puVar5[5] == 0) {
              param_1 = (uint *)FUN_0ca57f88(param_2);
            }
            if (param_3 == 0) {
              return param_1;
            }
            puVar6 = (uint *)puVar5[4];
            if (puVar6 != (uint *)0x0) {
              puVar6 = (uint *)FUN_0c353264();
              puVar5[4] = 0;
            }
            if ((byte)puVar5[0x1c] - 1 < 2) {
              iVar3 = FUN_0c367338(7);
              if (iVar3 != 0) {
                FUN_0ca4ef40(7,0,0x2cbffe90,0x2cda15d4);
              }
              puVar6 = (uint *)FUN_0c360b88(*(undefined2 *)((int)puVar5 + 0x2e));
            }
            if (puVar5[3] != 0) {
              iVar3 = FUN_0c367338(7);
              if (iVar3 != 0) {
                FUN_0ca4ef40(7,0,0x2cbffec0,0x2cda15d4);
              }
              puVar6 = (uint *)FUN_0c348ed4(puVar5[3],&UNK_0c364c45);
              *(undefined1 *)((int)puVar5 + 0x71) = 3;
            }
            if ((short)puVar5[5] == 0) {
              puVar5[0x1b] = 0;
              return puVar6;
            }
            iVar3 = FUN_0c367338(7);
            if (iVar3 != 0) {
              FUN_0ca4ef40(7,0,0x2cbffef4,0x2cda15d4);
            }
            puVar6 = (uint *)FUN_0ca57f88(puVar5[6]);
            *(undefined2 *)(puVar5 + 5) = 0;
            puVar5[0x1b] = 0;
            return puVar6;
          }
          if (puVar5 == (uint *)0x0) {
            return puVar5;
          }
          uVar11 = (uint)(ushort)puVar5[0x12];
          uVar10 = (param_3 & 0xffff) + (uint)(ushort)puVar5[5] & 0xffff;
          uVar9 = uVar10;
          if (uVar11 <= uVar10) {
            uVar9 = uVar11;
          }
          sVar1 = (short)uVar9;
          puStack_20 = unaff_r4;
          uStack_1c = unaff_r5;
          uStack_4 = (uint *)in_lr;
          if ((ushort)puVar5[5] == 0) {
            if (uVar9 < uVar11) {
              puVar5[6] = (uint)param_2;
              *(short *)(puVar5 + 5) = sVar1;
              puVar6 = (uint *)FUN_0c3531f8(0xf,0,0xc364a75,puVar5[3]);
              puVar5[4] = (uint)puVar6;
              *(short *)((int)puVar5 + 0x4a) = (short)puVar5[0x12] - sVar1;
              return puVar6;
            }
          }
          else {
            FUN_0c353264(puVar5[4]);
            param_2 = (undefined4 *)puVar5[6];
            puVar5[4] = 0;
            *(short *)((int)puVar5 + 0x4a) = (short)puVar5[0x12];
            *(undefined2 *)(puVar5 + 5) = 0;
            puVar5[6] = 0;
          }
          iVar12 = (int)puVar5 + 0x25;
          FUN_0c35adc0(6,iVar12);
          iVar3 = FUN_0c360bc0(*(undefined2 *)((int)puVar5 + 0x2e),param_2,uVar9);
          if (iVar3 == 3) {
            iVar3 = FUN_0c367338(4);
            if (iVar3 != 0) {
              FUN_0ca4ef40(4,0,0x2cc001a0,0x2cda15e8);
            }
            FUN_0c35ad98(6,iVar12);
            puVar5[6] = (uint)param_2;
            *(short *)(puVar5 + 5) = sVar1;
            uVar9 = FUN_0c3531f8(0xf,0,0xc364a75,puVar5[3]);
            *(short *)((int)puVar5 + 0x4a) = (short)puVar5[0x12] - sVar1;
            puVar5[4] = uVar9;
            puVar6 = (uint *)FUN_0c348a30(puVar5[3]);
            *(undefined1 *)(puVar5 + 0x18) = 0;
            return puVar6;
          }
          if (iVar3 == 0) {
            cVar18 = (char)puVar5[0x18] + -1;
            puVar5[0x1a] = puVar5[0x1a] + uVar9;
            *(char *)(puVar5 + 0x18) = cVar18;
            puVar4 = (uint *)0x0;
            if (cVar18 == '\0') {
              puVar4 = (uint *)FUN_0c348a30(puVar5[3]);
            }
            cVar18 = SBORROW4(uVar10,uVar11);
            if (uVar10 <= uVar11) {
              return puVar4;
            }
            FUN_0ca3dfe4(0x2cc001f4,0x30b,0);
LAB_0c364974:
            FUN_0ca4ef40(3,0,0x2cc001cc,0x2cda15e8);
          }
          else {
            iVar3 = FUN_0c367338(3);
            cVar18 = '\0';
            if (iVar3 != 0) goto LAB_0c364974;
          }
          cVar17 = '\0';
          FUN_0c35ad98(6,iVar12);
          puVar5 = puRam20133f48;
          uVar9 = 0x20133f48;
          if (param_2 == (undefined4 *)0x0) {
            return puRam20133f48;
          }
          iVar3 = FUN_0ca57a5c();
          if (iVar3 == 0) {
            uVar15 = 0xca56dc5;
            uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
            iVar3 = (int)((ulonglong)uVar19 >> 0x20);
            puVar4 = (uint *)uVar19;
            if (cVar17 != cVar18) {
              uStack_4._0_3_ = CONCAT12((char)uVar19,(undefined2)uStack_4);
              goto code_r0x0ca56e66;
            }
            puStack_20 = puVar5;
            puVar13 = &uStack_28;
            puVar7 = (undefined4 *)(puVar4[1] & 0xfffffffc);
            uStack_28 = uVar9;
            puStack_24 = param_2;
            if ((puVar4[1] & 1) != 0) {
              if (puVar7 < (undefined4 *)0x8) goto LAB_0ca56e24;
              puVar5 = (uint *)(*(int *)(iVar3 + 8) + 1);
              *(uint **)(iVar3 + 8) = puVar5;
              *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + (int)puVar7;
              return puVar5;
            }
            if (puVar7 < (undefined4 *)0x10) {
              FUN_0ca3dfe4(0x2ccfdb94,0x49);
              goto LAB_0ca56e24;
            }
            param_2 = (undefined4 *)puVar4[3];
            puVar5 = (uint *)param_2[2];
            if (puVar5 != puVar4) goto LAB_0ca56e2e;
            param_2 = (undefined4 *)param_2[1];
            if (puVar7 < (undefined4 *)((uint)param_2 & 0xfffffffc)) goto LAB_0ca56e36;
            param_2 = (undefined4 *)puVar5[2];
            if (param_2 != (undefined4 *)0x0) goto LAB_0ca56e3e;
            goto LAB_0ca56e04;
          }
          if ((puVar5[0x59] != 0) && (puVar6 = (uint *)FUN_0ca55ee0(), -1 < (int)puVar6)) {
            return puVar6;
          }
          iVar3 = FUN_0ca42594(puVar5);
          if (iVar3 < 0) {
            uVar10 = 0;
            puVar7 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
            goto LAB_0ca56ca6;
          }
          FUN_0ca5690c(puVar5,param_2);
          uVar10 = param_2[-1];
          unaff_r6 = (uint *)(uVar10 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uVar9 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_2,uStack_38,uStack_34,uStack_30,
                         uStack_2c,uStack_28,puStack_24,puStack_20,uStack_1c);
            iVar3 = FUN_0ca42720(puVar5);
            if (iVar3 < 0) goto LAB_0ca56cc4;
            puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar5;
          }
          param_2[-1] = uVar10 & 0xfffffffe;
          uVar10 = uVar10 & 0xfffffffc;
          puVar7 = param_2 + -2;
          puVar5[7] = puVar5[7] - uVar10;
          puVar6 = (uint *)((int)puVar7 + uVar10);
          uVar9 = puVar6[1];
          if ((int)(uVar9 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar9 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar6 = uVar10;
            puVar6[1] = uVar9 | 2;
          }
          else {
            uVar9 = uVar9 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar6 + uVar9);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar6 + uVar9) != uVar9) goto LAB_0ca56cd8;
            uVar11 = puVar6[3];
            if (uVar11 == 0) goto LAB_0ca56d04;
            uVar14 = puVar6[2];
            *(uint *)(uVar11 + 8) = uVar14;
            if (uVar14 != 0) {
              *(uint *)(uVar14 + 0xc) = puVar6[3];
            }
            uVar10 = uVar10 + uVar9;
            param_2[-1] = param_2[-1] & 3 | uVar10;
            *unaff_r6 = uVar10;
            puVar6 = unaff_r6;
          }
          if ((int)(param_2[-1] << 0x1e) < 0) {
            puVar7 = (undefined4 *)((int)puVar7 - param_2[-2]);
            uVar9 = puVar7[1];
            unaff_r6 = (uint *)(uVar9 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (param_2[-2] != (uVar9 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar11 = puVar7[3];
            if (uVar11 == 0) goto LAB_0ca56d0c;
            iVar3 = puVar7[2];
            *(int *)(uVar11 + 8) = iVar3;
            if (iVar3 != 0) {
              *(undefined4 *)(iVar3 + 0xc) = puVar7[3];
            }
            uVar10 = uVar10 + (uVar9 & 0xfffffffc);
            puVar7[1] = puVar7[1] & 3 | uVar10;
            *puVar6 = uVar10;
          }
          uVar10 = puVar7[1];
          uVar11 = uVar10 & 0xfffffffc;
          uVar9 = uVar10;
          if (uVar11 < 0x10) goto LAB_0ca56cec;
          uVar9 = uVar10 << 0x1f;
          if ((int)uVar9 < 0) goto LAB_0ca56cf8;
          if (uVar11 < 0x400000) {
            iVar12 = (0x1f - LZCOUNT(uVar10 >> 4)) * 0x10;
            iVar3 = iVar12 + 0x2c;
          }
          else {
            iVar3 = 0x14c;
            iVar12 = 0x120;
          }
          uVar9 = iVar12 + (int)puVar5;
          uVar19 = CONCAT44(iVar3 + (int)puVar5,puVar7);
          uVar14 = iVar3 + (int)puVar5;
          uVar2 = *(uint *)(uVar9 + 0x34);
          if (*(uint *)(uVar9 + 0x34) == 0) {
            uVar11 = 0;
            goto LAB_0ca56d14;
          }
          goto LAB_0ca56bd4;
        }
        puVar5 = (uint *)*puVar5;
      } while (puVar5 != (uint *)0x20102d6c);
    }
    puVar5 = (uint *)FUN_0c367338(4);
    if (puVar5 != (uint *)0x0) {
      uStack_4 = param_1;
      puVar5 = (uint *)FUN_0ca4efc4();
      if (puVar5 != (uint *)0x0) {
        puStack_24 = &uStack_4;
        puVar5 = (uint *)FUN_0c9fbb04(4,0,0x2cbfff44,&puStack_24);
      }
      return puVar5;
    }
  }
  return puVar5;
LAB_0ca56e3e:
  unaff_r6 = (uint *)param_2[3];
  cVar18 = SBORROW4((int)unaff_r6,(int)puVar5);
  if (unaff_r6 == puVar5) {
    if ((uint)param_2[1] < 4) {
LAB_0ca56e04:
      iVar3 = (int)((ulonglong)uVar19 >> 0x20);
      *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + (int)puVar7;
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      puVar5 = *(uint **)((int)uVar19 + 4);
      if (*(uint **)(iVar3 + 0xc) < puVar5) {
        *(undefined4 **)(iVar3 + 0xc) = puVar7;
      }
      return puVar5;
    }
    param_2 = (undefined4 *)(param_2[1] & 0xfffffffc);
    cVar18 = SBORROW4((int)param_2,(int)puVar7);
    if (puVar7 <= param_2) goto LAB_0ca56e04;
    FUN_0ca3dfe4(0x2ccfdb94,0x50);
  }
  cVar17 = '\0';
  uVar15 = 0xca56e63;
  uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
  puVar6 = puVar13;
  if (cVar17 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
code_r0x0ca56e66:
  iVar3 = (int)((ulonglong)uVar19 >> 0x20);
  puVar4 = (uint *)uVar19;
  *(undefined4 *)((int)puVar6 + -4) = uVar15;
  *(uint **)((int)puVar6 + -8) = puVar6;
  *(uint **)((int)puVar6 + -0xc) = unaff_r6;
  *(uint **)((int)puVar6 + -0x10) = puVar5;
  *(undefined4 **)((int)puVar6 + -0x14) = param_2;
  puVar13 = (uint *)((int)puVar6 + -0x50);
  *(undefined4 *)((int)puVar6 + -0x4c) = 0;
  *(undefined4 *)((int)puVar6 + -0x48) = 0;
  *(undefined4 *)((int)puVar6 + -0x44) = 0;
  *(undefined4 *)((int)puVar6 + -0x40) = 0;
  *(undefined4 *)((int)puVar6 + -0x3c) = 0;
  *(undefined4 *)((int)puVar6 + -0x38) = 0;
  *(undefined4 *)((int)puVar6 + -0x50) = 0;
  FUN_0ca56f38(iVar3);
  FUN_0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)puVar6 + -0x50));
  iVar12 = *(int *)(iVar3 + 0x14);
  *(int *)((int)puVar6 + -0x40) = *(int *)((int)puVar6 + -0x40) + 0x170;
  iVar8 = *(int *)(iVar3 + 0x18);
  uVar15 = *(undefined4 *)(iVar3 + 0x164);
  *(int *)((int)puVar6 + -0x50) = iVar12 + 0x170;
  *(int *)((int)puVar6 + -0x38) = iVar8 + 0x170;
  FUN_0ca56148((undefined1 *)((int)puVar6 + -0x34),uVar15);
  puVar7 = (undefined4 *)(*(int *)((int)puVar6 + -0x40) + *(int *)((int)puVar6 + -0x3c));
  cVar18 = SBORROW4((int)puVar7,(int)*(undefined4 **)((int)puVar6 + -0x50));
  *(int *)((int)puVar6 + -0x40) = *(int *)((int)puVar6 + -0x40) - *(int *)((int)puVar6 + -0x20);
  *(int *)((int)puVar6 + -0x3c) = *(int *)((int)puVar6 + -0x20) + *(int *)((int)puVar6 + -0x3c);
  if (puVar7 == *(undefined4 **)((int)puVar6 + -0x50)) {
    uVar9 = *(uint *)((int)puVar6 + -0x4c);
    uVar10 = *(uint *)((int)puVar6 + -0x48);
    uVar11 = *(uint *)((int)puVar6 + -0x44);
    *puVar4 = *(uint *)((int)puVar6 + -0x50);
    puVar4[1] = uVar9;
    puVar4[2] = uVar10;
    puVar4[3] = uVar11;
    uVar9 = *(uint *)((int)puVar6 + -0x3c);
    uVar10 = *(uint *)((int)puVar6 + -0x38);
    puVar4[4] = *(uint *)((int)puVar6 + -0x40);
    puVar4[5] = uVar9;
    puVar4[6] = uVar10;
    return puVar4;
  }
  uVar16 = 0xca56ef3;
  uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
  puVar5 = (uint *)0x0;
  param_2 = (undefined4 *)0x0;
  if (cVar18 == '\0') {
    *(undefined4 *)((int)puVar6 + -0x54) = uVar16;
    *(undefined1 **)((int)puVar6 + -0x58) = (undefined1 *)((int)puVar6 + -0x50);
    *(undefined4 *)((int)puVar6 + -0x5c) = 0;
    FUN_0ca5553c(uVar15,(undefined1 *)((int)puVar6 + -0x7c));
    *(undefined4 *)((int)puVar6 + -0x88) = *(undefined4 *)((int)puVar6 + -0x6c);
    *(undefined4 *)((int)puVar6 + -0x8c) = *(undefined4 *)((int)puVar6 + -0x78);
    *(undefined4 *)((int)puVar6 + -0x90) = *(undefined4 *)((int)puVar6 + -0x74);
    *(undefined4 *)((int)puVar6 + -0x94) = *(undefined4 *)((int)puVar6 + -0x7c);
    *(undefined4 *)((int)puVar6 + -0x98) = *(undefined4 *)((int)puVar6 + -0x70);
    puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
    return puVar5;
  }
LAB_0ca56e24:
  FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
  FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
  uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
  goto LAB_0ca56e3e;
LAB_0ca56bd4:
  uVar10 = uVar2;
  uVar9 = *(uint *)(uVar10 + 4);
  if ((uVar9 == 0) || (uVar9 = uVar9 & 0xfffffffc, uVar11 <= uVar9)) {
    *(undefined4 **)(uVar14 + 8) = puVar7;
    puVar7[2] = uVar10;
    puVar7[3] = uVar14;
    *(undefined4 **)(uVar10 + 0xc) = puVar7;
    goto LAB_0ca56be2;
  }
  uVar9 = *(uint *)(uVar10 + 8);
  uVar14 = uVar10;
  uVar2 = uVar9;
  if (uVar9 == 0) {
LAB_0ca56ca6:
    *(undefined4 **)(uVar10 + 8) = puVar7;
    puVar7[2] = uVar9;
    puVar7[3] = uVar10;
LAB_0ca56be2:
    while (puVar6 = (uint *)FUN_0ca42720(puVar5), (int)puVar6 < 0) {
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
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar3 = (int)uVar19;
      *(int *)(uVar9 + 0x34) = iVar3;
      *(uint *)(iVar3 + 8) = uVar11;
      *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
    return puVar6;
  }
  goto LAB_0ca56bd4;
}


