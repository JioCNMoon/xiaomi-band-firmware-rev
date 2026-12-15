// vm_main_action_stop_stretch @ 0xc4cb0dc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * vm_main_action_stop_stretch(int param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint *unaff_r6;
  uint *puVar12;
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
  uint uStack_28;
  uint uStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  
  uVar5 = (uint)*(ushort *)(param_1 + 0x12);
  if (uVar5 == 0) {
LAB_0c4cb162:
    uVar1 = *(uint *)(param_1 + 0xc);
  }
  else {
    uVar10 = 0;
    uVar1 = *(uint *)(param_1 + 0xc);
    do {
      while (((int)(uint)*(ushort *)(uVar1 + uVar10 * 8) >> 0xc != 5 ||
             (piVar7 = *(int **)(uVar1 + uVar10 * 8 + 4), piVar7 == (int *)0x0))) {
        uVar10 = uVar10 + 1;
        if (uVar5 <= (uVar10 & 0xffff)) goto FUN_0ca56d98;
      }
      if (*piVar7 == 0) {
        uStack_24 = 0x2cd054b0;
        puStack_20 = (uint *)0x2cc1f4c8;
        uStack_2c = 0x2cc1f508;
        uStack_28 = 0x2cc1f4dc;
        uStack_30 = 0x60;
        FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc1f4c0);
        param_1 = FUN_0ca3dfe4(0x2cc1f544,0x60,0);
        goto LAB_0c4cb162;
      }
      iVar11 = *piVar7 + -1;
      *piVar7 = iVar11;
      if (iVar11 < 1) {
        FUN_0ca57f88(piVar7);
      }
      uVar5 = (uint)*(ushort *)(param_1 + 0x12);
      uVar10 = uVar10 + 1;
      uVar1 = *(uint *)(param_1 + 0xc);
    } while ((uVar10 & 0xffff) < uVar5);
  }
