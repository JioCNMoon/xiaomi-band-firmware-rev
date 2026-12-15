// FUN_0cbb12d0 @ 0xcbb12d0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cbb12d0(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint *puVar12;
  int iVar13;
  uint *unaff_r6;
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
  undefined4 uStack_10;
  
  uVar9 = (uint)(ushort)param_1[3];
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  puVar4 = param_1;
  if ((int)(uVar9 << 0x15) < 0) {
    uStack_10 = param_4;
    FUN_0cb5f1e4(0x2cd758c4,param_1,param_1[2]);
    puVar4 = (uint *)FUN_0cb5ff10(*piRam2014fb30 + 0x28,param_1);
    uVar9 = (uint)((ushort)param_1[3] & 0xfbff);
  }
  *(ushort *)(param_1 + 3) = (ushort)uVar9 & 0xeffc;
  if ((uVar9 & 0x100) != 0) {
    return puVar4;
  }
  cVar18 = SBORROW4((int)param_1,4);
  puVar3 = param_1 + -1;
  cVar17 = (int)puVar3 < 0;
  *(undefined4 *)(*piRam2014fb30 + ((byte)param_1[2] + 2) * 4) = 0;
  puVar4 = puRam20133f48;
  uVar9 = 0x20133f48;
  if (puVar3 == (uint *)0x0) {
    return puRam20133f48;
  }
  puVar2 = &uStack_10;
  iVar5 = FUN_0ca57a5c();
  if (iVar5 == 0) {
    uVar15 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar5 = (int)((ulonglong)uVar19 >> 0x20);
    puVar6 = (uint *)uVar19;
    if (cVar17 != cVar18) goto code_r0x0ca56e66;
    puStack_20 = puVar4;
    puVar14 = &uStack_28;
    puVar12 = (uint *)(puVar6[1] & 0xfffffffc);
    uStack_28 = uVar9;
    puStack_24 = puVar3;
    if ((puVar6[1] & 1) == 0) {
      if ((uint *)0xf < puVar12) {
        puVar3 = (uint *)puVar6[3];
        puVar4 = (uint *)puVar3[2];
        if (puVar4 != puVar6) goto LAB_0ca56e2e;
        puVar3 = (uint *)puVar3[1];
        if (puVar12 < (uint *)((uint)puVar3 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar3 = (uint *)puVar4[2];
        if (puVar3 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar5 = (int)((ulonglong)uVar19 >> 0x20);
        *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + (int)puVar12;
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        puVar4 = *(uint **)((int)uVar19 + 4);
        if (*(uint **)(iVar5 + 0xc) < puVar4) {
          *(uint **)(iVar5 + 0xc) = puVar12;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar12) {
      puVar4 = (uint *)(*(int *)(iVar5 + 8) + 1);
      *(uint **)(iVar5 + 8) = puVar4;
      *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + (int)puVar12;
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar3[3];
      cVar17 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if (puVar3[1] < 4) goto LAB_0ca56e04;
        puVar3 = (uint *)(puVar3[1] & 0xfffffffc);
        cVar17 = SBORROW4((int)puVar3,(int)puVar12);
        if (puVar12 <= puVar3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar18 = '\0';
      uVar15 = 0xca56e63;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar14;
      if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar5 = (int)((ulonglong)uVar19 >> 0x20);
      puVar6 = (uint *)uVar19;
      puVar2[-1] = uVar15;
      puVar2[-2] = (uint)puVar2;
      puVar2[-3] = (uint)unaff_r6;
      puVar2[-4] = (uint)puVar4;
      puVar2[-5] = (uint)puVar3;
      puVar14 = puVar2 + -0x14;
      puVar2[-0x13] = 0;
      puVar2[-0x12] = 0;
      puVar2[-0x11] = 0;
      puVar2[-0x10] = 0;
      puVar2[-0xf] = 0;
      puVar2[-0xe] = 0;
      puVar2[-0x14] = 0;
      FUN_0ca56f38(iVar5);
      FUN_0ca572b0(iVar5,0xca56dc9,puVar2 + -0x14);
      iVar11 = *(int *)(iVar5 + 0x14);
      puVar2[-0x10] = puVar2[-0x10] + 0x170;
      iVar13 = *(int *)(iVar5 + 0x18);
      uVar15 = *(undefined4 *)(iVar5 + 0x164);
      puVar2[-0x14] = iVar11 + 0x170;
      puVar2[-0xe] = iVar13 + 0x170;
      FUN_0ca56148(puVar2 + -0xd,uVar15);
      puVar12 = (uint *)(puVar2[-0x10] + puVar2[-0xf]);
      cVar17 = SBORROW4((int)puVar12,(int)puVar2[-0x14]);
      puVar2[-0x10] = puVar2[-0x10] - puVar2[-8];
      puVar2[-0xf] = puVar2[-8] + puVar2[-0xf];
      if (puVar12 == (uint *)puVar2[-0x14]) {
        uVar9 = puVar2[-0x13];
        uVar7 = puVar2[-0x12];
        uVar8 = puVar2[-0x11];
        *puVar6 = puVar2[-0x14];
        puVar6[1] = uVar9;
        puVar6[2] = uVar7;
        puVar6[3] = uVar8;
        uVar9 = puVar2[-0xf];
        uVar7 = puVar2[-0xe];
        puVar6[4] = puVar2[-0x10];
        puVar6[5] = uVar9;
        puVar6[6] = uVar7;
        return puVar6;
      }
      uVar16 = 0xca56ef3;
      uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      puVar3 = (uint *)0x0;
      if (cVar17 == '\0') {
        puVar2[-0x15] = uVar16;
        puVar2[-0x16] = (uint)(puVar2 + -0x14);
        puVar2[-0x17] = 0;
        FUN_0ca5553c(uVar15,puVar2 + -0x1f);
        puVar2[-0x22] = puVar2[-0x1b];
        puVar2[-0x23] = puVar2[-0x1e];
        puVar2[-0x24] = puVar2[-0x1d];
        puVar2[-0x25] = puVar2[-0x1f];
        puVar2[-0x26] = puVar2[-0x1c];
        puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar4;
      }
    } while( true );
  }
  if ((puVar4[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar5 = FUN_0ca42594(puVar4);
    if (iVar5 < 0) {
      uVar7 = 0;
      puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar4,puVar3);
      uVar7 = param_1[-2];
      unaff_r6 = (uint *)(uVar7 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar9 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,puStack_24,puStack_20,in_stack_ffffffe4);
        iVar5 = FUN_0ca42720(puVar4);
        if (iVar5 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      param_1[-2] = uVar7 & 0xfffffffe;
      uVar7 = uVar7 & 0xfffffffc;
      puVar3 = param_1 + -3;
      puVar4[7] = puVar4[7] - uVar7;
      puVar2 = (uint *)((int)puVar3 + uVar7);
      uVar9 = puVar2[1];
      if ((int)(uVar9 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar9 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar7;
        puVar2[1] = uVar9 | 2;
      }
      else {
        uVar9 = uVar9 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar2 + uVar9);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + uVar9) != uVar9) goto LAB_0ca56cd8;
        uVar8 = puVar2[3];
        if (uVar8 == 0) goto LAB_0ca56d04;
        uVar10 = puVar2[2];
        *(uint *)(uVar8 + 8) = uVar10;
        if (uVar10 != 0) {
          *(uint *)(uVar10 + 0xc) = puVar2[3];
        }
        uVar7 = uVar7 + uVar9;
        param_1[-2] = param_1[-2] & 3 | uVar7;
        *unaff_r6 = uVar7;
        puVar2 = unaff_r6;
      }
      if ((int)(param_1[-2] << 0x1e) < 0) {
        puVar3 = (uint *)((int)puVar3 - param_1[-3]);
        uVar9 = puVar3[1];
        unaff_r6 = (uint *)(uVar9 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_1[-3] != (uVar9 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = puVar3[3];
        if (uVar8 == 0) goto LAB_0ca56d0c;
        uVar10 = puVar3[2];
        *(uint *)(uVar8 + 8) = uVar10;
        if (uVar10 != 0) {
          *(uint *)(uVar10 + 0xc) = puVar3[3];
        }
        uVar7 = uVar7 + (uVar9 & 0xfffffffc);
        puVar3[1] = puVar3[1] & 3 | uVar7;
        *puVar2 = uVar7;
      }
      uVar7 = puVar3[1];
      uVar8 = uVar7 & 0xfffffffc;
      uVar9 = uVar7;
      if (uVar8 < 0x10) goto LAB_0ca56cec;
      uVar9 = uVar7 << 0x1f;
      if ((int)uVar9 < 0) goto LAB_0ca56cf8;
      if (uVar8 < 0x400000) {
        iVar11 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
        iVar5 = iVar11 + 0x2c;
      }
      else {
        iVar5 = 0x14c;
        iVar11 = 0x120;
      }
      uVar9 = iVar11 + (int)puVar4;
      uVar19 = CONCAT44(iVar5 + (int)puVar4,puVar3);
      uVar10 = iVar5 + (int)puVar4;
      uVar1 = *(uint *)(uVar9 + 0x34);
      if (*(uint *)(uVar9 + 0x34) == 0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar7 = uVar1;
        uVar9 = *(uint *)(uVar7 + 4);
        if ((uVar9 == 0) || (uVar9 = uVar9 & 0xfffffffc, uVar8 <= uVar9)) {
          *(uint **)(uVar10 + 8) = puVar3;
          puVar3[2] = uVar7;
          puVar3[3] = uVar10;
          *(uint **)(uVar7 + 0xc) = puVar3;
          goto LAB_0ca56be2;
        }
        uVar9 = *(uint *)(uVar7 + 8);
        uVar10 = uVar7;
        uVar1 = uVar9;
      } while (uVar9 != 0);
    }
    *(uint **)(uVar7 + 8) = puVar3;
    puVar3[2] = uVar9;
    puVar3[3] = uVar7;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(puVar4), (int)puVar2 < 0) {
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
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar5 = (int)uVar19;
      *(int *)(uVar9 + 0x34) = iVar5;
      *(uint *)(iVar5 + 8) = uVar8;
      *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return puVar2;
}


