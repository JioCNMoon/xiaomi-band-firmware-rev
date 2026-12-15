// FUN_0cb92820 @ 0xcb92820  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb92820(undefined4 param_1,undefined4 param_2,ushort *param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  ushort *puVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint *unaff_r6;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  char cVar17;
  char cVar18;
  char in_OV;
  undefined8 uVar19;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  ushort *puStack_24;
  uint *puStack_20;
  undefined4 in_stack_ffffffe4;
  undefined4 uStack_10;
  
  uVar12 = (uint)*param_3;
  cVar18 = '\0';
  uStack_10 = param_4;
  if ((*param_3 & 0x3f) == 0) {
    iVar6 = iRam2014f7c4;
    if (iRam2014f7c4 != 0) {
      do {
        uVar11 = (uint)*(ushort *)(iVar6 + 6);
        in_OV = SBORROW4(uVar11,0x1101);
        cVar18 = (int)(uVar11 - 0x1101) < 0;
        if (uVar11 == 0x1101) {
          uVar11 = (uint)(*(ushort *)(*(int *)(iVar6 + 0x10) + 0x10) & 0xffc0);
          in_OV = SBORROW4(uVar12,uVar11);
          cVar18 = (int)(uVar12 - uVar11) < 0;
          if (uVar12 == uVar11) {
            FUN_0cb921dc();
            break;
          }
        }
        piVar1 = (int *)(iVar6 + -8);
        iVar6 = *piVar1;
      } while (*piVar1 != 0);
    }
  }
  else {
    in_OV = '\0';
    cVar18 = iRam2014f7c4 < 0;
    iVar6 = iRam2014f7c4;
    if (iRam2014f7c4 != 0) {
      do {
        if (*(short *)(iVar6 + 6) == 0x1101) {
          uVar11 = (uint)*(ushort *)(*(int *)(iVar6 + 0x10) + 0x10);
          in_OV = SBORROW4(uVar11,uVar12);
          cVar18 = (int)(uVar11 - uVar12) < 0;
          if (uVar11 == uVar12) {
            FUN_0cb921dc();
            break;
          }
        }
        iVar6 = *(int *)(iVar6 + -8);
        cVar18 = iVar6 < 0;
        in_OV = '\0';
      } while (iVar6 != 0);
    }
  }
  puVar5 = puRam20133f48;
  uVar12 = 0x20133f48;
  if (param_3 == (ushort *)0x0) {
    return puRam20133f48;
  }
  puVar3 = &uStack_10;
  iVar6 = FUN_0ca57a5c();
  if (iVar6 == 0) {
    uVar15 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar6 = (int)((ulonglong)uVar19 >> 0x20);
    puVar7 = (uint *)uVar19;
    if (cVar18 != in_OV) goto code_r0x0ca56e66;
    puStack_20 = puVar5;
    puVar13 = &uStack_28;
    puVar4 = (ushort *)(puVar7[1] & 0xfffffffc);
    uStack_28 = uVar12;
    puStack_24 = param_3;
    if ((puVar7[1] & 1) == 0) {
      if ((ushort *)0xf < puVar4) {
        param_3 = (ushort *)puVar7[3];
        puVar5 = *(uint **)(param_3 + 4);
        if (puVar5 != puVar7) goto LAB_0ca56e2e;
        param_3 = *(ushort **)(param_3 + 2);
        if (puVar4 < (ushort *)((uint)param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = (ushort *)puVar5[2];
        if (param_3 != (ushort *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar6 = (int)((ulonglong)uVar19 >> 0x20);
        *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + (int)puVar4;
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        puVar5 = *(uint **)((int)uVar19 + 4);
        if (*(uint **)(iVar6 + 0xc) < puVar5) {
          *(ushort **)(iVar6 + 0xc) = puVar4;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((ushort *)0x7 < puVar4) {
      puVar5 = (uint *)(*(int *)(iVar6 + 8) + 1);
      *(uint **)(iVar6 + 8) = puVar5;
      *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + (int)puVar4;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_3 + 6);
      cVar18 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if (*(uint *)(param_3 + 2) < 4) goto LAB_0ca56e04;
        param_3 = (ushort *)(*(uint *)(param_3 + 2) & 0xfffffffc);
        cVar18 = SBORROW4((int)param_3,(int)puVar4);
        if (puVar4 <= param_3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar17 = '\0';
      uVar15 = 0xca56e63;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar13;
      if (cVar17 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar6 = (int)((ulonglong)uVar19 >> 0x20);
      puVar7 = (uint *)uVar19;
      puVar3[-1] = uVar15;
      puVar3[-2] = (uint)puVar3;
      puVar3[-3] = (uint)unaff_r6;
      puVar3[-4] = (uint)puVar5;
      puVar3[-5] = (uint)param_3;
      puVar13 = puVar3 + -0x14;
      puVar3[-0x13] = 0;
      puVar3[-0x12] = 0;
      puVar3[-0x11] = 0;
      puVar3[-0x10] = 0;
      puVar3[-0xf] = 0;
      puVar3[-0xe] = 0;
      puVar3[-0x14] = 0;
      FUN_0ca56f38(iVar6);
      FUN_0ca572b0(iVar6,0xca56dc9,puVar3 + -0x14);
      iVar9 = *(int *)(iVar6 + 0x14);
      puVar3[-0x10] = puVar3[-0x10] + 0x170;
      iVar10 = *(int *)(iVar6 + 0x18);
      uVar15 = *(undefined4 *)(iVar6 + 0x164);
      puVar3[-0x14] = iVar9 + 0x170;
      puVar3[-0xe] = iVar10 + 0x170;
      FUN_0ca56148(puVar3 + -0xd,uVar15);
      puVar4 = (ushort *)(puVar3[-0x10] + puVar3[-0xf]);
      cVar18 = SBORROW4((int)puVar4,(int)puVar3[-0x14]);
      puVar3[-0x10] = puVar3[-0x10] - puVar3[-8];
      puVar3[-0xf] = puVar3[-8] + puVar3[-0xf];
      if (puVar4 == (ushort *)puVar3[-0x14]) {
        uVar12 = puVar3[-0x13];
        uVar11 = puVar3[-0x12];
        uVar8 = puVar3[-0x11];
        *puVar7 = puVar3[-0x14];
        puVar7[1] = uVar12;
        puVar7[2] = uVar11;
        puVar7[3] = uVar8;
        uVar12 = puVar3[-0xf];
        uVar11 = puVar3[-0xe];
        puVar7[4] = puVar3[-0x10];
        puVar7[5] = uVar12;
        puVar7[6] = uVar11;
        return puVar7;
      }
      uVar16 = 0xca56ef3;
      uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      param_3 = (ushort *)0x0;
      if (cVar18 == '\0') {
        puVar3[-0x15] = uVar16;
        puVar3[-0x16] = (uint)(puVar3 + -0x14);
        puVar3[-0x17] = 0;
        FUN_0ca5553c(uVar15,puVar3 + -0x1f);
        puVar3[-0x22] = puVar3[-0x1b];
        puVar3[-0x23] = puVar3[-0x1e];
        puVar3[-0x24] = puVar3[-0x1d];
        puVar3[-0x25] = puVar3[-0x1f];
        puVar3[-0x26] = puVar3[-0x1c];
        puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar5;
      }
    } while( true );
  }
  if ((puVar5[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar6 = FUN_0ca42594(puVar5);
    if (iVar6 < 0) {
      uVar11 = 0;
      puVar4 = (ushort *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,param_3);
      uVar11 = *(uint *)(param_3 + -2);
      unaff_r6 = (uint *)(uVar11 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar12 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,puStack_24,puStack_20,in_stack_ffffffe4);
        iVar6 = FUN_0ca42720(puVar5);
        if (iVar6 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      *(uint *)(param_3 + -2) = uVar11 & 0xfffffffe;
      uVar11 = uVar11 & 0xfffffffc;
      puVar4 = param_3 + -4;
      puVar5[7] = puVar5[7] - uVar11;
      puVar3 = (uint *)((int)puVar4 + uVar11);
      uVar12 = puVar3[1];
      if ((int)(uVar12 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar12 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar3 = uVar11;
        puVar3[1] = uVar12 | 2;
      }
      else {
        uVar12 = uVar12 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar3 + uVar12);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar3 + uVar12) != uVar12) goto LAB_0ca56cd8;
        uVar8 = puVar3[3];
        if (uVar8 == 0) goto LAB_0ca56d04;
        uVar14 = puVar3[2];
        *(uint *)(uVar8 + 8) = uVar14;
        if (uVar14 != 0) {
          *(uint *)(uVar14 + 0xc) = puVar3[3];
        }
        uVar11 = uVar11 + uVar12;
        *(uint *)(param_3 + -2) = *(uint *)(param_3 + -2) & 3 | uVar11;
        *unaff_r6 = uVar11;
        puVar3 = unaff_r6;
      }
      if (*(int *)(param_3 + -2) << 0x1e < 0) {
        puVar4 = (ushort *)((int)puVar4 - *(uint *)(param_3 + -4));
        uVar12 = *(uint *)(puVar4 + 2);
        unaff_r6 = (uint *)(uVar12 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_3 + -4) != (uVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = *(uint *)(puVar4 + 6);
        if (uVar8 == 0) goto LAB_0ca56d0c;
        iVar6 = *(int *)(puVar4 + 4);
        *(int *)(uVar8 + 8) = iVar6;
        if (iVar6 != 0) {
          *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(puVar4 + 6);
        }
        uVar11 = uVar11 + (uVar12 & 0xfffffffc);
        *(uint *)(puVar4 + 2) = *(uint *)(puVar4 + 2) & 3 | uVar11;
        *puVar3 = uVar11;
      }
      uVar11 = *(uint *)(puVar4 + 2);
      uVar8 = uVar11 & 0xfffffffc;
      uVar12 = uVar11;
      if (uVar8 < 0x10) goto LAB_0ca56cec;
      uVar12 = uVar11 << 0x1f;
      if ((int)uVar12 < 0) goto LAB_0ca56cf8;
      if (uVar8 < 0x400000) {
        iVar9 = (0x1f - LZCOUNT(uVar11 >> 4)) * 0x10;
        iVar6 = iVar9 + 0x2c;
      }
      else {
        iVar6 = 0x14c;
        iVar9 = 0x120;
      }
      uVar12 = iVar9 + (int)puVar5;
      uVar19 = CONCAT44(iVar6 + (int)puVar5,puVar4);
      uVar14 = iVar6 + (int)puVar5;
      uVar2 = *(uint *)(uVar12 + 0x34);
      if (*(uint *)(uVar12 + 0x34) == 0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar11 = uVar2;
        uVar12 = *(uint *)(uVar11 + 4);
        if ((uVar12 == 0) || (uVar12 = uVar12 & 0xfffffffc, uVar8 <= uVar12)) {
          *(ushort **)(uVar14 + 8) = puVar4;
          *(uint *)(puVar4 + 4) = uVar11;
          *(uint *)(puVar4 + 6) = uVar14;
          *(ushort **)(uVar11 + 0xc) = puVar4;
          goto LAB_0ca56be2;
        }
        uVar12 = *(uint *)(uVar11 + 8);
        uVar14 = uVar11;
        uVar2 = uVar12;
      } while (uVar12 != 0);
    }
    *(ushort **)(uVar11 + 8) = puVar4;
    *(uint *)(puVar4 + 4) = uVar12;
    *(uint *)(puVar4 + 6) = uVar11;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar5), (int)puVar3 < 0) {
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
      iVar6 = (int)uVar19;
      *(int *)(uVar12 + 0x34) = iVar6;
      *(uint *)(iVar6 + 8) = uVar8;
      *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return puVar3;
}


