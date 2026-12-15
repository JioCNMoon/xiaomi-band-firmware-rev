// FUN_0cb6ae58 @ 0xcb6ae58  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb6ae58(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint *unaff_r6;
  uint *puVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  char cVar15;
  char cVar16;
  char in_OV;
  undefined8 uVar17;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint *puStack_20;
  undefined4 in_stack_ffffffe4;
  
  cVar16 = '\0';
  iVar4 = FUN_0cb698cc();
  if (iVar4 == 0) {
FUN_0ca56d98:
    puVar5 = puRam20133f48;
    uVar10 = 0x20133f48;
    if (param_3 == 0) {
      return puRam20133f48;
    }
    puVar2 = (uint *)&stack0xfffffff0;
    iVar4 = FUN_0ca57a5c();
    if (iVar4 == 0) {
      uVar13 = 0xca56dc5;
      uVar17 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
      iVar4 = (int)((ulonglong)uVar17 >> 0x20);
      puVar3 = (uint *)uVar17;
      if (cVar16 != in_OV) goto code_r0x0ca56e66;
      puStack_20 = puVar5;
      puVar11 = &uStack_28;
      uVar7 = puVar3[1] & 0xfffffffc;
      uStack_28 = uVar10;
      uStack_24 = param_3;
      if ((puVar3[1] & 1) == 0) {
        if (0xf < uVar7) {
          param_3 = puVar3[3];
          puVar5 = *(uint **)(param_3 + 8);
          if (puVar5 != puVar3) goto LAB_0ca56e2e;
          param_3 = *(uint *)(param_3 + 4);
          if (uVar7 < (param_3 & 0xfffffffc)) goto LAB_0ca56e36;
          param_3 = puVar5[2];
          if (param_3 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
          iVar4 = (int)((ulonglong)uVar17 >> 0x20);
          *(uint *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + uVar7;
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
          puVar5 = *(uint **)((int)uVar17 + 4);
          if (*(uint **)(iVar4 + 0xc) < puVar5) {
            *(uint *)(iVar4 + 0xc) = uVar7;
          }
          return puVar5;
        }
        FUN_0ca3dfe4(0x2ccfdb94,0x49);
      }
      else if (7 < uVar7) {
        puVar5 = (uint *)(*(int *)(iVar4 + 8) + 1);
        *(uint **)(iVar4 + 8) = puVar5;
        *(uint *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + uVar7;
        return puVar5;
      }
      do {
        FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
        FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
        uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
        unaff_r6 = *(uint **)(param_3 + 0xc);
        cVar16 = SBORROW4((int)unaff_r6,(int)puVar5);
        if (unaff_r6 == puVar5) {
          if (*(uint *)(param_3 + 4) < 4) goto LAB_0ca56e04;
          param_3 = *(uint *)(param_3 + 4) & 0xfffffffc;
          cVar16 = SBORROW4(param_3,uVar7);
          if (uVar7 <= param_3) goto LAB_0ca56e04;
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
        iVar4 = (int)((ulonglong)uVar17 >> 0x20);
        puVar3 = (uint *)uVar17;
        *(undefined4 *)((int)puVar2 + -4) = uVar13;
        *(uint **)((int)puVar2 + -8) = puVar2;
        *(uint **)((int)puVar2 + -0xc) = unaff_r6;
        *(uint **)((int)puVar2 + -0x10) = puVar5;
        *(uint *)((int)puVar2 + -0x14) = param_3;
        puVar11 = (uint *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x4c) = 0;
        *(undefined4 *)((int)puVar2 + -0x48) = 0;
        *(undefined4 *)((int)puVar2 + -0x44) = 0;
        *(undefined4 *)((int)puVar2 + -0x40) = 0;
        *(undefined4 *)((int)puVar2 + -0x3c) = 0;
        *(undefined4 *)((int)puVar2 + -0x38) = 0;
        *(undefined4 *)((int)puVar2 + -0x50) = 0;
        FUN_0ca56f38(iVar4);
        FUN_0ca572b0(iVar4,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
        iVar6 = *(int *)(iVar4 + 0x14);
        *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
        iVar9 = *(int *)(iVar4 + 0x18);
        uVar13 = *(undefined4 *)(iVar4 + 0x164);
        *(int *)((int)puVar2 + -0x50) = iVar6 + 0x170;
        *(int *)((int)puVar2 + -0x38) = iVar9 + 0x170;
        FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar13);
        uVar7 = *(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c);
        cVar16 = SBORROW4(uVar7,*(uint *)((int)puVar2 + -0x50));
        *(int *)((int)puVar2 + -0x40) =
             *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
        *(int *)((int)puVar2 + -0x3c) =
             *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
        if (uVar7 == *(uint *)((int)puVar2 + -0x50)) {
          uVar10 = *(uint *)((int)puVar2 + -0x4c);
          uVar7 = *(uint *)((int)puVar2 + -0x48);
          uVar8 = *(uint *)((int)puVar2 + -0x44);
          *puVar3 = *(uint *)((int)puVar2 + -0x50);
          puVar3[1] = uVar10;
          puVar3[2] = uVar7;
          puVar3[3] = uVar8;
          uVar10 = *(uint *)((int)puVar2 + -0x3c);
          uVar7 = *(uint *)((int)puVar2 + -0x38);
          puVar3[4] = *(uint *)((int)puVar2 + -0x40);
          puVar3[5] = uVar10;
          puVar3[6] = uVar7;
          return puVar3;
        }
        uVar14 = 0xca56ef3;
        uVar13 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
        puVar5 = (uint *)0x0;
        param_3 = 0;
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
          puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
          return puVar5;
        }
      } while( true );
    }
    if ((puVar5[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
      iVar4 = FUN_0ca42594(puVar5);
      if (iVar4 < 0) {
        uVar7 = 0;
        iVar4 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
      }
      else {
        FUN_0ca5690c(puVar5,param_3);
        uVar7 = *(uint *)(param_3 - 4);
        unaff_r6 = (uint *)(uVar7 & 1);
        if (unaff_r6 == (uint *)0x0) {
          func_0x0cbbb510(&uStack_38,0,0x20);
          FUN_0c9e8620(0,&uStack_38,8,0);
          uVar10 = 0x2ce28000;
          FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_3,uStack_38,uStack_34,uStack_30,
                       uStack_2c,uStack_28,uStack_24,puStack_20,in_stack_ffffffe4);
          iVar4 = FUN_0ca42720(puVar5);
          if (iVar4 < 0) goto LAB_0ca56cc4;
          puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
          return puVar5;
        }
        *(uint *)(param_3 - 4) = uVar7 & 0xfffffffe;
        uVar7 = uVar7 & 0xfffffffc;
        iVar4 = param_3 - 8;
        puVar5[7] = puVar5[7] - uVar7;
        puVar2 = (uint *)(iVar4 + uVar7);
        uVar10 = puVar2[1];
        if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
        unaff_r6 = (uint *)(uVar10 << 0x1f);
        if ((int)unaff_r6 < 0) {
          *puVar2 = uVar7;
          puVar2[1] = uVar10 | 2;
        }
        else {
          uVar10 = uVar10 & 0xfffffffc;
          unaff_r6 = (uint *)((int)puVar2 + uVar10);
          if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
          if (*(uint *)((int)puVar2 + uVar10) != uVar10) goto LAB_0ca56cd8;
          uVar8 = puVar2[3];
          if (uVar8 == 0) goto LAB_0ca56d04;
          uVar12 = puVar2[2];
          *(uint *)(uVar8 + 8) = uVar12;
          if (uVar12 != 0) {
            *(uint *)(uVar12 + 0xc) = puVar2[3];
          }
          uVar7 = uVar7 + uVar10;
          *(uint *)(param_3 - 4) = *(uint *)(param_3 - 4) & 3 | uVar7;
          *unaff_r6 = uVar7;
          puVar2 = unaff_r6;
        }
        if (*(int *)(param_3 - 4) << 0x1e < 0) {
          iVar4 = iVar4 - *(uint *)(param_3 - 8);
          uVar10 = *(uint *)(iVar4 + 4);
          unaff_r6 = (uint *)(uVar10 << 0x1f);
          if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
          if (*(uint *)(param_3 - 8) != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
          uVar8 = *(uint *)(iVar4 + 0xc);
          if (uVar8 == 0) goto LAB_0ca56d0c;
          iVar6 = *(int *)(iVar4 + 8);
          *(int *)(uVar8 + 8) = iVar6;
          if (iVar6 != 0) {
            *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar4 + 0xc);
          }
          uVar7 = uVar7 + (uVar10 & 0xfffffffc);
          *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 3 | uVar7;
          *puVar2 = uVar7;
        }
        uVar7 = *(uint *)(iVar4 + 4);
        uVar8 = uVar7 & 0xfffffffc;
        uVar10 = uVar7;
        if (uVar8 < 0x10) goto LAB_0ca56cec;
        uVar10 = uVar7 << 0x1f;
        if ((int)uVar10 < 0) goto LAB_0ca56cf8;
        if (uVar8 < 0x400000) {
          iVar9 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
          iVar6 = iVar9 + 0x2c;
        }
        else {
          iVar6 = 0x14c;
          iVar9 = 0x120;
        }
        uVar10 = iVar9 + (int)puVar5;
        uVar17 = CONCAT44(iVar6 + (int)puVar5,iVar4);
        uVar12 = iVar6 + (int)puVar5;
        uVar1 = *(uint *)(uVar10 + 0x34);
        if (*(uint *)(uVar10 + 0x34) == 0) {
          uVar8 = 0;
          goto LAB_0ca56d14;
        }
        do {
          uVar7 = uVar1;
          uVar10 = *(uint *)(uVar7 + 4);
          if ((uVar10 == 0) || (uVar10 = uVar10 & 0xfffffffc, uVar8 <= uVar10)) {
            *(int *)(uVar12 + 8) = iVar4;
            *(uint *)(iVar4 + 8) = uVar7;
            *(uint *)(iVar4 + 0xc) = uVar12;
            *(int *)(uVar7 + 0xc) = iVar4;
            goto LAB_0ca56be2;
          }
          uVar10 = *(uint *)(uVar7 + 8);
          uVar12 = uVar7;
          uVar1 = uVar10;
        } while (uVar10 != 0);
      }
      *(int *)(uVar7 + 8) = iVar4;
      *(uint *)(iVar4 + 8) = uVar10;
      *(uint *)(iVar4 + 0xc) = uVar7;
LAB_0ca56be2:
      while (puVar2 = (uint *)FUN_0ca42720(puVar5), (int)puVar2 < 0) {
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
        uVar17 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
        iVar4 = (int)uVar17;
        *(int *)(uVar10 + 0x34) = iVar4;
        *(uint *)(iVar4 + 8) = uVar8;
        *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar17 >> 0x20);
      }
    }
    return puVar2;
  }
  puVar5 = *(uint **)(iVar4 + 0x130);
  if (puVar5 != (uint *)0x0) {
    cVar16 = '\0';
    iVar6 = FUN_0ca4ed90(puVar5,param_3);
    if (iVar6 == 0) goto FUN_0ca56d98;
    puVar5 = *(uint **)(iVar4 + 0x130);
    if (puVar5 != (uint *)0x0) {
      puVar5 = (uint *)FUN_0cbb5f4c();
    }
  }
  *(uint *)(iVar4 + 0x130) = param_3;
  *(uint *)(iVar4 + 0x8c) = *(uint *)(iVar4 + 0x8c) | 0x20000;
  return puVar5;
}


