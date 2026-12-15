// FUN_0caac65c @ 0xcaac65c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Removing unreachable block (ram,0x0ca4591a) */

uint * FUN_0caac65c(int param_1)

{
  uint uVar1;
  undefined2 uVar2;
  uint *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint *puVar6;
  int *piVar7;
  uint *puVar8;
  code *extraout_r1;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  int unaff_r4;
  uint *unaff_r6;
  uint *puVar18;
  uint uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  char cVar22;
  char cVar23;
  undefined8 uVar24;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int *piStack_24;
  uint *puStack_20;
  uint uStack_1c;
  undefined1 *puStack_18;
  uint *puStack_14;
  
  if (param_1 == 0) {
    return (uint *)0x0;
  }
  FUN_0c1e80b8(puRam2013af6c);
  puVar4 = puRam2013af6c;
  piVar7 = (int *)piRam200ef0f0[1];
  piVar17 = piRam200ef0f0;
  while (piVar14 = piVar7, piVar17 != (int *)0x200ef0ec) {
    cVar23 = SBORROW4(piVar17[2],param_1);
    if (piVar17[2] == param_1) {
      cVar22 = '\0';
      iVar5 = *piVar17;
      *piVar14 = iVar5;
      *(int *)(iVar5 + 4) = piVar17[1];
      *piVar17 = 0;
      piVar17[1] = 0;
      FUN_0c1e80ec(puVar4);
      puVar3 = puRam20133f48;
      uVar13 = 0x20133f48;
      if (piVar17 == (int *)0x0) {
        return puRam20133f48;
      }
      puVar6 = (uint *)&stack0xfffffff0;
      iVar5 = FUN_0ca57a5c();
      if (iVar5 == 0) {
        uVar20 = 0xca56dc5;
        uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar5 = (int)((ulonglong)uVar24 >> 0x20);
        puVar8 = (uint *)uVar24;
        if (cVar22 != cVar23) goto code_r0x0ca56e66;
        puStack_20 = puVar3;
        puVar18 = &uStack_28;
        piVar7 = (int *)(puVar8[1] & 0xfffffffc);
        uStack_28 = uVar13;
        piStack_24 = piVar17;
        puStack_18 = (undefined1 *)puVar6;
        puStack_14 = (uint *)uVar20;
        if ((puVar8[1] & 1) != 0) {
          if (piVar7 < (int *)0x8) goto LAB_0ca56e24;
          puVar3 = (uint *)(*(int *)(iVar5 + 8) + 1);
          *(uint **)(iVar5 + 8) = puVar3;
          *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + (int)piVar7;
          return puVar3;
        }
        if (piVar7 < (int *)0x10) {
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
          goto LAB_0ca56e24;
        }
        piVar17 = (int *)puVar8[3];
        puVar3 = (uint *)piVar17[2];
        if (puVar3 != puVar8) goto LAB_0ca56e2e;
        piVar17 = (int *)piVar17[1];
        if (piVar7 < (int *)((uint)piVar17 & 0xfffffffc)) goto LAB_0ca56e36;
        piVar17 = (int *)puVar3[2];
        if (piVar17 != (int *)0x0) goto LAB_0ca56e3e;
        goto LAB_0ca56e04;
      }
      if ((puVar3[0x59] != 0) && (puVar6 = (uint *)FUN_0ca55ee0(), -1 < (int)puVar6)) {
        return puVar6;
      }
      iVar5 = FUN_0ca42594(puVar3);
      if (iVar5 < 0) {
        uVar9 = 0;
        piVar7 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        goto LAB_0ca56ca6;
      }
      FUN_0ca5690c(puVar3,piVar17);
      uVar9 = piVar17[-1];
      unaff_r6 = (uint *)(uVar9 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar13 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,piVar17,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,piStack_24,puStack_20,uStack_1c);
        iVar5 = FUN_0ca42720(puVar3);
        if (iVar5 < 0) goto LAB_0ca56cc4;
        puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar3;
      }
      piVar17[-1] = uVar9 & 0xfffffffe;
      uVar9 = uVar9 & 0xfffffffc;
      piVar7 = piVar17 + -2;
      puVar3[7] = puVar3[7] - uVar9;
      puVar6 = (uint *)((int)piVar7 + uVar9);
      uVar13 = puVar6[1];
      if ((int)(uVar13 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar13 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar6 = uVar9;
        puVar6[1] = uVar13 | 2;
      }
      else {
        uVar13 = uVar13 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar6 + uVar13);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar6 + uVar13) != uVar13) goto LAB_0ca56cd8;
        uVar11 = puVar6[3];
        if (uVar11 == 0) goto LAB_0ca56d04;
        uVar19 = puVar6[2];
        *(uint *)(uVar11 + 8) = uVar19;
        if (uVar19 != 0) {
          *(uint *)(uVar19 + 0xc) = puVar6[3];
        }
        uVar9 = uVar9 + uVar13;
        piVar17[-1] = piVar17[-1] & 3U | uVar9;
        *unaff_r6 = uVar9;
        puVar6 = unaff_r6;
      }
      if (piVar17[-1] << 0x1e < 0) {
        piVar7 = (int *)((int)piVar7 - piVar17[-2]);
        uVar13 = piVar7[1];
        unaff_r6 = (uint *)(uVar13 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (piVar17[-2] != (uVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar11 = piVar7[3];
        if (uVar11 == 0) goto LAB_0ca56d0c;
        iVar5 = piVar7[2];
        *(int *)(uVar11 + 8) = iVar5;
        if (iVar5 != 0) {
          *(int *)(iVar5 + 0xc) = piVar7[3];
        }
        uVar9 = uVar9 + (uVar13 & 0xfffffffc);
        piVar7[1] = piVar7[1] & 3U | uVar9;
        *puVar6 = uVar9;
      }
      uVar9 = piVar7[1];
      uVar11 = uVar9 & 0xfffffffc;
      uVar13 = uVar9;
      if (uVar11 < 0x10) goto LAB_0ca56cec;
      uVar13 = uVar9 << 0x1f;
      if ((int)uVar13 < 0) goto LAB_0ca56cf8;
      if (uVar11 < 0x400000) {
        iVar15 = (0x1f - LZCOUNT(uVar9 >> 4)) * 0x10;
        iVar5 = iVar15 + 0x2c;
      }
      else {
        iVar5 = 0x14c;
        iVar15 = 0x120;
      }
      uVar13 = iVar15 + (int)puVar3;
      uVar24 = CONCAT44(iVar5 + (int)puVar3,piVar7);
      uVar19 = iVar5 + (int)puVar3;
      uVar1 = *(uint *)(uVar13 + 0x34);
      if (*(uint *)(uVar13 + 0x34) == 0) {
        uVar11 = 0;
        goto LAB_0ca56d14;
      }
      goto LAB_0ca56bd4;
    }
    piVar7 = (int *)piVar14[1];
    piVar17 = piVar14;
  }
  if (puRam2013af6c == (undefined4 *)0x0) {
    puStack_18 = (undefined1 *)0x2cbf0ffc;
    puStack_14 = (uint *)0x2cd7a1d0;
    puVar3 = (uint *)FUN_0ca4ef40(3,0,0x2cbd0254,0x2cbcb8a4);
    return puVar3;
  }
  if (puRam2013af6c == (undefined4 *)0x0) {
    uVar2 = FUN_0ca3dfe4(0x2ccfceb4,0x4e,0);
    *(undefined2 *)(unaff_r4 + 2) = uVar2;
    uStack_1c = unaff_r6[1];
    puStack_18 = (undefined1 *)unaff_r6[2];
    puStack_14 = unaff_r6 + 4;
    if (extraout_r1 != (code *)0x0) {
      if (cRam0000000b == '\0') {
        puStack_20 = (uint *)piVar14;
        FUN_0ca4584c(0xf,extraout_r1,*unaff_r6);
        if (cRam0000000b == '\0') {
          (*extraout_r1)();
          cRam0000000b = '\x01';
        }
        FUN_0ca458a8(0xf);
      }
      return (uint *)0x0;
    }
    return (uint *)0x16;
  }
  if ((puRam2013af6c[2] & 0x7fffffff) == 0x7fffffff) {
    return (uint *)0x1;
  }
  uVar13 = puRam2013af6c[2] & 0x7fffffff;
  if (uVar13 == 0x7fffffff) {
    uVar13 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) != uVar13) {
    return (uint *)0x1;
  }
  if (puRam2013af6c == (undefined4 *)0x0) {
    puVar10 = puRam2013af6c;
    puVar4 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x122);
