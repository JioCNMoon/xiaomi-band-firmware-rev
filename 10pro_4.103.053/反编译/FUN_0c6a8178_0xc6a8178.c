// FUN_0c6a8178 @ 0xc6a8178  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c6a8178(uint param_1,int param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  undefined4 unaff_r4;
  uint uVar6;
  undefined4 unaff_r5;
  uint *unaff_r6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  char in_NG;
  char cVar15;
  char in_OV;
  char cVar16;
  undefined8 uVar17;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  uStack_28 = param_4;
  if (param_2 != 0) {
    uVar8 = param_1 + param_2 * 0x18;
    uVar9 = param_1;
    do {
      iVar5 = *(int *)(uVar9 + 0x14);
      if (iVar5 != 0) {
        if (*(short *)(uVar9 + 0xe) == 0) {
LAB_0c6a81e4:
          FUN_0ca57f88(iVar5);
          *(undefined4 *)(uVar9 + 0x14) = 0;
        }
        else {
          uVar6 = 0;
          do {
            while( true ) {
              iVar4 = iVar5 + uVar6 * 0xc;
              iVar7 = uVar6 * 0xc;
              if (*(int *)(iVar5 + uVar6 * 0xc) != 0) {
                FUN_0ca57f88();
                *(undefined4 *)(*(int *)(uVar9 + 0x14) + uVar6 * 0xc) = 0;
                iVar5 = *(int *)(uVar9 + 0x14);
                iVar4 = iVar5 + iVar7;
              }
              if (*(int *)(iVar4 + 4) == 0) break;
              FUN_0ca57f88();
              uVar6 = uVar6 + 1;
              *(undefined4 *)(*(int *)(uVar9 + 0x14) + iVar7 + 4) = 0;
              iVar5 = *(int *)(uVar9 + 0x14);
              if ((uint)*(ushort *)(uVar9 + 0xe) <= (uVar6 & 0xffff)) goto LAB_0c6a81e2;
            }
            uVar6 = uVar6 + 1;
          } while ((uVar6 & 0xffff) < (uint)*(ushort *)(uVar9 + 0xe));
LAB_0c6a81e2:
          if (iVar5 != 0) goto LAB_0c6a81e4;
        }
        *(undefined2 *)(uVar9 + 0xe) = 0;
      }
      uVar9 = uVar9 + 0x18;
      in_OV = SBORROW4(uVar8,uVar9);
      in_NG = (int)(uVar8 - uVar9) < 0;
    } while (uVar8 != uVar9);
  }
  puVar3 = puRam20133f48;
  uVar9 = 0x20133f48;
  if (param_1 == 0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar5 = FUN_0ca57a5c();
  if (iVar5 == 0) {
    uVar13 = 0xca56dc5;
    uVar17 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar5 = (int)((ulonglong)uVar17 >> 0x20);
    puVar10 = (uint *)uVar17;
    if (in_NG != in_OV) goto code_r0x0ca56e66;
    puVar11 = &uStack_28;
    uVar8 = puVar10[1] & 0xfffffffc;
    uStack_28 = uVar9;
    if ((puVar10[1] & 1) == 0) {
      if (0xf < uVar8) {
        param_1 = puVar10[3];
        puVar3 = *(uint **)(param_1 + 8);
        if (puVar3 != puVar10) goto LAB_0ca56e2e;
        param_1 = *(uint *)(param_1 + 4);
        if (uVar8 < (param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = puVar3[2];
        if (param_1 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar5 = (int)((ulonglong)uVar17 >> 0x20);
        *(uint *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + uVar8;
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        puVar3 = *(uint **)((int)uVar17 + 4);
        if (*(uint **)(iVar5 + 0xc) < puVar3) {
          *(uint *)(iVar5 + 0xc) = uVar8;
        }
        return puVar3;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar8) {
      puVar3 = (uint *)(*(int *)(iVar5 + 8) + 1);
      *(uint **)(iVar5 + 8) = puVar3;
      *(uint *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + uVar8;
      return puVar3;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_1 + 0xc);
      cVar16 = SBORROW4((int)unaff_r6,(int)puVar3);
      if (unaff_r6 == puVar3) {
        if (*(uint *)(param_1 + 4) < 4) goto LAB_0ca56e04;
        param_1 = *(uint *)(param_1 + 4) & 0xfffffffc;
        cVar16 = SBORROW4(param_1,uVar8);
        if (uVar8 <= param_1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar15 = '\0';
      uVar13 = 0xca56e63;
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar11;
      if (cVar15 != cVar16) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar5 = (int)((ulonglong)uVar17 >> 0x20);
      puVar10 = (uint *)uVar17;
      *(undefined4 *)((int)puVar2 + -4) = uVar13;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar3;
      *(uint *)((int)puVar2 + -0x14) = param_1;
      param_1 = 0;
      puVar11 = (uint *)((int)puVar2 + -0x50);
      *(undefined4 *)((int)puVar2 + -0x4c) = 0;
      *(undefined4 *)((int)puVar2 + -0x48) = 0;
      *(undefined4 *)((int)puVar2 + -0x44) = 0;
      *(undefined4 *)((int)puVar2 + -0x40) = 0;
      *(undefined4 *)((int)puVar2 + -0x3c) = 0;
      *(undefined4 *)((int)puVar2 + -0x38) = 0;
      *(undefined4 *)((int)puVar2 + -0x50) = 0;
      FUN_0ca56f38(iVar5);
      FUN_0ca572b0(iVar5,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar4 = *(int *)(iVar5 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar7 = *(int *)(iVar5 + 0x18);
      uVar13 = *(undefined4 *)(iVar5 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar4 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar7 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar13);
      uVar8 = *(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c);
      cVar16 = SBORROW4(uVar8,*(uint *)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (uVar8 == *(uint *)((int)puVar2 + -0x50)) {
        uVar9 = *(uint *)((int)puVar2 + -0x4c);
        uVar8 = *(uint *)((int)puVar2 + -0x48);
        uVar6 = *(uint *)((int)puVar2 + -0x44);
        *puVar10 = *(uint *)((int)puVar2 + -0x50);
        puVar10[1] = uVar9;
        puVar10[2] = uVar8;
        puVar10[3] = uVar6;
        uVar9 = *(uint *)((int)puVar2 + -0x3c);
        uVar8 = *(uint *)((int)puVar2 + -0x38);
        puVar10[4] = *(uint *)((int)puVar2 + -0x40);
        puVar10[5] = uVar9;
        puVar10[6] = uVar8;
        return puVar10;
      }
      uVar14 = 0xca56ef3;
      uVar13 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar3 = (uint *)0x0;
      if (cVar16 == '\0') {
        *(undefined4 *)((int)puVar2 + -0x54) = uVar14;
        *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x5c) = 0;
        FUN_0ca5553c(uVar13,(undefined1 *)((int)puVar2 + -0x7c));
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
    iVar5 = FUN_0ca42594(puVar3);
    if (iVar5 < 0) {
      uVar8 = 0;
      iVar5 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar3,param_1);
      uVar8 = *(uint *)(param_1 - 4);
      puVar2 = (uint *)(uVar8 & 1);
      if (puVar2 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar9 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,unaff_r4,unaff_r5,unaff_r6);
        iVar5 = FUN_0ca42720(puVar3);
        if (iVar5 < 0) goto LAB_0ca56cc4;
        puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar3;
      }
      *(uint *)(param_1 - 4) = uVar8 & 0xfffffffe;
      uVar8 = uVar8 & 0xfffffffc;
      iVar5 = param_1 - 8;
      puVar3[7] = puVar3[7] - uVar8;
      puVar10 = (uint *)(iVar5 + uVar8);
      uVar9 = puVar10[1];
      unaff_r6 = puVar2;
      if ((int)(uVar9 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar9 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar10 = uVar8;
        puVar10[1] = uVar9 | 2;
      }
      else {
        uVar9 = uVar9 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar10 + uVar9);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar10 + uVar9) != uVar9) goto LAB_0ca56cd8;
        uVar6 = puVar10[3];
        if (uVar6 == 0) goto LAB_0ca56d04;
        uVar12 = puVar10[2];
        *(uint *)(uVar6 + 8) = uVar12;
        if (uVar12 != 0) {
          *(uint *)(uVar12 + 0xc) = puVar10[3];
        }
        uVar8 = uVar8 + uVar9;
        *(uint *)(param_1 - 4) = *(uint *)(param_1 - 4) & 3 | uVar8;
        *unaff_r6 = uVar8;
        puVar10 = unaff_r6;
      }
      if (*(int *)(param_1 - 4) << 0x1e < 0) {
        iVar5 = iVar5 - *(uint *)(param_1 - 8);
        uVar9 = *(uint *)(iVar5 + 4);
        unaff_r6 = (uint *)(uVar9 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_1 - 8) != (uVar9 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar6 = *(uint *)(iVar5 + 0xc);
        if (uVar6 == 0) goto LAB_0ca56d0c;
        iVar4 = *(int *)(iVar5 + 8);
        *(int *)(uVar6 + 8) = iVar4;
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
        }
        uVar8 = uVar8 + (uVar9 & 0xfffffffc);
        *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) & 3 | uVar8;
        *puVar10 = uVar8;
      }
      uVar8 = *(uint *)(iVar5 + 4);
      uVar6 = uVar8 & 0xfffffffc;
      uVar9 = uVar8;
      if (uVar6 < 0x10) goto LAB_0ca56cec;
      uVar9 = uVar8 << 0x1f;
      if ((int)uVar9 < 0) goto LAB_0ca56cf8;
      if (uVar6 < 0x400000) {
        iVar7 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
        iVar4 = iVar7 + 0x2c;
      }
      else {
        iVar4 = 0x14c;
        iVar7 = 0x120;
      }
      uVar9 = iVar7 + (int)puVar3;
      uVar17 = CONCAT44(iVar4 + (int)puVar3,iVar5);
      uVar12 = iVar4 + (int)puVar3;
      uVar1 = *(uint *)(uVar9 + 0x34);
      if (*(uint *)(uVar9 + 0x34) == 0) {
        uVar6 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar8 = uVar1;
        uVar9 = *(uint *)(uVar8 + 4);
        if ((uVar9 == 0) || (uVar9 = uVar9 & 0xfffffffc, uVar6 <= uVar9)) {
          *(int *)(uVar12 + 8) = iVar5;
          *(uint *)(iVar5 + 8) = uVar8;
          *(uint *)(iVar5 + 0xc) = uVar12;
          *(int *)(uVar8 + 0xc) = iVar5;
          goto LAB_0ca56be2;
        }
        uVar9 = *(uint *)(uVar8 + 8);
        uVar12 = uVar8;
        uVar1 = uVar9;
      } while (uVar9 != 0);
    }
    *(int *)(uVar8 + 8) = iVar5;
    *(uint *)(iVar5 + 8) = uVar9;
    *(uint *)(iVar5 + 0xc) = uVar8;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(puVar3), (int)puVar2 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
      puVar2 = unaff_r6;
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar2);
      unaff_r6 = puVar2;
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
      uVar17 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar5 = (int)uVar17;
      *(int *)(uVar9 + 0x34) = iVar5;
      *(uint *)(iVar5 + 8) = uVar6;
      *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar17 >> 0x20);
    }
  }
  return puVar2;
}


