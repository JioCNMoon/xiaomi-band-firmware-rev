// FUN_0c1dac74 @ 0xc1dac74  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Removing unreachable block (ram,0x0c1da0d8) */
/* WARNING: Removing unreachable block (ram,0x0c1da0f6) */
/* WARNING: Removing unreachable block (ram,0x0c1da0fe) */
/* WARNING: Removing unreachable block (ram,0x0c1da0ec) */

uint * FUN_0c1dac74(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint unaff_r4;
  int iVar11;
  uint *unaff_r5;
  uint *unaff_r6;
  uint *puVar12;
  undefined1 *unaff_r7;
  uint *puVar13;
  uint uVar14;
  undefined4 uVar15;
  char cVar16;
  char cVar17;
  undefined8 uVar18;
  undefined2 uStack_3c;
  char cStack_3a;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint *puStack_20;
  uint *puStack_1c;
  undefined1 *puStack_18;
  
  if (param_1 == 0) {
    iVar3 = FUN_0c348fd4(0x200fe03c);
    if (iVar3 == 0) {
      uVar2 = 0x2ccef414;
    }
    else {
      uVar2 = FUN_0c348ff4(0x200fe03c);
    }
    goto FUN_0c1da020;
  }
  if (*(byte *)(param_1 + 4) < 9) {
    uVar2 = *(undefined4 *)((uint)*(byte *)(param_1 + 4) * 4 + 0x2cd78234);
  }
  else {
    FUN_0ca46938(0x200fdfe8,0x40,0x2cbcc330);
    uVar2 = 0x200fdfe8;
  }
  FUN_0ca4ef40(6,0,0x2cbcc344,0x2cbcb8a4,0x2ccbe3a4,0x2cd78358,uVar2);
  if (*(byte *)(param_1 + 4) < 6) {
    cVar16 = *(char *)(*(byte *)(param_1 + 4) + 0x2cd7822c);
    uStack_3c = 0x101;
    cStack_3a = cVar16;
    iVar3 = FUN_0c913260(3,5,&uStack_3c,3,&uStack_38,0x20);
    if (iVar3 != 0) {
      FUN_0c1dcc38(0xb,&uStack_38,iVar3);
    }
    if (cVar16 == '\x05') {
      iVar3 = FUN_0c348fd4(0x200fe03c);
      if (iVar3 == 0) {
        uVar2 = 0x2ccef414;
      }
      else {
        uVar2 = FUN_0c348ff4(0x200fe03c);
      }
      FUN_0ca4ef40(6,0,0x2cbcc304,0x2cbcb8a4,0x2ccbe3a4,0x2cd783ec,uVar2,uRam200cec0c);
      if (iRam200fe044 != 0) {
        (**(code **)(iRam200fe044 + 0xc))();
        iRam200fe040 = iRam200fe044;
      }
      iRam200fe044 = 0x200cec0c;
                    /* WARNING: Could not recover jumptable at 0x0c348fd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar5 = (uint *)(*pcRam200cec14)(0x200fe03c);
      return puVar5;
    }
LAB_0c1dacda:
    iVar3 = FUN_0c348fd4(0x200fe03c);
  }
  else {
    cStack_3a = 'd';
    uStack_3c = 0x101;
    iVar3 = FUN_0c913260(3,5,&uStack_3c,3,&uStack_38,0x20);
    if (iVar3 == 0) goto LAB_0c1dacda;
    FUN_0c1dcc38(0xb,&uStack_38,iVar3);
    iVar3 = FUN_0c348fd4(0x200fe03c);
  }
  if (iVar3 == 0) {
    uVar2 = 0x2ccef414;
  }
  else {
    uVar2 = FUN_0c348ff4(0x200fe03c);
  }
FUN_0c1da020:
  FUN_0ca4ef40(6,0,0x2cbcc304,0x2cbcb8a4,0x2ccbe3a4,0x2cd783ec,uVar2,uRam200cec0c);
  FUN_0c348fb0(0x200fe03c,0x200cec0c);
  iVar10 = 0;
  uStack_24 = unaff_r4;
  puStack_20 = unaff_r5;
  puStack_1c = unaff_r6;
  puStack_18 = unaff_r7;
  iVar3 = FUN_0c1ddee0(0);
  if (iVar3 == 0) {
    return (uint *)0x0;
  }
  uVar1 = FUN_0ca57fd4(iVar3 * 0x98);
  if (uVar1 == 0) {
    puVar5 = (uint *)FUN_0ca3dfe4(0x2cbcbd54,0x19e,0);
    return puVar5;
  }
  iVar3 = FUN_0c1ddee0();
  if (0 < iVar3) {
    iVar11 = uVar1 + 8;
    do {
      while (*(char *)(iVar11 + 0x4a) != '\0') {
        uStack_30 = FUN_0c347c5c(iVar11);
        uStack_34 = 0x2cd78488;
        uStack_38 = 0x2ccbe3a4;
        FUN_0ca4ef40(4,0,0x2cbcbd90,0x2cbcb8a4);
        iVar10 = iVar10 + 1;
        uVar2 = FUN_0c1d9c60();
        FUN_0c34a704(uVar2,iVar11);
        iVar11 = iVar11 + 0x98;
        if (iVar3 == iVar10) goto LAB_0c1da0ca;
      }
      uStack_30 = FUN_0c347c5c(iVar11);
      uStack_34 = 0x2cd78488;
      uStack_38 = 0x2ccbe3a4;
      FUN_0ca4ef40(4,0,0x2cbcbdb4,0x2cbcb8a4);
      iVar10 = iVar10 + 1;
      uVar2 = FUN_0c1d9c60();
      FUN_0c34a790(uVar2,iVar11);
      iVar11 = iVar11 + 0x98;
    } while (iVar3 != iVar10);
  }
LAB_0c1da0ca:
  puVar12 = puStack_1c;
  puVar5 = puRam20133f48;
  cVar17 = SCARRY4((int)&uStack_28,4);
  cVar16 = (int)&uStack_24 < 0;
  uVar9 = 0x20133f48;
  if (uVar1 == 0) {
    return puRam20133f48;
  }
  puVar4 = (uint *)&stack0xfffffff0;
  iVar3 = FUN_0ca57a5c();
  if (iVar3 == 0) {
    uVar2 = 0xca56dc5;
    uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar3 = (int)((ulonglong)uVar18 >> 0x20);
    puVar6 = (uint *)uVar18;
    if (cVar16 != cVar17) goto code_r0x0ca56e66;
    puStack_20 = puVar5;
    puVar13 = &uStack_28;
    uVar7 = puVar6[1] & 0xfffffffc;
    uStack_28 = uVar9;
    uStack_24 = uVar1;
    puStack_18 = (undefined1 *)puVar4;
    if ((puVar6[1] & 1) == 0) {
      if (0xf < uVar7) {
        uVar1 = puVar6[3];
        puVar5 = *(uint **)(uVar1 + 8);
        if (puVar5 != puVar6) goto LAB_0ca56e2e;
        uVar1 = *(uint *)(uVar1 + 4);
        if (uVar7 < (uVar1 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar1 = puVar5[2];
        if (uVar1 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar3 = (int)((ulonglong)uVar18 >> 0x20);
        *(uint *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + uVar7;
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        puVar5 = *(uint **)((int)uVar18 + 4);
        if (*(uint **)(iVar3 + 0xc) < puVar5) {
          *(uint *)(iVar3 + 0xc) = uVar7;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar7) {
      puVar5 = (uint *)(*(int *)(iVar3 + 8) + 1);
      *(uint **)(iVar3 + 8) = puVar5;
      *(uint *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + uVar7;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      puVar12 = *(uint **)(uVar1 + 0xc);
      cVar16 = SBORROW4((int)puVar12,(int)puVar5);
      if (puVar12 == puVar5) {
        if (*(uint *)(uVar1 + 4) < 4) goto LAB_0ca56e04;
        uVar1 = *(uint *)(uVar1 + 4) & 0xfffffffc;
        cVar16 = SBORROW4(uVar1,uVar7);
        if (uVar7 <= uVar1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar17 = '\0';
      uVar2 = 0xca56e63;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar4 = puVar13;
      if (cVar17 != cVar16) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar3 = (int)((ulonglong)uVar18 >> 0x20);
      puVar6 = (uint *)uVar18;
      *(undefined4 *)((int)puVar4 + -4) = uVar2;
      *(uint **)((int)puVar4 + -8) = puVar4;
      *(uint **)((int)puVar4 + -0xc) = puVar12;
      *(uint **)((int)puVar4 + -0x10) = puVar5;
      *(uint *)((int)puVar4 + -0x14) = uVar1;
      puVar13 = (uint *)((int)puVar4 + -0x50);
      *(undefined4 *)((int)puVar4 + -0x4c) = 0;
      *(undefined4 *)((int)puVar4 + -0x48) = 0;
      *(undefined4 *)((int)puVar4 + -0x44) = 0;
      *(undefined4 *)((int)puVar4 + -0x40) = 0;
      *(undefined4 *)((int)puVar4 + -0x3c) = 0;
      *(undefined4 *)((int)puVar4 + -0x38) = 0;
      *(undefined4 *)((int)puVar4 + -0x50) = 0;
      FUN_0ca56f38(iVar3);
      FUN_0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
      iVar10 = *(int *)(iVar3 + 0x14);
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
      iVar11 = *(int *)(iVar3 + 0x18);
      uVar2 = *(undefined4 *)(iVar3 + 0x164);
      *(int *)((int)puVar4 + -0x50) = iVar10 + 0x170;
      *(int *)((int)puVar4 + -0x38) = iVar11 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar2);
      uVar7 = *(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c);
      cVar16 = SBORROW4(uVar7,*(uint *)((int)puVar4 + -0x50));
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
      *(int *)((int)puVar4 + -0x3c) = *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
      if (uVar7 == *(uint *)((int)puVar4 + -0x50)) {
        uVar1 = *(uint *)((int)puVar4 + -0x4c);
        uVar9 = *(uint *)((int)puVar4 + -0x48);
        uVar7 = *(uint *)((int)puVar4 + -0x44);
        *puVar6 = *(uint *)((int)puVar4 + -0x50);
        puVar6[1] = uVar1;
        puVar6[2] = uVar9;
        puVar6[3] = uVar7;
        uVar1 = *(uint *)((int)puVar4 + -0x3c);
        uVar9 = *(uint *)((int)puVar4 + -0x38);
        puVar6[4] = *(uint *)((int)puVar4 + -0x40);
        puVar6[5] = uVar1;
        puVar6[6] = uVar9;
        return puVar6;
      }
      uVar15 = 0xca56ef3;
      uVar2 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      uVar1 = 0;
      if (cVar16 == '\0') {
        *(undefined4 *)((int)puVar4 + -0x54) = uVar15;
        *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
        *(undefined4 *)((int)puVar4 + -0x5c) = 0;
        FUN_0ca5553c(uVar2,(undefined1 *)((int)puVar4 + -0x7c));
        *(undefined4 *)((int)puVar4 + -0x88) = *(undefined4 *)((int)puVar4 + -0x6c);
        *(undefined4 *)((int)puVar4 + -0x8c) = *(undefined4 *)((int)puVar4 + -0x78);
        *(undefined4 *)((int)puVar4 + -0x90) = *(undefined4 *)((int)puVar4 + -0x74);
        *(undefined4 *)((int)puVar4 + -0x94) = *(undefined4 *)((int)puVar4 + -0x7c);
        *(undefined4 *)((int)puVar4 + -0x98) = *(undefined4 *)((int)puVar4 + -0x70);
        puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar5;
      }
    } while( true );
  }
  if ((puVar5[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
    iVar3 = FUN_0ca42594(puVar5);
    if (iVar3 < 0) {
      uVar1 = 0;
      iVar3 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,uVar1);
      uVar7 = *(uint *)(uVar1 - 4);
      puVar12 = (uint *)(uVar7 & 1);
      if (puVar12 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar9 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar1,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,uStack_24,puStack_20,puStack_1c);
        iVar3 = FUN_0ca42720(puVar5);
        if (iVar3 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      *(uint *)(uVar1 - 4) = uVar7 & 0xfffffffe;
      uVar7 = uVar7 & 0xfffffffc;
      iVar3 = uVar1 - 8;
      puVar5[7] = puVar5[7] - uVar7;
      puVar4 = (uint *)(iVar3 + uVar7);
      uVar9 = puVar4[1];
      if ((int)(uVar9 << 0x1e) < 0) goto LAB_0ca56cce;
      puVar12 = (uint *)(uVar9 << 0x1f);
      if ((int)puVar12 < 0) {
        *puVar4 = uVar7;
        puVar4[1] = uVar9 | 2;
      }
      else {
        uVar9 = uVar9 & 0xfffffffc;
        puVar12 = (uint *)((int)puVar4 + uVar9);
        if (-1 < (int)(puVar12[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar4 + uVar9) != uVar9) goto LAB_0ca56cd8;
        uVar8 = puVar4[3];
        if (uVar8 == 0) goto LAB_0ca56d04;
        uVar14 = puVar4[2];
        *(uint *)(uVar8 + 8) = uVar14;
        if (uVar14 != 0) {
          *(uint *)(uVar14 + 0xc) = puVar4[3];
        }
        uVar7 = uVar7 + uVar9;
        *(uint *)(uVar1 - 4) = *(uint *)(uVar1 - 4) & 3 | uVar7;
        *puVar12 = uVar7;
        puVar4 = puVar12;
      }
      if (*(int *)(uVar1 - 4) << 0x1e < 0) {
        iVar3 = iVar3 - *(uint *)(uVar1 - 8);
        uVar9 = *(uint *)(iVar3 + 4);
        puVar12 = (uint *)(uVar9 << 0x1f);
        if ((int)puVar12 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar1 - 8) != (uVar9 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = *(uint *)(iVar3 + 0xc);
        if (uVar8 == 0) goto LAB_0ca56d0c;
        iVar10 = *(int *)(iVar3 + 8);
        *(int *)(uVar8 + 8) = iVar10;
        if (iVar10 != 0) {
          *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(iVar3 + 0xc);
        }
        uVar7 = uVar7 + (uVar9 & 0xfffffffc);
        *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) & 3 | uVar7;
        *puVar4 = uVar7;
      }
      uVar1 = *(uint *)(iVar3 + 4);
      uVar7 = uVar1 & 0xfffffffc;
      uVar9 = uVar1;
      if (uVar7 < 0x10) goto LAB_0ca56cec;
      uVar9 = uVar1 << 0x1f;
      if ((int)uVar9 < 0) goto LAB_0ca56cf8;
      if (uVar7 < 0x400000) {
        iVar11 = (0x1f - LZCOUNT(uVar1 >> 4)) * 0x10;
        iVar10 = iVar11 + 0x2c;
      }
      else {
        iVar10 = 0x14c;
        iVar11 = 0x120;
      }
      uVar9 = iVar11 + (int)puVar5;
      uVar18 = CONCAT44(iVar10 + (int)puVar5,iVar3);
      uVar8 = iVar10 + (int)puVar5;
      uVar14 = *(uint *)(uVar9 + 0x34);
      if (*(uint *)(uVar9 + 0x34) == 0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar1 = uVar14;
        uVar9 = *(uint *)(uVar1 + 4);
        if ((uVar9 == 0) || (uVar9 = uVar9 & 0xfffffffc, uVar7 <= uVar9)) {
          *(int *)(uVar8 + 8) = iVar3;
          *(uint *)(iVar3 + 8) = uVar1;
          *(uint *)(iVar3 + 0xc) = uVar8;
          *(int *)(uVar1 + 0xc) = iVar3;
          goto LAB_0ca56be2;
        }
        uVar9 = *(uint *)(uVar1 + 8);
        uVar8 = uVar1;
        uVar14 = uVar9;
      } while (uVar9 != 0);
    }
    *(int *)(uVar1 + 8) = iVar3;
    *(uint *)(iVar3 + 8) = uVar9;
    *(uint *)(iVar3 + 0xc) = uVar1;
LAB_0ca56be2:
    while (puVar4 = (uint *)FUN_0ca42720(puVar5), (int)puVar4 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar12);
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
      uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar3 = (int)uVar18;
      *(int *)(uVar9 + 0x34) = iVar3;
      *(uint *)(iVar3 + 8) = uVar8;
      *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar18 >> 0x20);
    }
  }
  return puVar4;
}


