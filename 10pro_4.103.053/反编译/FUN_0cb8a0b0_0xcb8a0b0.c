// FUN_0cb8a0b0 @ 0xcb8a0b0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb8a0b0(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  uint *unaff_r6;
  uint *puVar13;
  uint *puVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  char cVar17;
  char cVar18;
  bool bVar19;
  undefined8 uVar20;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  uint *puStack_1c;
  
  uVar10 = param_3[5];
  *(undefined1 *)(param_3 + 5) = 4;
  puVar4 = (undefined4 *)FUN_0cb892ac((int)param_3 + 0xe);
  if (puVar4 != (undefined4 *)0x0) {
    if ((int)((uint)*(byte *)((int)param_3 + 0x16) << 0x1e) < 0) {
      uVar11 = puVar4[2] | 0x10000;
    }
    else {
      uVar11 = puVar4[2] & 0xfffeffff;
    }
    puVar4[2] = uVar11;
    puVar12 = (uint *)(uint)*(byte *)((int)param_3 + 0x17);
    if (puVar12 == (uint *)0x1) {
      FUN_0cbb5f88(uRam2014f4fc);
      FUN_0cb5fd00(0x2014f7cc,puVar4);
      FUN_0cbb5fa0(uRam2014f4fc);
      cVar18 = (char)param_3[6];
      bVar19 = cVar18 == '\x02';
      if (bVar19) {
        cVar18 = '\x16';
      }
      if (bVar19) {
        *(char *)(param_3 + 6) = cVar18;
      }
      FUN_0cbb5f4c(puVar4 + -2);
      puVar12 = (uint *)FUN_0cb861ec((char)param_3[6]);
      if (pcRam2014f800 != (code *)0x0) {
        uStack_30 = *(undefined4 *)((int)param_3 + 0xe);
        uStack_28 = CONCAT22(uStack_28._2_2_,0xffff);
        uStack_2c = CONCAT13(uStack_2c._3_1_,*(undefined3 *)((int)param_3 + 0x12));
        puStack_20 = (uint *)CONCAT31(puStack_20._1_3_,6);
        puStack_1c = (uint *)0x0;
        puStack_24 = puVar12;
        (*pcRam2014f800)(&uStack_30);
        cVar18 = (int)&stack0xffffffe8 < 0;
        goto FUN_0ca56d98;
      }
    }
    else if (puVar12 == (uint *)0x2) {
      *(char *)(param_3 + 5) = (char)uVar10;
      iVar3 = FUN_0cb892ac((int)param_3 + 0xe);
      if (iVar3 != 0) {
        *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) | puVar4[2];
        FUN_0cbb5f88(uRam2014f4fc);
        FUN_0cb5fd00(0x2014f7cc,puVar4);
        FUN_0cbb5fa0(uRam2014f4fc);
        FUN_0cbb5f4c(puVar4 + -2);
        cVar18 = (int)&stack0xffffffe8 < 0;
        goto FUN_0ca56d98;
      }
      uVar15 = *(undefined4 *)((int)param_3 + 0x12);
      *puVar4 = *(undefined4 *)((int)param_3 + 0xe);
      puVar4[1] = uVar15;
    }
    else if ((puVar12 == (uint *)0x0) && (pcRam2014f800 != (code *)0x0)) {
      uStack_30 = *(undefined4 *)((int)param_3 + 0xe);
      uStack_28 = CONCAT22(uStack_28._2_2_,0xffff);
      uStack_2c = CONCAT13(uStack_2c._3_1_,*(undefined3 *)((int)param_3 + 0x12));
      puStack_20 = (uint *)CONCAT31(puStack_20._1_3_,5);
      puStack_24 = puVar12;
      puStack_1c = puVar12;
      (*pcRam2014f800)(&uStack_30);
    }
  }
  cVar18 = (int)&stack0xffffffe8 < 0;
