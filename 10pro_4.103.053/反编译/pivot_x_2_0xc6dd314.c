// pivot_x_2 @ 0xc6dd314  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * pivot_x_2(undefined4 *param_1)

{
  uint uVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined1 *unaff_r4;
  uint *unaff_r6;
  uint *puVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  char cVar18;
  char cVar19;
  undefined8 uVar20;
  undefined1 auStack_1c8 [4];
  undefined2 uStack_1c4;
  undefined1 auStack_1c2 [2];
  undefined4 *puStack_1c0;
  undefined1 uStack_178;
  undefined1 uStack_177;
  undefined2 uStack_176;
  undefined1 auStack_170 [272];
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined4 *puStack_48;
  uint *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  
  puStack_20 = (uint *)(uint)uRam20109584;
  uStack_28 = 0x2cdd3354;
  puStack_24 = param_1;
  puVar4 = (uint *)FUN_0ca4ef40(6,0,0x2cc70b38,0x2cc6f468);
  if (param_1 == (undefined4 *)0x0) {
    uVar11 = (uint)uRam20109584;
    if ((int)(uVar11 << 0x13) < 0) {
      uStack_28 = 0x2cdd3354;
      FUN_0ca4ef40(6,0,0x2cc70b5c,0x2cc6f468);
      uVar11 = (uint)uRam20109584;
      uRam20109582 = 1;
    }
    uRam20109584 = (short)(uVar11 & 0xfff) * 0x10;
    if ((uVar11 & 0xfff) == 0) {
      uVar2 = 0x13;
    }
    else {
      uVar2 = 0x11;
    }
LAB_0c6dd34c:
    puStack_18 = unaff_r4;
    FUN_0ca4ef40(6,0,0x2cc70ab8,0x2cc6f468,0x2cdd3338,uVar2,0xe0,0);
    func_0x0c596e18(auStack_1c2,0,0x4a);
    puVar3 = (undefined4 *)ps_record_2(1,8);
    if (puVar3 == (undefined4 *)0x0) {
      return (uint *)0x0;
    }
    *(undefined1 *)(puVar3 + 1) = 0;
    *(undefined1 *)((int)puVar3 + 5) = 0xe0;
    *(undefined2 *)((int)puVar3 + 6) = 0;
    *puVar3 = 6;
    func_0x0c596e18(&uStack_178,0,0x160);
    uStack_178 = 5;
    uStack_176 = 7;
    cVar19 = SCARRY4((int)auStack_1c8,4);
    cVar18 = '\0';
    uStack_1c4 = 1;
    puStack_1c0 = puVar3;
    uStack_177 = uVar2;
    func_0x0c595e30(auStack_170,&uStack_1c4);
    FUN_0c8ee6ac(&uStack_178,0,0);
    puVar4 = puRam20133f48;
    uVar11 = 0x20133f48;
    if (puVar3 == (undefined4 *)0x0) {
      return puRam20133f48;
    }
    puVar5 = (uint *)&stack0xfffffff0;
    iVar7 = FUN_0ca57a5c();
    if (iVar7 == 0) {
      uVar16 = 0xca56dc5;
      uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
      iVar7 = (int)((ulonglong)uVar20 >> 0x20);
      puVar8 = (uint *)uVar20;
      if (cVar18 != cVar19) goto code_r0x0ca56e66;
      puStack_20 = puVar4;
      puVar14 = &uStack_28;
      puVar6 = (undefined4 *)(puVar8[1] & 0xfffffffc);
      uStack_28 = uVar11;
      puStack_24 = puVar3;
      puStack_18 = (undefined1 *)puVar5;
      if ((puVar8[1] & 1) == 0) {
        if ((undefined4 *)0xf < puVar6) {
          puVar3 = (undefined4 *)puVar8[3];
          puVar4 = (uint *)puVar3[2];
          if (puVar4 != puVar8) goto LAB_0ca56e2e;
          puVar3 = (undefined4 *)puVar3[1];
          if (puVar6 < (undefined4 *)((uint)puVar3 & 0xfffffffc)) goto LAB_0ca56e36;
          puVar3 = (undefined4 *)puVar4[2];
          if (puVar3 != (undefined4 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
          iVar7 = (int)((ulonglong)uVar20 >> 0x20);
          *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + (int)puVar6;
          *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
          puVar4 = *(uint **)((int)uVar20 + 4);
          if (*(uint **)(iVar7 + 0xc) < puVar4) {
            *(undefined4 **)(iVar7 + 0xc) = puVar6;
          }
          return puVar4;
        }
        FUN_0ca3dfe4(0x2ccfdb94,0x49);
      }
      else if ((undefined4 *)0x7 < puVar6) {
        puVar4 = (uint *)(*(int *)(iVar7 + 8) + 1);
        *(uint **)(iVar7 + 8) = puVar4;
        *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + (int)puVar6;
        return puVar4;
      }
      do {
        FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
        FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
        uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
        unaff_r6 = (uint *)puVar3[3];
        cVar18 = SBORROW4((int)unaff_r6,(int)puVar4);
        if (unaff_r6 == puVar4) {
          if ((uint)puVar3[1] < 4) goto LAB_0ca56e04;
          puVar3 = (undefined4 *)(puVar3[1] & 0xfffffffc);
          cVar18 = SBORROW4((int)puVar3,(int)puVar6);
          if (puVar6 <= puVar3) goto LAB_0ca56e04;
          FUN_0ca3dfe4(0x2ccfdb94,0x50);
        }
        cVar19 = '\0';
        uVar16 = 0xca56e63;
        uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
        puVar5 = puVar14;
        if (cVar19 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
code_r0x0ca56e66:
        iVar7 = (int)((ulonglong)uVar20 >> 0x20);
        puVar8 = (uint *)uVar20;
        *(undefined4 *)((int)puVar5 + -4) = uVar16;
        *(uint **)((int)puVar5 + -8) = puVar5;
        *(uint **)((int)puVar5 + -0xc) = unaff_r6;
        *(uint **)((int)puVar5 + -0x10) = puVar4;
        *(undefined4 **)((int)puVar5 + -0x14) = puVar3;
        puVar14 = (uint *)((int)puVar5 + -0x50);
        *(undefined4 *)((int)puVar5 + -0x4c) = 0;
        *(undefined4 *)((int)puVar5 + -0x48) = 0;
        *(undefined4 *)((int)puVar5 + -0x44) = 0;
        *(undefined4 *)((int)puVar5 + -0x40) = 0;
        *(undefined4 *)((int)puVar5 + -0x3c) = 0;
        *(undefined4 *)((int)puVar5 + -0x38) = 0;
        *(undefined4 *)((int)puVar5 + -0x50) = 0;
        FUN_0ca56f38(iVar7);
        FUN_0ca572b0(iVar7,0xca56dc9,(undefined1 *)((int)puVar5 + -0x50));
        iVar12 = *(int *)(iVar7 + 0x14);
        *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) + 0x170;
        iVar13 = *(int *)(iVar7 + 0x18);
        uVar16 = *(undefined4 *)(iVar7 + 0x164);
        *(int *)((int)puVar5 + -0x50) = iVar12 + 0x170;
        *(int *)((int)puVar5 + -0x38) = iVar13 + 0x170;
        FUN_0ca56148((undefined1 *)((int)puVar5 + -0x34),uVar16);
        puVar6 = (undefined4 *)(*(int *)((int)puVar5 + -0x40) + *(int *)((int)puVar5 + -0x3c));
        cVar18 = SBORROW4((int)puVar6,(int)*(undefined4 **)((int)puVar5 + -0x50));
        *(int *)((int)puVar5 + -0x40) =
             *(int *)((int)puVar5 + -0x40) - *(int *)((int)puVar5 + -0x20);
        *(int *)((int)puVar5 + -0x3c) =
             *(int *)((int)puVar5 + -0x20) + *(int *)((int)puVar5 + -0x3c);
        if (puVar6 == *(undefined4 **)((int)puVar5 + -0x50)) {
          uVar11 = *(uint *)((int)puVar5 + -0x4c);
          uVar9 = *(uint *)((int)puVar5 + -0x48);
          uVar10 = *(uint *)((int)puVar5 + -0x44);
          *puVar8 = *(uint *)((int)puVar5 + -0x50);
          puVar8[1] = uVar11;
          puVar8[2] = uVar9;
          puVar8[3] = uVar10;
          uVar11 = *(uint *)((int)puVar5 + -0x3c);
          uVar9 = *(uint *)((int)puVar5 + -0x38);
          puVar8[4] = *(uint *)((int)puVar5 + -0x40);
          puVar8[5] = uVar11;
          puVar8[6] = uVar9;
          return puVar8;
        }
        uVar17 = 0xca56ef3;
        uVar16 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
        puVar4 = (uint *)0x0;
        puVar3 = (undefined4 *)0x0;
        if (cVar18 == '\0') {
          *(undefined4 *)((int)puVar5 + -0x54) = uVar17;
          *(undefined1 **)((int)puVar5 + -0x58) = (undefined1 *)((int)puVar5 + -0x50);
          *(undefined4 *)((int)puVar5 + -0x5c) = 0;
          FUN_0ca5553c(uVar16,(undefined1 *)((int)puVar5 + -0x7c));
          *(undefined4 *)((int)puVar5 + -0x88) = *(undefined4 *)((int)puVar5 + -0x6c);
          *(undefined4 *)((int)puVar5 + -0x8c) = *(undefined4 *)((int)puVar5 + -0x78);
          *(undefined4 *)((int)puVar5 + -0x90) = *(undefined4 *)((int)puVar5 + -0x74);
          *(undefined4 *)((int)puVar5 + -0x94) = *(undefined4 *)((int)puVar5 + -0x7c);
          *(undefined4 *)((int)puVar5 + -0x98) = *(undefined4 *)((int)puVar5 + -0x70);
          puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
          return puVar4;
        }
      } while( true );
    }
    if ((puVar4[0x59] == 0) || (puVar5 = (uint *)FUN_0ca55ee0(), (int)puVar5 < 0)) {
      iVar7 = FUN_0ca42594(puVar4);
      if (iVar7 < 0) {
        uVar9 = 0;
        puVar6 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
      }
      else {
        FUN_0ca5690c(puVar4,puVar3);
        uVar9 = puVar3[-1];
        unaff_r6 = (uint *)(uVar9 & 1);
        if (unaff_r6 == (uint *)0x0) {
          func_0x0cbbb510(&uStack_38,0,0x20);
          FUN_0c9e8620(0,&uStack_38,8,0);
          uStack_40 = uStack_1c;
          puStack_44 = puStack_20;
          uVar11 = 0x2ce28000;
          puStack_48 = puStack_24;
          uStack_4c = uStack_28;
          uStack_50 = uStack_2c;
          uStack_54 = uStack_30;
          uStack_58 = uStack_34;
          uStack_5c = uStack_38;
          puStack_60 = puVar3;
          FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
          iVar7 = FUN_0ca42720(puVar4);
          if (iVar7 < 0) goto LAB_0ca56cc4;
          puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
          return puVar4;
        }
        puVar3[-1] = uVar9 & 0xfffffffe;
        uVar9 = uVar9 & 0xfffffffc;
        puVar6 = puVar3 + -2;
        puVar4[7] = puVar4[7] - uVar9;
        puVar5 = (uint *)((int)puVar6 + uVar9);
        uVar11 = puVar5[1];
        if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
        unaff_r6 = (uint *)(uVar11 << 0x1f);
        if ((int)unaff_r6 < 0) {
          *puVar5 = uVar9;
          puVar5[1] = uVar11 | 2;
        }
        else {
          uVar11 = uVar11 & 0xfffffffc;
          unaff_r6 = (uint *)((int)puVar5 + uVar11);
          if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
          if (*(uint *)((int)puVar5 + uVar11) != uVar11) goto LAB_0ca56cd8;
          uVar10 = puVar5[3];
          if (uVar10 == 0) goto LAB_0ca56d04;
          uVar15 = puVar5[2];
          *(uint *)(uVar10 + 8) = uVar15;
          if (uVar15 != 0) {
            *(uint *)(uVar15 + 0xc) = puVar5[3];
          }
          uVar9 = uVar9 + uVar11;
          puVar3[-1] = puVar3[-1] & 3 | uVar9;
          *unaff_r6 = uVar9;
          puVar5 = unaff_r6;
        }
        if ((int)(puVar3[-1] << 0x1e) < 0) {
          puVar6 = (undefined4 *)((int)puVar6 - puVar3[-2]);
          uVar11 = puVar6[1];
          unaff_r6 = (uint *)(uVar11 << 0x1f);
          if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
          if (puVar3[-2] != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
          uVar10 = puVar6[3];
          if (uVar10 == 0) goto LAB_0ca56d0c;
          iVar7 = puVar6[2];
          *(int *)(uVar10 + 8) = iVar7;
          if (iVar7 != 0) {
            *(undefined4 *)(iVar7 + 0xc) = puVar6[3];
          }
          uVar9 = uVar9 + (uVar11 & 0xfffffffc);
          puVar6[1] = puVar6[1] & 3 | uVar9;
          *puVar5 = uVar9;
        }
        uVar9 = puVar6[1];
        uVar10 = uVar9 & 0xfffffffc;
        uVar11 = uVar9;
        if (uVar10 < 0x10) goto LAB_0ca56cec;
        uVar11 = uVar9 << 0x1f;
        if ((int)uVar11 < 0) goto LAB_0ca56cf8;
        if (uVar10 < 0x400000) {
          iVar12 = (0x1f - LZCOUNT(uVar9 >> 4)) * 0x10;
          iVar7 = iVar12 + 0x2c;
        }
        else {
          iVar7 = 0x14c;
          iVar12 = 0x120;
        }
        uVar11 = iVar12 + (int)puVar4;
        uVar20 = CONCAT44(iVar7 + (int)puVar4,puVar6);
        uVar15 = iVar7 + (int)puVar4;
        uVar1 = *(uint *)(uVar11 + 0x34);
        if (*(uint *)(uVar11 + 0x34) == 0) {
          uVar10 = 0;
          goto LAB_0ca56d14;
        }
        do {
          uVar9 = uVar1;
          uVar11 = *(uint *)(uVar9 + 4);
          if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar10 <= uVar11)) {
            *(undefined4 **)(uVar15 + 8) = puVar6;
            puVar6[2] = uVar9;
            puVar6[3] = uVar15;
            *(undefined4 **)(uVar9 + 0xc) = puVar6;
            goto LAB_0ca56be2;
          }
          uVar11 = *(uint *)(uVar9 + 8);
          uVar15 = uVar9;
          uVar1 = uVar11;
        } while (uVar11 != 0);
      }
      *(undefined4 **)(uVar9 + 8) = puVar6;
      puVar6[2] = uVar11;
      puVar6[3] = uVar9;
LAB_0ca56be2:
      while (puVar5 = (uint *)FUN_0ca42720(puVar4), (int)puVar5 < 0) {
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
        uVar10 = 0;
        FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
        FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
        uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
        iVar7 = (int)uVar20;
        *(int *)(uVar11 + 0x34) = iVar7;
        *(uint *)(iVar7 + 8) = uVar10;
        *(int *)(iVar7 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
      }
    }
    return puVar5;
  }
  if (param_1 == (undefined4 *)0x1) {
    iVar7 = FUN_0c6e00c8();
    if (iVar7 != 0) {
      puStack_24 = (undefined4 *)FUN_0c98626c();
      puStack_20 = (uint *)(uint)uRam20109584;
      uStack_28 = 0x2cdd3354;
      FUN_0ca4ef40(3,0,0x2cc70bc0,0x2cc6f468);
      FUN_0c986a34(iVar7,0,0);
      FUN_0c986a34(iVar7,0x4c0,0);
      uRam20109584 = 0;
      uVar2 = 0x13;
      goto LAB_0c6dd34c;
    }
    puStack_24 = (undefined4 *)(uint)uRam20109584;
    uStack_28 = 0x2cdd3354;
    puVar4 = (uint *)FUN_0ca4ef40(3,0,0x2cc70b8c,0x2cc6f468);
  }
  return puVar4;
}


