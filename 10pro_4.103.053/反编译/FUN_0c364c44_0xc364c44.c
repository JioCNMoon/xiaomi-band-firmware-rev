// FUN_0c364c44 @ 0xc364c44  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c364c44(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  uint *unaff_r6;
  uint *puVar13;
  uint *puVar14;
  undefined4 in_lr;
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
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined4 uStack_4;
  
  if (cRam20102d60 != '\0') {
    puVar3 = puRam20102d6c;
    if (puRam20102d6c != (uint *)0x20102d6c) {
      do {
        if (param_1 == puVar3[3]) {
          uStack_4 = in_lr;
          iVar2 = FUN_0c367338(7);
          if (iVar2 != 0) {
            puStack_20 = puVar3;
            FUN_0ca4ef40(7,0,0x2cc00300,0x2cda15c0);
          }
          iVar2 = FUN_0c367338(6);
          if (iVar2 != 0) {
            FUN_0ca4ef40(6,0,0x2cc00330,(short)puVar3[0xc]);
          }
          FUN_0c3510f0(uRam20102d64,(short)puVar3[0xc]);
          puVar7 = (uint *)puVar3[1];
          *(uint **)(*puVar3 + 4) = puVar7;
          cVar18 = SCARRY4((int)&puStack_18,4);
          cVar17 = (int)&stack0xffffffec < 0;
          *puVar7 = *puVar3;
          puVar7 = puRam20133f48;
          uVar12 = 0x20133f48;
          if (puVar3 == (uint *)0x0) {
            return puRam20133f48;
          }
          puVar4 = (uint *)&stack0xfffffff0;
          iVar2 = FUN_0ca57a5c();
          if (iVar2 == 0) {
            uVar15 = 0xca56dc5;
            uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
            iVar2 = (int)((ulonglong)uVar19 >> 0x20);
            puVar13 = (uint *)uVar19;
            if (cVar17 != cVar18) {
              uStack_4._0_3_ = CONCAT12((char)uVar19,(undefined2)uStack_4);
              goto code_r0x0ca56e66;
            }
            puStack_20 = puVar7;
            puVar14 = &uStack_28;
            puVar10 = (uint *)(puVar13[1] & 0xfffffffc);
            uStack_28 = uVar12;
            puStack_24 = puVar3;
            puStack_18 = (undefined1 *)puVar4;
            if ((puVar13[1] & 1) != 0) {
              if (puVar10 < (uint *)0x8) goto LAB_0ca56e24;
              puVar3 = (uint *)(*(int *)(iVar2 + 8) + 1);
              *(uint **)(iVar2 + 8) = puVar3;
              *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + (int)puVar10;
              return puVar3;
            }
            if (puVar10 < (uint *)0x10) {
              FUN_0ca3dfe4(0x2ccfdb94,0x49);
              goto LAB_0ca56e24;
            }
            puVar3 = (uint *)puVar13[3];
            puVar7 = (uint *)puVar3[2];
            if (puVar7 != puVar13) goto LAB_0ca56e2e;
            puVar3 = (uint *)puVar3[1];
            if (puVar10 < (uint *)((uint)puVar3 & 0xfffffffc)) goto LAB_0ca56e36;
            puVar3 = (uint *)puVar7[2];
            if (puVar3 != (uint *)0x0) goto LAB_0ca56e3e;
            goto LAB_0ca56e04;
          }
          if ((puVar7[0x59] != 0) && (puVar4 = (uint *)FUN_0ca55ee0(), -1 < (int)puVar4)) {
            return puVar4;
          }
          iVar2 = FUN_0ca42594(puVar7);
          if (iVar2 < 0) {
            uVar5 = 0;
            puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
            goto LAB_0ca56ca6;
          }
          FUN_0ca5690c(puVar7,puVar3);
          uVar5 = puVar3[-1];
          unaff_r6 = (uint *)(uVar5 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uVar12 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar3,uStack_38,uStack_34,uStack_30,
                         uStack_2c,uStack_28,puStack_24,puStack_20,uStack_1c);
            iVar2 = FUN_0ca42720(puVar7);
            if (iVar2 < 0) goto LAB_0ca56cc4;
            puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar3;
          }
          puVar3[-1] = uVar5 & 0xfffffffe;
          uVar5 = uVar5 & 0xfffffffc;
          puVar4 = puVar3 + -2;
          puVar7[7] = puVar7[7] - uVar5;
          puVar13 = (uint *)((int)puVar4 + uVar5);
          uVar12 = puVar13[1];
          if ((int)(uVar12 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar12 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar13 = uVar5;
            puVar13[1] = uVar12 | 2;
          }
          else {
            uVar12 = uVar12 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar13 + uVar12);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar13 + uVar12) != uVar12) goto LAB_0ca56cd8;
            uVar6 = puVar13[3];
            if (uVar6 == 0) goto LAB_0ca56d04;
            uVar8 = puVar13[2];
            *(uint *)(uVar6 + 8) = uVar8;
            if (uVar8 != 0) {
              *(uint *)(uVar8 + 0xc) = puVar13[3];
            }
            uVar5 = uVar5 + uVar12;
            puVar3[-1] = puVar3[-1] & 3 | uVar5;
            *unaff_r6 = uVar5;
            puVar13 = unaff_r6;
          }
          if ((int)(puVar3[-1] << 0x1e) < 0) {
            puVar4 = (uint *)((int)puVar4 - puVar3[-2]);
            uVar12 = puVar4[1];
            unaff_r6 = (uint *)(uVar12 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (puVar3[-2] != (uVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar6 = puVar4[3];
            if (uVar6 == 0) goto LAB_0ca56d0c;
            uVar8 = puVar4[2];
            *(uint *)(uVar6 + 8) = uVar8;
            if (uVar8 != 0) {
              *(uint *)(uVar8 + 0xc) = puVar4[3];
            }
            uVar5 = uVar5 + (uVar12 & 0xfffffffc);
            puVar4[1] = puVar4[1] & 3 | uVar5;
            *puVar13 = uVar5;
          }
          uVar5 = puVar4[1];
          uVar6 = uVar5 & 0xfffffffc;
          uVar12 = uVar5;
          if (uVar6 < 0x10) goto LAB_0ca56cec;
          uVar12 = uVar5 << 0x1f;
          if ((int)uVar12 < 0) goto LAB_0ca56cf8;
          if (uVar6 < 0x400000) {
            iVar9 = (0x1f - LZCOUNT(uVar5 >> 4)) * 0x10;
            iVar2 = iVar9 + 0x2c;
          }
          else {
            iVar2 = 0x14c;
            iVar9 = 0x120;
          }
          uVar12 = iVar9 + (int)puVar7;
          uVar19 = CONCAT44(iVar2 + (int)puVar7,puVar4);
          uVar8 = iVar2 + (int)puVar7;
          uVar1 = *(uint *)(uVar12 + 0x34);
          if (*(uint *)(uVar12 + 0x34) == 0) {
            uVar6 = 0;
            goto LAB_0ca56d14;
          }
          goto LAB_0ca56bd4;
        }
        puVar3 = (uint *)*puVar3;
      } while (puVar3 != (uint *)0x20102d6c);
    }
    iVar2 = FUN_0c367338(4);
    if (iVar2 != 0) {
      FUN_0ca4ef40(4,0,0x2cbfff44,param_1);
    }
  }
  iVar2 = FUN_0c367338(3);
  if (iVar2 == 0) {
    return (uint *)0x0;
  }
  uStack_4 = 0x2cda15c0;
  puVar3 = (uint *)FUN_0ca4efc4();
  if (puVar3 != (uint *)0x0) {
    puStack_24 = &uStack_4;
    puVar3 = (uint *)FUN_0c9fbb04(3,0,0x2cc002e0,&puStack_24);
  }
  return puVar3;
