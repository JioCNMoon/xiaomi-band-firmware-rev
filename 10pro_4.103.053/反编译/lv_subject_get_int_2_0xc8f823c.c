// lv_subject_get_int_2 @ 0xc8f823c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * lv_subject_get_int_2(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint *unaff_r6;
  uint *puVar13;
  uint uVar14;
  char cVar15;
  char cVar16;
  undefined8 uVar17;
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
  uint uStack_4c;
  uint uStack_48;
  uint *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  
  uVar11 = param_1[4];
  uVar12 = param_1[3];
  FUN_0ca4ef40(6,0,0x2ccd4bb0,0x2ccd4a54,0x2ce04100,uVar12,uVar11);
  func_0x0c596e18(&uStack_4bc,0,0x4a4);
  uStack_4bc = *param_1;
  puStack_20 = (uint *)param_1[0x126];
  uStack_4b4 = 0x3e;
  uVar1 = ps_record_2(1,0x40);
  if (uVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc8baf8,0x2ccd4a54,0x2ce04100,uVar12,uVar11);
    uStack_4b0 = 0xffffffff;
    uStack_4b8 = uVar1;
    puVar3 = (uint *)FUN_0c8f7fd8(&uStack_4bc);
  }
  else {
    uVar10 = uVar1;
    FUN_0ca4ef40(6,0,0x2ccd4bd0,0x2ccd4a54,0x2ce04100,uVar1,uVar11);
    iVar2 = ps_record_2(1,0x4a0);
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc8baf8,0x2ccd4a54,0x2ce04100,uVar10);
      cVar16 = SCARRY4((int)auStack_4c0,4);
      cVar15 = (int)&uStack_4bc < 0;
      uStack_4b0 = 0xffffffff;
      uStack_4b8 = iVar2;
      FUN_0c8f7fd8();
      puVar3 = puRam20133f48;
      uVar10 = 0x20133f48;
      if (uVar1 == 0) {
        return puRam20133f48;
      }
      puVar4 = (uint *)&stack0xfffffff0;
      iVar2 = FUN_0ca57a5c();
      if (iVar2 == 0) {
        uVar11 = 0xca56dc5;
        uVar17 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar2 = (int)((ulonglong)uVar17 >> 0x20);
        puVar5 = (uint *)uVar17;
        if (cVar15 != cVar16) goto code_r0x0ca56e66;
        puStack_20 = puVar3;
        puVar13 = &uStack_28;
        uVar6 = puVar5[1] & 0xfffffffc;
        uStack_28 = uVar10;
        uStack_24 = uVar1;
        if ((puVar5[1] & 1) == 0) {
          if (0xf < uVar6) {
            uVar1 = puVar5[3];
            puVar3 = *(uint **)(uVar1 + 8);
            if (puVar3 != puVar5) goto LAB_0ca56e2e;
            uVar1 = *(uint *)(uVar1 + 4);
            if (uVar6 < (uVar1 & 0xfffffffc)) goto LAB_0ca56e36;
            uVar1 = puVar3[2];
            if (uVar1 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar2 = (int)((ulonglong)uVar17 >> 0x20);
            *(uint *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + uVar6;
            *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
            puVar3 = *(uint **)((int)uVar17 + 4);
            if (*(uint **)(iVar2 + 0xc) < puVar3) {
              *(uint *)(iVar2 + 0xc) = uVar6;
            }
            return puVar3;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if (7 < uVar6) {
          puVar3 = (uint *)(*(int *)(iVar2 + 8) + 1);
          *(uint **)(iVar2 + 8) = puVar3;
          *(uint *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + uVar6;
          return puVar3;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = *(uint **)(uVar1 + 0xc);
          cVar15 = SBORROW4((int)unaff_r6,(int)puVar3);
          if (unaff_r6 == puVar3) {
            if (*(uint *)(uVar1 + 4) < 4) goto LAB_0ca56e04;
            uVar1 = *(uint *)(uVar1 + 4) & 0xfffffffc;
            cVar15 = SBORROW4(uVar1,uVar6);
            if (uVar6 <= uVar1) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar16 = '\0';
          uVar11 = 0xca56e63;
          uVar17 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar4 = puVar13;
          if (cVar16 != cVar15) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar2 = (int)((ulonglong)uVar17 >> 0x20);
          puVar5 = (uint *)uVar17;
          *(undefined4 *)((int)puVar4 + -4) = uVar11;
          *(uint **)((int)puVar4 + -8) = puVar4;
          *(uint **)((int)puVar4 + -0xc) = unaff_r6;
          *(uint **)((int)puVar4 + -0x10) = puVar3;
          *(uint *)((int)puVar4 + -0x14) = uVar1;
          puVar13 = (uint *)((int)puVar4 + -0x50);
          *(undefined4 *)((int)puVar4 + -0x4c) = 0;
          *(undefined4 *)((int)puVar4 + -0x48) = 0;
          *(undefined4 *)((int)puVar4 + -0x44) = 0;
          *(undefined4 *)((int)puVar4 + -0x40) = 0;
          *(undefined4 *)((int)puVar4 + -0x3c) = 0;
          *(undefined4 *)((int)puVar4 + -0x38) = 0;
          *(undefined4 *)((int)puVar4 + -0x50) = 0;
          FUN_0ca56f38(iVar2);
          FUN_0ca572b0(iVar2,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
          iVar8 = *(int *)(iVar2 + 0x14);
          *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
          iVar9 = *(int *)(iVar2 + 0x18);
          uVar11 = *(undefined4 *)(iVar2 + 0x164);
          *(int *)((int)puVar4 + -0x50) = iVar8 + 0x170;
          *(int *)((int)puVar4 + -0x38) = iVar9 + 0x170;
          FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar11);
          uVar6 = *(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c);
          cVar15 = SBORROW4(uVar6,*(uint *)((int)puVar4 + -0x50));
          *(int *)((int)puVar4 + -0x40) =
               *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
          *(int *)((int)puVar4 + -0x3c) =
               *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
          if (uVar6 == *(uint *)((int)puVar4 + -0x50)) {
            uVar1 = *(uint *)((int)puVar4 + -0x4c);
            uVar10 = *(uint *)((int)puVar4 + -0x48);
            uVar6 = *(uint *)((int)puVar4 + -0x44);
            *puVar5 = *(uint *)((int)puVar4 + -0x50);
            puVar5[1] = uVar1;
            puVar5[2] = uVar10;
            puVar5[3] = uVar6;
            uVar1 = *(uint *)((int)puVar4 + -0x3c);
            uVar10 = *(uint *)((int)puVar4 + -0x38);
            puVar5[4] = *(uint *)((int)puVar4 + -0x40);
            puVar5[5] = uVar1;
            puVar5[6] = uVar10;
            return puVar5;
          }
          uVar12 = 0xca56ef3;
          uVar11 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar3 = (uint *)0x0;
          uVar1 = 0;
          if (cVar15 == '\0') {
            *(undefined4 *)((int)puVar4 + -0x54) = uVar12;
            *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
            *(undefined4 *)((int)puVar4 + -0x5c) = 0;
            FUN_0ca5553c(uVar11,(undefined1 *)((int)puVar4 + -0x7c));
            *(undefined4 *)((int)puVar4 + -0x88) = *(undefined4 *)((int)puVar4 + -0x6c);
            *(undefined4 *)((int)puVar4 + -0x8c) = *(undefined4 *)((int)puVar4 + -0x78);
            *(undefined4 *)((int)puVar4 + -0x90) = *(undefined4 *)((int)puVar4 + -0x74);
            *(undefined4 *)((int)puVar4 + -0x94) = *(undefined4 *)((int)puVar4 + -0x7c);
            *(undefined4 *)((int)puVar4 + -0x98) = *(undefined4 *)((int)puVar4 + -0x70);
            puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar3;
          }
        } while( true );
      }
      if ((puVar3[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
        iVar2 = FUN_0ca42594(puVar3);
        if (iVar2 < 0) {
          uVar1 = 0;
          iVar2 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar3,uVar1);
          uVar6 = *(uint *)(uVar1 - 4);
          unaff_r6 = (uint *)(uVar6 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uStack_40 = uStack_1c;
            puStack_44 = puStack_20;
            uVar10 = 0x2ce28000;
            uStack_48 = uStack_24;
            uStack_4c = uStack_28;
            uStack_50 = uStack_2c;
            uStack_54 = uStack_30;
            uStack_58 = uStack_34;
            uStack_5c = uStack_38;
            uStack_60 = uVar1;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
            iVar2 = FUN_0ca42720(puVar3);
            if (iVar2 < 0) goto LAB_0ca56cc4;
            puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar3;
          }
          *(uint *)(uVar1 - 4) = uVar6 & 0xfffffffe;
          uVar6 = uVar6 & 0xfffffffc;
          iVar2 = uVar1 - 8;
          puVar3[7] = puVar3[7] - uVar6;
          puVar4 = (uint *)(iVar2 + uVar6);
          uVar10 = puVar4[1];
          if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar10 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar4 = uVar6;
            puVar4[1] = uVar10 | 2;
          }
          else {
            uVar10 = uVar10 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar4 + uVar10);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar4 + uVar10) != uVar10) goto LAB_0ca56cd8;
            uVar7 = puVar4[3];
            if (uVar7 == 0) goto LAB_0ca56d04;
            uVar14 = puVar4[2];
            *(uint *)(uVar7 + 8) = uVar14;
            if (uVar14 != 0) {
              *(uint *)(uVar14 + 0xc) = puVar4[3];
            }
            uVar6 = uVar6 + uVar10;
            *(uint *)(uVar1 - 4) = *(uint *)(uVar1 - 4) & 3 | uVar6;
            *unaff_r6 = uVar6;
            puVar4 = unaff_r6;
          }
          if (*(int *)(uVar1 - 4) << 0x1e < 0) {
            iVar2 = iVar2 - *(uint *)(uVar1 - 8);
            uVar10 = *(uint *)(iVar2 + 4);
            unaff_r6 = (uint *)(uVar10 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (*(uint *)(uVar1 - 8) != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar7 = *(uint *)(iVar2 + 0xc);
            if (uVar7 == 0) goto LAB_0ca56d0c;
            iVar8 = *(int *)(iVar2 + 8);
            *(int *)(uVar7 + 8) = iVar8;
            if (iVar8 != 0) {
              *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
            }
            uVar6 = uVar6 + (uVar10 & 0xfffffffc);
            *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 3 | uVar6;
            *puVar4 = uVar6;
          }
          uVar1 = *(uint *)(iVar2 + 4);
          uVar6 = uVar1 & 0xfffffffc;
          uVar10 = uVar1;
          if (uVar6 < 0x10) goto LAB_0ca56cec;
          uVar10 = uVar1 << 0x1f;
          if ((int)uVar10 < 0) goto LAB_0ca56cf8;
          if (uVar6 < 0x400000) {
            iVar9 = (0x1f - LZCOUNT(uVar1 >> 4)) * 0x10;
            iVar8 = iVar9 + 0x2c;
          }
          else {
            iVar8 = 0x14c;
            iVar9 = 0x120;
          }
          uVar10 = iVar9 + (int)puVar3;
          uVar17 = CONCAT44(iVar8 + (int)puVar3,iVar2);
          uVar7 = iVar8 + (int)puVar3;
          uVar14 = *(uint *)(uVar10 + 0x34);
          if (*(uint *)(uVar10 + 0x34) == 0) {
            uVar7 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar1 = uVar14;
            uVar10 = *(uint *)(uVar1 + 4);
            if ((uVar10 == 0) || (uVar10 = uVar10 & 0xfffffffc, uVar6 <= uVar10)) {
              *(int *)(uVar7 + 8) = iVar2;
              *(uint *)(iVar2 + 8) = uVar1;
              *(uint *)(iVar2 + 0xc) = uVar7;
              *(int *)(uVar1 + 0xc) = iVar2;
              goto LAB_0ca56be2;
            }
            uVar10 = *(uint *)(uVar1 + 8);
            uVar7 = uVar1;
            uVar14 = uVar10;
          } while (uVar10 != 0);
        }
        *(int *)(uVar1 + 8) = iVar2;
        *(uint *)(iVar2 + 8) = uVar10;
        *(uint *)(iVar2 + 0xc) = uVar1;
LAB_0ca56be2:
        while (puVar4 = (uint *)FUN_0ca42720(puVar3), (int)puVar4 < 0) {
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
          uVar17 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar2 = (int)uVar17;
          *(int *)(uVar10 + 0x34) = iVar2;
          *(uint *)(iVar2 + 8) = uVar7;
          *(int *)(iVar2 + 0xc) = (int)((ulonglong)uVar17 >> 0x20);
        }
      }
      return puVar4;
    }
    func_0x0c595e30(iVar2,param_1,0x4a0);
    FUN_0c27abf4(uVar1,iVar2);
    puVar3 = (uint *)FUN_0c27e734(uRam20118da0,uVar1,&UNK_0c8f85d1,0xc8f80f1);
  }
  return puVar3;
}


