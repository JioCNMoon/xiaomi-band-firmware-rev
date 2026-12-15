// FUN_0cb93394 @ 0xcb93394  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb93394(int param_1,undefined4 param_2,ushort *param_3,undefined4 param_4)

{
  uint uVar1;
  uint *puVar2;
  ushort *puVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint *unaff_r6;
  uint *puVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  char cVar16;
  char in_NG;
  char in_OV;
  char cVar17;
  undefined8 uVar18;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  ushort *puStack_24;
  uint *puStack_20;
  undefined4 in_stack_ffffffe4;
  undefined4 uStack_10;
  
  if (param_1 != 0) {
    uVar8 = (uint)*param_3;
    iVar6 = *(int *)(*piRam2014fa64 + 8);
    if (iVar6 != 0) {
      if (uVar8 == 4) {
        do {
          if (*(char *)(iVar6 + 10) == '\x01') {
            in_OV = SBORROW4((uint)*(ushort *)(iVar6 + 0xe),0xffff);
            if (*(ushort *)(iVar6 + 0xe) == 0xffff) goto LAB_0cb933ec;
          }
          else {
            in_OV = SBORROW4((uint)*(ushort *)(iVar6 + 0xc),4);
            if (*(ushort *)(iVar6 + 0xc) == 4) goto LAB_0cb933ec;
          }
          iVar6 = *(int *)(iVar6 + -4);
          in_OV = '\0';
          in_NG = iVar6 < 0;
        } while (iVar6 != 0);
      }
      else {
        do {
          if ((*(char *)(iVar6 + 10) != '\x01') &&
             (in_OV = SBORROW4((uint)*(ushort *)(iVar6 + 0xc),uVar8),
             *(ushort *)(iVar6 + 0xc) == uVar8)) goto LAB_0cb933ec;
          iVar6 = *(int *)(iVar6 + -4);
          in_NG = iVar6 < 0;
          in_OV = '\0';
        } while (iVar6 != 0);
      }
    }
  }
FUN_0ca56d98:
  puVar4 = puRam20133f48;
  uVar8 = 0x20133f48;
  if (param_3 == (ushort *)0x0) {
    return puRam20133f48;
  }
  puVar2 = &uStack_10;
  iVar6 = FUN_0ca57a5c();
  if (iVar6 == 0) {
    uVar14 = 0xca56dc5;
    uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar6 = (int)((ulonglong)uVar18 >> 0x20);
    puVar5 = (uint *)uVar18;
    if (in_NG != in_OV) goto code_r0x0ca56e66;
    puStack_20 = puVar4;
    puVar12 = &uStack_28;
    puVar3 = (ushort *)(puVar5[1] & 0xfffffffc);
    uStack_28 = uVar8;
    puStack_24 = param_3;
    if ((puVar5[1] & 1) == 0) {
      if ((ushort *)0xf < puVar3) {
        param_3 = (ushort *)puVar5[3];
        puVar4 = *(uint **)(param_3 + 4);
        if (puVar4 != puVar5) goto LAB_0ca56e2e;
        param_3 = *(ushort **)(param_3 + 2);
        if (puVar3 < (ushort *)((uint)param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = (ushort *)puVar4[2];
        if (param_3 != (ushort *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar6 = (int)((ulonglong)uVar18 >> 0x20);
        *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + (int)puVar3;
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        puVar4 = *(uint **)((int)uVar18 + 4);
        if (*(uint **)(iVar6 + 0xc) < puVar4) {
          *(ushort **)(iVar6 + 0xc) = puVar3;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((ushort *)0x7 < puVar3) {
      puVar4 = (uint *)(*(int *)(iVar6 + 8) + 1);
      *(uint **)(iVar6 + 8) = puVar4;
      *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + (int)puVar3;
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_3 + 6);
      cVar17 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if (*(uint *)(param_3 + 2) < 4) goto LAB_0ca56e04;
        param_3 = (ushort *)(*(uint *)(param_3 + 2) & 0xfffffffc);
        cVar17 = SBORROW4((int)param_3,(int)puVar3);
        if (puVar3 <= param_3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar16 = '\0';
      uVar14 = 0xca56e63;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar12;
      if (cVar16 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar6 = (int)((ulonglong)uVar18 >> 0x20);
      puVar5 = (uint *)uVar18;
      puVar2[-1] = uVar14;
      puVar2[-2] = (uint)puVar2;
      puVar2[-3] = (uint)unaff_r6;
      puVar2[-4] = (uint)puVar4;
      puVar2[-5] = (uint)param_3;
      puVar12 = puVar2 + -0x14;
      puVar2[-0x13] = 0;
      puVar2[-0x12] = 0;
      puVar2[-0x11] = 0;
      puVar2[-0x10] = 0;
      puVar2[-0xf] = 0;
      puVar2[-0xe] = 0;
      puVar2[-0x14] = 0;
      FUN_0ca56f38(iVar6);
      FUN_0ca572b0(iVar6,0xca56dc9,puVar2 + -0x14);
      iVar10 = *(int *)(iVar6 + 0x14);
      puVar2[-0x10] = puVar2[-0x10] + 0x170;
      iVar11 = *(int *)(iVar6 + 0x18);
      uVar14 = *(undefined4 *)(iVar6 + 0x164);
      puVar2[-0x14] = iVar10 + 0x170;
      puVar2[-0xe] = iVar11 + 0x170;
      FUN_0ca56148(puVar2 + -0xd,uVar14);
      puVar3 = (ushort *)(puVar2[-0x10] + puVar2[-0xf]);
      cVar17 = SBORROW4((int)puVar3,(int)puVar2[-0x14]);
      puVar2[-0x10] = puVar2[-0x10] - puVar2[-8];
      puVar2[-0xf] = puVar2[-8] + puVar2[-0xf];
      if (puVar3 == (ushort *)puVar2[-0x14]) {
        uVar8 = puVar2[-0x13];
        uVar7 = puVar2[-0x12];
        uVar9 = puVar2[-0x11];
        *puVar5 = puVar2[-0x14];
        puVar5[1] = uVar8;
        puVar5[2] = uVar7;
        puVar5[3] = uVar9;
        uVar8 = puVar2[-0xf];
        uVar7 = puVar2[-0xe];
        puVar5[4] = puVar2[-0x10];
        puVar5[5] = uVar8;
        puVar5[6] = uVar7;
        return puVar5;
      }
      uVar15 = 0xca56ef3;
      uVar14 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      param_3 = (ushort *)0x0;
      if (cVar17 == '\0') {
        puVar2[-0x15] = uVar15;
        puVar2[-0x16] = (uint)(puVar2 + -0x14);
        puVar2[-0x17] = 0;
        FUN_0ca5553c(uVar14,puVar2 + -0x1f);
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
    iVar6 = FUN_0ca42594(puVar4);
    if (iVar6 < 0) {
      uVar7 = 0;
      puVar3 = (ushort *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar4,param_3);
      uVar7 = *(uint *)(param_3 + -2);
      unaff_r6 = (uint *)(uVar7 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar8 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,puStack_24,puStack_20,in_stack_ffffffe4);
        iVar6 = FUN_0ca42720(puVar4);
        if (iVar6 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      *(uint *)(param_3 + -2) = uVar7 & 0xfffffffe;
      uVar7 = uVar7 & 0xfffffffc;
      puVar3 = param_3 + -4;
      puVar4[7] = puVar4[7] - uVar7;
      puVar2 = (uint *)((int)puVar3 + uVar7);
      uVar8 = puVar2[1];
      if ((int)(uVar8 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar8 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar7;
        puVar2[1] = uVar8 | 2;
      }
      else {
        uVar8 = uVar8 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar2 + uVar8);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + uVar8) != uVar8) goto LAB_0ca56cd8;
        uVar9 = puVar2[3];
        if (uVar9 == 0) goto LAB_0ca56d04;
        uVar13 = puVar2[2];
        *(uint *)(uVar9 + 8) = uVar13;
        if (uVar13 != 0) {
          *(uint *)(uVar13 + 0xc) = puVar2[3];
        }
        uVar7 = uVar7 + uVar8;
        *(uint *)(param_3 + -2) = *(uint *)(param_3 + -2) & 3 | uVar7;
        *unaff_r6 = uVar7;
        puVar2 = unaff_r6;
      }
      if (*(int *)(param_3 + -2) << 0x1e < 0) {
        puVar3 = (ushort *)((int)puVar3 - *(uint *)(param_3 + -4));
        uVar8 = *(uint *)(puVar3 + 2);
        unaff_r6 = (uint *)(uVar8 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_3 + -4) != (uVar8 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar9 = *(uint *)(puVar3 + 6);
        if (uVar9 == 0) goto LAB_0ca56d0c;
        iVar6 = *(int *)(puVar3 + 4);
        *(int *)(uVar9 + 8) = iVar6;
        if (iVar6 != 0) {
          *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(puVar3 + 6);
        }
        uVar7 = uVar7 + (uVar8 & 0xfffffffc);
        *(uint *)(puVar3 + 2) = *(uint *)(puVar3 + 2) & 3 | uVar7;
        *puVar2 = uVar7;
      }
      uVar7 = *(uint *)(puVar3 + 2);
      uVar9 = uVar7 & 0xfffffffc;
      uVar8 = uVar7;
      if (uVar9 < 0x10) goto LAB_0ca56cec;
      uVar8 = uVar7 << 0x1f;
      if ((int)uVar8 < 0) goto LAB_0ca56cf8;
      if (uVar9 < 0x400000) {
        iVar10 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
        iVar6 = iVar10 + 0x2c;
      }
      else {
        iVar6 = 0x14c;
        iVar10 = 0x120;
      }
      uVar8 = iVar10 + (int)puVar4;
      uVar18 = CONCAT44(iVar6 + (int)puVar4,puVar3);
      uVar13 = iVar6 + (int)puVar4;
      uVar1 = *(uint *)(uVar8 + 0x34);
      if (*(uint *)(uVar8 + 0x34) == 0) {
        uVar9 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar7 = uVar1;
        uVar8 = *(uint *)(uVar7 + 4);
        if ((uVar8 == 0) || (uVar8 = uVar8 & 0xfffffffc, uVar9 <= uVar8)) {
          *(ushort **)(uVar13 + 8) = puVar3;
          *(uint *)(puVar3 + 4) = uVar7;
          *(uint *)(puVar3 + 6) = uVar13;
          *(ushort **)(uVar7 + 0xc) = puVar3;
          goto LAB_0ca56be2;
        }
        uVar8 = *(uint *)(uVar7 + 8);
        uVar13 = uVar7;
        uVar1 = uVar8;
      } while (uVar8 != 0);
    }
    *(ushort **)(uVar7 + 8) = puVar3;
    *(uint *)(puVar3 + 4) = uVar8;
    *(uint *)(puVar3 + 6) = uVar7;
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
      uVar9 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar6 = (int)uVar18;
      *(int *)(uVar8 + 0x34) = iVar6;
      *(uint *)(iVar6 + 8) = uVar9;
      *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar18 >> 0x20);
    }
  }
  return puVar2;
LAB_0cb933ec:
  in_NG = '\0';
  *(undefined2 *)(iVar6 + 0xc) = 0;
  uStack_10 = param_4;
  FUN_0cb92f80();
  goto FUN_0ca56d98;
}