LAB_0ca56e3e:
  unaff_r6 = (uint *)puVar3[3];
  cVar17 = SBORROW4((int)unaff_r6,(int)puVar7);
  if (unaff_r6 == puVar7) {
    if (puVar3[1] < 4) {
LAB_0ca56e04:
      iVar2 = (int)((ulonglong)uVar19 >> 0x20);
      *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + (int)puVar10;
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      puVar3 = *(uint **)((int)uVar19 + 4);
      if (*(uint **)(iVar2 + 0xc) < puVar3) {
        *(uint **)(iVar2 + 0xc) = puVar10;
      }
      return puVar3;
    }
    puVar3 = (uint *)(puVar3[1] & 0xfffffffc);
    cVar17 = SBORROW4((int)puVar3,(int)puVar10);
    if (puVar10 <= puVar3) goto LAB_0ca56e04;
    FUN_0ca3dfe4(0x2ccfdb94,0x50);
  }
  cVar18 = '\0';
  uVar15 = 0xca56e63;
  uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
  puVar4 = puVar14;
  if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
code_r0x0ca56e66:
  iVar2 = (int)((ulonglong)uVar19 >> 0x20);
  puVar13 = (uint *)uVar19;
  *(undefined4 *)((int)puVar4 + -4) = uVar15;
  *(uint **)((int)puVar4 + -8) = puVar4;
  *(uint **)((int)puVar4 + -0xc) = unaff_r6;
  *(uint **)((int)puVar4 + -0x10) = puVar7;
  *(uint **)((int)puVar4 + -0x14) = puVar3;
  puVar14 = (uint *)((int)puVar4 + -0x50);
  *(undefined4 *)((int)puVar4 + -0x4c) = 0;
  *(undefined4 *)((int)puVar4 + -0x48) = 0;
  *(undefined4 *)((int)puVar4 + -0x44) = 0;
  *(undefined4 *)((int)puVar4 + -0x40) = 0;
  *(undefined4 *)((int)puVar4 + -0x3c) = 0;
  *(undefined4 *)((int)puVar4 + -0x38) = 0;
  *(undefined4 *)((int)puVar4 + -0x50) = 0;
  FUN_0ca56f38(iVar2);
  FUN_0ca572b0(iVar2,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
  iVar9 = *(int *)(iVar2 + 0x14);
  *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
  iVar11 = *(int *)(iVar2 + 0x18);
  uVar15 = *(undefined4 *)(iVar2 + 0x164);
  *(int *)((int)puVar4 + -0x50) = iVar9 + 0x170;
  *(int *)((int)puVar4 + -0x38) = iVar11 + 0x170;
  FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar15);
  puVar10 = (uint *)(*(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c));
  cVar17 = SBORROW4((int)puVar10,(int)*(uint **)((int)puVar4 + -0x50));
  *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
  *(int *)((int)puVar4 + -0x3c) = *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
  if (puVar10 == *(uint **)((int)puVar4 + -0x50)) {
    uVar12 = *(uint *)((int)puVar4 + -0x4c);
    uVar5 = *(uint *)((int)puVar4 + -0x48);
    uVar6 = *(uint *)((int)puVar4 + -0x44);
    *puVar13 = *(uint *)((int)puVar4 + -0x50);
    puVar13[1] = uVar12;
    puVar13[2] = uVar5;
    puVar13[3] = uVar6;
    uVar12 = *(uint *)((int)puVar4 + -0x3c);
    uVar5 = *(uint *)((int)puVar4 + -0x38);
    puVar13[4] = *(uint *)((int)puVar4 + -0x40);
    puVar13[5] = uVar12;
    puVar13[6] = uVar5;
    return puVar13;
  }
  uVar16 = 0xca56ef3;
  uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
  puVar7 = (uint *)0x0;
  puVar3 = (uint *)0x0;
  if (cVar17 == '\0') {
    *(undefined4 *)((int)puVar4 + -0x54) = uVar16;
    *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
    *(undefined4 *)((int)puVar4 + -0x5c) = 0;
    FUN_0ca5553c(uVar15,(undefined1 *)((int)puVar4 + -0x7c));
    *(undefined4 *)((int)puVar4 + -0x88) = *(undefined4 *)((int)puVar4 + -0x6c);
    *(undefined4 *)((int)puVar4 + -0x8c) = *(undefined4 *)((int)puVar4 + -0x78);
    *(undefined4 *)((int)puVar4 + -0x90) = *(undefined4 *)((int)puVar4 + -0x74);
    *(undefined4 *)((int)puVar4 + -0x94) = *(undefined4 *)((int)puVar4 + -0x7c);
    *(undefined4 *)((int)puVar4 + -0x98) = *(undefined4 *)((int)puVar4 + -0x70);
    puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
    return puVar3;
  }
LAB_0ca56e24:
  FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
  FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
  uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
  goto LAB_0ca56e3e;
LAB_0ca56bd4:
  uVar5 = uVar1;
  uVar12 = *(uint *)(uVar5 + 4);
  if ((uVar12 == 0) || (uVar12 = uVar12 & 0xfffffffc, uVar6 <= uVar12)) {
    *(uint **)(uVar8 + 8) = puVar4;
    puVar4[2] = uVar5;
    puVar4[3] = uVar8;
    *(uint **)(uVar5 + 0xc) = puVar4;
    goto LAB_0ca56be2;
  }
  uVar12 = *(uint *)(uVar5 + 8);
  uVar8 = uVar5;
  uVar1 = uVar12;
  if (uVar12 == 0) {
LAB_0ca56ca6:
    *(uint **)(uVar5 + 8) = puVar4;
    puVar4[2] = uVar12;
    puVar4[3] = uVar5;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar7), (int)puVar3 < 0) {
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
      uVar6 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar2 = (int)uVar19;
      *(int *)(uVar12 + 0x34) = iVar2;
      *(uint *)(iVar2 + 8) = uVar6;
      *(int *)(iVar2 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
    return puVar3;
  }
  goto LAB_0ca56bd4;
}