LAB_0ca456ce:
    puVar10[0x12] = *puVar4;
  }
  else {
    if ((1 < (uint)puRam2013af6c[6]) || (-1 < (int)((uint)*(byte *)(puRam2013af6c + 1) << 0x1f)))
    goto LAB_0ca456b8;
    puVar10 = *(undefined4 **)(iRam200b8060 + 0x74);
    puVar12 = (undefined4 *)puVar10[0x12];
    if (puVar12 == (undefined4 *)0x0) {
LAB_0ca456a6:
      puVar10 = (undefined4 *)0x0;
      puVar4 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x71);
    }
    else {
      if (puVar12 == puRam2013af6c) goto LAB_0ca456ce;
      do {
        puVar10 = puVar12;
        puVar12 = (undefined4 *)*puVar10;
        if (puVar12 == (undefined4 *)0x0) goto LAB_0ca456a6;
      } while (puRam2013af6c != puVar12);
    }
    *puVar10 = *puVar4;
  }
  *puVar4 = 0;
LAB_0ca456b8:
  iVar5 = FUN_0ca42720(puVar4 + 2);
  return (uint *)-iVar5;
LAB_0ca56e3e:
  unaff_r6 = (uint *)piVar17[3];
  cVar23 = SBORROW4((int)unaff_r6,(int)puVar3);
  if (unaff_r6 == puVar3) {
    if ((uint)piVar17[1] < 4) {
LAB_0ca56e04:
      iVar5 = (int)((ulonglong)uVar24 >> 0x20);
      *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + (int)piVar7;
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      puVar3 = *(uint **)((int)uVar24 + 4);
      if (*(uint **)(iVar5 + 0xc) < puVar3) {
        *(int **)(iVar5 + 0xc) = piVar7;
      }
      return puVar3;
    }
    piVar17 = (int *)(piVar17[1] & 0xfffffffc);
    cVar23 = SBORROW4((int)piVar17,(int)piVar7);
    if (piVar7 <= piVar17) goto LAB_0ca56e04;
    FUN_0ca3dfe4(0x2ccfdb94,0x50);
  }
  cVar22 = '\0';
  uVar20 = 0xca56e63;
  uVar24 = FUN_0ca3dfe4(0x2ccfdb94);
  puVar6 = puVar18;
  if (cVar22 != cVar23) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
