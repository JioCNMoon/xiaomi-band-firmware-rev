// FUN_0c713a70 @ 0xc713a70  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c713a70(uint *param_1,int param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 unaff_r4;
  uint *unaff_r6;
  undefined8 *puVar11;
  undefined8 *puVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  char cVar16;
  char cVar17;
  undefined8 uVar18;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  uint *puStack_20;
  
  bVar1 = *(byte *)(param_2 + 0x3b);
  if (bVar1 != 0) {
    return param_1;
  }
  uStack_28 = CONCAT44(param_3,0x2cdd66a8);
  FUN_0ca4ef40(6,0,0x2cc7bba8,0x2cc452d0);
  iVar3 = FUN_0c718918(uRam200fdf10,param_3,0xc713b3d);
  if (iVar3 != 0) {
    if ((uRam2010a380 != 0) && (FUN_0ca2a488(), uRam2010a380 != 0)) {
      uRam2010a380 = (uint)bVar1;
      FUN_0ca57f88();
    }
    uRam2010a380 = FUN_0ca4e878(param_3);
    uStack_28 = 0;
    FUN_0ca6c144(1,0x2010a368,0xc7139a1,0x2010a380);
    FUN_0c7180d0(0x2010a390,1);
    uRam2010a3d0 = 0;
  }
  FUN_0c714470(param_2,param_1);
  puVar5 = puRam20133f48;
  cVar17 = SCARRY4((int)&puStack_20,4);
  cVar16 = (int)&stack0xffffffe4 < 0;
  uVar10 = 0x20133f48;
  if (param_3 == 0) {
    return puRam20133f48;
  }
  puVar12 = (undefined8 *)&stack0xfffffff0;
  iVar3 = FUN_0ca57a5c();
  if (iVar3 == 0) {
    uVar14 = 0xca56dc5;
    uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar3 = (int)((ulonglong)uVar18 >> 0x20);
    puVar4 = (uint *)uVar18;
    if (cVar16 != cVar17) goto code_r0x0ca56e66;
    puStack_20 = puVar5;
    puVar11 = &uStack_28;
    uStack_28 = CONCAT44(param_3,uVar10);
    uVar10 = puVar4[1] & 0xfffffffc;
    if ((puVar4[1] & 1) == 0) {
      if (0xf < uVar10) {
        param_3 = puVar4[3];
        puVar5 = *(uint **)(param_3 + 8);
        if (puVar5 != puVar4) goto LAB_0ca56e2e;
        param_3 = *(uint *)(param_3 + 4);
        if (uVar10 < (param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = puVar5[2];
        if (param_3 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar3 = (int)((ulonglong)uVar18 >> 0x20);
        *(uint *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + uVar10;
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        puVar5 = *(uint **)((int)uVar18 + 4);
        if (*(uint **)(iVar3 + 0xc) < puVar5) {
          *(uint *)(iVar3 + 0xc) = uVar10;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar10) {
      puVar5 = (uint *)(*(int *)(iVar3 + 8) + 1);
      *(uint **)(iVar3 + 8) = puVar5;
      *(uint *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + uVar10;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_3 + 0xc);
      cVar16 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if (*(uint *)(param_3 + 4) < 4) goto LAB_0ca56e04;
        param_3 = *(uint *)(param_3 + 4) & 0xfffffffc;
        cVar16 = SBORROW4(param_3,uVar10);
        if (uVar10 <= param_3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar17 = '\0';
      uVar14 = 0xca56e63;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar12 = puVar11;
      if (cVar17 != cVar16) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar3 = (int)((ulonglong)uVar18 >> 0x20);
      puVar4 = (uint *)uVar18;
      *(undefined4 *)((int)puVar12 + -4) = uVar14;
      *(undefined8 **)((int)puVar12 + -8) = puVar12;
      *(uint **)((int)puVar12 + -0xc) = unaff_r6;
      *(uint **)((int)puVar12 + -0x10) = puVar5;
      *(uint *)((int)puVar12 + -0x14) = param_3;
      param_3 = 0;
      puVar11 = (undefined8 *)((int)puVar12 + -0x50);
      *(undefined4 *)((int)puVar12 + -0x4c) = 0;
      *(undefined4 *)((int)puVar12 + -0x48) = 0;
      *(undefined4 *)((int)puVar12 + -0x44) = 0;
      *(undefined4 *)((int)puVar12 + -0x40) = 0;
      *(undefined4 *)((int)puVar12 + -0x3c) = 0;
      *(undefined4 *)((int)puVar12 + -0x38) = 0;
      *(undefined4 *)((int)puVar12 + -0x50) = 0;
      FUN_0ca56f38(iVar3);
      FUN_0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)puVar12 + -0x50));
      iVar8 = *(int *)(iVar3 + 0x14);
      *(int *)((int)puVar12 + -0x40) = *(int *)((int)puVar12 + -0x40) + 0x170;
      iVar9 = *(int *)(iVar3 + 0x18);
      uVar14 = *(undefined4 *)(iVar3 + 0x164);
      *(int *)((int)puVar12 + -0x50) = iVar8 + 0x170;
      *(int *)((int)puVar12 + -0x38) = iVar9 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar12 + -0x34),uVar14);
      uVar10 = *(int *)((int)puVar12 + -0x40) + *(int *)((int)puVar12 + -0x3c);
      cVar16 = SBORROW4(uVar10,*(uint *)((int)puVar12 + -0x50));
      *(int *)((int)puVar12 + -0x40) =
           *(int *)((int)puVar12 + -0x40) - *(int *)((int)puVar12 + -0x20);
      *(int *)((int)puVar12 + -0x3c) =
           *(int *)((int)puVar12 + -0x20) + *(int *)((int)puVar12 + -0x3c);
      if (uVar10 == *(uint *)((int)puVar12 + -0x50)) {
        uVar10 = *(uint *)((int)puVar12 + -0x4c);
        uVar6 = *(uint *)((int)puVar12 + -0x48);
        uVar7 = *(uint *)((int)puVar12 + -0x44);
        *puVar4 = *(uint *)((int)puVar12 + -0x50);
        puVar4[1] = uVar10;
        puVar4[2] = uVar6;
        puVar4[3] = uVar7;
        uVar10 = *(uint *)((int)puVar12 + -0x3c);
        uVar6 = *(uint *)((int)puVar12 + -0x38);
        puVar4[4] = *(uint *)((int)puVar12 + -0x40);
        puVar4[5] = uVar10;
        puVar4[6] = uVar6;
        return puVar4;
      }
      uVar15 = 0xca56ef3;
      uVar14 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      if (cVar16 == '\0') {
        *(undefined4 *)((int)puVar12 + -0x54) = uVar15;
        *(undefined1 **)((int)puVar12 + -0x58) = (undefined1 *)((int)puVar12 + -0x50);
        *(undefined4 *)((int)puVar12 + -0x5c) = 0;
        FUN_0ca5553c(uVar14,(undefined1 *)((int)puVar12 + -0x7c));
        *(undefined4 *)((int)puVar12 + -0x88) = *(undefined4 *)((int)puVar12 + -0x6c);
        *(undefined4 *)((int)puVar12 + -0x8c) = *(undefined4 *)((int)puVar12 + -0x78);
        *(undefined4 *)((int)puVar12 + -0x90) = *(undefined4 *)((int)puVar12 + -0x74);
        *(undefined4 *)((int)puVar12 + -0x94) = *(undefined4 *)((int)puVar12 + -0x7c);
        *(undefined4 *)((int)puVar12 + -0x98) = *(undefined4 *)((int)puVar12 + -0x70);
        puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar5;
      }
    } while( true );
  }
  if ((puVar5[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
    iVar3 = FUN_0ca42594(puVar5);
    if (iVar3 < 0) {
      uVar6 = 0;
      iVar3 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,param_3);
      uVar6 = *(uint *)(param_3 - 4);
      unaff_r6 = (uint *)(uVar6 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar10 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     (undefined4)uStack_28,uStack_28._4_4_,puStack_20,unaff_r4);
        iVar3 = FUN_0ca42720(puVar5);
        if (iVar3 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      *(uint *)(param_3 - 4) = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      iVar3 = param_3 - 8;
      puVar5[7] = puVar5[7] - uVar6;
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
        uVar7 = puVar4[3];
        if (uVar7 == 0) goto LAB_0ca56d04;
        uVar13 = puVar4[2];
        *(uint *)(uVar7 + 8) = uVar13;
        if (uVar13 != 0) {
          *(uint *)(uVar13 + 0xc) = puVar4[3];
        }
        uVar6 = uVar6 + uVar10;
        *(uint *)(param_3 - 4) = *(uint *)(param_3 - 4) & 3 | uVar6;
        *unaff_r6 = uVar6;
        puVar4 = unaff_r6;
      }
      if (*(int *)(param_3 - 4) << 0x1e < 0) {
        iVar3 = iVar3 - *(uint *)(param_3 - 8);
        uVar10 = *(uint *)(iVar3 + 4);
        unaff_r6 = (uint *)(uVar10 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_3 - 8) != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar7 = *(uint *)(iVar3 + 0xc);
        if (uVar7 == 0) goto LAB_0ca56d0c;
        iVar8 = *(int *)(iVar3 + 8);
        *(int *)(uVar7 + 8) = iVar8;
        if (iVar8 != 0) {
          *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar3 + 0xc);
        }
        uVar6 = uVar6 + (uVar10 & 0xfffffffc);
        *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) & 3 | uVar6;
        *puVar4 = uVar6;
      }
      uVar6 = *(uint *)(iVar3 + 4);
      uVar7 = uVar6 & 0xfffffffc;
      uVar10 = uVar6;
      if (uVar7 < 0x10) goto LAB_0ca56cec;
      uVar10 = uVar6 << 0x1f;
      if ((int)uVar10 < 0) goto LAB_0ca56cf8;
      if (uVar7 < 0x400000) {
        iVar9 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
        iVar8 = iVar9 + 0x2c;
      }
      else {
        iVar8 = 0x14c;
        iVar9 = 0x120;
      }
      uVar10 = iVar9 + (int)puVar5;
      uVar18 = CONCAT44(iVar8 + (int)puVar5,iVar3);
      uVar13 = iVar8 + (int)puVar5;
      uVar2 = *(uint *)(uVar10 + 0x34);
      if (*(uint *)(uVar10 + 0x34) == 0) {
        uVar7 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar6 = uVar2;
        uVar10 = *(uint *)(uVar6 + 4);
        if ((uVar10 == 0) || (uVar10 = uVar10 & 0xfffffffc, uVar7 <= uVar10)) {
          *(int *)(uVar13 + 8) = iVar3;
          *(uint *)(iVar3 + 8) = uVar6;
          *(uint *)(iVar3 + 0xc) = uVar13;
          *(int *)(uVar6 + 0xc) = iVar3;
          goto LAB_0ca56be2;
        }
        uVar10 = *(uint *)(uVar6 + 8);
        uVar13 = uVar6;
        uVar2 = uVar10;
      } while (uVar10 != 0);
    }
    *(int *)(uVar6 + 8) = iVar3;
    *(uint *)(iVar3 + 8) = uVar10;
    *(uint *)(iVar3 + 0xc) = uVar6;
LAB_0ca56be2:
    while (puVar4 = (uint *)FUN_0ca42720(puVar5), (int)puVar4 < 0) {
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
      uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar3 = (int)uVar18;
      *(int *)(uVar10 + 0x34) = iVar3;
      *(uint *)(iVar3 + 8) = uVar7;
      *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar18 >> 0x20);
    }
  }
  return puVar4;
}


