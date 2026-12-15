// FUN_0c4d6114 @ 0xc4d6114  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c4d6114(int *param_1,uint param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 unaff_r4;
  uint *puVar11;
  uint *puVar12;
  uint *unaff_r6;
  uint *puVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  char cVar17;
  char cVar18;
  undefined8 uVar19;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint *puStack_20;
  
  puVar11 = (uint *)((param_2 << 0x10) >> 0x1c);
  if ((param_2 & 0xfff) == 0xe5) {
    if (puVar11 != (uint *)0x5) goto LAB_0c4d6136;
    uVar10 = func_0x0c5975d8(param_3);
    uVar6 = (uint)*(byte *)(param_1 + 0x13);
    piVar3 = param_1 + 0x13;
    if (-1 < (int)(uVar6 << 0x1f)) goto LAB_0c4d61c6;
    uVar6 = param_1[0x14];
  }
  else {
    if (((param_2 & 0xfff) != 0xfd) || (puVar11 != (uint *)0x5)) goto LAB_0c4d6136;
    uVar10 = func_0x0c5975d8(param_3);
    uVar6 = (uint)*(byte *)(param_1 + 0x16);
    piVar3 = param_1 + 0x16;
    if ((int)(uVar6 << 0x1f) < 0) {
      uVar6 = param_1[0x17];
    }
    else {
LAB_0c4d61c6:
      uVar6 = uVar6 >> 1;
    }
  }
  if ((uVar10 != uVar6) ||
     (uStack_28 = uVar10, iVar4 = FUN_0c9c2e88(piVar3,0,0xffffffff,param_3), iVar4 != 0)) {
    FUN_0c9c2d70(piVar3,param_3);
    if (*(code **)(*param_1 + 0x44) == (code *)0xc4d5eb1) {
      if (param_1[0x12] != 0) {
        FUN_0c4cabc8(param_1);
        piVar3 = (int *)param_1[0x12];
        if ((piVar3 != (int *)0x0) &&
           (iVar4 = (**(code **)(*piVar3 + 8))(piVar3,param_1), iVar4 != 0)) {
          bVar1 = *(byte *)(param_1 + 0xe);
          if (bVar1 == 4) {
            *(undefined1 *)(param_1 + 0xe) = 2;
          }
          else {
            if (bVar1 == 0) {
              *(undefined1 *)(param_1 + 0xe) = 2;
              goto LAB_0c4d6136;
            }
            if ((bVar1 & 0xfb) == 1) goto LAB_0c4d6136;
          }
          FUN_0c4d564c(param_1);
        }
      }
    }
    else {
      (**(code **)(*param_1 + 0x44))(param_1);
    }
  }
