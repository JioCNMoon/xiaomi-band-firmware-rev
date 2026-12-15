// FUN_0cb87a28 @ 0xcb87a28  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb87a28(uint param_1,undefined4 param_2,int param_3,undefined2 param_4)

{
  uint uVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  undefined2 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 *puVar14;
  uint *unaff_r6;
  uint *puVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  char cVar19;
  char in_NG;
  char in_OV;
  char cVar20;
  undefined8 uVar21;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  if (param_3 != 0) {
    if (pcRam2014f840 != (code *)0x0) {
      in_OV = SCARRY4(param_1,0x10);
      in_NG = (int)(param_1 + 0x10) < 0;
      (*pcRam2014f840)(param_1 + 0x10,0);
    }
    puVar4 = puRam20133f48;
    uVar13 = 0x20133f48;
    if (param_1 == 0) {
      return puRam20133f48;
    }
    puVar3 = (uint *)&stack0xfffffff0;
    iVar5 = FUN_0ca57a5c();
    if (iVar5 == 0) {
      uVar17 = 0xca56dc5;
      uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
      iVar5 = (int)((ulonglong)uVar21 >> 0x20);
      puVar6 = (uint *)uVar21;
      if (in_NG != in_OV) goto code_r0x0ca56e66;
      puVar15 = &uStack_28;
      uVar9 = puVar6[1] & 0xfffffffc;
      uStack_28 = uVar13;
      uStack_24 = param_1;
      if ((puVar6[1] & 1) == 0) {
        if (0xf < uVar9) {
          param_1 = puVar6[3];
          puVar4 = *(uint **)(param_1 + 8);
          if (puVar4 != puVar6) goto LAB_0ca56e2e;
          param_1 = *(uint *)(param_1 + 4);
          if (uVar9 < (param_1 & 0xfffffffc)) goto LAB_0ca56e36;
          param_1 = puVar4[2];
          if (param_1 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
          iVar5 = (int)((ulonglong)uVar21 >> 0x20);
          *(uint *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + uVar9;
          *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
          puVar4 = *(uint **)((int)uVar21 + 4);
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
        uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
        unaff_r6 = *(uint **)(param_1 + 0xc);
        cVar20 = SBORROW4((int)unaff_r6,(int)puVar4);
        if (unaff_r6 == puVar4) {
          if (*(uint *)(param_1 + 4) < 4) goto LAB_0ca56e04;
          param_1 = *(uint *)(param_1 + 4) & 0xfffffffc;
          cVar20 = SBORROW4(param_1,uVar9);
          if (uVar9 <= param_1) goto LAB_0ca56e04;
          FUN_0ca3dfe4(0x2ccfdb94,0x50);
        }
        cVar19 = '\0';
        uVar17 = 0xca56e63;
        uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
        puVar3 = puVar15;
        if (cVar19 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
code_r0x0ca56e66:
        iVar5 = (int)((ulonglong)uVar21 >> 0x20);
        puVar6 = (uint *)uVar21;
        *(undefined4 *)((int)puVar3 + -4) = uVar17;
        *(uint **)((int)puVar3 + -8) = puVar3;
        *(uint **)((int)puVar3 + -0xc) = unaff_r6;
        *(uint **)((int)puVar3 + -0x10) = puVar4;
        *(uint *)((int)puVar3 + -0x14) = param_1;
        puVar15 = (uint *)((int)puVar3 + -0x50);
        *(undefined4 *)((int)puVar3 + -0x4c) = 0;
        *(undefined4 *)((int)puVar3 + -0x48) = 0;
        *(undefined4 *)((int)puVar3 + -0x44) = 0;
        *(undefined4 *)((int)puVar3 + -0x40) = 0;
        *(undefined4 *)((int)puVar3 + -0x3c) = 0;
        *(undefined4 *)((int)puVar3 + -0x38) = 0;
        *(undefined4 *)((int)puVar3 + -0x50) = 0;
        FUN_0ca56f38(iVar5);
        FUN_0ca572b0(iVar5,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
        iVar11 = *(int *)(iVar5 + 0x14);
        *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
        iVar12 = *(int *)(iVar5 + 0x18);
        uVar17 = *(undefined4 *)(iVar5 + 0x164);
        *(int *)((int)puVar3 + -0x50) = iVar11 + 0x170;
        *(int *)((int)puVar3 + -0x38) = iVar12 + 0x170;
        FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar17);
        uVar9 = *(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c);
        cVar20 = SBORROW4(uVar9,*(uint *)((int)puVar3 + -0x50));
        *(int *)((int)puVar3 + -0x40) =
             *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
        *(int *)((int)puVar3 + -0x3c) =
             *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
        if (uVar9 == *(uint *)((int)puVar3 + -0x50)) {
          uVar13 = *(uint *)((int)puVar3 + -0x4c);
          uVar9 = *(uint *)((int)puVar3 + -0x48);
          uVar10 = *(uint *)((int)puVar3 + -0x44);
          *puVar6 = *(uint *)((int)puVar3 + -0x50);
          puVar6[1] = uVar13;
          puVar6[2] = uVar9;
          puVar6[3] = uVar10;
          uVar13 = *(uint *)((int)puVar3 + -0x3c);
          uVar9 = *(uint *)((int)puVar3 + -0x38);
          puVar6[4] = *(uint *)((int)puVar3 + -0x40);
          puVar6[5] = uVar13;
          puVar6[6] = uVar9;
          return puVar6;
        }
        uVar18 = 0xca56ef3;
        uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
        puVar4 = (uint *)0x0;
        param_1 = 0;
        if (cVar20 == '\0') {
          *(undefined4 *)((int)puVar3 + -0x54) = uVar18;
          *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
          *(undefined4 *)((int)puVar3 + -0x5c) = 0;
          FUN_0ca5553c(uVar17,(undefined1 *)((int)puVar3 + -0x7c));
          *(undefined4 *)((int)puVar3 + -0x88) = *(undefined4 *)((int)puVar3 + -0x6c);
          *(undefined4 *)((int)puVar3 + -0x8c) = *(undefined4 *)((int)puVar3 + -0x78);
          *(undefined4 *)((int)puVar3 + -0x90) = *(undefined4 *)((int)puVar3 + -0x74);
          *(undefined4 *)((int)puVar3 + -0x94) = *(undefined4 *)((int)puVar3 + -0x7c);
          *(undefined4 *)((int)puVar3 + -0x98) = *(undefined4 *)((int)puVar3 + -0x70);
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
        FUN_0ca5690c(puVar4,param_1);
        uVar9 = *(uint *)(param_1 - 4);
        unaff_r6 = (uint *)(uVar9 & 1);
        if (unaff_r6 == (uint *)0x0) {
          func_0x0cbbb510(&uStack_38,0,0x20);
          FUN_0c9e8620(0,&uStack_38,8,0);
          uVar13 = 0x2ce28000;
          FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,uStack_38,uStack_34,uStack_30,
                       uStack_2c,uStack_28,uStack_24,unaff_r4,unaff_r5);
          iVar5 = FUN_0ca42720(puVar4);
          if (iVar5 < 0) goto LAB_0ca56cc4;
          puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
          return puVar4;
        }
        *(uint *)(param_1 - 4) = uVar9 & 0xfffffffe;
        uVar9 = uVar9 & 0xfffffffc;
        iVar5 = param_1 - 8;
        puVar4[7] = puVar4[7] - uVar9;
        puVar3 = (uint *)(iVar5 + uVar9);
        uVar13 = puVar3[1];
        if ((int)(uVar13 << 0x1e) < 0) goto LAB_0ca56cce;
        unaff_r6 = (uint *)(uVar13 << 0x1f);
        if ((int)unaff_r6 < 0) {
          *puVar3 = uVar9;
          puVar3[1] = uVar13 | 2;
        }
        else {
          uVar13 = uVar13 & 0xfffffffc;
          unaff_r6 = (uint *)((int)puVar3 + uVar13);
          if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
          if (*(uint *)((int)puVar3 + uVar13) != uVar13) goto LAB_0ca56cd8;
          uVar10 = puVar3[3];
          if (uVar10 == 0) goto LAB_0ca56d04;
          uVar16 = puVar3[2];
          *(uint *)(uVar10 + 8) = uVar16;
          if (uVar16 != 0) {
            *(uint *)(uVar16 + 0xc) = puVar3[3];
          }
          uVar9 = uVar9 + uVar13;
          *(uint *)(param_1 - 4) = *(uint *)(param_1 - 4) & 3 | uVar9;
          *unaff_r6 = uVar9;
          puVar3 = unaff_r6;
        }
        if (*(int *)(param_1 - 4) << 0x1e < 0) {
          iVar5 = iVar5 - *(uint *)(param_1 - 8);
          uVar13 = *(uint *)(iVar5 + 4);
          unaff_r6 = (uint *)(uVar13 << 0x1f);
          if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
          if (*(uint *)(param_1 - 8) != (uVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
          uVar10 = *(uint *)(iVar5 + 0xc);
          if (uVar10 == 0) goto LAB_0ca56d0c;
          iVar11 = *(int *)(iVar5 + 8);
          *(int *)(uVar10 + 8) = iVar11;
          if (iVar11 != 0) {
            *(undefined4 *)(iVar11 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
          }
          uVar9 = uVar9 + (uVar13 & 0xfffffffc);
          *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) & 3 | uVar9;
          *puVar3 = uVar9;
        }
        uVar9 = *(uint *)(iVar5 + 4);
        uVar10 = uVar9 & 0xfffffffc;
        uVar13 = uVar9;
        if (uVar10 < 0x10) goto LAB_0ca56cec;
        uVar13 = uVar9 << 0x1f;
        if ((int)uVar13 < 0) goto LAB_0ca56cf8;
        if (uVar10 < 0x400000) {
          iVar12 = (0x1f - LZCOUNT(uVar9 >> 4)) * 0x10;
          iVar11 = iVar12 + 0x2c;
        }
        else {
          iVar11 = 0x14c;
          iVar12 = 0x120;
        }
        uVar13 = iVar12 + (int)puVar4;
        uVar21 = CONCAT44(iVar11 + (int)puVar4,iVar5);
        uVar16 = iVar11 + (int)puVar4;
        uVar1 = *(uint *)(uVar13 + 0x34);
        if (*(uint *)(uVar13 + 0x34) == 0) {
          uVar10 = 0;
          goto LAB_0ca56d14;
        }
        do {
          uVar9 = uVar1;
          uVar13 = *(uint *)(uVar9 + 4);
          if ((uVar13 == 0) || (uVar13 = uVar13 & 0xfffffffc, uVar10 <= uVar13)) {
            *(int *)(uVar16 + 8) = iVar5;
            *(uint *)(iVar5 + 8) = uVar9;
            *(uint *)(iVar5 + 0xc) = uVar16;
            *(int *)(uVar9 + 0xc) = iVar5;
            goto LAB_0ca56be2;
          }
          uVar13 = *(uint *)(uVar9 + 8);
          uVar16 = uVar9;
          uVar1 = uVar13;
        } while (uVar13 != 0);
      }
      *(int *)(uVar9 + 8) = iVar5;
      *(uint *)(iVar5 + 8) = uVar13;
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
        uVar10 = 0;
        FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
        FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
        uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
        iVar5 = (int)uVar21;
        *(int *)(uVar13 + 0x34) = iVar5;
        *(uint *)(iVar5 + 8) = uVar10;
        *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
      }
    }
    return puVar3;
  }
  *(undefined2 *)(param_1 + 0x16) = param_4;
  puVar7 = (undefined2 *)FUN_0cbb5f3c(0x18);
  *(undefined4 *)(puVar7 + 6) = 0;
  puVar7[1] = 0x13;
  *(undefined4 *)(puVar7 + 2) = 0;
  *(undefined4 *)(puVar7 + 4) = 0;
  *(undefined4 *)(puVar7 + 8) = 0;
  *(undefined4 *)(puVar7 + 10) = 0;
  *puVar7 = param_4;
  puVar7[6] = 1;
  iVar5 = FUN_0cbb5f3c(0x11);
  *(int *)(puVar7 + 8) = iVar5;
  if (*(int *)(param_1 + 0x18) == 0) {
    *(undefined1 *)(iVar5 + 0x10) = 1;
    **(undefined4 **)(puVar7 + 8) = 0x100;
  }
  else {
    *(undefined1 *)(iVar5 + 0x10) = 4;
    puVar14 = *(undefined4 **)(puVar7 + 8);
    iVar5 = *(int *)(param_1 + 0x18);
    FUN_0cb61320(puVar14 + 2,iVar5);
    *(undefined2 *)((int)puVar14 + 6) = *(undefined2 *)(iVar5 + 8);
    *(undefined2 *)(puVar14 + 1) = *(undefined2 *)(iVar5 + 10);
    *puVar14 = *(undefined4 *)(iVar5 + 0xc);
  }
  puVar7[7] = 5;
  puVar8 = (undefined1 *)FUN_0cbb5f3c(0x1e);
  iVar5 = 0x311;
  *(undefined1 **)(puVar7 + 10) = puVar8;
  *puVar8 = 1;
  *(undefined2 *)(*(int *)(puVar7 + 10) + 2) = 1;
  *(undefined1 *)(*(int *)(puVar7 + 10) + 6) = 1;
  *(undefined2 *)(*(int *)(puVar7 + 10) + 8) = 4;
  *(undefined1 *)(*(int *)(puVar7 + 10) + 0xc) = 1;
  *(undefined2 *)(*(int *)(puVar7 + 10) + 0xe) = 9;
  *(undefined1 *)(*(int *)(puVar7 + 10) + 0x12) = 1;
  *(undefined2 *)(*(int *)(puVar7 + 10) + 0x14) = 0x311;
  *(undefined1 *)(*(int *)(puVar7 + 10) + 0x18) = 1;
  *(undefined2 *)(*(int *)(puVar7 + 10) + 0x1a) = 0x317;
  puVar7[2] = 0x200;
  FUN_0cb5f308(0x18,0x2ce9cd3c);
  if (puVar7 == (undefined2 *)0x0) {
    FUN_0cb8736c(param_1,0xda,0);
  }
  else {
    FUN_0cb7e4e0(4,puVar7,0,&UNK_0cb7caed);
    if (*(int *)(puVar7 + 8) != 0) {
      FUN_0cbb5f4c();
    }
    if (*(int *)(puVar7 + 10) != 0) {
      FUN_0cbb5f4c();
    }
    FUN_0cbb5f4c(puVar7);
  }
  uVar13 = 0;
  FUN_0cbb5f88(piRam2014cedc);
  uRam2014cee0 = 0;
  if (((int)(uRam200f7ee8 << 1) < 0) && ((uRam200f7ee8 & 0x1000000) != 0)) {
    uRam2014f4cc = uRam2014f4cc - 1;
    FUN_0cb5f280(0x18,0x2014cee0);
    if (uRam2014f4cc != 0) {
      do {
        FUN_0ca4ee80(0x2014cee0,0x2cbbdb90);
        uVar13 = uVar13 + 1;
      } while (uVar13 < uRam2014f4cc);
    }
    FUN_0cb5f23c(0x2cd1d368,0x2014cee0);
  }
  piVar2 = piRam2014cedc;
  if (piRam2014cedc == (int *)0x0) {
    return (uint *)0x0;
  }
  if (piRam2014cedc == (int *)0x0) {
LAB_0ca46370:
    puVar14 = (undefined4 *)FUN_0ca40254();
    *puVar14 = 0x16;
    return (uint *)0xffffffff;
  }
  iVar11 = *piRam2014cedc;
  if ((piRam2014cedc[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
    goto LAB_0ca46370;
  }
  if (-1 < iVar11) {
    if (iVar11 == 0x7fffffff) {
      iVar5 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piRam2014cedc);
    iVar12 = *piRam2014cedc;
    if (iVar12 == iVar11) {
      *piRam2014cedc = iVar11 + 1;
      iVar5 = 0;
    }
    if (iVar12 == iVar11 && iVar5 == 0) {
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