FUN_0ca56d98:
  puVar3 = puRam20133f48;
  cVar17 = SCARRY4((int)&puStack_18,4);
  cVar16 = (int)&stack0xffffffec < 0;
  uVar5 = 0x20133f48;
  if (uVar1 == 0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar11 = FUN_0ca57a5c();
  if (iVar11 == 0) {
    uVar14 = 0xca56dc5;
    uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar11 = (int)((ulonglong)uVar18 >> 0x20);
    puVar4 = (uint *)uVar18;
    if (cVar16 != cVar17) goto code_r0x0ca56e66;
    puStack_20 = puVar3;
    puVar12 = &uStack_28;
    uVar10 = puVar4[1] & 0xfffffffc;
    uStack_28 = uVar5;
    uStack_24 = uVar1;
    puStack_18 = (undefined1 *)puVar2;
    if ((puVar4[1] & 1) == 0) {
      if (0xf < uVar10) {
        uVar1 = puVar4[3];
        puVar3 = *(uint **)(uVar1 + 8);
        if (puVar3 != puVar4) goto LAB_0ca56e2e;
        uVar1 = *(uint *)(uVar1 + 4);
        if (uVar10 < (uVar1 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar1 = puVar3[2];
        if (uVar1 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar11 = (int)((ulonglong)uVar18 >> 0x20);
        *(uint *)(iVar11 + 0x14) = *(int *)(iVar11 + 0x14) + uVar10;
        *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
        puVar3 = *(uint **)((int)uVar18 + 4);
        if (*(uint **)(iVar11 + 0xc) < puVar3) {
          *(uint *)(iVar11 + 0xc) = uVar10;
        }
        return puVar3;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar10) {
      puVar3 = (uint *)(*(int *)(iVar11 + 8) + 1);
      *(uint **)(iVar11 + 8) = puVar3;
      *(uint *)(iVar11 + 0x10) = *(int *)(iVar11 + 0x10) + uVar10;
      return puVar3;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar1 + 0xc);
      cVar16 = SBORROW4((int)unaff_r6,(int)puVar3);
      if (unaff_r6 == puVar3) {
        if (*(uint *)(uVar1 + 4) < 4) goto LAB_0ca56e04;
        uVar1 = *(uint *)(uVar1 + 4) & 0xfffffffc;
        cVar16 = SBORROW4(uVar1,uVar10);
        if (uVar10 <= uVar1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar17 = '\0';
      uVar14 = 0xca56e63;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar12;
      if (cVar17 != cVar16) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar11 = (int)((ulonglong)uVar18 >> 0x20);
      puVar4 = (uint *)uVar18;
      *(undefined4 *)((int)puVar2 + -4) = uVar14;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar3;
      *(uint *)((int)puVar2 + -0x14) = uVar1;
      puVar12 = (uint *)((int)puVar2 + -0x50);
      *(undefined4 *)((int)puVar2 + -0x4c) = 0;
      *(undefined4 *)((int)puVar2 + -0x48) = 0;
      *(undefined4 *)((int)puVar2 + -0x44) = 0;
      *(undefined4 *)((int)puVar2 + -0x40) = 0;
      *(undefined4 *)((int)puVar2 + -0x3c) = 0;
      *(undefined4 *)((int)puVar2 + -0x38) = 0;
      *(undefined4 *)((int)puVar2 + -0x50) = 0;
      FUN_0ca56f38(iVar11);
      FUN_0ca572b0(iVar11,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar8 = *(int *)(iVar11 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar9 = *(int *)(iVar11 + 0x18);
      uVar14 = *(undefined4 *)(iVar11 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar8 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar9 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar14);
      uVar10 = *(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c);
      cVar16 = SBORROW4(uVar10,*(uint *)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (uVar10 == *(uint *)((int)puVar2 + -0x50)) {
        uVar5 = *(uint *)((int)puVar2 + -0x4c);
        uVar1 = *(uint *)((int)puVar2 + -0x48);
        uVar10 = *(uint *)((int)puVar2 + -0x44);
        *puVar4 = *(uint *)((int)puVar2 + -0x50);
        puVar4[1] = uVar5;
        puVar4[2] = uVar1;
        puVar4[3] = uVar10;
        uVar5 = *(uint *)((int)puVar2 + -0x3c);
        uVar1 = *(uint *)((int)puVar2 + -0x38);
        puVar4[4] = *(uint *)((int)puVar2 + -0x40);
        puVar4[5] = uVar5;
        puVar4[6] = uVar1;
        return puVar4;
      }
      uVar15 = 0xca56ef3;
      uVar14 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar3 = (uint *)0x0;
      uVar1 = 0;
      if (cVar16 == '\0') {
        *(undefined4 *)((int)puVar2 + -0x54) = uVar15;
        *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x5c) = 0;
        FUN_0ca5553c(uVar14,(undefined1 *)((int)puVar2 + -0x7c));
        *(undefined4 *)((int)puVar2 + -0x88) = *(undefined4 *)((int)puVar2 + -0x6c);
        *(undefined4 *)((int)puVar2 + -0x8c) = *(undefined4 *)((int)puVar2 + -0x78);
        *(undefined4 *)((int)puVar2 + -0x90) = *(undefined4 *)((int)puVar2 + -0x74);
        *(undefined4 *)((int)puVar2 + -0x94) = *(undefined4 *)((int)puVar2 + -0x7c);
        *(undefined4 *)((int)puVar2 + -0x98) = *(undefined4 *)((int)puVar2 + -0x70);
        puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar3;
      }
    } while( true );
  }
  if ((puVar3[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar11 = FUN_0ca42594(puVar3);
    if (iVar11 < 0) {
      uVar1 = 0;
      iVar11 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar3,uVar1);
      uVar10 = *(uint *)(uVar1 - 4);
      unaff_r6 = (uint *)(uVar10 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar5 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar1,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,uStack_24,puStack_20,uStack_1c);
        iVar11 = FUN_0ca42720(puVar3);
        if (iVar11 < 0) goto LAB_0ca56cc4;
        puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar3;
      }
      *(uint *)(uVar1 - 4) = uVar10 & 0xfffffffe;
      uVar10 = uVar10 & 0xfffffffc;
      iVar11 = uVar1 - 8;
      puVar3[7] = puVar3[7] - uVar10;
      puVar2 = (uint *)(iVar11 + uVar10);
      uVar5 = puVar2[1];
      if ((int)(uVar5 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar5 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar10;
        puVar2[1] = uVar5 | 2;
      }
      else {
        uVar5 = uVar5 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar2 + uVar5);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + uVar5) != uVar5) goto LAB_0ca56cd8;
        uVar6 = puVar2[3];
        if (uVar6 == 0) goto LAB_0ca56d04;
        uVar13 = puVar2[2];
        *(uint *)(uVar6 + 8) = uVar13;
        if (uVar13 != 0) {
          *(uint *)(uVar13 + 0xc) = puVar2[3];
        }
        uVar10 = uVar10 + uVar5;
        *(uint *)(uVar1 - 4) = *(uint *)(uVar1 - 4) & 3 | uVar10;
        *unaff_r6 = uVar10;
        puVar2 = unaff_r6;
      }
      if (*(int *)(uVar1 - 4) << 0x1e < 0) {
        iVar11 = iVar11 - *(uint *)(uVar1 - 8);
        uVar5 = *(uint *)(iVar11 + 4);
        unaff_r6 = (uint *)(uVar5 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar1 - 8) != (uVar5 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar6 = *(uint *)(iVar11 + 0xc);
        if (uVar6 == 0) goto LAB_0ca56d0c;
        iVar8 = *(int *)(iVar11 + 8);
        *(int *)(uVar6 + 8) = iVar8;
        if (iVar8 != 0) {
          *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar11 + 0xc);
        }
        uVar10 = uVar10 + (uVar5 & 0xfffffffc);
        *(uint *)(iVar11 + 4) = *(uint *)(iVar11 + 4) & 3 | uVar10;
        *puVar2 = uVar10;
      }
      uVar1 = *(uint *)(iVar11 + 4);
      uVar10 = uVar1 & 0xfffffffc;
      uVar5 = uVar1;
      if (uVar10 < 0x10) goto LAB_0ca56cec;
      uVar5 = uVar1 << 0x1f;
      if ((int)uVar5 < 0) goto LAB_0ca56cf8;
      if (uVar10 < 0x400000) {
        iVar9 = (0x1f - LZCOUNT(uVar1 >> 4)) * 0x10;
        iVar8 = iVar9 + 0x2c;
      }
      else {
        iVar8 = 0x14c;
        iVar9 = 0x120;
      }
      uVar5 = iVar9 + (int)puVar3;
      uVar18 = CONCAT44(iVar8 + (int)puVar3,iVar11);
      uVar6 = iVar8 + (int)puVar3;
      uVar13 = *(uint *)(uVar5 + 0x34);
      if (*(uint *)(uVar5 + 0x34) == 0) {
        uVar6 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar1 = uVar13;
        uVar5 = *(uint *)(uVar1 + 4);
        if ((uVar5 == 0) || (uVar5 = uVar5 & 0xfffffffc, uVar10 <= uVar5)) {
          *(int *)(uVar6 + 8) = iVar11;
          *(uint *)(iVar11 + 8) = uVar1;
          *(uint *)(iVar11 + 0xc) = uVar6;
          *(int *)(uVar1 + 0xc) = iVar11;
          goto LAB_0ca56be2;
        }
        uVar5 = *(uint *)(uVar1 + 8);
        uVar6 = uVar1;
        uVar13 = uVar5;
      } while (uVar5 != 0);
    }
    *(int *)(uVar1 + 8) = iVar11;
    *(uint *)(iVar11 + 8) = uVar5;
    *(uint *)(iVar11 + 0xc) = uVar1;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(puVar3), (int)puVar2 < 0) {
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
      uVar6 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar11 = (int)uVar18;
      *(int *)(uVar5 + 0x34) = iVar11;
      *(uint *)(iVar11 + 8) = uVar6;
      *(int *)(iVar11 + 0xc) = (int)((ulonglong)uVar18 >> 0x20);
    }
  }
  return puVar2;
}