FUN_0ca56d98:
  puVar12 = puRam20133f48;
  cVar17 = SCARRY4((int)&uStack_30,0x18);
  uVar10 = 0x20133f48;
  if (param_3 == (uint *)0x0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar3 = FUN_0ca57a5c();
  if (iVar3 == 0) {
    uVar15 = 0xca56dc5;
    uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar3 = (int)((ulonglong)uVar20 >> 0x20);
    puVar13 = (uint *)uVar20;
    if (cVar18 != cVar17) goto code_r0x0ca56e66;
    puStack_20 = puVar12;
    puVar14 = &uStack_28;
    puVar8 = (uint *)(puVar13[1] & 0xfffffffc);
    uStack_28 = uVar10;
    puStack_24 = param_3;
    puStack_1c = unaff_r6;
    if ((puVar13[1] & 1) == 0) {
      if ((uint *)0xf < puVar8) {
        param_3 = (uint *)puVar13[3];
        puVar12 = (uint *)param_3[2];
        if (puVar12 != puVar13) goto LAB_0ca56e2e;
        param_3 = (uint *)param_3[1];
        if (puVar8 < (uint *)((uint)param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = (uint *)puVar12[2];
        if (param_3 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar3 = (int)((ulonglong)uVar20 >> 0x20);
        *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + (int)puVar8;
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        puVar12 = *(uint **)((int)uVar20 + 4);
        if (*(uint **)(iVar3 + 0xc) < puVar12) {
          *(uint **)(iVar3 + 0xc) = puVar8;
        }
        return puVar12;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar8) {
      puVar12 = (uint *)(*(int *)(iVar3 + 8) + 1);
      *(uint **)(iVar3 + 8) = puVar12;
      *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + (int)puVar8;
      return puVar12;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_3[3];
      cVar18 = SBORROW4((int)unaff_r6,(int)puVar12);
      if (unaff_r6 == puVar12) {
        if (param_3[1] < 4) goto LAB_0ca56e04;
        param_3 = (uint *)(param_3[1] & 0xfffffffc);
        cVar18 = SBORROW4((int)param_3,(int)puVar8);
        if (puVar8 <= param_3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar17 = '\0';
      uVar15 = 0xca56e63;
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar14;
      if (cVar17 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar3 = (int)((ulonglong)uVar20 >> 0x20);
      puVar13 = (uint *)uVar20;
      *(undefined4 *)((int)puVar2 + -4) = uVar15;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar12;
      *(uint **)((int)puVar2 + -0x14) = param_3;
      puVar14 = (uint *)((int)puVar2 + -0x50);
      *(undefined4 *)((int)puVar2 + -0x4c) = 0;
      *(undefined4 *)((int)puVar2 + -0x48) = 0;
      *(undefined4 *)((int)puVar2 + -0x44) = 0;
      *(undefined4 *)((int)puVar2 + -0x40) = 0;
      *(undefined4 *)((int)puVar2 + -0x3c) = 0;
      *(undefined4 *)((int)puVar2 + -0x38) = 0;
      *(undefined4 *)((int)puVar2 + -0x50) = 0;
      FUN_0ca56f38(iVar3);
      FUN_0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar7 = *(int *)(iVar3 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar9 = *(int *)(iVar3 + 0x18);
      uVar15 = *(undefined4 *)(iVar3 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar7 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar9 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar15);
      puVar8 = (uint *)(*(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c));
      cVar18 = SBORROW4((int)puVar8,(int)*(uint **)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (puVar8 == *(uint **)((int)puVar2 + -0x50)) {
        uVar10 = *(uint *)((int)puVar2 + -0x4c);
        uVar11 = *(uint *)((int)puVar2 + -0x48);
        uVar5 = *(uint *)((int)puVar2 + -0x44);
        *puVar13 = *(uint *)((int)puVar2 + -0x50);
        puVar13[1] = uVar10;
        puVar13[2] = uVar11;
        puVar13[3] = uVar5;
        uVar10 = *(uint *)((int)puVar2 + -0x3c);
        uVar11 = *(uint *)((int)puVar2 + -0x38);
        puVar13[4] = *(uint *)((int)puVar2 + -0x40);
        puVar13[5] = uVar10;
        puVar13[6] = uVar11;
        return puVar13;
      }
      uVar16 = 0xca56ef3;
      uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar12 = (uint *)0x0;
      param_3 = (uint *)0x0;
      if (cVar18 == '\0') {
        *(undefined4 *)((int)puVar2 + -0x54) = uVar16;
        *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x5c) = 0;
        FUN_0ca5553c(uVar15,(undefined1 *)((int)puVar2 + -0x7c));
        *(undefined4 *)((int)puVar2 + -0x88) = *(undefined4 *)((int)puVar2 + -0x6c);
        *(undefined4 *)((int)puVar2 + -0x8c) = *(undefined4 *)((int)puVar2 + -0x78);
        *(undefined4 *)((int)puVar2 + -0x90) = *(undefined4 *)((int)puVar2 + -0x74);
        *(undefined4 *)((int)puVar2 + -0x94) = *(undefined4 *)((int)puVar2 + -0x7c);
        *(undefined4 *)((int)puVar2 + -0x98) = *(undefined4 *)((int)puVar2 + -0x70);
        puVar12 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar12;
      }
    } while( true );
  }
  if ((puVar12[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar3 = FUN_0ca42594(puVar12);
    if (iVar3 < 0) {
      uVar11 = 0;
      puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar12,param_3);
      uVar11 = param_3[-1];
      unaff_r6 = (uint *)(uVar11 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar10 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,puStack_24,puStack_20,puStack_1c);
        iVar3 = FUN_0ca42720(puVar12);
        if (iVar3 < 0) goto LAB_0ca56cc4;
        puVar12 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar12;
      }
      param_3[-1] = uVar11 & 0xfffffffe;
      uVar11 = uVar11 & 0xfffffffc;
      puVar2 = param_3 + -2;
      puVar12[7] = puVar12[7] - uVar11;
      puVar13 = (uint *)((int)puVar2 + uVar11);
      uVar10 = puVar13[1];
      if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar10 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar13 = uVar11;
        puVar13[1] = uVar10 | 2;
      }
      else {
        uVar10 = uVar10 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar13 + uVar10);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar13 + uVar10) != uVar10) goto LAB_0ca56cd8;
        uVar5 = puVar13[3];
        if (uVar5 == 0) goto LAB_0ca56d04;
        uVar6 = puVar13[2];
        *(uint *)(uVar5 + 8) = uVar6;
        if (uVar6 != 0) {
          *(uint *)(uVar6 + 0xc) = puVar13[3];
        }
        uVar11 = uVar11 + uVar10;
        param_3[-1] = param_3[-1] & 3 | uVar11;
        *unaff_r6 = uVar11;
        puVar13 = unaff_r6;
      }
      if ((int)(param_3[-1] << 0x1e) < 0) {
        puVar2 = (uint *)((int)puVar2 - param_3[-2]);
        uVar10 = puVar2[1];
        unaff_r6 = (uint *)(uVar10 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_3[-2] != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar5 = puVar2[3];
        if (uVar5 == 0) goto LAB_0ca56d0c;
        uVar6 = puVar2[2];
        *(uint *)(uVar5 + 8) = uVar6;
        if (uVar6 != 0) {
          *(uint *)(uVar6 + 0xc) = puVar2[3];
        }
        uVar11 = uVar11 + (uVar10 & 0xfffffffc);
        puVar2[1] = puVar2[1] & 3 | uVar11;
        *puVar13 = uVar11;
      }
      uVar11 = puVar2[1];
      uVar5 = uVar11 & 0xfffffffc;
      uVar10 = uVar11;
      if (uVar5 < 0x10) goto LAB_0ca56cec;
      uVar10 = uVar11 << 0x1f;
      if ((int)uVar10 < 0) goto LAB_0ca56cf8;
      if (uVar5 < 0x400000) {
        iVar7 = (0x1f - LZCOUNT(uVar11 >> 4)) * 0x10;
        iVar3 = iVar7 + 0x2c;
      }
      else {
        iVar3 = 0x14c;
        iVar7 = 0x120;
      }
      uVar10 = iVar7 + (int)puVar12;
      uVar20 = CONCAT44(iVar3 + (int)puVar12,puVar2);
      uVar6 = iVar3 + (int)puVar12;
      uVar1 = *(uint *)(uVar10 + 0x34);
      if (*(uint *)(uVar10 + 0x34) == 0) {
        uVar5 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar11 = uVar1;
        uVar10 = *(uint *)(uVar11 + 4);
        if ((uVar10 == 0) || (uVar10 = uVar10 & 0xfffffffc, uVar5 <= uVar10)) {
          *(uint **)(uVar6 + 8) = puVar2;
          puVar2[2] = uVar11;
          puVar2[3] = uVar6;
          *(uint **)(uVar11 + 0xc) = puVar2;
          goto LAB_0ca56be2;
        }
        uVar10 = *(uint *)(uVar11 + 8);
        uVar6 = uVar11;
        uVar1 = uVar10;
      } while (uVar10 != 0);
    }
    *(uint **)(uVar11 + 8) = puVar2;
    puVar2[2] = uVar10;
    puVar2[3] = uVar11;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(puVar12), (int)puVar2 < 0) {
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
      uVar5 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar3 = (int)uVar20;
      *(int *)(uVar10 + 0x34) = iVar3;
      *(uint *)(iVar3 + 8) = uVar5;
      *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
    }
  }
  return puVar2;
}


