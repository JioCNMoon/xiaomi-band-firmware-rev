// FUN_0cb8ecdc @ 0xcb8ecdc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb8ecdc(undefined4 param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 unaff_r4;
  int iVar11;
  int iVar12;
  undefined2 *puVar13;
  undefined4 unaff_r5;
  uint *unaff_r6;
  int iVar14;
  uint *puVar15;
  uint *puVar16;
  uint uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  char cVar20;
  char cVar21;
  undefined8 uVar22;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  iVar5 = iRam2014f97c;
  if ((-1 < iRam2014f950 << 0x15) || (iRam2014f97c == 0)) goto FUN_0ca56d98;
  bVar1 = *(byte *)(iRam2014f97c + 0xc);
  iVar12 = iRam2014f97c;
  while ((int)((uint)bVar1 << 0x1d) < 0) {
    iVar11 = *(int *)(iVar12 + -4);
    iVar6 = FUN_0cb88ec4(param_3,iVar12);
    if (iVar6 != 0) {
      FUN_0cb5ff10(0x2014f97c,iVar12);
      if (iVar5 == iVar12) {
        *(undefined1 *)(*(int *)(iVar5 + 0x10) + 3) = 3;
      }
      else {
        FUN_0cb5f1e4(0x2cd73e7c,*(undefined4 *)(iVar12 + 0x10),iVar12);
        FUN_0cbb5f4c(*(int *)(iVar12 + 0x10) + -4);
        FUN_0cbb5f4c(iVar12 + -4);
      }
    }
    if (iVar11 == 0) break;
    iVar12 = iVar11;
    bVar1 = *(byte *)(iVar11 + 0xc);
  }
  uStack_30 = uStack_30 & 0xffffff00;
  iVar12 = iRam2014f97c;
  iVar6 = iRam2014f97c;
  iVar11 = 0;
  if (iRam2014f97c == 0) {
LAB_0cb8ed6c:
    FUN_0cb5fdf8(0x2014f97c,iVar5);
    uStack_30 = 0;
    uStack_2c = 0x1000000;
    FUN_0cb99a84(&uStack_30,iVar5);
    FUN_0cb8569c(iVar5,1,0);
  }
  else {
    do {
      iVar7 = FUN_0cb88ec4(param_3,iVar12);
      iVar14 = iVar11;
      if (iVar7 != 0) {
        if ((char)uStack_30 == '\0') {
          iVar6 = *(int *)(iVar12 + 0x10);
        }
        else {
          iVar6 = FUN_0cb5ff6c(iVar12 + 0x10,2,1,&uStack_30);
        }
        if ((iVar6 != 0) &&
           ((iVar6 = iVar12, iVar7 == 1 || (iVar14 = iVar12, iVar6 = iVar11, iVar11 != 0)))) {
          if (iVar5 == iRam2014f97c) goto LAB_0cb8ed96;
          goto LAB_0cb8ed6c;
        }
      }
      iVar12 = *(int *)(iVar12 + -4);
      iVar11 = iVar14;
    } while (iVar12 != 0);
    iVar6 = iVar14;
    if (iRam2014f97c != iVar5) goto LAB_0cb8ed6c;
  }
  if (iVar6 != 0) {
LAB_0cb8ed96:
    for (puVar13 = *(undefined2 **)(iVar6 + 0x10); puVar13 != (undefined2 *)0x0;
        puVar13 = *(undefined2 **)(puVar13 + -2)) {
      while (*(char *)((int)puVar13 + 3) == '\x03') {
        puVar13 = *(undefined2 **)(puVar13 + -2);
        if (puVar13 == (undefined2 *)0x0) goto FUN_0ca56d98;
      }
      FUN_0cb99b10(*puVar13);
      FUN_0cb8e954(iVar6,puVar13,3);
    }
  }
