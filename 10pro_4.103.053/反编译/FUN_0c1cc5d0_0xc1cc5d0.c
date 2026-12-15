// FUN_0c1cc5d0 @ 0xc1cc5d0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c1cc5d0(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  uint *puVar9;
  uint *puVar10;
  undefined4 *puVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 unaff_r4;
  undefined4 *puVar16;
  undefined4 unaff_r5;
  int *piVar17;
  uint *unaff_r6;
  undefined4 uVar18;
  int *piVar19;
  uint *puVar20;
  uint uVar21;
  char cVar22;
  char cVar23;
  undefined8 uVar24;
  undefined1 auStack_40 [4];
  int *piStack_3c;
  int *piStack_38;
  undefined4 *puStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  puStack_34 = (undefined4 *)ps_record_2(1,0x28);
  piVar17 = (int *)*param_1;
  uVar18 = *(undefined4 *)(iRam200b8060 + 0x34);
  uStack_2c = 0;
  uVar2 = FUN_0ca45e9c();
  FUN_0ca4688c(0x2cbc53f4,uVar18,uVar2);
  do {
    iVar3 = FUN_0ca543e8(*piVar17,piVar17[1],0x2cbc54b8,0x200ce550,0);
    if (iVar3 == -1) goto LAB_0c1cc6c8;
    switch(iVar3) {
    case 0x68:
      goto FUN_0c1cc692;
    case 0x76:
      FUN_0ca46bb8(0x2cbc54a8);
      FUN_0ca48078(0);
    case 0x73:
      FUN_0ca48078(0);
    case 0x70:
      uVar2 = FUN_0ca45e9c();
      iVar3 = FUN_0ca54534(1,0);
      FUN_0ca544fc(1,uVar2,iVar3 + -5);
    }
  } while( true );
FUN_0c1cc692:
  FUN_0ca46bb8(0x2cbc5408);
  FUN_0ca46bb8(0x2cbc3a18);
  FUN_0ca46bb8(0x2cbc3a38);
  piVar17 = (int *)0x2cd773bc;
  puVar16 = (undefined4 *)0x2cd77380;
  do {
    puVar11 = puVar16 + 3;
    FUN_0ca4688c(0x2cbc5444,*puVar16,puVar16[2]);
    puVar16 = puVar11;
  } while (puVar11 != (undefined4 *)0x2cd773bc);
  FUN_0ca46bb8(0x2cbc5454);
  FUN_0ca48078(0);
