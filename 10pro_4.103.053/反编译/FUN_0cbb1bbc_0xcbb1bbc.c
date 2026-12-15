// FUN_0cbb1bbc @ 0xcbb1bbc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cbb1bbc(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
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
  char in_NG;
  char in_OV;
  char cVar15;
  undefined8 uVar16;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint *puStack_20;
  undefined4 in_stack_ffffffe4;
  uint uStack_10;
  
  if (piRam2014fb30 != (int *)0x0) {
    uVar9 = (uint)(param_3 << 0x10) >> 0x18;
    in_NG = '\0';
    if ((uVar9 & 0x18) == 0) {
      uVar9 = uVar9 & 0x1f;
      in_OV = SCARRY4(uVar9,2);
      in_NG = '\0';
      iVar5 = *(int *)(*piRam2014fb30 + (uVar9 + 2) * 4);
      if (iVar5 != 0) {
        uVar9 = *(uint *)(iVar5 + 8) & 0xff00;
        in_OV = SBORROW4(uVar9,0x300);
        in_NG = (int)(uVar9 - 0x300) < 0;
        if (uVar9 == 0x300) {
          in_NG = '\0';
          uStack_10 = param_4;
          FUN_0cbb336c();
        }
      }
    }
  }
  puVar3 = puRam20133f48;
  uVar9 = 0x20133f48;
  if (param_4 == 0) {
    return puRam20133f48;
  }
  puVar2 = &uStack_10;
  iVar5 = FUN_0ca57a5c();
  if (iVar5 == 0) {
    uVar6 = 0xca56dc5;
    uVar16 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar5 = (int)((ulonglong)uVar16 >> 0x20);
    puVar4 = (uint *)uVar16;
    if (in_NG != in_OV) goto code_r0x0ca56e66;
    puStack_20 = puVar3;
    puVar12 = &uStack_28;
    uVar6 = puVar4[1] & 0xfffffffc;
    uStack_28 = uVar9;
    uStack_24 = param_4;
    if ((puVar4[1] & 1) == 0) {
      if (0xf < uVar6) {
        param_4 = puVar4[3];
        puVar3 = *(uint **)(param_4 + 8);
        if (puVar3 != puVar4) goto LAB_0ca56e2e;
        param_4 = *(uint *)(param_4 + 4);
        if (uVar6 < (param_4 & 0xfffffffc)) goto LAB_0ca56e36;
        param_4 = puVar3[2];
        if (param_4 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar5 = (int)((ulonglong)uVar16 >> 0x20);
        *(uint *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + uVar6;
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        puVar3 = *(uint **)((int)uVar16 + 4);
        if (*(uint **)(iVar5 + 0xc) < puVar3) {
          *(uint *)(iVar5 + 0xc) = uVar6;
        }
        return puVar3;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar6) {
      puVar3 = (uint *)(*(int *)(iVar5 + 8) + 1);
      *(uint **)(iVar5 + 8) = puVar3;
      *(uint *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + uVar6;
      return puVar3;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar16 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_4 + 0xc);
      cVar15 = SBORROW4((int)unaff_r6,(int)puVar3);
      if (unaff_r6 == puVar3) {
        if (*(uint *)(param_4 + 4) < 4) goto LAB_0ca56e04;
        param_4 = *(uint *)(param_4 + 4) & 0xfffffffc;
        cVar15 = SBORROW4(param_4,uVar6);
        if (uVar6 <= param_4) goto LAB_0ca56e04;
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
      iVar5 = (int)((ulonglong)uVar16 >> 0x20);
      puVar4 = (uint *)uVar16;
      puVar2[-1] = uVar6;
      puVar2[-2] = (uint)puVar2;
      puVar2[-3] = (uint)unaff_r6;
      puVar2[-4] = (uint)puVar3;
      puVar2[-5] = param_4;
      puVar12 = puVar2 + -0x14;
      puVar2[-0x13] = 0;
      puVar2[-0x12] = 0;
      puVar2[-0x11] = 0;
      puVar2[-0x10] = 0;
      puVar2[-0xf] = 0;
      puVar2[-0xe] = 0;
      puVar2[-0x14] = 0;
      FUN_0ca56f38(iVar5);
      FUN_0ca572b0(iVar5,0xca56dc9,puVar2 + -0x14);
      iVar10 = *(int *)(iVar5 + 0x14);
      puVar2[-0x10] = puVar2[-0x10] + 0x170;
      iVar11 = *(int *)(iVar5 + 0x18);
      uVar7 = *(undefined4 *)(iVar5 + 0x164);
      puVar2[-0x14] = iVar10 + 0x170;
      puVar2[-0xe] = iVar11 + 0x170;
      FUN_0ca56148(puVar2 + -0xd,uVar7);
      uVar6 = puVar2[-0x10] + puVar2[-0xf];
      cVar15 = SBORROW4(uVar6,puVar2[-0x14]);
      puVar2[-0x10] = puVar2[-0x10] - puVar2[-8];
      puVar2[-0xf] = puVar2[-8] + puVar2[-0xf];
      if (uVar6 == puVar2[-0x14]) {
        uVar9 = puVar2[-0x13];
        uVar6 = puVar2[-0x12];
        uVar8 = puVar2[-0x11];
        *puVar4 = puVar2[-0x14];
        puVar4[1] = uVar9;
        puVar4[2] = uVar6;
        puVar4[3] = uVar8;
        uVar9 = puVar2[-0xf];
        uVar6 = puVar2[-0xe];
        puVar4[4] = puVar2[-0x10];
        puVar4[5] = uVar9;
        puVar4[6] = uVar6;
        return puVar4;
      }
      uVar9 = 0xca56ef3;
      uVar7 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar3 = (uint *)0x0;
      param_4 = 0;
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
    iVar5 = FUN_0ca42594(puVar3);
    if (iVar5 < 0) {
      uVar6 = 0;
      iVar5 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar3,param_4);
      uVar6 = *(uint *)(param_4 - 4);
      unaff_r6 = (uint *)(uVar6 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar9 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_4,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,uStack_24,puStack_20,in_stack_ffffffe4);
        iVar5 = FUN_0ca42720(puVar3);
        if (iVar5 < 0) goto LAB_0ca56cc4;
        puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar3;
      }
      *(uint *)(param_4 - 4) = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      iVar5 = param_4 - 8;
      puVar3[7] = puVar3[7] - uVar6;
      puVar2 = (uint *)(iVar5 + uVar6);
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
        *(uint *)(param_4 - 4) = *(uint *)(param_4 - 4) & 3 | uVar6;
        *unaff_r6 = uVar6;
        puVar2 = unaff_r6;
      }
      if (*(int *)(param_4 - 4) << 0x1e < 0) {
        iVar5 = iVar5 - *(uint *)(param_4 - 8);
        uVar9 = *(uint *)(iVar5 + 4);
        unaff_r6 = (uint *)(uVar9 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_4 - 8) != (uVar9 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = *(uint *)(iVar5 + 0xc);
        if (uVar8 == 0) goto LAB_0ca56d0c;
        iVar10 = *(int *)(iVar5 + 8);
        *(int *)(uVar8 + 8) = iVar10;
        if (iVar10 != 0) {
          *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
        }
        uVar6 = uVar6 + (uVar9 & 0xfffffffc);
        *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) & 3 | uVar6;
        *puVar2 = uVar6;
      }
      uVar6 = *(uint *)(iVar5 + 4);
      uVar8 = uVar6 & 0xfffffffc;
      uVar9 = uVar6;
      if (uVar8 < 0x10) goto LAB_0ca56cec;
      uVar9 = uVar6 << 0x1f;
      if ((int)uVar9 < 0) goto LAB_0ca56cf8;
      if (uVar8 < 0x400000) {
        iVar11 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
        iVar10 = iVar11 + 0x2c;
      }
      else {
        iVar10 = 0x14c;
        iVar11 = 0x120;
      }
      uVar9 = iVar11 + (int)puVar3;
      uVar16 = CONCAT44(iVar10 + (int)puVar3,iVar5);
      uVar13 = iVar10 + (int)puVar3;
      uVar1 = *(uint *)(uVar9 + 0x34);
      if (*(uint *)(uVar9 + 0x34) == 0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar6 = uVar1;
        uVar9 = *(uint *)(uVar6 + 4);
        if ((uVar9 == 0) || (uVar9 = uVar9 & 0xfffffffc, uVar8 <= uVar9)) {
          *(int *)(uVar13 + 8) = iVar5;
          *(uint *)(iVar5 + 8) = uVar6;
          *(uint *)(iVar5 + 0xc) = uVar13;
          *(int *)(uVar6 + 0xc) = iVar5;
          goto LAB_0ca56be2;
        }
        uVar9 = *(uint *)(uVar6 + 8);
        uVar13 = uVar6;
        uVar1 = uVar9;
      } while (uVar9 != 0);
    }
    *(int *)(uVar6 + 8) = iVar5;
    *(uint *)(iVar5 + 8) = uVar9;
    *(uint *)(iVar5 + 0xc) = uVar6;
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
      iVar5 = (int)uVar16;
      *(int *)(uVar9 + 0x34) = iVar5;
      *(uint *)(iVar5 + 8) = uVar8;
      *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar16 >> 0x20);
    }
  }
  return puVar2;
}


