// FUN_0c5a132c @ 0xc5a132c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c5a132c(int param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint *unaff_r6;
  uint *puVar12;
  uint uVar13;
  char cVar14;
  char cVar15;
  undefined8 uVar16;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint *puStack_28;
  undefined4 in_stack_ffffffdc;
  uint uStack_18;
  
  uVar9 = (uint)*(byte *)(param_1 + 0xd);
  cVar15 = SBORROW4(uVar9,0x3c);
  if (uVar9 < 0x3d) {
    return (uint *)(uint)((1 << (uVar9 & 0x1f) &
                          *(uint *)(param_2 + (uint)(*(byte *)(param_1 + 0xd) >> 5) * 4)) != 0);
  }
  uVar1 = FUN_0ca47fd4();
  cVar14 = '\0';
  uStack_18 = uVar9;
  FUN_0ca4ef40(6,0,0x2cc36ce8,0x2cc30c3c);
  puVar3 = puRam20133f48;
  uVar9 = 0x20133f48;
  if (uVar1 == 0) {
    return puRam20133f48;
  }
  puVar2 = &uStack_18;
  iVar4 = FUN_0ca57a5c();
  if (iVar4 == 0) {
    uVar6 = 0xca56dc5;
    uVar16 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar4 = (int)((ulonglong)uVar16 >> 0x20);
    puVar5 = (uint *)uVar16;
    if (cVar14 != cVar15) goto code_r0x0ca56e66;
    puStack_28 = puVar3;
    puVar12 = &uStack_30;
    uVar6 = puVar5[1] & 0xfffffffc;
    uStack_30 = uVar9;
    uStack_2c = uVar1;
    if ((puVar5[1] & 1) == 0) {
      if (0xf < uVar6) {
        uVar1 = puVar5[3];
        puVar3 = *(uint **)(uVar1 + 8);
        if (puVar3 != puVar5) goto LAB_0ca56e2e;
        uVar1 = *(uint *)(uVar1 + 4);
        if (uVar6 < (uVar1 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar1 = puVar3[2];
        if (uVar1 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar4 = (int)((ulonglong)uVar16 >> 0x20);
        *(uint *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + uVar6;
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        puVar3 = *(uint **)((int)uVar16 + 4);
        if (*(uint **)(iVar4 + 0xc) < puVar3) {
          *(uint *)(iVar4 + 0xc) = uVar6;
        }
        return puVar3;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar6) {
      puVar3 = (uint *)(*(int *)(iVar4 + 8) + 1);
      *(uint **)(iVar4 + 8) = puVar3;
      *(uint *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + uVar6;
      return puVar3;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar16 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar1 + 0xc);
      cVar15 = SBORROW4((int)unaff_r6,(int)puVar3);
      if (unaff_r6 == puVar3) {
        if (*(uint *)(uVar1 + 4) < 4) goto LAB_0ca56e04;
        uVar1 = *(uint *)(uVar1 + 4) & 0xfffffffc;
        cVar15 = SBORROW4(uVar1,uVar6);
        if (uVar6 <= uVar1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar14 = '\0';
      uVar6 = 0xca56e63;
      uVar16 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar12;
      if (cVar14 != cVar15) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar4 = (int)((ulonglong)uVar16 >> 0x20);
      puVar5 = (uint *)uVar16;
      puVar2[-1] = uVar6;
      puVar2[-2] = (uint)puVar2;
      puVar2[-3] = (uint)unaff_r6;
      puVar2[-4] = (uint)puVar3;
      puVar2[-5] = uVar1;
      puVar12 = puVar2 + -0x14;
      puVar2[-0x13] = 0;
      puVar2[-0x12] = 0;
      puVar2[-0x11] = 0;
      puVar2[-0x10] = 0;
      puVar2[-0xf] = 0;
      puVar2[-0xe] = 0;
      puVar2[-0x14] = 0;
      FUN_0ca56f38(iVar4);
      FUN_0ca572b0(iVar4,0xca56dc9,puVar2 + -0x14);
      iVar10 = *(int *)(iVar4 + 0x14);
      puVar2[-0x10] = puVar2[-0x10] + 0x170;
      iVar11 = *(int *)(iVar4 + 0x18);
      uVar7 = *(undefined4 *)(iVar4 + 0x164);
      puVar2[-0x14] = iVar10 + 0x170;
      puVar2[-0xe] = iVar11 + 0x170;
      FUN_0ca56148(puVar2 + -0xd,uVar7);
      uVar6 = puVar2[-0x10] + puVar2[-0xf];
      cVar15 = SBORROW4(uVar6,puVar2[-0x14]);
      puVar2[-0x10] = puVar2[-0x10] - puVar2[-8];
      puVar2[-0xf] = puVar2[-8] + puVar2[-0xf];
      if (uVar6 == puVar2[-0x14]) {
        uVar9 = puVar2[-0x13];
        uVar1 = puVar2[-0x12];
        uVar6 = puVar2[-0x11];
        *puVar5 = puVar2[-0x14];
        puVar5[1] = uVar9;
        puVar5[2] = uVar1;
        puVar5[3] = uVar6;
        uVar9 = puVar2[-0xf];
        uVar1 = puVar2[-0xe];
        puVar5[4] = puVar2[-0x10];
        puVar5[5] = uVar9;
        puVar5[6] = uVar1;
        return puVar5;
      }
      uVar9 = 0xca56ef3;
      uVar7 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar3 = (uint *)0x0;
      uVar1 = 0;
      if (cVar15 == '\0') {
        puVar2[-0x15] = uVar9;
        puVar2[-0x16] = (uint)(puVar2 + -0x14);
        puVar2[-0x17] = 0;
        FUN_0ca5553c(uVar7,puVar2 + -0x1f);
        puVar2[-0x22] = puVar2[-0x1b];
        puVar2[-0x23] = puVar2[-0x1e];
        puVar2[-0x24] = puVar2[-0x1d];
        puVar2[-0x25] = puVar2[-0x1f];
        puVar2[-0x26] = puVar2[-0x1c];
        puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar3;
      }
    } while( true );
  }
  if ((puVar3[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar4 = FUN_0ca42594(puVar3);
    if (iVar4 < 0) {
      uVar1 = 0;
      iVar4 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar3,uVar1);
      uVar6 = *(uint *)(uVar1 - 4);
      unaff_r6 = (uint *)(uVar6 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_40,0,0x20);
        FUN_0c9e8620(0,&uStack_40,8,0);
        uVar9 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar1,uStack_40,uStack_3c,uStack_38,uStack_34,
                     uStack_30,uStack_2c,puStack_28,in_stack_ffffffdc);
        iVar4 = FUN_0ca42720(puVar3);
        if (iVar4 < 0) goto LAB_0ca56cc4;
        puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar3;
      }
      *(uint *)(uVar1 - 4) = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      iVar4 = uVar1 - 8;
      puVar3[7] = puVar3[7] - uVar6;
      puVar2 = (uint *)(iVar4 + uVar6);
      uVar9 = puVar2[1];
      if ((int)(uVar9 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar9 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar6;
        puVar2[1] = uVar9 | 2;
      }
      else {
        uVar9 = uVar9 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar2 + uVar9);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + uVar9) != uVar9) goto LAB_0ca56cd8;
        uVar8 = puVar2[3];
        if (uVar8 == 0) goto LAB_0ca56d04;
        uVar13 = puVar2[2];
        *(uint *)(uVar8 + 8) = uVar13;
        if (uVar13 != 0) {
          *(uint *)(uVar13 + 0xc) = puVar2[3];
        }
        uVar6 = uVar6 + uVar9;
        *(uint *)(uVar1 - 4) = *(uint *)(uVar1 - 4) & 3 | uVar6;
        *unaff_r6 = uVar6;
        puVar2 = unaff_r6;
      }
      if (*(int *)(uVar1 - 4) << 0x1e < 0) {
        iVar4 = iVar4 - *(uint *)(uVar1 - 8);
        uVar9 = *(uint *)(iVar4 + 4);
        unaff_r6 = (uint *)(uVar9 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar1 - 8) != (uVar9 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = *(uint *)(iVar4 + 0xc);
        if (uVar8 == 0) goto LAB_0ca56d0c;
        iVar10 = *(int *)(iVar4 + 8);
        *(int *)(uVar8 + 8) = iVar10;
        if (iVar10 != 0) {
          *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(iVar4 + 0xc);
        }
        uVar6 = uVar6 + (uVar9 & 0xfffffffc);
        *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 3 | uVar6;
        *puVar2 = uVar6;
      }
      uVar1 = *(uint *)(iVar4 + 4);
      uVar6 = uVar1 & 0xfffffffc;
      uVar9 = uVar1;
      if (uVar6 < 0x10) goto LAB_0ca56cec;
      uVar9 = uVar1 << 0x1f;
      if ((int)uVar9 < 0) goto LAB_0ca56cf8;
      if (uVar6 < 0x400000) {
        iVar11 = (0x1f - LZCOUNT(uVar1 >> 4)) * 0x10;
        iVar10 = iVar11 + 0x2c;
      }
      else {
        iVar10 = 0x14c;
        iVar11 = 0x120;
      }
      uVar9 = iVar11 + (int)puVar3;
      uVar16 = CONCAT44(iVar10 + (int)puVar3,iVar4);
      uVar8 = iVar10 + (int)puVar3;
      uVar13 = *(uint *)(uVar9 + 0x34);
      if (*(uint *)(uVar9 + 0x34) == 0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar1 = uVar13;
        uVar9 = *(uint *)(uVar1 + 4);
        if ((uVar9 == 0) || (uVar9 = uVar9 & 0xfffffffc, uVar6 <= uVar9)) {
          *(int *)(uVar8 + 8) = iVar4;
          *(uint *)(iVar4 + 8) = uVar1;
          *(uint *)(iVar4 + 0xc) = uVar8;
          *(int *)(uVar1 + 0xc) = iVar4;
          goto LAB_0ca56be2;
        }
        uVar9 = *(uint *)(uVar1 + 8);
        uVar8 = uVar1;
        uVar13 = uVar9;
      } while (uVar9 != 0);
    }
    *(int *)(uVar1 + 8) = iVar4;
    *(uint *)(iVar4 + 8) = uVar9;
    *(uint *)(iVar4 + 0xc) = uVar1;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(puVar3), (int)puVar2 < 0) {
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
      uVar16 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar4 = (int)uVar16;
      *(int *)(uVar9 + 0x34) = iVar4;
      *(uint *)(iVar4 + 8) = uVar8;
      *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar16 >> 0x20);
    }
  }
  return puVar2;
}