FUN_0ca56d98:
  puVar4 = puRam20133f48;
  cVar21 = SCARRY4((int)&uStack_30,0xc);
  cVar20 = (int)&stack0xffffffdc < 0;
  uVar10 = 0x20133f48;
  if (param_3 == 0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&stack0xfffffff0;
  iVar5 = FUN_0ca57a5c();
  if (iVar5 == 0) {
    uVar18 = 0xca56dc5;
    uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar5 = (int)((ulonglong)uVar22 >> 0x20);
    puVar15 = (uint *)uVar22;
    if (cVar20 != cVar21) goto code_r0x0ca56e66;
    puVar16 = &uStack_28;
    uVar8 = puVar15[1] & 0xfffffffc;
    uStack_28 = uVar10;
    if ((puVar15[1] & 1) == 0) {
      if (0xf < uVar8) {
        param_3 = puVar15[3];
        puVar4 = *(uint **)(param_3 + 8);
        if (puVar4 != puVar15) goto LAB_0ca56e2e;
        param_3 = *(uint *)(param_3 + 4);
        if (uVar8 < (param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = puVar4[2];
        if (param_3 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar5 = (int)((ulonglong)uVar22 >> 0x20);
        *(uint *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + uVar8;
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        puVar4 = *(uint **)((int)uVar22 + 4);
        if (*(uint **)(iVar5 + 0xc) < puVar4) {
          *(uint *)(iVar5 + 0xc) = uVar8;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar8) {
      puVar4 = (uint *)(*(int *)(iVar5 + 8) + 1);
      *(uint **)(iVar5 + 8) = puVar4;
      *(uint *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + uVar8;
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_3 + 0xc);
      cVar20 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if (*(uint *)(param_3 + 4) < 4) goto LAB_0ca56e04;
        param_3 = *(uint *)(param_3 + 4) & 0xfffffffc;
        cVar20 = SBORROW4(param_3,uVar8);
        if (uVar8 <= param_3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar21 = '\0';
      uVar18 = 0xca56e63;
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar16;
      if (cVar21 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar5 = (int)((ulonglong)uVar22 >> 0x20);
      puVar15 = (uint *)uVar22;
      *(undefined4 *)((int)puVar3 + -4) = uVar18;
      *(uint **)((int)puVar3 + -8) = puVar3;
      *(uint **)((int)puVar3 + -0xc) = unaff_r6;
      *(uint **)((int)puVar3 + -0x10) = puVar4;
      *(uint *)((int)puVar3 + -0x14) = param_3;
      param_3 = 0;
      puVar16 = (uint *)((int)puVar3 + -0x50);
      *(undefined4 *)((int)puVar3 + -0x4c) = 0;
      *(undefined4 *)((int)puVar3 + -0x48) = 0;
      *(undefined4 *)((int)puVar3 + -0x44) = 0;
      *(undefined4 *)((int)puVar3 + -0x40) = 0;
      *(undefined4 *)((int)puVar3 + -0x3c) = 0;
      *(undefined4 *)((int)puVar3 + -0x38) = 0;
      *(undefined4 *)((int)puVar3 + -0x50) = 0;
      FUN_0ca56f38(iVar5);
      FUN_0ca572b0(iVar5,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
      iVar12 = *(int *)(iVar5 + 0x14);
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
      iVar6 = *(int *)(iVar5 + 0x18);
      uVar18 = *(undefined4 *)(iVar5 + 0x164);
      *(int *)((int)puVar3 + -0x50) = iVar12 + 0x170;
      *(int *)((int)puVar3 + -0x38) = iVar6 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar18);
      uVar8 = *(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c);
      cVar20 = SBORROW4(uVar8,*(uint *)((int)puVar3 + -0x50));
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
      *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
      if (uVar8 == *(uint *)((int)puVar3 + -0x50)) {
        uVar10 = *(uint *)((int)puVar3 + -0x4c);
        uVar8 = *(uint *)((int)puVar3 + -0x48);
        uVar9 = *(uint *)((int)puVar3 + -0x44);
        *puVar15 = *(uint *)((int)puVar3 + -0x50);
        puVar15[1] = uVar10;
        puVar15[2] = uVar8;
        puVar15[3] = uVar9;
        uVar10 = *(uint *)((int)puVar3 + -0x3c);
        uVar8 = *(uint *)((int)puVar3 + -0x38);
        puVar15[4] = *(uint *)((int)puVar3 + -0x40);
        puVar15[5] = uVar10;
        puVar15[6] = uVar8;
        return puVar15;
      }
      uVar19 = 0xca56ef3;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      if (cVar20 == '\0') {
        *(undefined4 *)((int)puVar3 + -0x54) = uVar19;
        *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
        *(undefined4 *)((int)puVar3 + -0x5c) = 0;
        FUN_0ca5553c(uVar18,(undefined1 *)((int)puVar3 + -0x7c));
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
      uVar8 = 0;
      iVar5 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar4,param_3);
      uVar8 = *(uint *)(param_3 - 4);
      puVar3 = (uint *)(uVar8 & 1);
      if (puVar3 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar10 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,unaff_r4,unaff_r5,unaff_r6);
        iVar5 = FUN_0ca42720(puVar4);
        if (iVar5 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      *(uint *)(param_3 - 4) = uVar8 & 0xfffffffe;
      uVar8 = uVar8 & 0xfffffffc;
      iVar5 = param_3 - 8;
      puVar4[7] = puVar4[7] - uVar8;
      puVar15 = (uint *)(iVar5 + uVar8);
      uVar10 = puVar15[1];
      unaff_r6 = puVar3;
      if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar10 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar15 = uVar8;
        puVar15[1] = uVar10 | 2;
      }
      else {
        uVar10 = uVar10 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar15 + uVar10);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar15 + uVar10) != uVar10) goto LAB_0ca56cd8;
        uVar9 = puVar15[3];
        if (uVar9 == 0) goto LAB_0ca56d04;
        uVar17 = puVar15[2];
        *(uint *)(uVar9 + 8) = uVar17;
        if (uVar17 != 0) {
          *(uint *)(uVar17 + 0xc) = puVar15[3];
        }
        uVar8 = uVar8 + uVar10;
        *(uint *)(param_3 - 4) = *(uint *)(param_3 - 4) & 3 | uVar8;
        *unaff_r6 = uVar8;
        puVar15 = unaff_r6;
      }
      if (*(int *)(param_3 - 4) << 0x1e < 0) {
        iVar5 = iVar5 - *(uint *)(param_3 - 8);
        uVar10 = *(uint *)(iVar5 + 4);
        unaff_r6 = (uint *)(uVar10 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_3 - 8) != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar9 = *(uint *)(iVar5 + 0xc);
        if (uVar9 == 0) goto LAB_0ca56d0c;
        iVar12 = *(int *)(iVar5 + 8);
        *(int *)(uVar9 + 8) = iVar12;
        if (iVar12 != 0) {
          *(undefined4 *)(iVar12 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
        }
        uVar8 = uVar8 + (uVar10 & 0xfffffffc);
        *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) & 3 | uVar8;
        *puVar15 = uVar8;
      }
      uVar8 = *(uint *)(iVar5 + 4);
      uVar9 = uVar8 & 0xfffffffc;
      uVar10 = uVar8;
      if (uVar9 < 0x10) goto LAB_0ca56cec;
      uVar10 = uVar8 << 0x1f;
      if ((int)uVar10 < 0) goto LAB_0ca56cf8;
      if (uVar9 < 0x400000) {
        iVar6 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
        iVar12 = iVar6 + 0x2c;
      }
      else {
        iVar12 = 0x14c;
        iVar6 = 0x120;
      }
      uVar10 = iVar6 + (int)puVar4;
      uVar22 = CONCAT44(iVar12 + (int)puVar4,iVar5);
      uVar17 = iVar12 + (int)puVar4;
      uVar2 = *(uint *)(uVar10 + 0x34);
      if (*(uint *)(uVar10 + 0x34) == 0) {
        uVar9 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar8 = uVar2;
        uVar10 = *(uint *)(uVar8 + 4);
        if ((uVar10 == 0) || (uVar10 = uVar10 & 0xfffffffc, uVar9 <= uVar10)) {
          *(int *)(uVar17 + 8) = iVar5;
          *(uint *)(iVar5 + 8) = uVar8;
          *(uint *)(iVar5 + 0xc) = uVar17;
          *(int *)(uVar8 + 0xc) = iVar5;
          goto LAB_0ca56be2;
        }
        uVar10 = *(uint *)(uVar8 + 8);
        uVar17 = uVar8;
        uVar2 = uVar10;
      } while (uVar10 != 0);
    }
    *(int *)(uVar8 + 8) = iVar5;
    *(uint *)(iVar5 + 8) = uVar10;
    *(uint *)(iVar5 + 0xc) = uVar8;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar4), (int)puVar3 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
      puVar3 = unaff_r6;
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar3);
      unaff_r6 = puVar3;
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
      uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar5 = (int)uVar22;
      *(int *)(uVar10 + 0x34) = iVar5;
      *(uint *)(iVar5 + 8) = uVar9;
      *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
    }
  }
  return puVar3;
}


