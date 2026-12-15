// FUN_0c36bf5c @ 0xc36bf5c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c36bf5c(int param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint *unaff_r6;
  uint *puVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  char cVar16;
  char cVar17;
  undefined8 uVar18;
  uint *puStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint *puStack_20;
  undefined4 in_stack_ffffffe4;
  
  puVar3 = puRam20133f48;
  uVar14 = uRam20102ff0;
  cVar17 = SBORROW4(iRam20102fec,1);
  iRam20102fec = iRam20102fec + -1;
  cVar16 = iRam20102fec < 0;
  if (iRam20102fec != 0) {
    if (param_1 == 0) {
      iVar4 = FUN_0c367338(3);
      if (iVar4 != 0) {
        FUN_0ca4ef40(3,0,0x2cbfa66c,0x2cd9f8b8);
      }
      puVar3 = (uint *)0xffffffea;
    }
    else {
      piVar2 = (int *)FUN_0ca57fd4(0x6c);
      if (piVar2 == (int *)0x0) {
        puVar3 = (uint *)0xfffffff4;
      }
      else {
        *piVar2 = param_1;
        piVar2[0x19] = param_2;
        piVar2[0x1a] = 0xc36bf5d;
        FUN_0c27aebc(&uStack_30,param_2,uVar14);
        puStack_38 = (uint *)&UNK_0c3486a1;
        uStack_28 = uStack_30;
        uStack_24 = uStack_2c;
        puVar3 = (uint *)FUN_0c27db38(piVar2,param_1,&uStack_28,1);
        if (puVar3 != (uint *)0x0) {
          iVar4 = FUN_0c367338(3);
          if (iVar4 != 0) {
            puStack_38 = puVar3;
            FUN_0ca4ef40(3,0,0x2cbfa688,0x2cd9f8b8);
          }
          FUN_0ca57f88(piVar2);
          return puVar3;
        }
      }
    }
    return puVar3;
  }
  uVar11 = 0x20133f48;
  if (param_2 == 0) {
    return puRam20133f48;
  }
  puVar5 = (uint *)&stack0xfffffff0;
  iVar4 = FUN_0ca57a5c();
  if (iVar4 == 0) {
    uVar14 = 0xca56dc5;
    uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar4 = (int)((ulonglong)uVar18 >> 0x20);
    puVar6 = (uint *)uVar18;
    if (cVar16 != cVar17) goto code_r0x0ca56e66;
    puStack_20 = puVar3;
    puVar12 = &uStack_28;
    uVar7 = puVar6[1] & 0xfffffffc;
    uStack_28 = uVar11;
    uStack_24 = param_2;
    if ((puVar6[1] & 1) == 0) {
      if (0xf < uVar7) {
        param_2 = puVar6[3];
        puVar3 = *(uint **)(param_2 + 8);
        if (puVar3 != puVar6) goto LAB_0ca56e2e;
        param_2 = *(uint *)(param_2 + 4);
        if (uVar7 < (param_2 & 0xfffffffc)) goto LAB_0ca56e36;
        param_2 = puVar3[2];
        if (param_2 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar4 = (int)((ulonglong)uVar18 >> 0x20);
        *(uint *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + uVar7;
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        puVar3 = *(uint **)((int)uVar18 + 4);
        if (*(uint **)(iVar4 + 0xc) < puVar3) {
          *(uint *)(iVar4 + 0xc) = uVar7;
        }
        return puVar3;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar7) {
      puVar3 = (uint *)(*(int *)(iVar4 + 8) + 1);
      *(uint **)(iVar4 + 8) = puVar3;
      *(uint *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + uVar7;
      return puVar3;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_2 + 0xc);
      cVar16 = SBORROW4((int)unaff_r6,(int)puVar3);
      if (unaff_r6 == puVar3) {
        if (*(uint *)(param_2 + 4) < 4) goto LAB_0ca56e04;
        param_2 = *(uint *)(param_2 + 4) & 0xfffffffc;
        cVar16 = SBORROW4(param_2,uVar7);
        if (uVar7 <= param_2) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar17 = '\0';
      uVar14 = 0xca56e63;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar5 = puVar12;
      if (cVar17 != cVar16) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar4 = (int)((ulonglong)uVar18 >> 0x20);
      puVar6 = (uint *)uVar18;
      *(undefined4 *)((int)puVar5 + -4) = uVar14;
      *(uint **)((int)puVar5 + -8) = puVar5;
      *(uint **)((int)puVar5 + -0xc) = unaff_r6;
      *(uint **)((int)puVar5 + -0x10) = puVar3;
      *(uint *)((int)puVar5 + -0x14) = param_2;
      puVar12 = (uint *)((int)puVar5 + -0x50);
      *(undefined4 *)((int)puVar5 + -0x4c) = 0;
      *(undefined4 *)((int)puVar5 + -0x48) = 0;
      *(undefined4 *)((int)puVar5 + -0x44) = 0;
      *(undefined4 *)((int)puVar5 + -0x40) = 0;
      *(undefined4 *)((int)puVar5 + -0x3c) = 0;
      *(undefined4 *)((int)puVar5 + -0x38) = 0;
      *(undefined4 *)((int)puVar5 + -0x50) = 0;
      FUN_0ca56f38(iVar4);
      FUN_0ca572b0(iVar4,0xca56dc9,(undefined1 *)((int)puVar5 + -0x50));
      iVar9 = *(int *)(iVar4 + 0x14);
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) + 0x170;
      iVar10 = *(int *)(iVar4 + 0x18);
      uVar14 = *(undefined4 *)(iVar4 + 0x164);
      *(int *)((int)puVar5 + -0x50) = iVar9 + 0x170;
      *(int *)((int)puVar5 + -0x38) = iVar10 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar5 + -0x34),uVar14);
      uVar7 = *(int *)((int)puVar5 + -0x40) + *(int *)((int)puVar5 + -0x3c);
      cVar16 = SBORROW4(uVar7,*(uint *)((int)puVar5 + -0x50));
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) - *(int *)((int)puVar5 + -0x20);
      *(int *)((int)puVar5 + -0x3c) = *(int *)((int)puVar5 + -0x20) + *(int *)((int)puVar5 + -0x3c);
      if (uVar7 == *(uint *)((int)puVar5 + -0x50)) {
        uVar11 = *(uint *)((int)puVar5 + -0x4c);
        uVar7 = *(uint *)((int)puVar5 + -0x48);
        uVar8 = *(uint *)((int)puVar5 + -0x44);
        *puVar6 = *(uint *)((int)puVar5 + -0x50);
        puVar6[1] = uVar11;
        puVar6[2] = uVar7;
        puVar6[3] = uVar8;
        uVar11 = *(uint *)((int)puVar5 + -0x3c);
        uVar7 = *(uint *)((int)puVar5 + -0x38);
        puVar6[4] = *(uint *)((int)puVar5 + -0x40);
        puVar6[5] = uVar11;
        puVar6[6] = uVar7;
        return puVar6;
      }
      uVar15 = 0xca56ef3;
      uVar14 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar3 = (uint *)0x0;
      param_2 = 0;
      if (cVar16 == '\0') {
        *(undefined4 *)((int)puVar5 + -0x54) = uVar15;
        *(undefined1 **)((int)puVar5 + -0x58) = (undefined1 *)((int)puVar5 + -0x50);
        *(undefined4 *)((int)puVar5 + -0x5c) = 0;
        FUN_0ca5553c(uVar14,(undefined1 *)((int)puVar5 + -0x7c));
        *(undefined4 *)((int)puVar5 + -0x88) = *(undefined4 *)((int)puVar5 + -0x6c);
        *(undefined4 *)((int)puVar5 + -0x8c) = *(undefined4 *)((int)puVar5 + -0x78);
        *(undefined4 *)((int)puVar5 + -0x90) = *(undefined4 *)((int)puVar5 + -0x74);
        *(undefined4 *)((int)puVar5 + -0x94) = *(undefined4 *)((int)puVar5 + -0x7c);
        *(undefined4 *)((int)puVar5 + -0x98) = *(undefined4 *)((int)puVar5 + -0x70);
        puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar3;
      }
    } while( true );
  }
  if ((puVar3[0x59] == 0) || (puVar5 = (uint *)FUN_0ca55ee0(), (int)puVar5 < 0)) {
    iVar4 = FUN_0ca42594(puVar3);
    if (iVar4 < 0) {
      uVar7 = 0;
      iVar4 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar3,param_2);
      uVar7 = *(uint *)(param_2 - 4);
      unaff_r6 = (uint *)(uVar7 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&puStack_38,0,0x20);
        FUN_0c9e8620(0,&puStack_38,8,0);
        uVar11 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_2,puStack_38,uStack_34,uStack_30,uStack_2c
                     ,uStack_28,uStack_24,puStack_20,in_stack_ffffffe4);
        iVar4 = FUN_0ca42720(puVar3);
        if (iVar4 < 0) goto LAB_0ca56cc4;
        puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar3;
      }
      *(uint *)(param_2 - 4) = uVar7 & 0xfffffffe;
      uVar7 = uVar7 & 0xfffffffc;
      iVar4 = param_2 - 8;
      puVar3[7] = puVar3[7] - uVar7;
      puVar5 = (uint *)(iVar4 + uVar7);
      uVar11 = puVar5[1];
      if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar11 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar5 = uVar7;
        puVar5[1] = uVar11 | 2;
      }
      else {
        uVar11 = uVar11 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar5 + uVar11);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar5 + uVar11) != uVar11) goto LAB_0ca56cd8;
        uVar8 = puVar5[3];
        if (uVar8 == 0) goto LAB_0ca56d04;
        uVar13 = puVar5[2];
        *(uint *)(uVar8 + 8) = uVar13;
        if (uVar13 != 0) {
          *(uint *)(uVar13 + 0xc) = puVar5[3];
        }
        uVar7 = uVar7 + uVar11;
        *(uint *)(param_2 - 4) = *(uint *)(param_2 - 4) & 3 | uVar7;
        *unaff_r6 = uVar7;
        puVar5 = unaff_r6;
      }
      if (*(int *)(param_2 - 4) << 0x1e < 0) {
        iVar4 = iVar4 - *(uint *)(param_2 - 8);
        uVar11 = *(uint *)(iVar4 + 4);
        unaff_r6 = (uint *)(uVar11 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_2 - 8) != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = *(uint *)(iVar4 + 0xc);
        if (uVar8 == 0) goto LAB_0ca56d0c;
        iVar9 = *(int *)(iVar4 + 8);
        *(int *)(uVar8 + 8) = iVar9;
        if (iVar9 != 0) {
          *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(iVar4 + 0xc);
        }
        uVar7 = uVar7 + (uVar11 & 0xfffffffc);
        *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 3 | uVar7;
        *puVar5 = uVar7;
      }
      uVar7 = *(uint *)(iVar4 + 4);
      uVar8 = uVar7 & 0xfffffffc;
      uVar11 = uVar7;
      if (uVar8 < 0x10) goto LAB_0ca56cec;
      uVar11 = uVar7 << 0x1f;
      if ((int)uVar11 < 0) goto LAB_0ca56cf8;
      if (uVar8 < 0x400000) {
        iVar10 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
        iVar9 = iVar10 + 0x2c;
      }
      else {
        iVar9 = 0x14c;
        iVar10 = 0x120;
      }
      uVar11 = iVar10 + (int)puVar3;
      uVar18 = CONCAT44(iVar9 + (int)puVar3,iVar4);
      uVar13 = iVar9 + (int)puVar3;
      uVar1 = *(uint *)(uVar11 + 0x34);
      if (*(uint *)(uVar11 + 0x34) == 0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar7 = uVar1;
        uVar11 = *(uint *)(uVar7 + 4);
        if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar8 <= uVar11)) {
          *(int *)(uVar13 + 8) = iVar4;
          *(uint *)(iVar4 + 8) = uVar7;
          *(uint *)(iVar4 + 0xc) = uVar13;
          *(int *)(uVar7 + 0xc) = iVar4;
          goto LAB_0ca56be2;
        }
        uVar11 = *(uint *)(uVar7 + 8);
        uVar13 = uVar7;
        uVar1 = uVar11;
      } while (uVar11 != 0);
    }
    *(int *)(uVar7 + 8) = iVar4;
    *(uint *)(iVar4 + 8) = uVar11;
    *(uint *)(iVar4 + 0xc) = uVar7;
LAB_0ca56be2:
    while (puVar5 = (uint *)FUN_0ca42720(puVar3), (int)puVar5 < 0) {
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
      uVar8 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar4 = (int)uVar18;
      *(int *)(uVar11 + 0x34) = iVar4;
      *(uint *)(iVar4 + 8) = uVar8;
      *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar18 >> 0x20);
    }
  }
  return puVar5;
}


