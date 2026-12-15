// FUN_0c6dd690 @ 0xc6dd690  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c6dd690(uint *param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined1 *puVar14;
  uint *unaff_r6;
  undefined4 uVar15;
  uint uVar16;
  uint *puVar17;
  undefined4 uVar18;
  char cVar19;
  char cVar20;
  undefined8 uVar21;
  uint *puStack_4a0;
  undefined2 uStack_494;
  undefined2 uStack_492;
  undefined2 uStack_490;
  uint uStack_48e;
  undefined2 *puStack_488;
  undefined4 uStack_484;
  undefined2 *puStack_480;
  undefined4 uStack_47c;
  undefined4 uStack_478;
  undefined2 auStack_474 [2];
  undefined2 *puStack_470;
  undefined4 uStack_46c;
  undefined2 *puStack_468;
  undefined4 uStack_464;
  uint uStack_460;
  undefined1 uStack_429;
  uint auStack_428 [2];
  undefined1 auStack_420 [960];
  uint uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  func_0x0c596e18(auStack_474,0,0x4c);
  uStack_492 = (undefined2)param_1[1];
  uStack_48e = *param_1;
  bVar1 = *(byte *)((int)param_1 + 6);
  puStack_488 = (undefined2 *)0x0;
  uStack_484 = 0;
  puStack_480 = (undefined2 *)0x0;
  uStack_47c = 0;
  uStack_478 = 0;
  uStack_490 = 4;
  uStack_494 = 2;
  if ((param_2 & 0x200) == 0) {
    uVar2 = ps_record_2(1,0x81);
    if (uVar2 == 0) {
      return (uint *)0x0;
    }
    uVar12 = 0;
    uVar16 = uVar2;
    do {
      uVar8 = uVar12 & 0xfffffff0;
      uVar7 = uVar12 & 0xf;
      uVar12 = uVar12 + 1;
      FUN_0ca468b8(uVar16,0x2cce93bc,*(undefined1 *)((int)param_1 + uVar7 + uVar8 + 0xf));
      cVar20 = SBORROW4(uVar12,0x40);
      uVar16 = uVar16 + 2;
    } while (uVar12 != 0x40);
    uVar15 = 0x80;
  }
  else {
    uVar2 = ps_record_2(1,0x801);
    if (uVar2 == 0) {
      return (uint *)0x0;
    }
    puVar4 = auStack_428;
    func_0x0c596e18(puVar4,0,0x400);
    do {
      iVar5 = 0;
      do {
        iVar10 = iVar5 + 0xf;
        uVar15 = *(undefined4 *)((int)param_1 + iVar5 + 0x13);
        uVar18 = *(undefined4 *)((int)param_1 + iVar5 + 0x17);
        puVar13 = (undefined4 *)((int)puVar4 + iVar5);
        uVar9 = *(undefined4 *)((int)param_1 + iVar5 + 0x1b);
        iVar5 = iVar5 + 0x10;
        *puVar13 = *(undefined4 *)((int)param_1 + iVar10);
        puVar13[1] = uVar15;
        puVar13[2] = uVar18;
        puVar13[3] = uVar9;
      } while (iVar5 != 0x40);
      puVar4 = puVar4 + 0x10;
      param_1 = param_1 + 0x12;
    } while (&uStack_28 != puVar4);
    puVar14 = &uStack_429;
    uVar12 = uVar2;
    do {
      puVar14 = puVar14 + 1;
      FUN_0ca468b8(uVar12,0x2cce93bc,*puVar14);
      cVar20 = SBORROW4((int)&uStack_2c + 3,(int)puVar14);
      uVar12 = uVar12 + 2;
    } while ((undefined1 *)((int)&uStack_2c + 3) != puVar14);
    uVar15 = 0x800;
  }
  puStack_4a0 = auStack_428;
  uStack_484 = CONCAT22(uStack_484._2_2_,(ushort)bVar1);
  uStack_46c = uStack_484;
  puStack_488 = &uStack_490;
  puStack_480 = &uStack_494;
  uStack_47c = uVar15;
  puStack_470 = &uStack_490;
  puStack_468 = &uStack_494;
  uStack_464 = uVar15;
  uStack_460 = uVar2;
  FUN_0ca4ef40(6,0,0x2cc70cc8,0x2cc6f468,0x2cdd3298,uStack_48e & 0xff,uStack_48e >> 8 & 0xff,
               uStack_48e >> 0x10 & 0xff,uStack_48e >> 0x18,bVar1,uVar15);
  func_0x0c596e18(puStack_4a0,0,0x160);
  uStack_46c = CONCAT22(uStack_46c._2_2_,(ushort)bVar1);
  auStack_474[0] = 3;
  auStack_428[0] = 0x70105;
  puStack_470 = &uStack_490;
  puStack_468 = &uStack_494;
  uStack_464 = uVar15;
  uStack_460 = uVar2;
  func_0x0c595e30(auStack_420,auStack_474,0x4c);
  cVar19 = '\0';
  FUN_0c8ee6ac(puStack_4a0,0);
  puVar4 = puRam20133f48;
  uVar12 = 0x20133f48;
  if (uVar2 == 0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&stack0xfffffff0;
  iVar5 = FUN_0ca57a5c();
  if (iVar5 == 0) {
    uVar15 = 0xca56dc5;
    uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar5 = (int)((ulonglong)uVar21 >> 0x20);
    puVar6 = (uint *)uVar21;
    if (cVar19 != cVar20) goto code_r0x0ca56e66;
    puVar17 = &uStack_28;
    uVar16 = puVar6[1] & 0xfffffffc;
    uStack_28 = uVar12;
    if ((puVar6[1] & 1) == 0) {
      if (0xf < uVar16) {
        uVar2 = puVar6[3];
        puVar4 = *(uint **)(uVar2 + 8);
        if (puVar4 != puVar6) goto LAB_0ca56e2e;
        uVar2 = *(uint *)(uVar2 + 4);
        if (uVar16 < (uVar2 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar2 = puVar4[2];
        if (uVar2 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar5 = (int)((ulonglong)uVar21 >> 0x20);
        *(uint *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + uVar16;
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        puVar4 = *(uint **)((int)uVar21 + 4);
        if (*(uint **)(iVar5 + 0xc) < puVar4) {
          *(uint *)(iVar5 + 0xc) = uVar16;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar16) {
      puVar4 = (uint *)(*(int *)(iVar5 + 8) + 1);
      *(uint **)(iVar5 + 8) = puVar4;
      *(uint *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + uVar16;
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar2 + 0xc);
      cVar20 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if (*(uint *)(uVar2 + 4) < 4) goto LAB_0ca56e04;
        uVar2 = *(uint *)(uVar2 + 4) & 0xfffffffc;
        cVar20 = SBORROW4(uVar2,uVar16);
        if (uVar16 <= uVar2) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar19 = '\0';
      uVar15 = 0xca56e63;
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar17;
      if (cVar19 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar5 = (int)((ulonglong)uVar21 >> 0x20);
      puVar6 = (uint *)uVar21;
      *(undefined4 *)((int)puVar3 + -4) = uVar15;
      *(uint **)((int)puVar3 + -8) = puVar3;
      *(uint **)((int)puVar3 + -0xc) = unaff_r6;
      *(uint **)((int)puVar3 + -0x10) = puVar4;
      *(uint *)((int)puVar3 + -0x14) = uVar2;
      uVar2 = 0;
      puVar17 = (uint *)((int)puVar3 + -0x50);
      *(undefined4 *)((int)puVar3 + -0x4c) = 0;
      *(undefined4 *)((int)puVar3 + -0x48) = 0;
      *(undefined4 *)((int)puVar3 + -0x44) = 0;
      *(undefined4 *)((int)puVar3 + -0x40) = 0;
      *(undefined4 *)((int)puVar3 + -0x3c) = 0;
      *(undefined4 *)((int)puVar3 + -0x38) = 0;
      *(undefined4 *)((int)puVar3 + -0x50) = 0;
      FUN_0ca56f38(iVar5);
      FUN_0ca572b0(iVar5,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
      iVar10 = *(int *)(iVar5 + 0x14);
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
      iVar11 = *(int *)(iVar5 + 0x18);
      uVar15 = *(undefined4 *)(iVar5 + 0x164);
      *(int *)((int)puVar3 + -0x50) = iVar10 + 0x170;
      *(int *)((int)puVar3 + -0x38) = iVar11 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar15);
      uVar16 = *(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c);
      cVar20 = SBORROW4(uVar16,*(uint *)((int)puVar3 + -0x50));
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
      *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
      if (uVar16 == *(uint *)((int)puVar3 + -0x50)) {
        uVar2 = *(uint *)((int)puVar3 + -0x4c);
        uVar12 = *(uint *)((int)puVar3 + -0x48);
        uVar16 = *(uint *)((int)puVar3 + -0x44);
        *puVar6 = *(uint *)((int)puVar3 + -0x50);
        puVar6[1] = uVar2;
        puVar6[2] = uVar12;
        puVar6[3] = uVar16;
        uVar2 = *(uint *)((int)puVar3 + -0x3c);
        uVar12 = *(uint *)((int)puVar3 + -0x38);
        puVar6[4] = *(uint *)((int)puVar3 + -0x40);
        puVar6[5] = uVar2;
        puVar6[6] = uVar12;
        return puVar6;
      }
      uVar18 = 0xca56ef3;
      uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      if (cVar20 == '\0') {
        *(undefined4 *)((int)puVar3 + -0x54) = uVar18;
        *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
        *(undefined4 *)((int)puVar3 + -0x5c) = 0;
        FUN_0ca5553c(uVar15,(undefined1 *)((int)puVar3 + -0x7c));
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
      uVar2 = 0;
      iVar5 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar4,uVar2);
      uVar16 = *(uint *)(uVar2 - 4);
      unaff_r6 = (uint *)(uVar16 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar12 = 0x2ce28000;
        uStack_4c = uStack_28;
        uStack_50 = uStack_2c;
        uStack_54 = uStack_30;
        uStack_58 = uStack_34;
        uStack_5c = uStack_38;
        uStack_60 = uVar2;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar5 = FUN_0ca42720(puVar4);
        if (iVar5 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      *(uint *)(uVar2 - 4) = uVar16 & 0xfffffffe;
      uVar16 = uVar16 & 0xfffffffc;
      iVar5 = uVar2 - 8;
      puVar4[7] = puVar4[7] - uVar16;
      puVar3 = (uint *)(iVar5 + uVar16);
      uVar12 = puVar3[1];
      if ((int)(uVar12 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar12 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar3 = uVar16;
        puVar3[1] = uVar12 | 2;
      }
      else {
        uVar12 = uVar12 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar3 + uVar12);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar3 + uVar12) != uVar12) goto LAB_0ca56cd8;
        uVar7 = puVar3[3];
        if (uVar7 == 0) goto LAB_0ca56d04;
        uVar8 = puVar3[2];
        *(uint *)(uVar7 + 8) = uVar8;
        if (uVar8 != 0) {
          *(uint *)(uVar8 + 0xc) = puVar3[3];
        }
        uVar16 = uVar16 + uVar12;
        *(uint *)(uVar2 - 4) = *(uint *)(uVar2 - 4) & 3 | uVar16;
        *unaff_r6 = uVar16;
        puVar3 = unaff_r6;
      }
      if (*(int *)(uVar2 - 4) << 0x1e < 0) {
        iVar5 = iVar5 - *(uint *)(uVar2 - 8);
        uVar12 = *(uint *)(iVar5 + 4);
        unaff_r6 = (uint *)(uVar12 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar2 - 8) != (uVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar7 = *(uint *)(iVar5 + 0xc);
        if (uVar7 == 0) goto LAB_0ca56d0c;
        iVar10 = *(int *)(iVar5 + 8);
        *(int *)(uVar7 + 8) = iVar10;
        if (iVar10 != 0) {
          *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
        }
        uVar16 = uVar16 + (uVar12 & 0xfffffffc);
        *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) & 3 | uVar16;
        *puVar3 = uVar16;
      }
      uVar2 = *(uint *)(iVar5 + 4);
      uVar16 = uVar2 & 0xfffffffc;
      uVar12 = uVar2;
      if (uVar16 < 0x10) goto LAB_0ca56cec;
      uVar12 = uVar2 << 0x1f;
      if ((int)uVar12 < 0) goto LAB_0ca56cf8;
      if (uVar16 < 0x400000) {
        iVar11 = (0x1f - LZCOUNT(uVar2 >> 4)) * 0x10;
        iVar10 = iVar11 + 0x2c;
      }
      else {
        iVar10 = 0x14c;
        iVar11 = 0x120;
      }
      uVar12 = iVar11 + (int)puVar4;
      uVar21 = CONCAT44(iVar10 + (int)puVar4,iVar5);
      uVar7 = iVar10 + (int)puVar4;
      uVar8 = *(uint *)(uVar12 + 0x34);
      if (*(uint *)(uVar12 + 0x34) == 0) {
        uVar7 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar2 = uVar8;
        uVar12 = *(uint *)(uVar2 + 4);
        if ((uVar12 == 0) || (uVar12 = uVar12 & 0xfffffffc, uVar16 <= uVar12)) {
          *(int *)(uVar7 + 8) = iVar5;
          *(uint *)(iVar5 + 8) = uVar2;
          *(uint *)(iVar5 + 0xc) = uVar7;
          *(int *)(uVar2 + 0xc) = iVar5;
          goto LAB_0ca56be2;
        }
        uVar12 = *(uint *)(uVar2 + 8);
        uVar7 = uVar2;
        uVar8 = uVar12;
      } while (uVar12 != 0);
    }
    *(int *)(uVar2 + 8) = iVar5;
    *(uint *)(iVar5 + 8) = uVar12;
    *(uint *)(iVar5 + 0xc) = uVar2;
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
      uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar5 = (int)uVar21;
      *(int *)(uVar12 + 0x34) = iVar5;
      *(uint *)(iVar5 + 8) = uVar7;
      *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
    }
  }
  return puVar3;
}


