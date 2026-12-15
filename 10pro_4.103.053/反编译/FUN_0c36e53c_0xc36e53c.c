// FUN_0c36e53c @ 0xc36e53c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c36e53c(uint param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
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
  undefined4 in_stack_ffffffe4;
  
  puVar2 = (uint *)FUN_0c36ddac(0);
  puVar3 = puVar2;
  if (puVar2 != (uint *)0x0) {
    puVar3 = (uint *)puVar2[((param_1 * 0x61c88647 >> 0x18) + 0x10) * 2];
    if (puVar3 == (uint *)0x0) {
      puVar3 = (uint *)0x0;
    }
    else {
      do {
        uVar7 = (uint)(ushort)puVar3[2];
        cVar18 = SBORROW4(uVar7,param_1);
        if (uVar7 == param_1) {
          uVar5 = *puVar3;
          puVar8 = (uint *)puVar3[1];
          if (puVar8 == (uint *)0x0) {
            puVar2[((param_1 * 0x61c88647 >> 0x18) + 0x10) * 2] = uVar5;
            cVar18 = false;
            uVar7 = uVar5;
            if (uVar5 == 0) goto LAB_0c36e592;
LAB_0c36e572:
            cVar17 = (int)uVar7 < 0;
            *(uint **)(uVar5 + 4) = puVar8;
          }
          else {
            *puVar8 = uVar5;
            uVar7 = uVar7 - param_1;
            if (uVar5 != 0) goto LAB_0c36e572;
LAB_0c36e592:
            cVar17 = false;
            puVar2[((uint)(ushort)puVar3[2] * 0x61c88647 >> 0x18) * 2 + 0x21] = (uint)puVar8;
          }
          puVar2 = puRam20133f48;
          uVar7 = 0x20133f48;
          if (puVar3 == (uint *)0x0) {
            return puRam20133f48;
          }
          puVar8 = (uint *)&stack0xfffffff0;
          iVar4 = FUN_0ca57a5c();
          if (iVar4 == 0) {
            uVar15 = 0xca56dc5;
            uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
            iVar4 = (int)((ulonglong)uVar19 >> 0x20);
            puVar13 = (uint *)uVar19;
            if (cVar17 != cVar18) goto code_r0x0ca56e66;
            puStack_20 = puVar2;
            puVar14 = &uStack_28;
            puVar11 = (uint *)(puVar13[1] & 0xfffffffc);
            uStack_28 = uVar7;
            puStack_24 = puVar3;
            if ((puVar13[1] & 1) != 0) {
              if (puVar11 < (uint *)0x8) goto LAB_0ca56e24;
              puVar3 = (uint *)(*(int *)(iVar4 + 8) + 1);
              *(uint **)(iVar4 + 8) = puVar3;
              *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + (int)puVar11;
              return puVar3;
            }
            if (puVar11 < (uint *)0x10) {
              FUN_0ca3dfe4(0x2ccfdb94,0x49);
              goto LAB_0ca56e24;
            }
            puVar3 = (uint *)puVar13[3];
            puVar2 = (uint *)puVar3[2];
            if (puVar2 != puVar13) goto LAB_0ca56e2e;
            puVar3 = (uint *)puVar3[1];
            if (puVar11 < (uint *)((uint)puVar3 & 0xfffffffc)) goto LAB_0ca56e36;
            puVar3 = (uint *)puVar2[2];
            if (puVar3 != (uint *)0x0) goto LAB_0ca56e3e;
            goto LAB_0ca56e04;
          }
          if ((puVar2[0x59] != 0) && (puVar8 = (uint *)FUN_0ca55ee0(), -1 < (int)puVar8)) {
            return puVar8;
          }
          iVar4 = FUN_0ca42594(puVar2);
          if (iVar4 < 0) {
            uVar5 = 0;
            puVar8 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
            goto LAB_0ca56ca6;
          }
          FUN_0ca5690c(puVar2,puVar3);
          uVar5 = puVar3[-1];
          unaff_r6 = (uint *)(uVar5 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uVar7 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar3,uStack_38,uStack_34,uStack_30,
                         uStack_2c,uStack_28,puStack_24,puStack_20,in_stack_ffffffe4);
            iVar4 = FUN_0ca42720(puVar2);
            if (iVar4 < 0) goto LAB_0ca56cc4;
            puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar3;
          }
          puVar3[-1] = uVar5 & 0xfffffffe;
          uVar5 = uVar5 & 0xfffffffc;
          puVar8 = puVar3 + -2;
          puVar2[7] = puVar2[7] - uVar5;
          puVar13 = (uint *)((int)puVar8 + uVar5);
          uVar7 = puVar13[1];
          if ((int)(uVar7 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar7 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar13 = uVar5;
            puVar13[1] = uVar7 | 2;
          }
          else {
            uVar7 = uVar7 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar13 + uVar7);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar13 + uVar7) != uVar7) goto LAB_0ca56cd8;
            uVar6 = puVar13[3];
            if (uVar6 == 0) goto LAB_0ca56d04;
            uVar9 = puVar13[2];
            *(uint *)(uVar6 + 8) = uVar9;
            if (uVar9 != 0) {
              *(uint *)(uVar9 + 0xc) = puVar13[3];
            }
            uVar5 = uVar5 + uVar7;
            puVar3[-1] = puVar3[-1] & 3 | uVar5;
            *unaff_r6 = uVar5;
            puVar13 = unaff_r6;
          }
          if ((int)(puVar3[-1] << 0x1e) < 0) {
            puVar8 = (uint *)((int)puVar8 - puVar3[-2]);
            uVar7 = puVar8[1];
            unaff_r6 = (uint *)(uVar7 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (puVar3[-2] != (uVar7 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar6 = puVar8[3];
            if (uVar6 == 0) goto LAB_0ca56d0c;
            uVar9 = puVar8[2];
            *(uint *)(uVar6 + 8) = uVar9;
            if (uVar9 != 0) {
              *(uint *)(uVar9 + 0xc) = puVar8[3];
            }
            uVar5 = uVar5 + (uVar7 & 0xfffffffc);
            puVar8[1] = puVar8[1] & 3 | uVar5;
            *puVar13 = uVar5;
          }
          uVar5 = puVar8[1];
          uVar6 = uVar5 & 0xfffffffc;
          uVar7 = uVar5;
          if (uVar6 < 0x10) goto LAB_0ca56cec;
          uVar7 = uVar5 << 0x1f;
          if ((int)uVar7 < 0) goto LAB_0ca56cf8;
          if (uVar6 < 0x400000) {
            iVar10 = (0x1f - LZCOUNT(uVar5 >> 4)) * 0x10;
            iVar4 = iVar10 + 0x2c;
          }
          else {
            iVar4 = 0x14c;
            iVar10 = 0x120;
          }
          uVar7 = iVar10 + (int)puVar2;
          uVar19 = CONCAT44(iVar4 + (int)puVar2,puVar8);
          uVar9 = iVar4 + (int)puVar2;
          uVar1 = *(uint *)(uVar7 + 0x34);
          if (*(uint *)(uVar7 + 0x34) == 0) {
            uVar6 = 0;
            goto LAB_0ca56d14;
          }
          goto LAB_0ca56bd4;
        }
        puVar3 = (uint *)*puVar3;
      } while (puVar3 != (uint *)0x0);
    }
  }
  return puVar3;
