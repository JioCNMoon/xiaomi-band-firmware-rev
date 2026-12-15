// FUN_0c34961a @ 0xc34961a  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c34961a(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  uint *unaff_r6;
  int iVar12;
  uint *puVar13;
  uint uVar14;
  undefined4 uVar15;
  char cVar16;
  char cVar17;
  undefined8 uVar18;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint *puStack_50;
  uint *puStack_4c;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  
  uStack_30 = param_4;
  uStack_2c = param_3;
  FUN_0c279ae4(auStack_28,0);
  puVar11 = (uint *)*param_1;
  puVar1 = (undefined4 *)FUN_0ca57fd4(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[2] = 0xc3490a5;
    puVar1[3] = &uStack_30;
    FUN_0c2799f4(puVar11 + 0x22);
    uVar7 = puVar11[0x33];
    *puVar1 = puVar11 + 0x32;
    puVar1[1] = uVar7;
    *(undefined4 **)puVar11[0x33] = puVar1;
    puVar11[0x33] = (uint)puVar1;
    FUN_0c279a10(puVar11 + 0x22);
    FUN_0c27ea2c(puVar11 + 0x10);
    FUN_0c279b38(auStack_28);
    puVar11 = (uint *)FUN_0c279b00(auStack_28);
    return puVar11;
  }
  uVar2 = FUN_0ca3dfe4(0x2cbfa92c,0x140);
  puStack_50 = (uint *)((uint)unaff_r6 >> 0x10);
  cVar17 = SBORROW4((int)puStack_50,0xbf);
  puStack_4c = puVar11;
  uVar7 = ps_record_2(1,0x5c);
  if (uVar7 == 0) {
    return (uint *)0x0;
  }
  iVar12 = uVar7 + 0x4c;
  *(undefined1 **)(uVar7 + 0x48) = &stack0x00000080;
  *(undefined4 **)(uVar7 + 0x40) = puVar1;
  cVar16 = '\0';
  *(undefined4 *)(uVar7 + 0x44) = param_4;
  *(uint *)uVar7 = uVar7;
  FUN_0c279ae4(iVar12);
  iVar3 = FUN_0c27e734(uVar2,uVar7,0xc349175,0xc349135);
  if (iVar3 == 0) {
    FUN_0c279b38(iVar12);
  }
  else {
    cVar16 = '\0';
    FUN_0ca4ef40(7,0,0x2cbfaa24,0x2cd9f918);
  }
  FUN_0c279b00(iVar12);
  puVar11 = puRam20133f48;
  uVar10 = 0x20133f48;
  if (uVar7 == 0) {
    return puRam20133f48;
  }
  puVar4 = (uint *)&stack0xffffffc0;
  iVar3 = FUN_0ca57a5c();
  if (iVar3 == 0) {
    uVar2 = 0xca56dc5;
    uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar3 = (int)((ulonglong)uVar18 >> 0x20);
    puVar5 = (uint *)uVar18;
    if (cVar16 != cVar17) goto code_r0x0ca56e66;
    puStack_50 = puVar11;
    puVar13 = &uStack_58;
    uVar6 = puVar5[1] & 0xfffffffc;
    uStack_58 = uVar10;
    uStack_54 = uVar7;
    puStack_4c = unaff_r6;
    if ((puVar5[1] & 1) == 0) {
      if (0xf < uVar6) {
        uVar7 = puVar5[3];
        puVar11 = *(uint **)(uVar7 + 8);
        if (puVar11 != puVar5) goto LAB_0ca56e2e;
        uVar7 = *(uint *)(uVar7 + 4);
        if (uVar6 < (uVar7 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar7 = puVar11[2];
        if (uVar7 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar3 = (int)((ulonglong)uVar18 >> 0x20);
        *(uint *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + uVar6;
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        puVar11 = *(uint **)((int)uVar18 + 4);
        if (*(uint **)(iVar3 + 0xc) < puVar11) {
          *(uint *)(iVar3 + 0xc) = uVar6;
        }
        return puVar11;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar6) {
      puVar11 = (uint *)(*(int *)(iVar3 + 8) + 1);
      *(uint **)(iVar3 + 8) = puVar11;
      *(uint *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + uVar6;
      return puVar11;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar7 + 0xc);
      cVar17 = SBORROW4((int)unaff_r6,(int)puVar11);
      if (unaff_r6 == puVar11) {
        if (*(uint *)(uVar7 + 4) < 4) goto LAB_0ca56e04;
        uVar7 = *(uint *)(uVar7 + 4) & 0xfffffffc;
        cVar17 = SBORROW4(uVar7,uVar6);
        if (uVar6 <= uVar7) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar16 = '\0';
      uVar2 = 0xca56e63;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar4 = puVar13;
      if (cVar16 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar3 = (int)((ulonglong)uVar18 >> 0x20);
      puVar5 = (uint *)uVar18;
      *(undefined4 *)((int)puVar4 + -4) = uVar2;
      *(uint **)((int)puVar4 + -8) = puVar4;
      *(uint **)((int)puVar4 + -0xc) = unaff_r6;
      *(uint **)((int)puVar4 + -0x10) = puVar11;
      *(uint *)((int)puVar4 + -0x14) = uVar7;
      puVar13 = (uint *)((int)puVar4 + -0x50);
      *(undefined4 *)((int)puVar4 + -0x4c) = 0;
      *(undefined4 *)((int)puVar4 + -0x48) = 0;
      *(undefined4 *)((int)puVar4 + -0x44) = 0;
      *(undefined4 *)((int)puVar4 + -0x40) = 0;
      *(undefined4 *)((int)puVar4 + -0x3c) = 0;
      *(undefined4 *)((int)puVar4 + -0x38) = 0;
      *(undefined4 *)((int)puVar4 + -0x50) = 0;
      FUN_0ca56f38(iVar3);
      FUN_0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
      iVar12 = *(int *)(iVar3 + 0x14);
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
      iVar9 = *(int *)(iVar3 + 0x18);
      uVar2 = *(undefined4 *)(iVar3 + 0x164);
      *(int *)((int)puVar4 + -0x50) = iVar12 + 0x170;
      *(int *)((int)puVar4 + -0x38) = iVar9 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar2);
      uVar6 = *(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c);
      cVar17 = SBORROW4(uVar6,*(uint *)((int)puVar4 + -0x50));
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
      *(int *)((int)puVar4 + -0x3c) = *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
      if (uVar6 == *(uint *)((int)puVar4 + -0x50)) {
        uVar7 = *(uint *)((int)puVar4 + -0x4c);
        uVar10 = *(uint *)((int)puVar4 + -0x48);
        uVar6 = *(uint *)((int)puVar4 + -0x44);
        *puVar5 = *(uint *)((int)puVar4 + -0x50);
        puVar5[1] = uVar7;
        puVar5[2] = uVar10;
        puVar5[3] = uVar6;
        uVar7 = *(uint *)((int)puVar4 + -0x3c);
        uVar10 = *(uint *)((int)puVar4 + -0x38);
        puVar5[4] = *(uint *)((int)puVar4 + -0x40);
        puVar5[5] = uVar7;
        puVar5[6] = uVar10;
        return puVar5;
      }
      uVar15 = 0xca56ef3;
      uVar2 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar11 = (uint *)0x0;
      uVar7 = 0;
      if (cVar17 == '\0') {
        *(undefined4 *)((int)puVar4 + -0x54) = uVar15;
        *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
        *(undefined4 *)((int)puVar4 + -0x5c) = 0;
        FUN_0ca5553c(uVar2,(undefined1 *)((int)puVar4 + -0x7c));
        *(undefined4 *)((int)puVar4 + -0x88) = *(undefined4 *)((int)puVar4 + -0x6c);
        *(undefined4 *)((int)puVar4 + -0x8c) = *(undefined4 *)((int)puVar4 + -0x78);
        *(undefined4 *)((int)puVar4 + -0x90) = *(undefined4 *)((int)puVar4 + -0x74);
        *(undefined4 *)((int)puVar4 + -0x94) = *(undefined4 *)((int)puVar4 + -0x7c);
        *(undefined4 *)((int)puVar4 + -0x98) = *(undefined4 *)((int)puVar4 + -0x70);
        puVar11 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar11;
      }
    } while( true );
  }
  if ((puVar11[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
    iVar3 = FUN_0ca42594(puVar11);
    if (iVar3 < 0) {
      uVar7 = 0;
      iVar3 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar11,uVar7);
      uVar6 = *(uint *)(uVar7 - 4);
      unaff_r6 = (uint *)(uVar6 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_68,0,0x20);
        FUN_0c9e8620(0,&uStack_68,8,0);
        uVar10 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar7,uStack_68,uStack_64,uStack_60,uStack_5c,
                     uStack_58,uStack_54,puStack_50,puStack_4c);
        iVar3 = FUN_0ca42720(puVar11);
        if (iVar3 < 0) goto LAB_0ca56cc4;
        puVar11 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar11;
      }
      *(uint *)(uVar7 - 4) = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      iVar3 = uVar7 - 8;
      puVar11[7] = puVar11[7] - uVar6;
      puVar4 = (uint *)(iVar3 + uVar6);
      uVar10 = puVar4[1];
      if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar10 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar4 = uVar6;
        puVar4[1] = uVar10 | 2;
      }
      else {
        uVar10 = uVar10 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar4 + uVar10);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar4 + uVar10) != uVar10) goto LAB_0ca56cd8;
        uVar8 = puVar4[3];
        if (uVar8 == 0) goto LAB_0ca56d04;
        uVar14 = puVar4[2];
        *(uint *)(uVar8 + 8) = uVar14;
        if (uVar14 != 0) {
          *(uint *)(uVar14 + 0xc) = puVar4[3];
        }
        uVar6 = uVar6 + uVar10;
        *(uint *)(uVar7 - 4) = *(uint *)(uVar7 - 4) & 3 | uVar6;
        *unaff_r6 = uVar6;
        puVar4 = unaff_r6;
      }
      if (*(int *)(uVar7 - 4) << 0x1e < 0) {
        iVar3 = iVar3 - *(uint *)(uVar7 - 8);
        uVar10 = *(uint *)(iVar3 + 4);
        unaff_r6 = (uint *)(uVar10 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar7 - 8) != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = *(uint *)(iVar3 + 0xc);
        if (uVar8 == 0) goto LAB_0ca56d0c;
        iVar12 = *(int *)(iVar3 + 8);
        *(int *)(uVar8 + 8) = iVar12;
        if (iVar12 != 0) {
          *(undefined4 *)(iVar12 + 0xc) = *(undefined4 *)(iVar3 + 0xc);
        }
        uVar6 = uVar6 + (uVar10 & 0xfffffffc);
        *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) & 3 | uVar6;
        *puVar4 = uVar6;
      }
      uVar7 = *(uint *)(iVar3 + 4);
      uVar6 = uVar7 & 0xfffffffc;
      uVar10 = uVar7;
      if (uVar6 < 0x10) goto LAB_0ca56cec;
      uVar10 = uVar7 << 0x1f;
      if ((int)uVar10 < 0) goto LAB_0ca56cf8;
      if (uVar6 < 0x400000) {
        iVar9 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
        iVar12 = iVar9 + 0x2c;
      }
      else {
        iVar12 = 0x14c;
        iVar9 = 0x120;
      }
      uVar10 = iVar9 + (int)puVar11;
      uVar18 = CONCAT44(iVar12 + (int)puVar11,iVar3);
      uVar8 = iVar12 + (int)puVar11;
      uVar14 = *(uint *)(uVar10 + 0x34);
      if (*(uint *)(uVar10 + 0x34) == 0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar7 = uVar14;
        uVar10 = *(uint *)(uVar7 + 4);
        if ((uVar10 == 0) || (uVar10 = uVar10 & 0xfffffffc, uVar6 <= uVar10)) {
          *(int *)(uVar8 + 8) = iVar3;
          *(uint *)(iVar3 + 8) = uVar7;
          *(uint *)(iVar3 + 0xc) = uVar8;
          *(int *)(uVar7 + 0xc) = iVar3;
          goto LAB_0ca56be2;
        }
        uVar10 = *(uint *)(uVar7 + 8);
        uVar8 = uVar7;
        uVar14 = uVar10;
      } while (uVar10 != 0);
    }
    *(int *)(uVar7 + 8) = iVar3;
    *(uint *)(iVar3 + 8) = uVar10;
    *(uint *)(iVar3 + 0xc) = uVar7;
LAB_0ca56be2:
    while (puVar4 = (uint *)FUN_0ca42720(puVar11), (int)puVar4 < 0) {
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
      uVar8 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar3 = (int)uVar18;
      *(int *)(uVar10 + 0x34) = iVar3;
      *(uint *)(iVar3 + 8) = uVar8;
      *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar18 >> 0x20);
    }
  }
  return puVar4;
}