code_r0x0ca56e66:
  iVar5 = (int)((ulonglong)uVar24 >> 0x20);
  puVar8 = (uint *)uVar24;
  *(undefined4 *)((int)puVar6 + -4) = uVar20;
  *(uint **)((int)puVar6 + -8) = puVar6;
  *(uint **)((int)puVar6 + -0xc) = unaff_r6;
  *(uint **)((int)puVar6 + -0x10) = puVar3;
  *(int **)((int)puVar6 + -0x14) = piVar17;
  puVar18 = (uint *)((int)puVar6 + -0x50);
  *(undefined4 *)((int)puVar6 + -0x4c) = 0;
  *(undefined4 *)((int)puVar6 + -0x48) = 0;
  *(undefined4 *)((int)puVar6 + -0x44) = 0;
  *(undefined4 *)((int)puVar6 + -0x40) = 0;
  *(undefined4 *)((int)puVar6 + -0x3c) = 0;
  *(undefined4 *)((int)puVar6 + -0x38) = 0;
  *(undefined4 *)((int)puVar6 + -0x50) = 0;
  FUN_0ca56f38(iVar5);
  FUN_0ca572b0(iVar5,0xca56dc9,(undefined1 *)((int)puVar6 + -0x50));
  iVar15 = *(int *)(iVar5 + 0x14);
  *(int *)((int)puVar6 + -0x40) = *(int *)((int)puVar6 + -0x40) + 0x170;
  iVar16 = *(int *)(iVar5 + 0x18);
  uVar20 = *(undefined4 *)(iVar5 + 0x164);
  *(int *)((int)puVar6 + -0x50) = iVar15 + 0x170;
  *(int *)((int)puVar6 + -0x38) = iVar16 + 0x170;
  FUN_0ca56148((undefined1 *)((int)puVar6 + -0x34),uVar20);
  piVar7 = (int *)(*(int *)((int)puVar6 + -0x40) + *(int *)((int)puVar6 + -0x3c));
  cVar23 = SBORROW4((int)piVar7,(int)*(int **)((int)puVar6 + -0x50));
  *(int *)((int)puVar6 + -0x40) = *(int *)((int)puVar6 + -0x40) - *(int *)((int)puVar6 + -0x20);
  *(int *)((int)puVar6 + -0x3c) = *(int *)((int)puVar6 + -0x20) + *(int *)((int)puVar6 + -0x3c);
  if (piVar7 == *(int **)((int)puVar6 + -0x50)) {
    uVar13 = *(uint *)((int)puVar6 + -0x4c);
    uVar9 = *(uint *)((int)puVar6 + -0x48);
    uVar11 = *(uint *)((int)puVar6 + -0x44);
    *puVar8 = *(uint *)((int)puVar6 + -0x50);
    puVar8[1] = uVar13;
    puVar8[2] = uVar9;
    puVar8[3] = uVar11;
    uVar13 = *(uint *)((int)puVar6 + -0x3c);
    uVar9 = *(uint *)((int)puVar6 + -0x38);
    puVar8[4] = *(uint *)((int)puVar6 + -0x40);
    puVar8[5] = uVar13;
    puVar8[6] = uVar9;
    return puVar8;
  }
  uVar21 = 0xca56ef3;
  uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
  puVar3 = (uint *)0x0;
  piVar17 = (int *)0x0;
  if (cVar23 == '\0') {
    *(undefined4 *)((int)puVar6 + -0x54) = uVar21;
    *(undefined1 **)((int)puVar6 + -0x58) = (undefined1 *)((int)puVar6 + -0x50);
    *(undefined4 *)((int)puVar6 + -0x5c) = 0;
    FUN_0ca5553c(uVar20,(undefined1 *)((int)puVar6 + -0x7c));
    *(undefined4 *)((int)puVar6 + -0x88) = *(undefined4 *)((int)puVar6 + -0x6c);
    *(undefined4 *)((int)puVar6 + -0x8c) = *(undefined4 *)((int)puVar6 + -0x78);
    *(undefined4 *)((int)puVar6 + -0x90) = *(undefined4 *)((int)puVar6 + -0x74);
    *(undefined4 *)((int)puVar6 + -0x94) = *(undefined4 *)((int)puVar6 + -0x7c);
    *(undefined4 *)((int)puVar6 + -0x98) = *(undefined4 *)((int)puVar6 + -0x70);
    puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
    return puVar3;
  }
