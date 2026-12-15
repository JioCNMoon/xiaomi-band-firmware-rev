// ls_prop_change_battery_cb @ 0xc7f6001  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * ls_prop_change_battery_cb(uint param_1)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint extraout_r2;
  undefined4 extraout_r2_00;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint extraout_r3;
  int extraout_r3_00;
  uint *extraout_r3_01;
  int iVar11;
  uint *unaff_r6;
  uint *puVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  char cVar15;
  char cVar16;
  undefined4 *puVar17;
  undefined8 uVar18;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  undefined4 in_stack_ffffffe4;
  
  *(undefined4 *)(param_1 + 0xc) = 0;
  piVar1 = _DAT_0c7f4fa4;
  puVar8 = (uint *)*_DAT_0c7f4fa4;
  if (puVar8 == (uint *)0x0) {
    puVar8 = (uint *)func_0x0c5f5674(_DAT_0c7f4fa8,0);
    *piVar1 = (int)puVar8;
    uVar10 = _DAT_0c7f4fb8;
    uVar9 = _DAT_0c7f4fb4;
    uVar4 = _DAT_0c7f4fb0;
    if (puVar8 == (uint *)0x0) {
      func_0x0ca4ef40(3,0,_DAT_0c7f4ff8,_DAT_0c7f4ff4);
      puVar8 = (uint *)func_0x0ca4ef40(3,0,_DAT_0c7f4ffc,_DAT_0c7f4ff4);
      return puVar8;
    }
    puVar8[7] = _DAT_0c7f4fac;
    puVar8[8] = uVar4;
    puVar8[9] = uVar9;
    puVar8[10] = uVar10;
    uVar10 = _DAT_0c7f4fc8;
    uVar9 = _DAT_0c7f4fc4;
    uVar4 = _DAT_0c7f4fc0;
    puVar8[0xb] = _DAT_0c7f4fbc;
    puVar8[0xc] = uVar4;
    puVar8[0xd] = uVar9;
    puVar8[0xe] = uVar10;
    uVar10 = _DAT_0c7f4fd8;
    uVar9 = _DAT_0c7f4fd4;
    uVar4 = _DAT_0c7f4fd0;
    puVar8[0xf] = _DAT_0c7f4fcc;
    puVar8[0x10] = uVar4;
    puVar8[0x11] = uVar9;
    puVar8[0x12] = uVar10;
    uVar10 = _DAT_0c7f4fe8;
    uVar9 = _DAT_0c7f4fe4;
    uVar4 = _DAT_0c7f4fe0;
    puVar8[0x13] = _DAT_0c7f4fdc;
    puVar8[0x14] = uVar4;
    puVar8[0x15] = uVar9;
    puVar8[0x16] = uVar10;
  }
  if (puVar8 != (uint *)0x0) {
    puVar2 = puVar8 + 3;
    puVar7 = (uint *)*puVar2;
    puVar12 = (uint *)*puVar7;
    if (puVar7 != puVar2) {
      while ((puVar6 = puVar12, puVar7[3] != param_1 || ((char)puVar7[4] != '\0'))) {
        puVar12 = (uint *)*puVar6;
        puVar7 = puVar6;
        if (puVar6 == puVar2) {
          return puVar8;
        }
      }
      cVar16 = (int)puVar8[5] < 0;
      cVar15 = '\0';
      if (0 < (int)puVar8[5]) {
        puVar7[2] = 0;
        *(undefined1 *)(puVar7 + 4) = 1;
        *(undefined1 *)(puVar8 + 6) = 1;
        return puVar8;
      }
      puVar8 = (uint *)puVar7[1];
      puVar6[1] = (uint)puVar8;
      *puVar8 = *puVar7;
      puVar8 = (uint *)*_DAT_0ca57f9c;
      if (puVar7 == (uint *)0x0) {
        return puVar8;
      }
      puVar17 = (undefined4 *)((int)register0x00000054 + -0x10);
      iVar3 = func_0x0ca57a5c();
      if (iVar3 == 0) {
        uVar14 = 0xca56dc5;
        uVar18 = func_0x0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar3 = (int)((ulonglong)uVar18 >> 0x20);
        puVar2 = (uint *)uVar18;
        if (cVar16 != cVar15) goto code_r0x0ca56e66;
        puVar13 = &uStack_28;
        puVar12 = (uint *)(puVar2[1] & 0xfffffffc);
        puStack_24 = puVar7;
        puStack_20 = puVar8;
        if ((puVar2[1] & 1) == 0) {
          if ((uint *)0xf < puVar12) {
            puVar7 = (uint *)puVar2[3];
            puVar8 = (uint *)puVar7[2];
            if (puVar8 != puVar2) goto LAB_0ca56e2e;
            puVar7 = (uint *)puVar7[1];
            if (puVar12 < (uint *)((uint)puVar7 & 0xfffffffc)) goto LAB_0ca56e36;
            puVar7 = (uint *)puVar8[2];
            if (puVar7 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar3 = (int)((ulonglong)uVar18 >> 0x20);
            *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + (int)puVar12;
            *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
            puVar8 = *(uint **)((int)uVar18 + 4);
            if (*(uint **)(iVar3 + 0xc) < puVar8) {
              *(uint **)(iVar3 + 0xc) = puVar12;
            }
            return puVar8;
          }
          func_0x0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if ((uint *)0x7 < puVar12) {
          puVar8 = (uint *)(*(int *)(iVar3 + 8) + 1);
          *(uint **)(iVar3 + 8) = puVar8;
          *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + (int)puVar12;
          return puVar8;
        }
        do {
          func_0x0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          func_0x0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar18 = func_0x0ca3dfe4(0x2ccfdb94,0x4c);
          puVar12 = extraout_r3_01;
LAB_0ca56e3e:
          unaff_r6 = (uint *)puVar7[3];
          cVar16 = SBORROW4((int)unaff_r6,(int)puVar8);
          if (unaff_r6 == puVar8) {
            if (puVar7[1] < 4) goto LAB_0ca56e04;
            puVar7 = (uint *)(puVar7[1] & 0xfffffffc);
            cVar16 = SBORROW4((int)puVar7,(int)puVar12);
            if (puVar12 <= puVar7) goto LAB_0ca56e04;
            func_0x0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar15 = '\0';
          uVar14 = 0xca56e63;
          uVar18 = func_0x0ca3dfe4(0x2ccfdb94);
          puVar17 = puVar13;
          if (cVar15 != cVar16) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar3 = (int)((ulonglong)uVar18 >> 0x20);
          puVar2 = (uint *)uVar18;
          *(undefined4 *)((int)puVar17 + -4) = uVar14;
          *(undefined4 **)((int)puVar17 + -8) = puVar17;
          *(uint **)((int)puVar17 + -0xc) = unaff_r6;
          *(uint **)((int)puVar17 + -0x10) = puVar8;
          *(uint **)((int)puVar17 + -0x14) = puVar7;
          puVar13 = (undefined4 *)((int)puVar17 + -0x50);
          *(undefined4 *)((int)puVar17 + -0x4c) = 0;
          *(undefined4 *)((int)puVar17 + -0x48) = 0;
          *(undefined4 *)((int)puVar17 + -0x44) = 0;
          *(undefined4 *)((int)puVar17 + -0x40) = 0;
          *(undefined4 *)((int)puVar17 + -0x3c) = 0;
          *(undefined4 *)((int)puVar17 + -0x38) = 0;
          *(undefined4 *)((int)puVar17 + -0x50) = 0;
          func_0x0ca56f38(iVar3);
          func_0x0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)puVar17 + -0x50));
          iVar5 = *(int *)(iVar3 + 0x14);
          *(int *)((int)puVar17 + -0x40) = *(int *)((int)puVar17 + -0x40) + 0x170;
          iVar11 = *(int *)(iVar3 + 0x18);
          uVar14 = *(undefined4 *)(iVar3 + 0x164);
          *(int *)((int)puVar17 + -0x50) = iVar5 + 0x170;
          *(int *)((int)puVar17 + -0x38) = iVar11 + 0x170;
          func_0x0ca56148((undefined1 *)((int)puVar17 + -0x34),uVar14);
          iVar3 = *(int *)((int)puVar17 + -0x40) + *(int *)((int)puVar17 + -0x3c);
          cVar16 = SBORROW4(iVar3,*(int *)((int)puVar17 + -0x50));
          *(int *)((int)puVar17 + -0x40) =
               *(int *)((int)puVar17 + -0x40) - *(int *)((int)puVar17 + -0x20);
          *(int *)((int)puVar17 + -0x3c) =
               *(int *)((int)puVar17 + -0x20) + *(int *)((int)puVar17 + -0x3c);
          if (iVar3 == *(int *)((int)puVar17 + -0x50)) {
            uVar4 = *(uint *)((int)puVar17 + -0x4c);
            uVar9 = *(uint *)((int)puVar17 + -0x48);
            uVar10 = *(uint *)((int)puVar17 + -0x44);
            *puVar2 = *(uint *)((int)puVar17 + -0x50);
            puVar2[1] = uVar4;
            puVar2[2] = uVar9;
            puVar2[3] = uVar10;
            uVar4 = *(uint *)((int)puVar17 + -0x3c);
            uVar9 = *(uint *)((int)puVar17 + -0x38);
            puVar2[4] = *(uint *)((int)puVar17 + -0x40);
            puVar2[5] = uVar4;
            puVar2[6] = uVar9;
            return puVar2;
          }
          uVar14 = func_0x0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar7 = (uint *)0x0;
          puVar8 = (uint *)0x0;
          if (cVar16 == '\0') {
            *(undefined4 *)((int)puVar17 + -0x54) = 0xca56ef3;
            *(undefined1 **)((int)puVar17 + -0x58) = (undefined1 *)((int)puVar17 + -0x50);
            *(undefined4 *)((int)puVar17 + -0x5c) = 0;
            func_0x0ca5553c(uVar14,(undefined1 *)((int)puVar17 + -0x7c));
            *(undefined4 *)((int)puVar17 + -0x88) = *(undefined4 *)((int)puVar17 + -0x6c);
            *(undefined4 *)((int)puVar17 + -0x8c) = *(undefined4 *)((int)puVar17 + -0x78);
            *(undefined4 *)((int)puVar17 + -0x90) = *(undefined4 *)((int)puVar17 + -0x74);
            *(undefined4 *)((int)puVar17 + -0x94) = *(undefined4 *)((int)puVar17 + -0x7c);
            *(undefined4 *)((int)puVar17 + -0x98) = *(undefined4 *)((int)puVar17 + -0x70);
            puVar8 = (uint *)func_0x0ca4ef40(0x1804,0,_DAT_0ca56f34,_DAT_0ca56f30);
            return puVar8;
          }
        } while( true );
      }
      if ((puVar8[0x59] == 0) || (puVar2 = (uint *)func_0x0ca55ee0(), (int)puVar2 < 0)) {
        iVar3 = func_0x0ca42594(puVar8);
        if (iVar3 < 0) {
          puVar2 = (uint *)func_0x0ca3dfe4(_DAT_0ca56d28,0x8e,0);
          uVar9 = extraout_r2;
          uVar4 = extraout_r3;
LAB_0ca56ca6:
          *(uint **)(uVar9 + 8) = puVar2;
          puVar2[2] = uVar4;
          puVar2[3] = uVar9;
        }
        else {
          func_0x0ca5690c(puVar8,puVar7);
          uVar4 = puVar7[-1];
          unaff_r6 = (uint *)(uVar4 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            func_0x0c9e8620(0,&uStack_38,8,0);
            func_0x0c9ef2d8(0x1800,0,_DAT_0ca56d20,_DAT_0ca56d1c,puVar7,uStack_38,uStack_34,
                            uStack_30,uStack_2c,uStack_28,puStack_24,puStack_20,in_stack_ffffffe4);
            iVar3 = func_0x0ca42720(puVar8);
            if (iVar3 < 0) goto LAB_0ca56cc4;
            puVar8 = (uint *)func_0x0ca3dfe4(_DAT_0ca56d28,0xae,_DAT_0ca56d24);
            return puVar8;
          }
          puVar7[-1] = uVar4 & 0xfffffffe;
          uVar4 = uVar4 & 0xfffffffc;
          puVar2 = puVar7 + -2;
          puVar8[7] = puVar8[7] - uVar4;
          puVar12 = (uint *)((int)puVar2 + uVar4);
          uVar9 = puVar12[1];
          if ((int)(uVar9 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar9 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar12 = uVar4;
            puVar12[1] = uVar9 | 2;
          }
          else {
            uVar9 = uVar9 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar12 + uVar9);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar12 + uVar9) != uVar9) goto LAB_0ca56cd8;
            if (puVar12[3] == 0) goto LAB_0ca56d04;
            uVar10 = puVar12[2];
            *(uint *)(puVar12[3] + 8) = uVar10;
            if (uVar10 != 0) {
              *(uint *)(uVar10 + 0xc) = puVar12[3];
            }
            uVar4 = uVar4 + uVar9;
            puVar7[-1] = puVar7[-1] & 3 | uVar4;
            *unaff_r6 = uVar4;
            puVar12 = unaff_r6;
          }
          if ((int)(puVar7[-1] << 0x1e) < 0) {
            puVar2 = (uint *)((int)puVar2 - puVar7[-2]);
            unaff_r6 = (uint *)(puVar2[1] << 0x1f);
            uVar9 = puVar2[1] & 0xfffffffc;
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (puVar7[-2] != uVar9) goto LAB_0ca56ce2;
            if (puVar2[3] == 0) goto LAB_0ca56d0c;
            uVar10 = puVar2[2];
            *(uint *)(puVar2[3] + 8) = uVar10;
            if (uVar10 != 0) {
              *(uint *)(uVar10 + 0xc) = puVar2[3];
            }
            uVar4 = uVar4 + uVar9;
            puVar2[1] = puVar2[1] & 3 | uVar4;
            *puVar12 = uVar4;
          }
          uVar4 = puVar2[1];
          uVar10 = uVar4 & 0xfffffffc;
          if (uVar10 < 0x10) goto LAB_0ca56cec;
          if ((int)(uVar4 << 0x1f) < 0) goto LAB_0ca56cf8;
          if (uVar10 < 0x400000) {
            iVar3 = (0x1f - LZCOUNT(uVar4 >> 4)) * 0x10;
            iVar5 = iVar3 + 0x2c;
          }
          else {
            iVar5 = 0x14c;
            iVar3 = 0x120;
          }
          iVar3 = iVar3 + (int)puVar8;
          uVar18 = CONCAT44(iVar5 + (int)puVar8,puVar2);
          uVar4 = iVar5 + (int)puVar8;
          uVar9 = *(uint *)(iVar3 + 0x34);
          if (*(uint *)(iVar3 + 0x34) == 0) {
            uVar14 = 0;
            goto LAB_0ca56d14;
          }
          for (; (*(uint *)(uVar9 + 4) != 0 && ((*(uint *)(uVar9 + 4) & 0xfffffffc) < uVar10));
              uVar9 = *(uint *)(uVar9 + 8)) {
            uVar4 = 0;
            if (*(uint *)(uVar9 + 8) == 0) goto LAB_0ca56ca6;
            uVar4 = uVar9;
          }
          *(uint **)(uVar4 + 8) = puVar2;
          puVar2[2] = uVar9;
          puVar2[3] = uVar4;
          *(uint **)(uVar9 + 0xc) = puVar2;
        }
        while (puVar2 = (uint *)func_0x0ca42720(puVar8), (int)puVar2 < 0) {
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
          iVar3 = extraout_r3_00;
LAB_0ca56d14:
          iVar5 = (int)uVar18;
          *(int *)(iVar3 + 0x34) = iVar5;
          *(undefined4 *)(iVar5 + 8) = uVar14;
          *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar18 >> 0x20);
        }
      }
      return puVar2;
    }
  }
  return puVar8;
}