LAB_0c1cc6c8:
  pcVar4 = (char *)FUN_0ca57fd4(0x100);
  puVar16 = puStack_34;
  puVar9 = puRam20133f48;
  if (pcVar4 != (char *)0x0) {
    if (cRam200fde70 == '\0') {
      piStack_3c = piVar17 + 5;
      iVar3 = 0;
      do {
        FUN_0ca4688c(0x2cbc54c0);
        FUN_0ca47eb0(1);
        FUN_0ca47870();
        uVar2 = FUN_0ca47eb0(0);
        uVar18 = FUN_0ca47eb0(1);
        piVar5 = (int *)FUN_0c209fbc(pcVar4,0x100,uVar2,uVar18);
        if ((int)piVar5 < 0) break;
        pcVar4[(int)piVar5] = '\0';
        if (*pcVar4 == '!') {
          FUN_0c20aa94(pcVar4 + 1);
        }
        else {
          piVar19 = piVar17 + 0x16;
          piStack_38 = piVar5;
          FUN_0c2799f4(piVar19);
          if (*(char *)((int)piVar17 + 0x8d) == '\0') {
            do {
              FUN_0ca46bb8(0x2cbc54cc);
              FUN_0c279bf8(piVar17 + 0x1d,piVar19);
            } while (*(char *)((int)piVar17 + 0x8d) == '\0');
          }
          if (pcVar4[(int)piStack_38 + -1] == '\n') {
            pcVar4[(int)piStack_38 + -1] = '\0';
          }
          uStack_2c = 0;
          puVar16 = puStack_34 + iVar3 + 0x3fffffff;
          pcVar7 = pcVar4;
          piStack_38 = piVar17;
          while (iVar8 = FUN_0ca4ebcc(pcVar7,0x2cc760fc,&uStack_2c), piVar17 = piStack_38,
                iVar8 != 0) {
            iVar6 = func_0x0c5975d8();
            uVar2 = ps_record_2(1,iVar6 + 1);
            puVar16 = puVar16 + 1;
            *puVar16 = uVar2;
            uVar18 = func_0x0c5975d8(iVar8);
            FUN_0ca4ee20(uVar2,iVar8,uVar18);
            pcVar7 = (char *)0x0;
            iVar3 = iVar3 + 1;
          }
          if (0 < iVar3) {
            iVar8 = func_0x0c597140(*puStack_34,0x2cbef43c);
            if (iVar8 == 0) {
              FUN_0ca57f88(*puStack_34);
              FUN_0c279a10(piVar19);
              break;
            }
            *piVar17 = iVar3;
            piVar17[1] = (int)puStack_34;
            *(undefined1 *)((int)piVar17 + 0x8d) = 0;
            piVar17[5] = (int)piVar17;
            FUN_0c27ea2c(piStack_3c);
            iVar3 = 0;
          }
          FUN_0c279a10(piVar19);
        }
      } while (cRam200fde70 == '\0');
    }
    else {
      piStack_3c = piVar17 + 5;
    }
    FUN_0ca57f88(pcVar4);
    FUN_0ca57f88(puStack_34);
    *(undefined1 *)(piVar17 + 0x23) = 1;
    piVar17[5] = (int)piVar17;
    cRam200fde70 = 0;
    FUN_0c27ea2c(piStack_3c);
    uVar18 = *(undefined4 *)(iRam200b8060 + 0x34);
    uVar2 = FUN_0ca45e9c();
    puVar9 = (uint *)FUN_0ca4688c(0x2cbc54fc,uVar18,uVar2);
    return puVar9;
  }
  cVar23 = SCARRY4((int)auStack_40,0x1c);
  cVar22 = (int)&stack0xffffffdc < 0;
  uVar15 = 0x20133f48;
  if (puStack_34 == (undefined4 *)0x0) {
    return puRam20133f48;
  }
  puVar10 = (uint *)&stack0xfffffff0;
  iVar3 = FUN_0ca57a5c();
  if (iVar3 == 0) {
    uVar2 = 0xca56dc5;
    uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar3 = (int)((ulonglong)uVar24 >> 0x20);
    puVar12 = (uint *)uVar24;
    if (cVar22 != cVar23) goto code_r0x0ca56e66;
    puVar20 = &uStack_28;
    puVar11 = (undefined4 *)(puVar12[1] & 0xfffffffc);
    uStack_28 = uVar15;
    if ((puVar12[1] & 1) == 0) {
      if ((undefined4 *)0xf < puVar11) {
        puVar16 = (undefined4 *)puVar12[3];
        puVar9 = (uint *)puVar16[2];
        if (puVar9 != puVar12) goto LAB_0ca56e2e;
        puVar16 = (undefined4 *)puVar16[1];
        if (puVar11 < (undefined4 *)((uint)puVar16 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar16 = (undefined4 *)puVar9[2];
        if (puVar16 != (undefined4 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar3 = (int)((ulonglong)uVar24 >> 0x20);
        *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + (int)puVar11;
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        puVar9 = *(uint **)((int)uVar24 + 4);
        if (*(uint **)(iVar3 + 0xc) < puVar9) {
          *(undefined4 **)(iVar3 + 0xc) = puVar11;
        }
        return puVar9;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined4 *)0x7 < puVar11) {
      puVar9 = (uint *)(*(int *)(iVar3 + 8) + 1);
      *(uint **)(iVar3 + 8) = puVar9;
      *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + (int)puVar11;
      return puVar9;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar24 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar16[3];
      cVar22 = SBORROW4((int)unaff_r6,(int)puVar9);
      if (unaff_r6 == puVar9) {
        if ((uint)puVar16[1] < 4) goto LAB_0ca56e04;
        puVar16 = (undefined4 *)(puVar16[1] & 0xfffffffc);
        cVar22 = SBORROW4((int)puVar16,(int)puVar11);
        if (puVar11 <= puVar16) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar23 = '\0';
      uVar2 = 0xca56e63;
      uVar24 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar10 = puVar20;
      if (cVar23 != cVar22) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar3 = (int)((ulonglong)uVar24 >> 0x20);
      puVar12 = (uint *)uVar24;
      *(undefined4 *)((int)puVar10 + -4) = uVar2;
      *(uint **)((int)puVar10 + -8) = puVar10;
      *(uint **)((int)puVar10 + -0xc) = unaff_r6;
      *(uint **)((int)puVar10 + -0x10) = puVar9;
      *(undefined4 **)((int)puVar10 + -0x14) = puVar16;
      puVar16 = (undefined4 *)0x0;
      puVar20 = (uint *)((int)puVar10 + -0x50);
      *(undefined4 *)((int)puVar10 + -0x4c) = 0;
      *(undefined4 *)((int)puVar10 + -0x48) = 0;
      *(undefined4 *)((int)puVar10 + -0x44) = 0;
      *(undefined4 *)((int)puVar10 + -0x40) = 0;
      *(undefined4 *)((int)puVar10 + -0x3c) = 0;
      *(undefined4 *)((int)puVar10 + -0x38) = 0;
      *(undefined4 *)((int)puVar10 + -0x50) = 0;
      FUN_0ca56f38(iVar3);
      FUN_0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)puVar10 + -0x50));
      iVar8 = *(int *)(iVar3 + 0x14);
      *(int *)((int)puVar10 + -0x40) = *(int *)((int)puVar10 + -0x40) + 0x170;
      iVar6 = *(int *)(iVar3 + 0x18);
      uVar2 = *(undefined4 *)(iVar3 + 0x164);
      *(int *)((int)puVar10 + -0x50) = iVar8 + 0x170;
      *(int *)((int)puVar10 + -0x38) = iVar6 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar10 + -0x34),uVar2);
      puVar11 = (undefined4 *)(*(int *)((int)puVar10 + -0x40) + *(int *)((int)puVar10 + -0x3c));
      cVar22 = SBORROW4((int)puVar11,(int)*(undefined4 **)((int)puVar10 + -0x50));
      *(int *)((int)puVar10 + -0x40) =
           *(int *)((int)puVar10 + -0x40) - *(int *)((int)puVar10 + -0x20);
      *(int *)((int)puVar10 + -0x3c) =
           *(int *)((int)puVar10 + -0x20) + *(int *)((int)puVar10 + -0x3c);
      if (puVar11 == *(undefined4 **)((int)puVar10 + -0x50)) {
        uVar15 = *(uint *)((int)puVar10 + -0x4c);
        uVar13 = *(uint *)((int)puVar10 + -0x48);
        uVar14 = *(uint *)((int)puVar10 + -0x44);
        *puVar12 = *(uint *)((int)puVar10 + -0x50);
        puVar12[1] = uVar15;
        puVar12[2] = uVar13;
        puVar12[3] = uVar14;
        uVar15 = *(uint *)((int)puVar10 + -0x3c);
        uVar13 = *(uint *)((int)puVar10 + -0x38);
        puVar12[4] = *(uint *)((int)puVar10 + -0x40);
        puVar12[5] = uVar15;
        puVar12[6] = uVar13;
        return puVar12;
      }
      uVar18 = 0xca56ef3;
      uVar2 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar9 = (uint *)0x0;
      if (cVar22 == '\0') {
        *(undefined4 *)((int)puVar10 + -0x54) = uVar18;
        *(undefined1 **)((int)puVar10 + -0x58) = (undefined1 *)((int)puVar10 + -0x50);
        *(undefined4 *)((int)puVar10 + -0x5c) = 0;
        FUN_0ca5553c(uVar2,(undefined1 *)((int)puVar10 + -0x7c));
        *(undefined4 *)((int)puVar10 + -0x88) = *(undefined4 *)((int)puVar10 + -0x6c);
        *(undefined4 *)((int)puVar10 + -0x8c) = *(undefined4 *)((int)puVar10 + -0x78);
        *(undefined4 *)((int)puVar10 + -0x90) = *(undefined4 *)((int)puVar10 + -0x74);
        *(undefined4 *)((int)puVar10 + -0x94) = *(undefined4 *)((int)puVar10 + -0x7c);
        *(undefined4 *)((int)puVar10 + -0x98) = *(undefined4 *)((int)puVar10 + -0x70);
        puVar9 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar9;
      }
    } while( true );
  }
  if ((puVar9[0x59] == 0) || (puVar10 = (uint *)FUN_0ca55ee0(), (int)puVar10 < 0)) {
    iVar3 = FUN_0ca42594(puVar9);
    if (iVar3 < 0) {
      uVar13 = 0;
      puVar11 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar9,puVar16);
      uVar13 = puVar16[-1];
      unaff_r6 = (uint *)(uVar13 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&piStack_38,0,0x20);
        FUN_0c9e8620(0,&piStack_38,8,0);
        uVar15 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar16,piStack_38,puStack_34,uStack_30,
                     uStack_2c,uStack_28,unaff_r4,unaff_r5);
        iVar3 = FUN_0ca42720(puVar9);
        if (iVar3 < 0) goto LAB_0ca56cc4;
        puVar9 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar9;
      }
      puVar16[-1] = uVar13 & 0xfffffffe;
      uVar13 = uVar13 & 0xfffffffc;
      puVar11 = puVar16 + -2;
      puVar9[7] = puVar9[7] - uVar13;
      puVar10 = (uint *)((int)puVar11 + uVar13);
      uVar15 = puVar10[1];
      if ((int)(uVar15 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar15 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar10 = uVar13;
        puVar10[1] = uVar15 | 2;
      }
      else {
        uVar15 = uVar15 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar10 + uVar15);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar10 + uVar15) != uVar15) goto LAB_0ca56cd8;
        uVar14 = puVar10[3];
        if (uVar14 == 0) goto LAB_0ca56d04;
        uVar21 = puVar10[2];
        *(uint *)(uVar14 + 8) = uVar21;
        if (uVar21 != 0) {
          *(uint *)(uVar21 + 0xc) = puVar10[3];
        }
        uVar13 = uVar13 + uVar15;
        puVar16[-1] = puVar16[-1] & 3 | uVar13;
        *unaff_r6 = uVar13;
        puVar10 = unaff_r6;
      }
      if ((int)(puVar16[-1] << 0x1e) < 0) {
        puVar11 = (undefined4 *)((int)puVar11 - puVar16[-2]);
        uVar15 = puVar11[1];
        unaff_r6 = (uint *)(uVar15 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (puVar16[-2] != (uVar15 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar14 = puVar11[3];
        if (uVar14 == 0) goto LAB_0ca56d0c;
        iVar3 = puVar11[2];
        *(int *)(uVar14 + 8) = iVar3;
        if (iVar3 != 0) {
          *(undefined4 *)(iVar3 + 0xc) = puVar11[3];
        }
        uVar13 = uVar13 + (uVar15 & 0xfffffffc);
        puVar11[1] = puVar11[1] & 3 | uVar13;
        *puVar10 = uVar13;
      }
      uVar13 = puVar11[1];
      uVar14 = uVar13 & 0xfffffffc;
      uVar15 = uVar13;
      if (uVar14 < 0x10) goto LAB_0ca56cec;
      uVar15 = uVar13 << 0x1f;
      if ((int)uVar15 < 0) goto LAB_0ca56cf8;
      if (uVar14 < 0x400000) {
        iVar8 = (0x1f - LZCOUNT(uVar13 >> 4)) * 0x10;
        iVar3 = iVar8 + 0x2c;
      }
      else {
        iVar3 = 0x14c;
        iVar8 = 0x120;
      }
      uVar15 = iVar8 + (int)puVar9;
      uVar24 = CONCAT44(iVar3 + (int)puVar9,puVar11);
      uVar21 = iVar3 + (int)puVar9;
      uVar1 = *(uint *)(uVar15 + 0x34);
      if (*(uint *)(uVar15 + 0x34) == 0) {
        uVar14 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar13 = uVar1;
        uVar15 = *(uint *)(uVar13 + 4);
        if ((uVar15 == 0) || (uVar15 = uVar15 & 0xfffffffc, uVar14 <= uVar15)) {
          *(undefined4 **)(uVar21 + 8) = puVar11;
          puVar11[2] = uVar13;
          puVar11[3] = uVar21;
          *(undefined4 **)(uVar13 + 0xc) = puVar11;
          goto LAB_0ca56be2;
        }
        uVar15 = *(uint *)(uVar13 + 8);
        uVar21 = uVar13;
        uVar1 = uVar15;
      } while (uVar15 != 0);
    }
    *(undefined4 **)(uVar13 + 8) = puVar11;
    puVar11[2] = uVar15;
    puVar11[3] = uVar13;
LAB_0ca56be2:
    while (puVar10 = (uint *)FUN_0ca42720(puVar9), (int)puVar10 < 0) {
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
      uVar14 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar3 = (int)uVar24;
      *(int *)(uVar15 + 0x34) = iVar3;
      *(uint *)(iVar3 + 8) = uVar14;
      *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar24 >> 0x20);
    }
  }
  return puVar10;
}


