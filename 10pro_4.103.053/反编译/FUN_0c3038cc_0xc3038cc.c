// FUN_0c3038cc @ 0xc3038cc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c3038cc(void)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint *unaff_r6;
  uint *puVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  char cVar15;
  char cVar16;
  undefined8 uVar17;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint *puStack_30;
  undefined4 in_stack_ffffffd4;
  undefined4 uStack_20;
  
  puVar1 = (uint *)FUN_0ca57fd4(0x10);
  if (puVar1 != (uint *)0x0) {
    puVar1[2] = 0xc30381d;
    puVar1[3] = 0xc30382d;
    puVar1[1] = 0xc30380d;
    *puVar1 = 0;
    return puVar1;
  }
  FUN_0ca3dfe4(0x2cbf4c74,500,0);
  puVar1 = puRam20133f48;
  uVar2 = (uint)unaff_r6 >> 0x10;
  cVar16 = '\0';
  cVar15 = '\x01';
  uVar10 = 0x20133f48;
  if (uVar2 == 0) {
    return puRam20133f48;
  }
  puVar3 = &uStack_20;
  uStack_20 = 0xf8d46163;
  iVar4 = FUN_0ca57a5c();
  if (iVar4 == 0) {
    uVar13 = 0xca56dc5;
    uVar17 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar4 = (int)((ulonglong)uVar17 >> 0x20);
    puVar5 = (uint *)uVar17;
    if (cVar15 != cVar16) goto code_r0x0ca56e66;
    puStack_30 = puVar1;
    puVar11 = &uStack_38;
    uVar6 = puVar5[1] & 0xfffffffc;
    uStack_38 = uVar10;
    uStack_34 = uVar2;
    if ((puVar5[1] & 1) == 0) {
      if (0xf < uVar6) {
        uVar2 = puVar5[3];
        puVar1 = *(uint **)(uVar2 + 8);
        if (puVar1 != puVar5) goto LAB_0ca56e2e;
        uVar2 = *(uint *)(uVar2 + 4);
        if (uVar6 < (uVar2 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar2 = puVar1[2];
        if (uVar2 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar4 = (int)((ulonglong)uVar17 >> 0x20);
        *(uint *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + uVar6;
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        puVar1 = *(uint **)((int)uVar17 + 4);
        if (*(uint **)(iVar4 + 0xc) < puVar1) {
          *(uint *)(iVar4 + 0xc) = uVar6;
        }
        return puVar1;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar6) {
      puVar1 = (uint *)(*(int *)(iVar4 + 8) + 1);
      *(uint **)(iVar4 + 8) = puVar1;
      *(uint *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + uVar6;
      return puVar1;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar2 + 0xc);
      cVar15 = SBORROW4((int)unaff_r6,(int)puVar1);
      if (unaff_r6 == puVar1) {
        if (*(uint *)(uVar2 + 4) < 4) goto LAB_0ca56e04;
        uVar2 = *(uint *)(uVar2 + 4) & 0xfffffffc;
        cVar15 = SBORROW4(uVar2,uVar6);
        if (uVar6 <= uVar2) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar16 = '\0';
      uVar13 = 0xca56e63;
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar11;
      if (cVar16 != cVar15) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar4 = (int)((ulonglong)uVar17 >> 0x20);
      puVar5 = (uint *)uVar17;
      puVar3[-1] = uVar13;
      puVar3[-2] = (uint)puVar3;
      puVar3[-3] = (uint)unaff_r6;
      puVar3[-4] = (uint)puVar1;
      puVar3[-5] = uVar2;
      puVar11 = puVar3 + -0x14;
      puVar3[-0x13] = 0;
      puVar3[-0x12] = 0;
      puVar3[-0x11] = 0;
      puVar3[-0x10] = 0;
      puVar3[-0xf] = 0;
      puVar3[-0xe] = 0;
      puVar3[-0x14] = 0;
      FUN_0ca56f38(iVar4);
      FUN_0ca572b0(iVar4,0xca56dc9,puVar3 + -0x14);
      iVar8 = *(int *)(iVar4 + 0x14);
      puVar3[-0x10] = puVar3[-0x10] + 0x170;
      iVar9 = *(int *)(iVar4 + 0x18);
      uVar13 = *(undefined4 *)(iVar4 + 0x164);
      puVar3[-0x14] = iVar8 + 0x170;
      puVar3[-0xe] = iVar9 + 0x170;
      FUN_0ca56148(puVar3 + -0xd,uVar13);
      uVar6 = puVar3[-0x10] + puVar3[-0xf];
      cVar15 = SBORROW4(uVar6,puVar3[-0x14]);
      puVar3[-0x10] = puVar3[-0x10] - puVar3[-8];
      puVar3[-0xf] = puVar3[-8] + puVar3[-0xf];
      if (uVar6 == puVar3[-0x14]) {
        uVar10 = puVar3[-0x13];
        uVar2 = puVar3[-0x12];
        uVar6 = puVar3[-0x11];
        *puVar5 = puVar3[-0x14];
        puVar5[1] = uVar10;
        puVar5[2] = uVar2;
        puVar5[3] = uVar6;
        uVar10 = puVar3[-0xf];
        uVar2 = puVar3[-0xe];
        puVar5[4] = puVar3[-0x10];
        puVar5[5] = uVar10;
        puVar5[6] = uVar2;
        return puVar5;
      }
      uVar14 = 0xca56ef3;
      uVar13 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar1 = (uint *)0x0;
      uVar2 = 0;
      if (cVar15 == '\0') {
        puVar3[-0x15] = uVar14;
        puVar3[-0x16] = (uint)(puVar3 + -0x14);
        puVar3[-0x17] = 0;
        FUN_0ca5553c(uVar13,puVar3 + -0x1f);
        puVar3[-0x22] = puVar3[-0x1b];
        puVar3[-0x23] = puVar3[-0x1e];
        puVar3[-0x24] = puVar3[-0x1d];
        puVar3[-0x25] = puVar3[-0x1f];
        puVar3[-0x26] = puVar3[-0x1c];
        puVar1 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar1;
      }
    } while( true );
  }
  if ((puVar1[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar4 = FUN_0ca42594(puVar1);
    if (iVar4 < 0) {
      uVar2 = 0;
      iVar4 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar1,uVar2);
      uVar6 = *(uint *)(uVar2 - 4);
      unaff_r6 = (uint *)(uVar6 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_48,0,0x20);
        FUN_0c9e8620(0,&uStack_48,8,0);
        uVar10 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar2,uStack_48,uStack_44,uStack_40,uStack_3c,
                     uStack_38,uStack_34,puStack_30,in_stack_ffffffd4);
        iVar4 = FUN_0ca42720(puVar1);
        if (iVar4 < 0) goto LAB_0ca56cc4;
        puVar1 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar1;
      }
      *(uint *)(uVar2 - 4) = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      iVar4 = uVar2 - 8;
      puVar1[7] = puVar1[7] - uVar6;
      puVar3 = (uint *)(iVar4 + uVar6);
      uVar10 = puVar3[1];
      if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar10 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar3 = uVar6;
        puVar3[1] = uVar10 | 2;
      }
      else {
        uVar10 = uVar10 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar3 + uVar10);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar3 + uVar10) != uVar10) goto LAB_0ca56cd8;
        uVar7 = puVar3[3];
        if (uVar7 == 0) goto LAB_0ca56d04;
        uVar12 = puVar3[2];
        *(uint *)(uVar7 + 8) = uVar12;
        if (uVar12 != 0) {
          *(uint *)(uVar12 + 0xc) = puVar3[3];
        }
        uVar6 = uVar6 + uVar10;
        *(uint *)(uVar2 - 4) = *(uint *)(uVar2 - 4) & 3 | uVar6;
        *unaff_r6 = uVar6;
        puVar3 = unaff_r6;
      }
      if (*(int *)(uVar2 - 4) << 0x1e < 0) {
        iVar4 = iVar4 - *(uint *)(uVar2 - 8);
        uVar10 = *(uint *)(iVar4 + 4);
        unaff_r6 = (uint *)(uVar10 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar2 - 8) != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar7 = *(uint *)(iVar4 + 0xc);
        if (uVar7 == 0) goto LAB_0ca56d0c;
        iVar8 = *(int *)(iVar4 + 8);
        *(int *)(uVar7 + 8) = iVar8;
        if (iVar8 != 0) {
          *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar4 + 0xc);
        }
        uVar6 = uVar6 + (uVar10 & 0xfffffffc);
        *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 3 | uVar6;
        *puVar3 = uVar6;
      }
      uVar2 = *(uint *)(iVar4 + 4);
      uVar6 = uVar2 & 0xfffffffc;
      uVar10 = uVar2;
      if (uVar6 < 0x10) goto LAB_0ca56cec;
      uVar10 = uVar2 << 0x1f;
      if ((int)uVar10 < 0) goto LAB_0ca56cf8;
      if (uVar6 < 0x400000) {
        iVar9 = (0x1f - LZCOUNT(uVar2 >> 4)) * 0x10;
        iVar8 = iVar9 + 0x2c;
      }
      else {
        iVar8 = 0x14c;
        iVar9 = 0x120;
      }
      uVar10 = iVar9 + (int)puVar1;
      uVar17 = CONCAT44(iVar8 + (int)puVar1,iVar4);
      uVar7 = iVar8 + (int)puVar1;
      uVar12 = *(uint *)(uVar10 + 0x34);
      if (*(uint *)(uVar10 + 0x34) == 0) {
        uVar7 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar2 = uVar12;
        uVar10 = *(uint *)(uVar2 + 4);
        if ((uVar10 == 0) || (uVar10 = uVar10 & 0xfffffffc, uVar6 <= uVar10)) {
          *(int *)(uVar7 + 8) = iVar4;
          *(uint *)(iVar4 + 8) = uVar2;
          *(uint *)(iVar4 + 0xc) = uVar7;
          *(int *)(uVar2 + 0xc) = iVar4;
          goto LAB_0ca56be2;
        }
        uVar10 = *(uint *)(uVar2 + 8);
        uVar7 = uVar2;
        uVar12 = uVar10;
      } while (uVar10 != 0);
    }
    *(int *)(uVar2 + 8) = iVar4;
    *(uint *)(iVar4 + 8) = uVar10;
    *(uint *)(iVar4 + 0xc) = uVar2;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar1), (int)puVar3 < 0) {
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
      uVar7 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar17 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar4 = (int)uVar17;
      *(int *)(uVar10 + 0x34) = iVar4;
      *(uint *)(iVar4 + 8) = uVar7;
      *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar17 >> 0x20);
    }
  }
  return puVar3;
}