LAB_0ca56e3e:
  unaff_r6 = (uint *)puVar3[3];
  cVar18 = SBORROW4((int)unaff_r6,(int)puVar2);
  if (unaff_r6 == puVar2) {
    if (puVar3[1] < 4) {
LAB_0ca56e04:
      iVar4 = (int)((ulonglong)uVar19 >> 0x20);
      *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + (int)puVar11;
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      puVar3 = *(uint **)((int)uVar19 + 4);
      if (*(uint **)(iVar4 + 0xc) < puVar3) {
        *(uint **)(iVar4 + 0xc) = puVar11;
      }
      return puVar3;
    }
    puVar3 = (uint *)(puVar3[1] & 0xfffffffc);
    cVar18 = SBORROW4((int)puVar3,(int)puVar11);
    if (puVar11 <= puVar3) goto LAB_0ca56e04;
    FUN_0ca3dfe4(0x2ccfdb94,0x50);
  }
  cVar17 = '\0';
  uVar15 = 0xca56e63;
  uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
  puVar8 = puVar14;
  if (cVar17 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
code_r0x0ca56e66:
  iVar4 = (int)((ulonglong)uVar19 >> 0x20);
  puVar13 = (uint *)uVar19;
  *(undefined4 *)((int)puVar8 + -4) = uVar15;
  *(uint **)((int)puVar8 + -8) = puVar8;
  *(uint **)((int)puVar8 + -0xc) = unaff_r6;
  *(uint **)((int)puVar8 + -0x10) = puVar2;
  *(uint **)((int)puVar8 + -0x14) = puVar3;
  puVar14 = (uint *)((int)puVar8 + -0x50);
  *(undefined4 *)((int)puVar8 + -0x4c) = 0;
  *(undefined4 *)((int)puVar8 + -0x48) = 0;
  *(undefined4 *)((int)puVar8 + -0x44) = 0;
  *(undefined4 *)((int)puVar8 + -0x40) = 0;
  *(undefined4 *)((int)puVar8 + -0x3c) = 0;
  *(undefined4 *)((int)puVar8 + -0x38) = 0;
  *(undefined4 *)((int)puVar8 + -0x50) = 0;
  FUN_0ca56f38(iVar4);
  FUN_0ca572b0(iVar4,0xca56dc9,(undefined1 *)((int)puVar8 + -0x50));
  iVar10 = *(int *)(iVar4 + 0x14);
  *(int *)((int)puVar8 + -0x40) = *(int *)((int)puVar8 + -0x40) + 0x170;
  iVar12 = *(int *)(iVar4 + 0x18);
  uVar15 = *(undefined4 *)(iVar4 + 0x164);
  *(int *)((int)puVar8 + -0x50) = iVar10 + 0x170;
  *(int *)((int)puVar8 + -0x38) = iVar12 + 0x170;
  FUN_0ca56148((undefined1 *)((int)puVar8 + -0x34),uVar15);
  puVar11 = (uint *)(*(int *)((int)puVar8 + -0x40) + *(int *)((int)puVar8 + -0x3c));
  cVar18 = SBORROW4((int)puVar11,(int)*(uint **)((int)puVar8 + -0x50));
  *(int *)((int)puVar8 + -0x40) = *(int *)((int)puVar8 + -0x40) - *(int *)((int)puVar8 + -0x20);
  *(int *)((int)puVar8 + -0x3c) = *(int *)((int)puVar8 + -0x20) + *(int *)((int)puVar8 + -0x3c);
  if (puVar11 == *(uint **)((int)puVar8 + -0x50)) {
    uVar7 = *(uint *)((int)puVar8 + -0x4c);
    uVar5 = *(uint *)((int)puVar8 + -0x48);
    uVar6 = *(uint *)((int)puVar8 + -0x44);
    *puVar13 = *(uint *)((int)puVar8 + -0x50);
    puVar13[1] = uVar7;
    puVar13[2] = uVar5;
    puVar13[3] = uVar6;
    uVar7 = *(uint *)((int)puVar8 + -0x3c);
    uVar5 = *(uint *)((int)puVar8 + -0x38);
    puVar13[4] = *(uint *)((int)puVar8 + -0x40);
    puVar13[5] = uVar7;
    puVar13[6] = uVar5;
    return puVar13;
  }
  uVar16 = 0xca56ef3;
  uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
  puVar2 = (uint *)0x0;
  puVar3 = (uint *)0x0;
  if (cVar18 == '\0') {
    *(undefined4 *)((int)puVar8 + -0x54) = uVar16;
    *(undefined1 **)((int)puVar8 + -0x58) = (undefined1 *)((int)puVar8 + -0x50);
    *(undefined4 *)((int)puVar8 + -0x5c) = 0;
    FUN_0ca5553c(uVar15,(undefined1 *)((int)puVar8 + -0x7c));
    *(undefined4 *)((int)puVar8 + -0x88) = *(undefined4 *)((int)puVar8 + -0x6c);
    *(undefined4 *)((int)puVar8 + -0x8c) = *(undefined4 *)((int)puVar8 + -0x78);
    *(undefined4 *)((int)puVar8 + -0x90) = *(undefined4 *)((int)puVar8 + -0x74);
    *(undefined4 *)((int)puVar8 + -0x94) = *(undefined4 *)((int)puVar8 + -0x7c);
    *(undefined4 *)((int)puVar8 + -0x98) = *(undefined4 *)((int)puVar8 + -0x70);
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
  uVar7 = *(uint *)(uVar5 + 4);
  if ((uVar7 == 0) || (uVar7 = uVar7 & 0xfffffffc, uVar6 <= uVar7)) {
    *(uint **)(uVar9 + 8) = puVar8;
    puVar8[2] = uVar5;
    puVar8[3] = uVar9;
    *(uint **)(uVar5 + 0xc) = puVar8;
    goto LAB_0ca56be2;
  }
  uVar7 = *(uint *)(uVar5 + 8);
  uVar9 = uVar5;
  uVar1 = uVar7;
  if (uVar7 == 0) {
LAB_0ca56ca6:
    *(uint **)(uVar5 + 8) = puVar8;
    puVar8[2] = uVar7;
    puVar8[3] = uVar5;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar2), (int)puVar3 < 0) {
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
      iVar4 = (int)uVar19;
      *(int *)(uVar7 + 0x34) = iVar4;
      *(uint *)(iVar4 + 8) = uVar6;
      *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
    return puVar3;
  }
  goto LAB_0ca56bd4;
}


