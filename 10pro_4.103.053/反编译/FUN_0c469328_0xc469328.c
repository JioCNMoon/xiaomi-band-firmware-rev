// FUN_0c469328 @ 0xc469328  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c469328(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int unaff_r4;
  uint *unaff_r6;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  char cVar16;
  char cVar17;
  undefined8 uVar18;
  uint uStack_60;
  uint uStack_5c;
  undefined8 uStack_58;
  uint *puStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint *puStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint *puStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint *puStack_20;
  
  uVar1 = FUN_0ca57fd4(0x100);
  if (uVar1 == 0) {
    return (uint *)0x0;
  }
  uStack_5c = func_0x0c5972a0(*(undefined4 *)(param_1 + 0xc4));
  func_0x0c595e80(*(undefined4 *)(param_1 + 0xc4),uVar1);
  uVar6 = *(uint *)(param_1 + 0x48);
  if (uVar6 != 0) {
    uVar11 = uVar6 - 1;
    uVar2 = 0x73e1cb56;
    if ((uVar6 & uVar11) == 0) {
      uVar2 = uVar11 & 0x73e1cb56;
      iVar7 = uVar2 << 2;
    }
    else if (uVar6 < 0x73e1cb57) {
      uVar2 = 0x73e1cb56 - uVar6 * (0x73e1cb56 / uVar6);
      iVar7 = uVar2 * 4;
    }
    else {
      iVar7 = -0x3078d2a8;
    }
    piVar8 = *(int **)(*(int *)(param_1 + 0x44) + iVar7);
    if ((piVar8 != (int *)0x0) && (piVar8 = (int *)*piVar8, piVar8 != (int *)0x0)) {
      if ((uVar6 & uVar11) == 0) {
        do {
          if (piVar8[1] == 0x73e1cb56) {
            if (piVar8[2] == 0x2000 && piVar8[3] == 0) goto LAB_0c4693b6;
          }
          else if (uVar2 != (uVar11 & piVar8[1])) break;
          piVar8 = (int *)*piVar8;
        } while (piVar8 != (int *)0x0);
      }
      else {
        do {
          uVar11 = piVar8[1];
          if (uVar11 == 0x73e1cb56) {
            if (piVar8[2] == 0x2000 && piVar8[3] == 0) goto LAB_0c4693b6;
          }
          else {
            if (uVar6 <= uVar11) {
              uVar11 = uVar11 - uVar6 * (uVar11 / uVar6);
            }
            if (uVar2 != uVar11) break;
          }
          piVar8 = (int *)*piVar8;
        } while (piVar8 != (int *)0x0);
      }
    }
  }
