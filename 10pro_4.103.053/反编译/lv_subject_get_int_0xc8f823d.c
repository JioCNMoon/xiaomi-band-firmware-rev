// lv_subject_get_int @ 0xc8f823d  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * lv_subject_get_int(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int extraout_r2;
  undefined4 extraout_r2_00;
  uint uVar8;
  int iVar9;
  undefined4 extraout_r3;
  int extraout_r3_00;
  uint extraout_r3_01;
  undefined4 uVar10;
  undefined4 uVar11;
  uint *unaff_r6;
  undefined4 *puVar12;
  uint uVar13;
  undefined4 uVar14;
  char cVar15;
  char cVar16;
  undefined4 *puVar17;
  undefined8 uVar18;
  undefined1 auStack_4c0 [4];
  undefined4 uStack_4bc;
  uint uStack_4b8;
  undefined1 uStack_4b4;
  undefined4 uStack_4b0;
  uint uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  uint *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint uStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  
  uVar14 = _DAT_0c8f8340;
  uVar10 = param_1[4];
  uVar11 = param_1[3];
  func_0x0ca4ef40(6,0,_DAT_0c8f8328,_DAT_0c8f8324,_DAT_0c8f8340,uVar11,uVar10);
  func_0x0c596e18(&uStack_4bc,0,0x4a4);
  uStack_4bc = *param_1;
  puStack_20 = (uint *)param_1[0x126];
  uStack_4b4 = 0x3e;
  uVar1 = func_0x0ca57f5c(1,0x40);
  if (uVar1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c8f833c,_DAT_0c8f8324,uVar14,uVar11,uVar10);
    uStack_4b0 = 0xffffffff;
    uStack_4b8 = uVar1;
    puVar3 = (uint *)func_0x0c8f7fd8(&uStack_4bc);
  }
  else {
    uVar6 = uVar1;
    func_0x0ca4ef40(6,0,_DAT_0c8f832c,_DAT_0c8f8324,uVar14,uVar1,uVar10);
    iVar2 = func_0x0ca57f5c(1,0x4a0);
    if (iVar2 == 0) {
      func_0x0ca4ef40(3,0,_DAT_0c8f833c,_DAT_0c8f8324,uVar14,uVar6);
      cVar16 = SCARRY4((int)auStack_4c0,4);
      cVar15 = (int)&uStack_4bc < 0;
      uStack_4b0 = 0xffffffff;
      uStack_4b8 = iVar2;
      func_0x0c8f7fd8();
      puVar3 = (uint *)*_DAT_0ca57f9c;
      if (uVar1 == 0) {
        return puVar3;
      }
      puVar17 = (undefined4 *)((int)register0x00000054 + -0x10);
      iVar2 = func_0x0ca57a5c();
      if (iVar2 == 0) {
        uVar14 = 0xca56dc5;
        uVar18 = func_0x0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar2 = (int)((ulonglong)uVar18 >> 0x20);
        puVar4 = (uint *)uVar18;
        if (cVar15 != cVar16) goto code_r0x0ca56e66;
        puVar12 = &uStack_28;
        uVar6 = puVar4[1] & 0xfffffffc;
        uStack_24 = uVar1;
        puStack_20 = puVar3;
        if ((puVar4[1] & 1) == 0) {
          if (0xf < uVar6) {
            uVar1 = puVar4[3];
            puVar3 = *(uint **)(uVar1 + 8);
            if (puVar3 != puVar4) goto LAB_0ca56e2e;
            uVar1 = *(uint *)(uVar1 + 4);
            if (uVar6 < (uVar1 & 0xfffffffc)) goto LAB_0ca56e36;
            uVar1 = puVar3[2];
            if (uVar1 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar2 = (int)((ulonglong)uVar18 >> 0x20);
            *(uint *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + uVar6;
            *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
            puVar3 = *(uint **)((int)uVar18 + 4);
            if (*(uint **)(iVar2 + 0xc) < puVar3) {
              *(uint *)(iVar2 + 0xc) = uVar6;
            }
            return puVar3;
          }
          func_0x0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if (7 < uVar6) {
          puVar3 = (uint *)(*(int *)(iVar2 + 8) + 1);
          *(uint **)(iVar2 + 8) = puVar3;
          *(uint *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + uVar6;
          return puVar3;
        }
        do {
          func_0x0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          func_0x0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar18 = func_0x0ca3dfe4(0x2ccfdb94,0x4c);
          uVar6 = extraout_r3_01;
LAB_0ca56e3e:
          unaff_r6 = *(uint **)(uVar1 + 0xc);
          cVar15 = SBORROW4((int)unaff_r6,(int)puVar3);
          if (unaff_r6 == puVar3) {
            if (*(uint *)(uVar1 + 4) < 4) goto LAB_0ca56e04;
            uVar1 = *(uint *)(uVar1 + 4) & 0xfffffffc;
            cVar15 = SBORROW4(uVar1,uVar6);
            if (uVar6 <= uVar1) goto LAB_0ca56e04;
            func_0x0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar16 = '\0';
          uVar14 = 0xca56e63;
          uVar18 = func_0x0ca3dfe4(0x2ccfdb94);
          puVar17 = puVar12;
          if (cVar16 != cVar15) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar2 = (int)((ulonglong)uVar18 >> 0x20);
          puVar4 = (uint *)uVar18;
          *(undefined4 *)((int)puVar17 + -4) = uVar14;
          *(undefined4 **)((int)puVar17 + -8) = puVar17;
          *(uint **)((int)puVar17 + -0xc) = unaff_r6;
          *(uint **)((int)puVar17 + -0x10) = puVar3;
          *(uint *)((int)puVar17 + -0x14) = uVar1;
          puVar12 = (undefined4 *)((int)puVar17 + -0x50);
          *(undefined4 *)((int)puVar17 + -0x4c) = 0;
          *(undefined4 *)((int)puVar17 + -0x48) = 0;
          *(undefined4 *)((int)puVar17 + -0x44) = 0;
          *(undefined4 *)((int)puVar17 + -0x40) = 0;
          *(undefined4 *)((int)puVar17 + -0x3c) = 0;
          *(undefined4 *)((int)puVar17 + -0x38) = 0;
          *(undefined4 *)((int)puVar17 + -0x50) = 0;
          func_0x0ca56f38(iVar2);
          func_0x0ca572b0(iVar2,0xca56dc9,(undefined1 *)((int)puVar17 + -0x50));
          iVar5 = *(int *)(iVar2 + 0x14);
          *(int *)((int)puVar17 + -0x40) = *(int *)((int)puVar17 + -0x40) + 0x170;
          iVar9 = *(int *)(iVar2 + 0x18);
          uVar14 = *(undefined4 *)(iVar2 + 0x164);
          *(int *)((int)puVar17 + -0x50) = iVar5 + 0x170;
          *(int *)((int)puVar17 + -0x38) = iVar9 + 0x170;
          func_0x0ca56148((undefined1 *)((int)puVar17 + -0x34),uVar14);
          iVar2 = *(int *)((int)puVar17 + -0x40) + *(int *)((int)puVar17 + -0x3c);
          cVar15 = SBORROW4(iVar2,*(int *)((int)puVar17 + -0x50));
          *(int *)((int)puVar17 + -0x40) =
               *(int *)((int)puVar17 + -0x40) - *(int *)((int)puVar17 + -0x20);
          *(int *)((int)puVar17 + -0x3c) =
               *(int *)((int)puVar17 + -0x20) + *(int *)((int)puVar17 + -0x3c);
          if (iVar2 == *(int *)((int)puVar17 + -0x50)) {
            uVar1 = *(uint *)((int)puVar17 + -0x4c);
            uVar6 = *(uint *)((int)puVar17 + -0x48);
            uVar8 = *(uint *)((int)puVar17 + -0x44);
            *puVar4 = *(uint *)((int)puVar17 + -0x50);
            puVar4[1] = uVar1;
            puVar4[2] = uVar6;
            puVar4[3] = uVar8;
            uVar1 = *(uint *)((int)puVar17 + -0x3c);
            uVar6 = *(uint *)((int)puVar17 + -0x38);
            puVar4[4] = *(uint *)((int)puVar17 + -0x40);
            puVar4[5] = uVar1;
            puVar4[6] = uVar6;
            return puVar4;
          }
          uVar14 = func_0x0ca3dfe4(0x2ccfdb94,0x9a,0);
          uVar1 = 0;
          puVar3 = (uint *)0x0;
          if (cVar15 == '\0') {
            *(undefined4 *)((int)puVar17 + -0x54) = 0xca56ef3;
            *(undefined1 **)((int)puVar17 + -0x58) = (undefined1 *)((int)puVar17 + -0x50);
            *(undefined4 *)((int)puVar17 + -0x5c) = 0;
            func_0x0ca5553c(uVar14,(undefined1 *)((int)puVar17 + -0x7c));
            *(undefined4 *)((int)puVar17 + -0x88) = *(undefined4 *)((int)puVar17 + -0x6c);
            *(undefined4 *)((int)puVar17 + -0x8c) = *(undefined4 *)((int)puVar17 + -0x78);
            *(undefined4 *)((int)puVar17 + -0x90) = *(undefined4 *)((int)puVar17 + -0x74);
            *(undefined4 *)((int)puVar17 + -0x94) = *(undefined4 *)((int)puVar17 + -0x7c);
            *(undefined4 *)((int)puVar17 + -0x98) = *(undefined4 *)((int)puVar17 + -0x70);
            puVar3 = (uint *)func_0x0ca4ef40(0x1804,0,_DAT_0ca56f34,_DAT_0ca56f30);
            return puVar3;
          }
        } while( true );
      }
      if ((puVar3[0x59] == 0) || (puVar4 = (uint *)func_0x0ca55ee0(), (int)puVar4 < 0)) {
        iVar2 = func_0x0ca42594(puVar3);
        if (iVar2 < 0) {
          iVar5 = func_0x0ca3dfe4(_DAT_0ca56d28,0x8e,0);
          iVar2 = extraout_r2;
          uVar14 = extraout_r3;
LAB_0ca56ca6:
          *(int *)(iVar2 + 8) = iVar5;
          *(undefined4 *)(iVar5 + 8) = uVar14;
          *(int *)(iVar5 + 0xc) = iVar2;
        }
        else {
          func_0x0ca5690c(puVar3,uVar1);
          uVar6 = *(uint *)(uVar1 - 4);
          unaff_r6 = (uint *)(uVar6 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            func_0x0c9e8620(0,&uStack_38,8,0);
            uStack_40 = uStack_1c;
            puStack_44 = puStack_20;
            uStack_48 = uStack_24;
            uStack_4c = uStack_28;
            uStack_50 = uStack_2c;
            uStack_54 = uStack_30;
            uStack_58 = uStack_34;
            uStack_5c = uStack_38;
            uStack_60 = uVar1;
            func_0x0c9ef2d8(0x1800,0,_DAT_0ca56d20,_DAT_0ca56d1c);
            iVar2 = func_0x0ca42720(puVar3);
            if (iVar2 < 0) goto LAB_0ca56cc4;
            puVar3 = (uint *)func_0x0ca3dfe4(_DAT_0ca56d28,0xae,_DAT_0ca56d24);
            return puVar3;
          }
          *(uint *)(uVar1 - 4) = uVar6 & 0xfffffffe;
          uVar6 = uVar6 & 0xfffffffc;
          iVar5 = uVar1 - 8;
          puVar3[7] = puVar3[7] - uVar6;
          puVar4 = (uint *)(iVar5 + uVar6);
          uVar8 = puVar4[1];
          if ((int)(uVar8 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar8 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar4 = uVar6;
            puVar4[1] = uVar8 | 2;
          }
          else {
            uVar8 = uVar8 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar4 + uVar8);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar4 + uVar8) != uVar8) goto LAB_0ca56cd8;
            if (puVar4[3] == 0) goto LAB_0ca56d04;
            uVar13 = puVar4[2];
            *(uint *)(puVar4[3] + 8) = uVar13;
            if (uVar13 != 0) {
              *(uint *)(uVar13 + 0xc) = puVar4[3];
            }
            uVar6 = uVar6 + uVar8;
            *(uint *)(uVar1 - 4) = *(uint *)(uVar1 - 4) & 3 | uVar6;
            *unaff_r6 = uVar6;
            puVar4 = unaff_r6;
          }
          if (*(int *)(uVar1 - 4) << 0x1e < 0) {
            iVar5 = iVar5 - *(uint *)(uVar1 - 8);
            unaff_r6 = (uint *)(*(uint *)(iVar5 + 4) << 0x1f);
            uVar8 = *(uint *)(iVar5 + 4) & 0xfffffffc;
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (*(uint *)(uVar1 - 8) != uVar8) goto LAB_0ca56ce2;
            if (*(int *)(iVar5 + 0xc) == 0) goto LAB_0ca56d0c;
            iVar2 = *(int *)(iVar5 + 8);
            *(int *)(*(int *)(iVar5 + 0xc) + 8) = iVar2;
            if (iVar2 != 0) {
              *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
            }
            uVar6 = uVar6 + uVar8;
            *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) & 3 | uVar6;
            *puVar4 = uVar6;
          }
          uVar1 = *(uint *)(iVar5 + 4);
          uVar6 = uVar1 & 0xfffffffc;
          if (uVar6 < 0x10) goto LAB_0ca56cec;
          if ((int)(uVar1 << 0x1f) < 0) goto LAB_0ca56cf8;
          if (uVar6 < 0x400000) {
            iVar9 = (0x1f - LZCOUNT(uVar1 >> 4)) * 0x10;
            iVar2 = iVar9 + 0x2c;
          }
          else {
            iVar2 = 0x14c;
            iVar9 = 0x120;
          }
          iVar9 = iVar9 + (int)puVar3;
          uVar18 = CONCAT44(iVar2 + (int)puVar3,iVar5);
          iVar7 = iVar2 + (int)puVar3;
          iVar2 = *(int *)(iVar9 + 0x34);
          if (*(int *)(iVar9 + 0x34) == 0) {
            uVar14 = 0;
            goto LAB_0ca56d14;
          }
          while ((*(uint *)(iVar2 + 4) != 0 && ((*(uint *)(iVar2 + 4) & 0xfffffffc) < uVar6))) {
            uVar14 = 0;
            if (*(int *)(iVar2 + 8) == 0) goto LAB_0ca56ca6;
            iVar7 = iVar2;
            iVar2 = *(int *)(iVar2 + 8);
          }
          *(int *)(iVar7 + 8) = iVar5;
          *(int *)(iVar5 + 8) = iVar2;
          *(int *)(iVar5 + 0xc) = iVar7;
          *(int *)(iVar2 + 0xc) = iVar5;
        }
        while (puVar4 = (uint *)func_0x0ca42720(puVar3), (int)puVar4 < 0) {
          func_0x0ca3dfe4(_DAT_0ca56d28,0x105,0);
LAB_0ca56cc4:
          func_0x0ca3dfe4(_DAT_0ca56d28,0xad,unaff_r6);
LAB_0ca56cce:
          func_0x0ca3dfe4(_DAT_0ca56d28,0xbc,0);
LAB_0ca56cd8:
          func_0x0ca3dfe4(_DAT_0ca56d28,200,0);
LAB_0ca56ce2:
          func_0x0ca3dfe4(_DAT_0ca56d28,0xec,0);
LAB_0ca56cec:
          func_0x0ca3dfe4(_DAT_0ca56d2c,0x169,0);
LAB_0ca56cf8:
          func_0x0ca3dfe4(_DAT_0ca56d2c,0x16a,0);
LAB_0ca56d04:
          func_0x0ca3dfe4(_DAT_0ca56d28,0xcf);
LAB_0ca56d0c:
          uVar18 = func_0x0ca3dfe4(_DAT_0ca56d28,0xf2);
          uVar14 = extraout_r2_00;
          iVar9 = extraout_r3_00;
LAB_0ca56d14:
          iVar2 = (int)uVar18;
          *(int *)(iVar9 + 0x34) = iVar2;
          *(undefined4 *)(iVar2 + 8) = uVar14;
          *(int *)(iVar2 + 0xc) = (int)((ulonglong)uVar18 >> 0x20);
        }
      }
      return puVar4;
    }
    func_0x0c595e30(iVar2,param_1,0x4a0);
    func_0x0c27abf4(uVar1,iVar2);
    puVar3 = (uint *)func_0x0c27e734(*_DAT_0c8f8330,uVar1,_DAT_0c8f8338,_DAT_0c8f8334);
  }
  return puVar3;
}


