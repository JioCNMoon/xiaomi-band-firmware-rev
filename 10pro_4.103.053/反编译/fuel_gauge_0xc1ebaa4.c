// fuel_gauge @ 0xc1ebaa4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * fuel_gauge(undefined4 *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint *unaff_r6;
  uint *puVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  char cVar15;
  char cVar16;
  undefined8 uVar17;
  undefined4 uStack_38;
  undefined2 uStack_34;
  undefined2 uStack_32;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  iVar1 = FUN_0c1dd2d4(param_1,0,2);
  if (iVar1 == 0xffff) {
    puVar4 = (uint *)FUN_0ca4ef40(3,0,0x2cbd0e60,0x2cbcb8a4,0x2cbd1080,0x2cd7abf0);
    return puVar4;
  }
  uVar2 = FUN_0ca57fd4(param_4);
  if (uVar2 == 0) {
    FUN_0ca3dfe4(0x2cbd110c,0x5e,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  func_0x0c595e30(uVar2,param_3,param_4);
  uStack_32 = (undefined2)*param_1;
  uStack_30 = (undefined2)((uint)*param_1 >> 0x10);
  uStack_2e = *(undefined2 *)(param_1 + 1);
  uStack_34 = (undefined2)iVar1;
  uStack_2c = CONCAT22(uStack_2c._2_2_,param_2);
  uStack_24 = CONCAT22(uStack_24._2_2_,(short)param_4);
  uStack_28 = uVar2;
  FUN_0cab2f64(0x80,&uStack_34);
  puVar4 = puRam20133f48;
  cVar16 = SCARRY4((int)&uStack_38,0x18);
  cVar15 = (int)&stack0xffffffe0 < 0;
  uVar10 = 0x20133f48;
  if (uVar2 == 0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&stack0xfffffff0;
  iVar1 = FUN_0ca57a5c();
  if (iVar1 == 0) {
    uVar13 = 0xca56dc5;
    uVar17 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar1 = (int)((ulonglong)uVar17 >> 0x20);
    puVar5 = (uint *)uVar17;
    if (cVar15 != cVar16) goto code_r0x0ca56e66;
    puVar11 = &uStack_28;
    uVar6 = puVar5[1] & 0xfffffffc;
    uStack_28 = uVar10;
    uStack_24 = uVar2;
    if ((puVar5[1] & 1) == 0) {
      if (0xf < uVar6) {
        uVar2 = puVar5[3];
        puVar4 = *(uint **)(uVar2 + 8);
        if (puVar4 != puVar5) goto LAB_0ca56e2e;
        uVar2 = *(uint *)(uVar2 + 4);
        if (uVar6 < (uVar2 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar2 = puVar4[2];
        if (uVar2 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar1 = (int)((ulonglong)uVar17 >> 0x20);
        *(uint *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + uVar6;
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
        puVar4 = *(uint **)((int)uVar17 + 4);
        if (*(uint **)(iVar1 + 0xc) < puVar4) {
          *(uint *)(iVar1 + 0xc) = uVar6;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar6) {
      puVar4 = (uint *)(*(int *)(iVar1 + 8) + 1);
      *(uint **)(iVar1 + 8) = puVar4;
      *(uint *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + uVar6;
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar2 + 0xc);
      cVar15 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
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
      iVar1 = (int)((ulonglong)uVar17 >> 0x20);
      puVar5 = (uint *)uVar17;
      *(undefined4 *)((int)puVar3 + -4) = uVar13;
      *(uint **)((int)puVar3 + -8) = puVar3;
      *(uint **)((int)puVar3 + -0xc) = unaff_r6;
      *(uint **)((int)puVar3 + -0x10) = puVar4;
      *(uint *)((int)puVar3 + -0x14) = uVar2;
      puVar11 = (uint *)((int)puVar3 + -0x50);
      *(undefined4 *)((int)puVar3 + -0x4c) = 0;
      *(undefined4 *)((int)puVar3 + -0x48) = 0;
      *(undefined4 *)((int)puVar3 + -0x44) = 0;
      *(undefined4 *)((int)puVar3 + -0x40) = 0;
      *(undefined4 *)((int)puVar3 + -0x3c) = 0;
      *(undefined4 *)((int)puVar3 + -0x38) = 0;
      *(undefined4 *)((int)puVar3 + -0x50) = 0;
      FUN_0ca56f38(iVar1);
      FUN_0ca572b0(iVar1,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
      iVar8 = *(int *)(iVar1 + 0x14);
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
      iVar9 = *(int *)(iVar1 + 0x18);
      uVar13 = *(undefined4 *)(iVar1 + 0x164);
      *(int *)((int)puVar3 + -0x50) = iVar8 + 0x170;
      *(int *)((int)puVar3 + -0x38) = iVar9 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar13);
      uVar6 = *(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c);
      cVar15 = SBORROW4(uVar6,*(uint *)((int)puVar3 + -0x50));
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
      *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
      if (uVar6 == *(uint *)((int)puVar3 + -0x50)) {
        uVar2 = *(uint *)((int)puVar3 + -0x4c);
        uVar10 = *(uint *)((int)puVar3 + -0x48);
        uVar6 = *(uint *)((int)puVar3 + -0x44);
        *puVar5 = *(uint *)((int)puVar3 + -0x50);
        puVar5[1] = uVar2;
        puVar5[2] = uVar10;
        puVar5[3] = uVar6;
        uVar2 = *(uint *)((int)puVar3 + -0x3c);
        uVar10 = *(uint *)((int)puVar3 + -0x38);
        puVar5[4] = *(uint *)((int)puVar3 + -0x40);
        puVar5[5] = uVar2;
        puVar5[6] = uVar10;
        return puVar5;
      }
      uVar14 = 0xca56ef3;
      uVar13 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      uVar2 = 0;
      if (cVar15 == '\0') {
        *(undefined4 *)((int)puVar3 + -0x54) = uVar14;
        *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
        *(undefined4 *)((int)puVar3 + -0x5c) = 0;
        FUN_0ca5553c(uVar13,(undefined1 *)((int)puVar3 + -0x7c));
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
    iVar1 = FUN_0ca42594(puVar4);
    if (iVar1 < 0) {
      uVar2 = 0;
      iVar1 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar4,uVar2);
      uVar6 = *(uint *)(uVar2 - 4);
      unaff_r6 = (uint *)(uVar6 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar10 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar2,uStack_38,CONCAT22(uStack_32,uStack_34),
                     CONCAT22(uStack_2e,uStack_30),uStack_2c,uStack_28,uStack_24,unaff_r4,unaff_r5);
        iVar1 = FUN_0ca42720(puVar4);
        if (iVar1 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      *(uint *)(uVar2 - 4) = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      iVar1 = uVar2 - 8;
      puVar4[7] = puVar4[7] - uVar6;
      puVar3 = (uint *)(iVar1 + uVar6);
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
        iVar1 = iVar1 - *(uint *)(uVar2 - 8);
        uVar10 = *(uint *)(iVar1 + 4);
        unaff_r6 = (uint *)(uVar10 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar2 - 8) != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar7 = *(uint *)(iVar1 + 0xc);
        if (uVar7 == 0) goto LAB_0ca56d0c;
        iVar8 = *(int *)(iVar1 + 8);
        *(int *)(uVar7 + 8) = iVar8;
        if (iVar8 != 0) {
          *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar1 + 0xc);
        }
        uVar6 = uVar6 + (uVar10 & 0xfffffffc);
        *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 3 | uVar6;
        *puVar3 = uVar6;
      }
      uVar2 = *(uint *)(iVar1 + 4);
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
      uVar10 = iVar9 + (int)puVar4;
      uVar17 = CONCAT44(iVar8 + (int)puVar4,iVar1);
      uVar7 = iVar8 + (int)puVar4;
      uVar12 = *(uint *)(uVar10 + 0x34);
      if (*(uint *)(uVar10 + 0x34) == 0) {
        uVar7 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar2 = uVar12;
        uVar10 = *(uint *)(uVar2 + 4);
        if ((uVar10 == 0) || (uVar10 = uVar10 & 0xfffffffc, uVar6 <= uVar10)) {
          *(int *)(uVar7 + 8) = iVar1;
          *(uint *)(iVar1 + 8) = uVar2;
          *(uint *)(iVar1 + 0xc) = uVar7;
          *(int *)(uVar2 + 0xc) = iVar1;
          goto LAB_0ca56be2;
        }
        uVar10 = *(uint *)(uVar2 + 8);
        uVar7 = uVar2;
        uVar12 = uVar10;
      } while (uVar10 != 0);
    }
    *(int *)(uVar2 + 8) = iVar1;
    *(uint *)(iVar1 + 8) = uVar10;
    *(uint *)(iVar1 + 0xc) = uVar2;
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
      uVar7 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar17 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar1 = (int)uVar17;
      *(int *)(uVar10 + 0x34) = iVar1;
      *(uint *)(iVar1 + 8) = uVar7;
      *(int *)(iVar1 + 0xc) = (int)((ulonglong)uVar17 >> 0x20);
    }
  }
  return puVar3;
}