LAB_0ca56e24:
  FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
  FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
  uVar24 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
  goto LAB_0ca56e3e;
LAB_0ca56bd4:
  uVar9 = uVar1;
  uVar13 = *(uint *)(uVar9 + 4);
  if ((uVar13 == 0) || (uVar13 = uVar13 & 0xfffffffc, uVar11 <= uVar13)) {
    *(int **)(uVar19 + 8) = piVar7;
    piVar7[2] = uVar9;
    piVar7[3] = uVar19;
    *(int **)(uVar9 + 0xc) = piVar7;
    goto LAB_0ca56be2;
  }
  uVar13 = *(uint *)(uVar9 + 8);
  uVar19 = uVar9;
  uVar1 = uVar13;
  if (uVar13 == 0) {
LAB_0ca56ca6:
    *(int **)(uVar9 + 8) = piVar7;
    piVar7[2] = uVar13;
    piVar7[3] = uVar9;
LAB_0ca56be2:
    while (puVar6 = (uint *)FUN_0ca42720(puVar3), (int)puVar6 < 0) {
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
      uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar5 = (int)uVar24;
      *(int *)(uVar13 + 0x34) = iVar5;
      *(uint *)(iVar5 + 8) = uVar11;
      *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar24 >> 0x20);
    }
    return puVar6;
  }
  goto LAB_0ca56bd4;
}