LAB_0c4d6136:
  puVar12 = puRam20133f48;
  cVar18 = SBORROW4((int)puVar11,5);
  cVar17 = (int)((int)puVar11 - 5U) < 0;
  if (puVar11 != (uint *)0x5) {
    return puVar11;
  }
  uVar10 = 0x20133f48;
  if (param_3 == 0) {
    return puRam20133f48;
  }
  puVar11 = (uint *)&stack0xfffffff0;
  iVar4 = FUN_0ca57a5c();
  if (iVar4 == 0) {
    uVar15 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar4 = (int)((ulonglong)uVar19 >> 0x20);
    puVar5 = (uint *)uVar19;
    if (cVar17 != cVar18) goto code_r0x0ca56e66;
    puStack_20 = puVar12;
    puVar13 = &uStack_28;
    uVar6 = puVar5[1] & 0xfffffffc;
    uStack_28 = uVar10;
    uStack_24 = param_3;
    if ((puVar5[1] & 1) == 0) {
      if (0xf < uVar6) {
        param_3 = puVar5[3];
        puVar12 = *(uint **)(param_3 + 8);
        if (puVar12 != puVar5) goto LAB_0ca56e2e;
        param_3 = *(uint *)(param_3 + 4);
        if (uVar6 < (param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = puVar12[2];
        if (param_3 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar4 = (int)((ulonglong)uVar19 >> 0x20);
        *(uint *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + uVar6;
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        puVar11 = *(uint **)((int)uVar19 + 4);
        if (*(uint **)(iVar4 + 0xc) < puVar11) {
          *(uint *)(iVar4 + 0xc) = uVar6;
        }
        return puVar11;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar6) {
      puVar11 = (uint *)(*(int *)(iVar4 + 8) + 1);
      *(uint **)(iVar4 + 8) = puVar11;
      *(uint *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + uVar6;
      return puVar11;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_3 + 0xc);
      cVar17 = SBORROW4((int)unaff_r6,(int)puVar12);
      if (unaff_r6 == puVar12) {
        if (*(uint *)(param_3 + 4) < 4) goto LAB_0ca56e04;
        param_3 = *(uint *)(param_3 + 4) & 0xfffffffc;
        cVar17 = SBORROW4(param_3,uVar6);
        if (uVar6 <= param_3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar18 = '\0';
      uVar15 = 0xca56e63;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar11 = puVar13;
      if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar4 = (int)((ulonglong)uVar19 >> 0x20);
      puVar5 = (uint *)uVar19;
      *(undefined4 *)((int)puVar11 + -4) = uVar15;
      *(uint **)((int)puVar11 + -8) = puVar11;
      *(uint **)((int)puVar11 + -0xc) = unaff_r6;
      *(uint **)((int)puVar11 + -0x10) = puVar12;
      *(uint *)((int)puVar11 + -0x14) = param_3;
      puVar13 = (uint *)((int)puVar11 + -0x50);
      *(undefined4 *)((int)puVar11 + -0x4c) = 0;
      *(undefined4 *)((int)puVar11 + -0x48) = 0;
      *(undefined4 *)((int)puVar11 + -0x44) = 0;
      *(undefined4 *)((int)puVar11 + -0x40) = 0;
      *(undefined4 *)((int)puVar11 + -0x3c) = 0;
      *(undefined4 *)((int)puVar11 + -0x38) = 0;
      *(undefined4 *)((int)puVar11 + -0x50) = 0;
      FUN_0ca56f38(iVar4);
      FUN_0ca572b0(iVar4,0xca56dc9,(undefined1 *)((int)puVar11 + -0x50));
      iVar8 = *(int *)(iVar4 + 0x14);
      *(int *)((int)puVar11 + -0x40) = *(int *)((int)puVar11 + -0x40) + 0x170;
      iVar9 = *(int *)(iVar4 + 0x18);
      uVar15 = *(undefined4 *)(iVar4 + 0x164);
      *(int *)((int)puVar11 + -0x50) = iVar8 + 0x170;
      *(int *)((int)puVar11 + -0x38) = iVar9 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar11 + -0x34),uVar15);
      uVar6 = *(int *)((int)puVar11 + -0x40) + *(int *)((int)puVar11 + -0x3c);
      cVar17 = SBORROW4(uVar6,*(uint *)((int)puVar11 + -0x50));
      *(int *)((int)puVar11 + -0x40) =
           *(int *)((int)puVar11 + -0x40) - *(int *)((int)puVar11 + -0x20);
      *(int *)((int)puVar11 + -0x3c) =
           *(int *)((int)puVar11 + -0x20) + *(int *)((int)puVar11 + -0x3c);
      if (uVar6 == *(uint *)((int)puVar11 + -0x50)) {
        uVar10 = *(uint *)((int)puVar11 + -0x4c);
        uVar6 = *(uint *)((int)puVar11 + -0x48);
        uVar7 = *(uint *)((int)puVar11 + -0x44);
        *puVar5 = *(uint *)((int)puVar11 + -0x50);
        puVar5[1] = uVar10;
        puVar5[2] = uVar6;
        puVar5[3] = uVar7;
        uVar10 = *(uint *)((int)puVar11 + -0x3c);
        uVar6 = *(uint *)((int)puVar11 + -0x38);
        puVar5[4] = *(uint *)((int)puVar11 + -0x40);
        puVar5[5] = uVar10;
        puVar5[6] = uVar6;
        return puVar5;
      }
      uVar16 = 0xca56ef3;
      uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar12 = (uint *)0x0;
      param_3 = 0;
      if (cVar17 == '\0') {
        *(undefined4 *)((int)puVar11 + -0x54) = uVar16;
        *(undefined1 **)((int)puVar11 + -0x58) = (undefined1 *)((int)puVar11 + -0x50);
        *(undefined4 *)((int)puVar11 + -0x5c) = 0;
        FUN_0ca5553c(uVar15,(undefined1 *)((int)puVar11 + -0x7c));
        *(undefined4 *)((int)puVar11 + -0x88) = *(undefined4 *)((int)puVar11 + -0x6c);
        *(undefined4 *)((int)puVar11 + -0x8c) = *(undefined4 *)((int)puVar11 + -0x78);
        *(undefined4 *)((int)puVar11 + -0x90) = *(undefined4 *)((int)puVar11 + -0x74);
        *(undefined4 *)((int)puVar11 + -0x94) = *(undefined4 *)((int)puVar11 + -0x7c);
        *(undefined4 *)((int)puVar11 + -0x98) = *(undefined4 *)((int)puVar11 + -0x70);
        puVar11 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar11;
      }
    } while( true );
  }
  if ((puVar12[0x59] == 0) || (puVar11 = (uint *)FUN_0ca55ee0(), (int)puVar11 < 0)) {
    iVar4 = FUN_0ca42594(puVar12);
    if (iVar4 < 0) {
      uVar6 = 0;
      iVar4 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar12,param_3);
      uVar6 = *(uint *)(param_3 - 4);
      unaff_r6 = (uint *)(uVar6 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar10 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,uStack_24,puStack_20,unaff_r4);
        iVar4 = FUN_0ca42720(puVar12);
        if (iVar4 < 0) goto LAB_0ca56cc4;
        puVar11 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar11;
      }
      *(uint *)(param_3 - 4) = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      iVar4 = param_3 - 8;
      puVar12[7] = puVar12[7] - uVar6;
      puVar11 = (uint *)(iVar4 + uVar6);
      uVar10 = puVar11[1];
      if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar10 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar11 = uVar6;
        puVar11[1] = uVar10 | 2;
      }
      else {
        uVar10 = uVar10 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar11 + uVar10);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar11 + uVar10) != uVar10) goto LAB_0ca56cd8;
        uVar7 = puVar11[3];
        if (uVar7 == 0) goto LAB_0ca56d04;
        uVar14 = puVar11[2];
        *(uint *)(uVar7 + 8) = uVar14;
        if (uVar14 != 0) {
          *(uint *)(uVar14 + 0xc) = puVar11[3];
        }
        uVar6 = uVar6 + uVar10;
        *(uint *)(param_3 - 4) = *(uint *)(param_3 - 4) & 3 | uVar6;
        *unaff_r6 = uVar6;
        puVar11 = unaff_r6;
      }
      if (*(int *)(param_3 - 4) << 0x1e < 0) {
        iVar4 = iVar4 - *(uint *)(param_3 - 8);
        uVar10 = *(uint *)(iVar4 + 4);
        unaff_r6 = (uint *)(uVar10 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_3 - 8) != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar7 = *(uint *)(iVar4 + 0xc);
        if (uVar7 == 0) goto LAB_0ca56d0c;
        iVar8 = *(int *)(iVar4 + 8);
        *(int *)(uVar7 + 8) = iVar8;
        if (iVar8 != 0) {
          *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar4 + 0xc);
        }
        uVar6 = uVar6 + (uVar10 & 0xfffffffc);
        *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 3 | uVar6;
        *puVar11 = uVar6;
      }
      uVar6 = *(uint *)(iVar4 + 4);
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
      uVar10 = iVar9 + (int)puVar12;
      uVar19 = CONCAT44(iVar8 + (int)puVar12,iVar4);
      uVar14 = iVar8 + (int)puVar12;
      uVar2 = *(uint *)(uVar10 + 0x34);
      if (*(uint *)(uVar10 + 0x34) == 0) {
        uVar7 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar6 = uVar2;
        uVar10 = *(uint *)(uVar6 + 4);
        if ((uVar10 == 0) || (uVar10 = uVar10 & 0xfffffffc, uVar7 <= uVar10)) {
          *(int *)(uVar14 + 8) = iVar4;
          *(uint *)(iVar4 + 8) = uVar6;
          *(uint *)(iVar4 + 0xc) = uVar14;
          *(int *)(uVar6 + 0xc) = iVar4;
          goto LAB_0ca56be2;
        }
        uVar10 = *(uint *)(uVar6 + 8);
        uVar14 = uVar6;
        uVar2 = uVar10;
      } while (uVar10 != 0);
    }
    *(int *)(uVar6 + 8) = iVar4;
    *(uint *)(iVar4 + 8) = uVar10;
    *(uint *)(iVar4 + 0xc) = uVar6;
LAB_0ca56be2:
    while (puVar11 = (uint *)FUN_0ca42720(puVar12), (int)puVar11 < 0) {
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
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar4 = (int)uVar19;
      *(int *)(uVar10 + 0x34) = iVar4;
      *(uint *)(iVar4 + 8) = uVar7;
      *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return puVar11;
}


