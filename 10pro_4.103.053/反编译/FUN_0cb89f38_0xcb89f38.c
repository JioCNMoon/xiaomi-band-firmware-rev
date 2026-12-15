// FUN_0cb89f38 @ 0xcb89f38  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb89f38(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint *unaff_r6;
  int in_r12;
  uint *puVar15;
  uint uVar16;
  char cVar17;
  char in_NG;
  char in_OV;
  char cVar18;
  undefined8 uVar19;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint *puStack_20;
  undefined4 in_stack_ffffffe4;
  uint uStack_10;
  
  uStack_10 = param_4;
  if (param_1 == 0) {
LAB_0cb89f4c:
    if (pcRam2014f840 != (code *)0x0) {
      in_NG = '\0';
      (*pcRam2014f840)(param_3 + 0x10,0);
    }
    puVar4 = puRam20133f48;
    uVar14 = 0x20133f48;
    if (param_3 == 0) {
      return puRam20133f48;
    }
    puVar3 = &uStack_10;
    iVar5 = FUN_0ca57a5c();
    if (iVar5 == 0) {
      uVar9 = 0xca56dc5;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
      iVar5 = (int)((ulonglong)uVar19 >> 0x20);
      puVar6 = (uint *)uVar19;
      if (in_NG != in_OV) goto code_r0x0ca56e66;
      puStack_20 = puVar4;
      puVar15 = &uStack_28;
      uVar9 = puVar6[1] & 0xfffffffc;
      uStack_28 = uVar14;
      uStack_24 = param_3;
      if ((puVar6[1] & 1) == 0) {
        if (0xf < uVar9) {
          param_3 = puVar6[3];
          puVar4 = *(uint **)(param_3 + 8);
          if (puVar4 != puVar6) goto LAB_0ca56e2e;
          param_3 = *(uint *)(param_3 + 4);
          if (uVar9 < (param_3 & 0xfffffffc)) goto LAB_0ca56e36;
          param_3 = puVar4[2];
          if (param_3 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
          iVar5 = (int)((ulonglong)uVar19 >> 0x20);
          *(uint *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + uVar9;
          *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
          puVar4 = *(uint **)((int)uVar19 + 4);
          if (*(uint **)(iVar5 + 0xc) < puVar4) {
            *(uint *)(iVar5 + 0xc) = uVar9;
          }
          return puVar4;
        }
        FUN_0ca3dfe4(0x2ccfdb94,0x49);
      }
      else if (7 < uVar9) {
        puVar4 = (uint *)(*(int *)(iVar5 + 8) + 1);
        *(uint **)(iVar5 + 8) = puVar4;
        *(uint *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + uVar9;
        return puVar4;
      }
      do {
        FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
        FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
        uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
        unaff_r6 = *(uint **)(param_3 + 0xc);
        cVar18 = SBORROW4((int)unaff_r6,(int)puVar4);
        if (unaff_r6 == puVar4) {
          if (*(uint *)(param_3 + 4) < 4) goto LAB_0ca56e04;
          param_3 = *(uint *)(param_3 + 4) & 0xfffffffc;
          cVar18 = SBORROW4(param_3,uVar9);
          if (uVar9 <= param_3) goto LAB_0ca56e04;
          FUN_0ca3dfe4(0x2ccfdb94,0x50);
        }
        cVar17 = '\0';
        uVar9 = 0xca56e63;
        uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
        puVar3 = puVar15;
        if (cVar17 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
code_r0x0ca56e66:
        iVar5 = (int)((ulonglong)uVar19 >> 0x20);
        puVar6 = (uint *)uVar19;
        puVar3[-1] = uVar9;
        puVar3[-2] = (uint)puVar3;
        puVar3[-3] = (uint)unaff_r6;
        puVar3[-4] = (uint)puVar4;
        puVar3[-5] = param_3;
        puVar15 = puVar3 + -0x14;
        puVar3[-0x13] = 0;
        puVar3[-0x12] = 0;
        puVar3[-0x11] = 0;
        puVar3[-0x10] = 0;
        puVar3[-0xf] = 0;
        puVar3[-0xe] = 0;
        puVar3[-0x14] = 0;
        FUN_0ca56f38(iVar5);
        FUN_0ca572b0(iVar5,0xca56dc9,puVar3 + -0x14);
        iVar12 = *(int *)(iVar5 + 0x14);
        puVar3[-0x10] = puVar3[-0x10] + 0x170;
        iVar13 = *(int *)(iVar5 + 0x18);
        uVar10 = *(undefined4 *)(iVar5 + 0x164);
        puVar3[-0x14] = iVar12 + 0x170;
        puVar3[-0xe] = iVar13 + 0x170;
        FUN_0ca56148(puVar3 + -0xd,uVar10);
        uVar9 = puVar3[-0x10] + puVar3[-0xf];
        cVar18 = SBORROW4(uVar9,puVar3[-0x14]);
        puVar3[-0x10] = puVar3[-0x10] - puVar3[-8];
        puVar3[-0xf] = puVar3[-8] + puVar3[-0xf];
        if (uVar9 == puVar3[-0x14]) {
          uVar14 = puVar3[-0x13];
          uVar9 = puVar3[-0x12];
          uVar11 = puVar3[-0x11];
          *puVar6 = puVar3[-0x14];
          puVar6[1] = uVar14;
          puVar6[2] = uVar9;
          puVar6[3] = uVar11;
          uVar14 = puVar3[-0xf];
          uVar9 = puVar3[-0xe];
          puVar6[4] = puVar3[-0x10];
          puVar6[5] = uVar14;
          puVar6[6] = uVar9;
          return puVar6;
        }
        uVar14 = 0xca56ef3;
        uVar10 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
        puVar4 = (uint *)0x0;
        param_3 = 0;
        if (cVar18 == '\0') {
          puVar3[-0x15] = uVar14;
          puVar3[-0x16] = (uint)(puVar3 + -0x14);
          puVar3[-0x17] = 0;
          FUN_0ca5553c(uVar10,puVar3 + -0x1f);
          puVar3[-0x22] = puVar3[-0x1b];
          puVar3[-0x23] = puVar3[-0x1e];
          puVar3[-0x24] = puVar3[-0x1d];
          puVar3[-0x25] = puVar3[-0x1f];
          puVar3[-0x26] = puVar3[-0x1c];
          puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
          return puVar4;
        }
      } while( true );
    }
    if ((puVar4[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
      iVar5 = FUN_0ca42594(puVar4);
      if (iVar5 < 0) {
        uVar9 = 0;
        iVar5 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
      }
      else {
        FUN_0ca5690c(puVar4,param_3);
        uVar9 = *(uint *)(param_3 - 4);
        unaff_r6 = (uint *)(uVar9 & 1);
        if (unaff_r6 == (uint *)0x0) {
          func_0x0cbbb510(&uStack_38,0,0x20);
          FUN_0c9e8620(0,&uStack_38,8,0);
          uVar14 = 0x2ce28000;
          FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_3,uStack_38,uStack_34,uStack_30,
                       uStack_2c,uStack_28,uStack_24,puStack_20,in_stack_ffffffe4);
          iVar5 = FUN_0ca42720(puVar4);
          if (iVar5 < 0) goto LAB_0ca56cc4;
          puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
          return puVar4;
        }
        *(uint *)(param_3 - 4) = uVar9 & 0xfffffffe;
        uVar9 = uVar9 & 0xfffffffc;
        iVar5 = param_3 - 8;
        puVar4[7] = puVar4[7] - uVar9;
        puVar3 = (uint *)(iVar5 + uVar9);
        uVar14 = puVar3[1];
        if ((int)(uVar14 << 0x1e) < 0) goto LAB_0ca56cce;
        unaff_r6 = (uint *)(uVar14 << 0x1f);
        if ((int)unaff_r6 < 0) {
          *puVar3 = uVar9;
          puVar3[1] = uVar14 | 2;
        }
        else {
          uVar14 = uVar14 & 0xfffffffc;
          unaff_r6 = (uint *)((int)puVar3 + uVar14);
          if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
          if (*(uint *)((int)puVar3 + uVar14) != uVar14) goto LAB_0ca56cd8;
          uVar11 = puVar3[3];
          if (uVar11 == 0) goto LAB_0ca56d04;
          uVar16 = puVar3[2];
          *(uint *)(uVar11 + 8) = uVar16;
          if (uVar16 != 0) {
            *(uint *)(uVar16 + 0xc) = puVar3[3];
          }
          uVar9 = uVar9 + uVar14;
          *(uint *)(param_3 - 4) = *(uint *)(param_3 - 4) & 3 | uVar9;
          *unaff_r6 = uVar9;
          puVar3 = unaff_r6;
        }
        if (*(int *)(param_3 - 4) << 0x1e < 0) {
          iVar5 = iVar5 - *(uint *)(param_3 - 8);
          uVar14 = *(uint *)(iVar5 + 4);
          unaff_r6 = (uint *)(uVar14 << 0x1f);
          if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
          if (*(uint *)(param_3 - 8) != (uVar14 & 0xfffffffc)) goto LAB_0ca56ce2;
          uVar11 = *(uint *)(iVar5 + 0xc);
          if (uVar11 == 0) goto LAB_0ca56d0c;
          iVar12 = *(int *)(iVar5 + 8);
          *(int *)(uVar11 + 8) = iVar12;
          if (iVar12 != 0) {
            *(undefined4 *)(iVar12 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
          }
          uVar9 = uVar9 + (uVar14 & 0xfffffffc);
          *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) & 3 | uVar9;
          *puVar3 = uVar9;
        }
        uVar9 = *(uint *)(iVar5 + 4);
        uVar11 = uVar9 & 0xfffffffc;
        uVar14 = uVar9;
        if (uVar11 < 0x10) goto LAB_0ca56cec;
        uVar14 = uVar9 << 0x1f;
        if ((int)uVar14 < 0) goto LAB_0ca56cf8;
        if (uVar11 < 0x400000) {
          iVar13 = (0x1f - LZCOUNT(uVar9 >> 4)) * 0x10;
          iVar12 = iVar13 + 0x2c;
        }
        else {
          iVar12 = 0x14c;
          iVar13 = 0x120;
        }
        uVar14 = iVar13 + (int)puVar4;
        uVar19 = CONCAT44(iVar12 + (int)puVar4,iVar5);
        uVar16 = iVar12 + (int)puVar4;
        uVar1 = *(uint *)(uVar14 + 0x34);
        if (*(uint *)(uVar14 + 0x34) == 0) {
          uVar11 = 0;
          goto LAB_0ca56d14;
        }
        do {
          uVar9 = uVar1;
          uVar14 = *(uint *)(uVar9 + 4);
          if ((uVar14 == 0) || (uVar14 = uVar14 & 0xfffffffc, uVar11 <= uVar14)) {
            *(int *)(uVar16 + 8) = iVar5;
            *(uint *)(iVar5 + 8) = uVar9;
            *(uint *)(iVar5 + 0xc) = uVar16;
            *(int *)(uVar9 + 0xc) = iVar5;
            goto LAB_0ca56be2;
          }
          uVar14 = *(uint *)(uVar9 + 8);
          uVar16 = uVar9;
          uVar1 = uVar14;
        } while (uVar14 != 0);
      }
      *(int *)(uVar9 + 8) = iVar5;
      *(uint *)(iVar5 + 8) = uVar14;
      *(uint *)(iVar5 + 0xc) = uVar9;
LAB_0ca56be2:
      while (puVar3 = (uint *)FUN_0ca42720(puVar4), (int)puVar3 < 0) {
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
        uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
        iVar5 = (int)uVar19;
        *(int *)(uVar14 + 0x34) = iVar5;
        *(uint *)(iVar5 + 8) = uVar11;
        *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
      }
    }
    return puVar3;
  }
  in_NG = '\0';
  puVar8 = (undefined4 *)FUN_0cb89538(param_3 + 0x10);
  if (puVar8 == (undefined4 *)0x0) goto LAB_0cb89f4c;
  puVar7 = (undefined4 *)FUN_0cbb5f3c(6,param_3,0xcb87a29,uStack_10);
  uVar14 = 0x2ce9cd88;
  FUN_0cb5f308(0x18,0x2ce9cd88);
  *puVar7 = *puVar8;
  *(undefined2 *)(puVar7 + 1) = *(undefined2 *)(puVar8 + 1);
  uStack_24 = 0xcb87a29;
  uStack_28 = param_3;
  FUN_0cb7e4e0(3,puVar8,puVar7,&UNK_0cb7ca61);
  uVar9 = 0;
  FUN_0cbb5f88(piRam2014cedc);
  uRam2014cee0 = 0;
  uStack_10 = uRam200f7ee8;
  if (((int)(uRam200f7ee8 << 1) < 0) && ((uRam200f7ee8 & 0x1000000) != 0)) {
    uRam2014f4cc = uRam2014f4cc - 1;
    FUN_0cb5f280(0x18,0x2014cee0);
    if (uRam2014f4cc != 0) {
      do {
        FUN_0ca4ee80(0x2014cee0,0x2cbbdb90);
        uVar9 = uVar9 + 1;
      } while (uVar9 < uRam2014f4cc);
    }
    FUN_0cb5f23c(0x2cd1d368,0x2014cee0);
    uStack_10 = uVar14;
  }
  piVar2 = piRam2014cedc;
  if (piRam2014cedc == (int *)0x0) {
    return (uint *)0x0;
  }
  if (piRam2014cedc == (int *)0x0) {
LAB_0ca46370:
    puVar8 = (undefined4 *)FUN_0ca40254();
    *puVar8 = 0x16;
    return (uint *)0xffffffff;
  }
  iVar5 = *piRam2014cedc;
  if ((piRam2014cedc[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
    goto LAB_0ca46370;
  }
  if (-1 < iVar5) {
    if (iVar5 == 0x7fffffff) {
      iVar5 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piRam2014cedc);
    iVar12 = *piRam2014cedc;
    if (iVar12 == iVar5) {
      *piRam2014cedc = iVar5 + 1;
      in_r12 = 0;
    }
    if (iVar12 == iVar5 && in_r12 == 0) {
      return (uint *)0x0;
    }
  }
  puVar4 = (uint *)FUN_0ca67ffc(piVar2);
  if (-1 < (int)puVar4) {
    return puVar4;
  }
  iVar5 = -(int)puVar4;
LAB_0ca46358:
  piVar2 = (int *)FUN_0ca40254();
  *piVar2 = iVar5;
  return (uint *)0xffffffff;
}