LAB_0c4693f8:
  puVar4 = puRam20133f48;
  cVar17 = SCARRY4((int)&uStack_60,0x44);
  cVar16 = (int)&stack0xffffffe4 < 0;
  uVar6 = 0x20133f48;
  if (uVar1 == 0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&stack0xfffffff0;
  iVar7 = FUN_0ca57a5c();
  if (iVar7 == 0) {
    uVar14 = 0xca56dc5;
    uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar7 = (int)((ulonglong)uVar18 >> 0x20);
    puVar5 = (uint *)uVar18;
    if (cVar16 != cVar17) goto code_r0x0ca56e66;
    puStack_20 = puVar4;
    puVar12 = &uStack_28;
    uVar2 = puVar5[1] & 0xfffffffc;
    uStack_28 = uVar6;
    uStack_24 = uVar1;
    if ((puVar5[1] & 1) == 0) {
      if (0xf < uVar2) {
        uVar1 = puVar5[3];
        puVar4 = *(uint **)(uVar1 + 8);
        if (puVar4 != puVar5) goto LAB_0ca56e2e;
        uVar1 = *(uint *)(uVar1 + 4);
        if (uVar2 < (uVar1 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar1 = puVar4[2];
        if (uVar1 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar7 = (int)((ulonglong)uVar18 >> 0x20);
        *(uint *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + uVar2;
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        puVar4 = *(uint **)((int)uVar18 + 4);
        if (*(uint **)(iVar7 + 0xc) < puVar4) {
          *(uint *)(iVar7 + 0xc) = uVar2;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar2) {
      puVar4 = (uint *)(*(int *)(iVar7 + 8) + 1);
      *(uint **)(iVar7 + 8) = puVar4;
      *(uint *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + uVar2;
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar1 + 0xc);
      cVar16 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if (*(uint *)(uVar1 + 4) < 4) goto LAB_0ca56e04;
        uVar1 = *(uint *)(uVar1 + 4) & 0xfffffffc;
        cVar16 = SBORROW4(uVar1,uVar2);
        if (uVar2 <= uVar1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar17 = '\0';
      uVar14 = 0xca56e63;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar12;
      if (cVar17 != cVar16) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar7 = (int)((ulonglong)uVar18 >> 0x20);
      puVar5 = (uint *)uVar18;
      *(undefined4 *)((int)puVar3 + -4) = uVar14;
      *(uint **)((int)puVar3 + -8) = puVar3;
      *(uint **)((int)puVar3 + -0xc) = unaff_r6;
      *(uint **)((int)puVar3 + -0x10) = puVar4;
      *(uint *)((int)puVar3 + -0x14) = uVar1;
      puVar12 = (uint *)((int)puVar3 + -0x50);
      *(undefined4 *)((int)puVar3 + -0x4c) = 0;
      *(undefined4 *)((int)puVar3 + -0x48) = 0;
      *(undefined4 *)((int)puVar3 + -0x44) = 0;
      *(undefined4 *)((int)puVar3 + -0x40) = 0;
      *(undefined4 *)((int)puVar3 + -0x3c) = 0;
      *(undefined4 *)((int)puVar3 + -0x38) = 0;
      *(undefined4 *)((int)puVar3 + -0x50) = 0;
      FUN_0ca56f38(iVar7);
      FUN_0ca572b0(iVar7,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
      iVar9 = *(int *)(iVar7 + 0x14);
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
      iVar10 = *(int *)(iVar7 + 0x18);
      uVar14 = *(undefined4 *)(iVar7 + 0x164);
      *(int *)((int)puVar3 + -0x50) = iVar9 + 0x170;
      *(int *)((int)puVar3 + -0x38) = iVar10 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar14);
      uVar2 = *(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c);
      cVar16 = SBORROW4(uVar2,*(uint *)((int)puVar3 + -0x50));
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
      *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
      if (uVar2 == *(uint *)((int)puVar3 + -0x50)) {
        uVar1 = *(uint *)((int)puVar3 + -0x4c);
        uVar6 = *(uint *)((int)puVar3 + -0x48);
        uVar2 = *(uint *)((int)puVar3 + -0x44);
        *puVar5 = *(uint *)((int)puVar3 + -0x50);
        puVar5[1] = uVar1;
        puVar5[2] = uVar6;
        puVar5[3] = uVar2;
        uVar1 = *(uint *)((int)puVar3 + -0x3c);
        uVar6 = *(uint *)((int)puVar3 + -0x38);
        puVar5[4] = *(uint *)((int)puVar3 + -0x40);
        puVar5[5] = uVar1;
        puVar5[6] = uVar6;
        return puVar5;
      }
      uVar15 = 0xca56ef3;
      uVar14 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      uVar1 = 0;
      if (cVar16 == '\0') {
        *(undefined4 *)((int)puVar3 + -0x54) = uVar15;
        *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
        *(undefined4 *)((int)puVar3 + -0x5c) = 0;
        FUN_0ca5553c(uVar14,(undefined1 *)((int)puVar3 + -0x7c));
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
    iVar7 = FUN_0ca42594(puVar4);
    if (iVar7 < 0) {
      uVar1 = 0;
      iVar7 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar4,uVar1);
      uVar2 = *(uint *)(uVar1 - 4);
      unaff_r6 = (uint *)(uVar2 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        puStack_44 = puStack_20;
        uVar6 = 0x2ce28000;
        uStack_48 = uStack_24;
        uStack_4c = uStack_28;
        puStack_50 = puStack_2c;
        uStack_58 = CONCAT44(uStack_30,uStack_34);
        uStack_5c = uStack_38;
        uStack_60 = uVar1;
        iStack_40 = unaff_r4;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar7 = FUN_0ca42720(puVar4);
        if (iVar7 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      *(uint *)(uVar1 - 4) = uVar2 & 0xfffffffe;
      uVar2 = uVar2 & 0xfffffffc;
      iVar7 = uVar1 - 8;
      puVar4[7] = puVar4[7] - uVar2;
      puVar3 = (uint *)(iVar7 + uVar2);
      uVar6 = puVar3[1];
      if ((int)(uVar6 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar6 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar3 = uVar2;
        puVar3[1] = uVar6 | 2;
      }
      else {
        uVar6 = uVar6 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar3 + uVar6);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar3 + uVar6) != uVar6) goto LAB_0ca56cd8;
        uVar11 = puVar3[3];
        if (uVar11 == 0) goto LAB_0ca56d04;
        uVar13 = puVar3[2];
        *(uint *)(uVar11 + 8) = uVar13;
        if (uVar13 != 0) {
          *(uint *)(uVar13 + 0xc) = puVar3[3];
        }
        uVar2 = uVar2 + uVar6;
        *(uint *)(uVar1 - 4) = *(uint *)(uVar1 - 4) & 3 | uVar2;
        *unaff_r6 = uVar2;
        puVar3 = unaff_r6;
      }
      if (*(int *)(uVar1 - 4) << 0x1e < 0) {
        iVar7 = iVar7 - *(uint *)(uVar1 - 8);
        uVar6 = *(uint *)(iVar7 + 4);
        unaff_r6 = (uint *)(uVar6 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar1 - 8) != (uVar6 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar11 = *(uint *)(iVar7 + 0xc);
        if (uVar11 == 0) goto LAB_0ca56d0c;
        iVar9 = *(int *)(iVar7 + 8);
        *(int *)(uVar11 + 8) = iVar9;
        if (iVar9 != 0) {
          *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(iVar7 + 0xc);
        }
        uVar2 = uVar2 + (uVar6 & 0xfffffffc);
        *(uint *)(iVar7 + 4) = *(uint *)(iVar7 + 4) & 3 | uVar2;
        *puVar3 = uVar2;
      }
      uVar1 = *(uint *)(iVar7 + 4);
      uVar2 = uVar1 & 0xfffffffc;
      uVar6 = uVar1;
      if (uVar2 < 0x10) goto LAB_0ca56cec;
      uVar6 = uVar1 << 0x1f;
      if ((int)uVar6 < 0) goto LAB_0ca56cf8;
      if (uVar2 < 0x400000) {
        iVar10 = (0x1f - LZCOUNT(uVar1 >> 4)) * 0x10;
        iVar9 = iVar10 + 0x2c;
      }
      else {
        iVar9 = 0x14c;
        iVar10 = 0x120;
      }
      uVar6 = iVar10 + (int)puVar4;
      uVar18 = CONCAT44(iVar9 + (int)puVar4,iVar7);
      uVar11 = iVar9 + (int)puVar4;
      uVar13 = *(uint *)(uVar6 + 0x34);
      if (*(uint *)(uVar6 + 0x34) == 0) {
        uVar11 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar1 = uVar13;
        uVar6 = *(uint *)(uVar1 + 4);
        if ((uVar6 == 0) || (uVar6 = uVar6 & 0xfffffffc, uVar2 <= uVar6)) {
          *(int *)(uVar11 + 8) = iVar7;
          *(uint *)(iVar7 + 8) = uVar1;
          *(uint *)(iVar7 + 0xc) = uVar11;
          *(int *)(uVar1 + 0xc) = iVar7;
          goto LAB_0ca56be2;
        }
        uVar6 = *(uint *)(uVar1 + 8);
        uVar11 = uVar1;
        uVar13 = uVar6;
      } while (uVar6 != 0);
    }
    *(int *)(uVar1 + 8) = iVar7;
    *(uint *)(iVar7 + 8) = uVar6;
    *(uint *)(iVar7 + 0xc) = uVar1;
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
      uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar7 = (int)uVar18;
      *(int *)(uVar6 + 0x34) = iVar7;
      *(uint *)(iVar7 + 8) = uVar11;
      *(int *)(iVar7 + 0xc) = (int)((ulonglong)uVar18 >> 0x20);
    }
  }
  return puVar3;
LAB_0c4693b6:
  func_0x0c596e18(&puStack_44,0,0x24);
  uStack_48 = uVar1;
  iStack_40 = func_0x0c5975d8(uVar1);
  puStack_44 = &uStack_5c;
  iStack_40 = iStack_40 + 1;
  puStack_50 = &uStack_48;
  uStack_3c = 1;
  uStack_58 = 0x2000;
  uStack_4c = 0;
  (*(code *)piVar8[6])(param_1,&uStack_58);
  goto LAB_0c4693f8;
}


