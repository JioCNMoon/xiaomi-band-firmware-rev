// FUN_0c8a6328 @ 0xc8a6328  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Removing unreachable block (ram,0x0ca56db6) */

undefined4 * FUN_0c8a6328(void)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint in_r3;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 unaff_r4;
  int *piVar13;
  undefined4 unaff_r5;
  uint uVar14;
  uint *puVar15;
  int unaff_r6;
  uint *puVar16;
  int *piVar17;
  uint *puVar18;
  uint *puVar19;
  uint *puVar20;
  undefined4 uVar21;
  char cVar22;
  char cVar23;
  bool bVar24;
  undefined8 uVar25;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  
  puVar16 = (uint *)(unaff_r6 + -0x34c);
  piVar17 = (int *)*piRam00000029;
  piVar13 = piRam00000029;
  uStack_38 = in_r3;
  if (piRam00000029 != (int *)0x29) {
    do {
      FUN_0c280a18(piVar13 + 2);
      piVar5 = (int *)piVar13[1];
      *(int **)(*piVar13 + 4) = piVar5;
      *piVar5 = *piVar13;
      *piVar13 = 0;
      piVar13[1] = 0;
      FUN_0c278508(piVar13 + 2,0xc8a4fd9);
      iVar6 = iRam00000025 + -1;
      if (((iRam00000025 != 0) && (iRam00000025 = iVar6, iVar6 < 1)) && (iRam00000031 != 0)) {
        iVar6 = norflash_calib_seq_pattern_valid_4();
        if ((iVar6 == 2) && (cRam00000020 != '\0')) {
          FUN_0c8daab8(0x2ccc3c64);
        }
        FUN_0c8d9c34(iRam00000031);
      }
      bVar24 = piVar17 != (int *)0x29;
      piVar13 = piVar17;
      piVar17 = (int *)*piVar17;
    } while (bVar24);
  }
  while (0 < iRam00000025) {
    do {
      iRam00000025 = iRam00000025 + -1;
    } while (iRam00000025 != 0);
    if (iRam00000031 == 0) break;
    iVar6 = norflash_calib_seq_pattern_valid_4();
    if ((iVar6 == 2) && (cRam00000020 != '\0')) {
      FUN_0c8daab8(0x2ccc3c64);
    }
    FUN_0c8d9c34(iRam00000031);
  }
  cVar23 = '\0';
  cVar22 = '\0';
  *(int **)(iRam00000011 + 4) = piRam00000015;
  *piRam00000015 = iRam00000011;
  iRam00000011 = 0;
  piRam00000015 = (int *)0x0;
  if (iRam00000031 != 0) {
    FUN_0c8d961c();
  }
  puVar15 = puRam20133f48;
  uVar2 = 0x11;
  uVar12 = 0x20133f48;
  puVar18 = (uint *)&stack0xffffffe0;
  iVar6 = FUN_0ca57a5c();
  if (iVar6 == 0) {
    uVar21 = 0xca56dc5;
    uVar25 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar6 = (int)((ulonglong)uVar25 >> 0x20);
    puVar19 = (uint *)uVar25;
    if (cVar22 != cVar23) goto code_r0x0ca56e66;
    puVar20 = &uStack_38;
    uVar14 = puVar19[1] & 0xfffffffc;
    uStack_38 = uVar12;
    if ((puVar19[1] & 1) == 0) {
      if (0xf < uVar14) {
        uVar2 = puVar19[3];
        puVar15 = *(uint **)(uVar2 + 8);
        if (puVar15 != puVar19) goto LAB_0ca56e2e;
        uVar2 = *(uint *)(uVar2 + 4);
        if (uVar14 < (uVar2 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar2 = puVar15[2];
        if (uVar2 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar6 = (int)((ulonglong)uVar25 >> 0x20);
        *(uint *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + uVar14;
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        puVar3 = *(undefined4 **)((int)uVar25 + 4);
        if (*(undefined4 **)(iVar6 + 0xc) < puVar3) {
          *(uint *)(iVar6 + 0xc) = uVar14;
        }
        return puVar3;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
      uVar2 = 0x11;
    }
    else if (7 < uVar14) {
      puVar3 = (undefined4 *)(*(int *)(iVar6 + 8) + 1);
      *(undefined4 **)(iVar6 + 8) = puVar3;
      *(uint *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + uVar14;
      return puVar3;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar25 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      puVar16 = *(uint **)(uVar2 + 0xc);
      cVar22 = SBORROW4((int)puVar16,(int)puVar15);
      if (puVar16 == puVar15) {
        if (*(uint *)(uVar2 + 4) < 4) goto LAB_0ca56e04;
        uVar2 = *(uint *)(uVar2 + 4) & 0xfffffffc;
        cVar22 = SBORROW4(uVar2,uVar14);
        if (uVar14 <= uVar2) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar23 = '\0';
      uVar21 = 0xca56e63;
      uVar25 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar18 = puVar20;
      if (cVar23 != cVar22) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar6 = (int)((ulonglong)uVar25 >> 0x20);
      puVar3 = (undefined4 *)uVar25;
      *(undefined4 *)((int)puVar18 + -4) = uVar21;
      *(uint **)((int)puVar18 + -8) = puVar18;
      *(uint **)((int)puVar18 + -0xc) = puVar16;
      *(uint **)((int)puVar18 + -0x10) = puVar15;
      *(uint *)((int)puVar18 + -0x14) = uVar2;
      puVar20 = (uint *)((int)puVar18 + -0x50);
      *(undefined4 *)((int)puVar18 + -0x4c) = 0;
      *(undefined4 *)((int)puVar18 + -0x48) = 0;
      *(undefined4 *)((int)puVar18 + -0x44) = 0;
      *(undefined4 *)((int)puVar18 + -0x40) = 0;
      *(undefined4 *)((int)puVar18 + -0x3c) = 0;
      *(undefined4 *)((int)puVar18 + -0x38) = 0;
      *(undefined4 *)((int)puVar18 + -0x50) = 0;
      FUN_0ca56f38(iVar6);
      FUN_0ca572b0(iVar6,0xca56dc9,(undefined1 *)((int)puVar18 + -0x50));
      iVar7 = *(int *)(iVar6 + 0x14);
      *(int *)((int)puVar18 + -0x40) = *(int *)((int)puVar18 + -0x40) + 0x170;
      iVar10 = *(int *)(iVar6 + 0x18);
      uVar21 = *(undefined4 *)(iVar6 + 0x164);
      *(int *)((int)puVar18 + -0x50) = iVar7 + 0x170;
      *(int *)((int)puVar18 + -0x38) = iVar10 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar18 + -0x34),uVar21);
      uVar14 = *(int *)((int)puVar18 + -0x40) + *(int *)((int)puVar18 + -0x3c);
      cVar22 = SBORROW4(uVar14,*(uint *)((int)puVar18 + -0x50));
      *(int *)((int)puVar18 + -0x40) =
           *(int *)((int)puVar18 + -0x40) - *(int *)((int)puVar18 + -0x20);
      *(int *)((int)puVar18 + -0x3c) =
           *(int *)((int)puVar18 + -0x20) + *(int *)((int)puVar18 + -0x3c);
      if (uVar14 == *(uint *)((int)puVar18 + -0x50)) {
        uVar21 = *(undefined4 *)((int)puVar18 + -0x4c);
        uVar8 = *(undefined4 *)((int)puVar18 + -0x48);
        uVar11 = *(undefined4 *)((int)puVar18 + -0x44);
        *puVar3 = *(undefined4 *)((int)puVar18 + -0x50);
        puVar3[1] = uVar21;
        puVar3[2] = uVar8;
        puVar3[3] = uVar11;
        uVar21 = *(undefined4 *)((int)puVar18 + -0x3c);
        uVar8 = *(undefined4 *)((int)puVar18 + -0x38);
        puVar3[4] = *(undefined4 *)((int)puVar18 + -0x40);
        puVar3[5] = uVar21;
        puVar3[6] = uVar8;
        return puVar3;
      }
      uVar8 = 0xca56ef3;
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar15 = (uint *)0x0;
      uVar2 = 0;
      if (cVar22 == '\0') {
        *(undefined4 *)((int)puVar18 + -0x54) = uVar8;
        *(undefined1 **)((int)puVar18 + -0x58) = (undefined1 *)((int)puVar18 + -0x50);
        *(undefined4 *)((int)puVar18 + -0x5c) = 0;
        FUN_0ca5553c(uVar21,(undefined1 *)((int)puVar18 + -0x7c));
        *(undefined4 *)((int)puVar18 + -0x88) = *(undefined4 *)((int)puVar18 + -0x6c);
        *(undefined4 *)((int)puVar18 + -0x8c) = *(undefined4 *)((int)puVar18 + -0x78);
        *(undefined4 *)((int)puVar18 + -0x90) = *(undefined4 *)((int)puVar18 + -0x74);
        *(undefined4 *)((int)puVar18 + -0x94) = *(undefined4 *)((int)puVar18 + -0x7c);
        *(undefined4 *)((int)puVar18 + -0x98) = *(undefined4 *)((int)puVar18 + -0x70);
        puVar3 = (undefined4 *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar3;
      }
    } while( true );
  }
  if ((puVar15[0x59] == 0) || (puVar3 = (undefined4 *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar6 = FUN_0ca42594(puVar15);
    if (iVar6 < 0) {
      uVar2 = 0;
      iVar6 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar15,0x11);
      puVar18 = (uint *)(uRam0000000d & 1);
      if (puVar18 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_48,0,0x20);
        FUN_0c9e8620(0,&uStack_48,8,0);
        uVar12 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,0x11,uStack_48,uStack_44,uStack_40,uStack_3c,
                     uStack_38,unaff_r4,unaff_r5,puVar16);
        iVar6 = FUN_0ca42720(puVar15);
        if (iVar6 < 0) goto LAB_0ca56cc4;
        puVar3 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar3;
      }
      uVar2 = uRam0000000d & 0xfffffffc;
      iVar6 = 9;
      uRam0000000d = uRam0000000d & 0xfffffffe;
      puVar15[7] = puVar15[7] - uVar2;
      puVar19 = (uint *)(uVar2 + 9);
      uVar12 = *(uint *)(uVar2 + 0xd);
      puVar16 = puVar18;
      if ((int)(uVar12 << 0x1e) < 0) goto LAB_0ca56cce;
      puVar16 = (uint *)(uVar12 << 0x1f);
      if ((int)puVar16 < 0) {
        *puVar19 = uVar2;
        *(uint *)(uVar2 + 0xd) = uVar12 | 2;
      }
      else {
        uVar12 = uVar12 & 0xfffffffc;
        puVar16 = (uint *)((int)puVar19 + uVar12);
        if (-1 < (int)(puVar16[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar19 + uVar12) != uVar12) goto LAB_0ca56cd8;
        iVar7 = *(int *)(uVar2 + 0x15);
        if (iVar7 == 0) goto LAB_0ca56d04;
        iVar10 = *(int *)(uVar2 + 0x11);
        *(int *)(iVar7 + 8) = iVar10;
        if (iVar10 != 0) {
          *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(uVar2 + 0x15);
        }
        uVar2 = uVar2 + uVar12;
        uRam0000000d = uRam0000000d & 3 | uVar2;
        *puVar16 = uVar2;
        puVar19 = puVar16;
      }
      if ((int)(uRam0000000d << 0x1e) < 0) {
        iVar10 = -uRam00000009;
        iVar6 = iVar10 + 9;
        uVar12 = *(uint *)(iVar10 + 0xd);
        puVar16 = (uint *)(uVar12 << 0x1f);
        if ((int)puVar16 < 0) goto LAB_0ca56ce2;
        if (uRam00000009 != (uVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
        iVar7 = *(int *)(iVar10 + 0x15);
        if (iVar7 == 0) goto LAB_0ca56d0c;
        iVar9 = *(int *)(iVar10 + 0x11);
        *(int *)(iVar7 + 8) = iVar9;
        if (iVar9 != 0) {
          *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(iVar10 + 0x15);
        }
        uVar2 = uVar2 + (uVar12 & 0xfffffffc);
        *(uint *)(iVar10 + 0xd) = *(uint *)(iVar10 + 0xd) & 3 | uVar2;
        *puVar19 = uVar2;
      }
      uVar2 = *(uint *)(iVar6 + 4);
      uVar14 = uVar2 & 0xfffffffc;
      uVar12 = uVar2;
      if (uVar14 < 0x10) goto LAB_0ca56cec;
      uVar12 = uVar2 << 0x1f;
      if ((int)uVar12 < 0) goto LAB_0ca56cf8;
      if (uVar14 < 0x400000) {
        iVar10 = (0x1f - LZCOUNT(uVar2 >> 4)) * 0x10;
        iVar7 = iVar10 + 0x2c;
      }
      else {
        iVar7 = 0x14c;
        iVar10 = 0x120;
      }
      uVar12 = iVar10 + (int)puVar15;
      uVar25 = CONCAT44(iVar7 + (int)puVar15,iVar6);
      uVar4 = iVar7 + (int)puVar15;
      uVar1 = *(uint *)(uVar12 + 0x34);
      if (*(uint *)(uVar12 + 0x34) == 0) {
        iVar7 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar2 = uVar1;
        uVar12 = *(uint *)(uVar2 + 4);
        if ((uVar12 == 0) || (uVar12 = uVar12 & 0xfffffffc, uVar14 <= uVar12)) {
          *(int *)(uVar4 + 8) = iVar6;
          *(uint *)(iVar6 + 8) = uVar2;
          *(uint *)(iVar6 + 0xc) = uVar4;
          *(int *)(uVar2 + 0xc) = iVar6;
          goto LAB_0ca56be2;
        }
        uVar12 = *(uint *)(uVar2 + 8);
        uVar4 = uVar2;
        uVar1 = uVar12;
      } while (uVar12 != 0);
    }
    *(int *)(uVar2 + 8) = iVar6;
    *(uint *)(iVar6 + 8) = uVar12;
    *(uint *)(iVar6 + 0xc) = uVar2;
LAB_0ca56be2:
    while (puVar3 = (undefined4 *)FUN_0ca42720(puVar15), (int)puVar3 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
      puVar18 = puVar16;
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar18);
      puVar16 = puVar18;
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      iVar7 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar25 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar6 = (int)uVar25;
      *(int *)(uVar12 + 0x34) = iVar6;
      *(int *)(iVar6 + 8) = iVar7;
      *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar25 >> 0x20);
    }
  }
  return puVar3;
}


