// FUN_0c348778 @ 0xc348778  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c348778(uint *param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  uint *unaff_r6;
  uint *puVar14;
  uint *puVar15;
  undefined4 in_lr;
  undefined4 uVar16;
  undefined4 uVar17;
  char cVar18;
  char cVar19;
  undefined8 uVar20;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  undefined4 in_stack_ffffffe4;
  undefined1 auStack_10 [4];
  undefined4 uStack_4;
  
  puVar12 = (uint *)*param_1;
  if (puVar12 == (uint *)0x0) {
    param_1 = (uint *)FUN_0c367338(3);
    if (param_1 != (uint *)0x0) {
      uStack_4 = 0x2cd9f830;
      puVar12 = (uint *)FUN_0ca4efc4();
      if (puVar12 != (uint *)0x0) {
        puStack_24 = &uStack_4;
        puVar12 = (uint *)FUN_0c9fbb04(3,0,0x2cbfa47c,&puStack_24);
      }
      return puVar12;
    }
  }
  else {
    bVar6 = *(byte *)((int)puVar12 + 0x1c9);
    if (puVar12 == param_1) {
      *(byte *)((int)puVar12 + 0x1c9) = bVar6 & 0xfe;
      bVar6 = bVar6 & 0xfe;
    }
    else if (param_1 == puVar12 + 0x26) {
      bVar6 = bVar6 & 0xfd;
      *(byte *)((int)puVar12 + 0x1c9) = bVar6;
    }
    if (bVar6 == 0) {
      uStack_4 = in_lr;
      if ((code *)puVar12[0x74] != (code *)0x0) {
        (*(code *)puVar12[0x74])(puVar12);
      }
      iVar2 = FUN_0c367338(7);
      if (iVar2 != 0) {
        FUN_0ca4ef40(7,0,0x2cbfa498,0x2cd9f830);
      }
      puVar13 = puRam20133f48;
      cVar19 = SCARRY4((int)auStack_10,4);
      cVar18 = (int)&stack0xfffffff4 < 0;
      uVar11 = 0x20133f48;
      if (puVar12 == (uint *)0x0) {
        return puRam20133f48;
      }
      puVar3 = (uint *)auStack_10;
      iVar2 = FUN_0ca57a5c();
      if (iVar2 == 0) {
        uVar16 = 0xca56dc5;
        uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar2 = (int)((ulonglong)uVar20 >> 0x20);
        puVar14 = (uint *)uVar20;
        if (cVar18 != cVar19) {
          uStack_4._0_3_ = CONCAT12((char)uVar20,(undefined2)uStack_4);
          goto code_r0x0ca56e66;
        }
        puStack_20 = puVar13;
        puVar15 = &uStack_28;
        puVar9 = (uint *)(puVar14[1] & 0xfffffffc);
        uStack_28 = uVar11;
        puStack_24 = puVar12;
        if ((puVar14[1] & 1) == 0) {
          if ((uint *)0xf < puVar9) {
            puVar12 = (uint *)puVar14[3];
            puVar13 = (uint *)puVar12[2];
            if (puVar13 != puVar14) goto LAB_0ca56e2e;
            puVar12 = (uint *)puVar12[1];
            if (puVar9 < (uint *)((uint)puVar12 & 0xfffffffc)) goto LAB_0ca56e36;
            puVar12 = (uint *)puVar13[2];
            if (puVar12 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar2 = (int)((ulonglong)uVar20 >> 0x20);
            *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + (int)puVar9;
            *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
            puVar12 = *(uint **)((int)uVar20 + 4);
            if (*(uint **)(iVar2 + 0xc) < puVar12) {
              *(uint **)(iVar2 + 0xc) = puVar9;
            }
            return puVar12;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if ((uint *)0x7 < puVar9) {
          puVar12 = (uint *)(*(int *)(iVar2 + 8) + 1);
          *(uint **)(iVar2 + 8) = puVar12;
          *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + (int)puVar9;
          return puVar12;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = (uint *)puVar12[3];
          cVar18 = SBORROW4((int)unaff_r6,(int)puVar13);
          if (unaff_r6 == puVar13) {
            if (puVar12[1] < 4) goto LAB_0ca56e04;
            puVar12 = (uint *)(puVar12[1] & 0xfffffffc);
            cVar18 = SBORROW4((int)puVar12,(int)puVar9);
            if (puVar9 <= puVar12) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar19 = '\0';
          uVar16 = 0xca56e63;
          uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar3 = puVar15;
          if (cVar19 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar2 = (int)((ulonglong)uVar20 >> 0x20);
          puVar14 = (uint *)uVar20;
          *(undefined4 *)((int)puVar3 + -4) = uVar16;
          *(uint **)((int)puVar3 + -8) = puVar3;
          *(uint **)((int)puVar3 + -0xc) = unaff_r6;
          *(uint **)((int)puVar3 + -0x10) = puVar13;
          *(uint **)((int)puVar3 + -0x14) = puVar12;
          puVar15 = (uint *)((int)puVar3 + -0x50);
          *(undefined4 *)((int)puVar3 + -0x4c) = 0;
          *(undefined4 *)((int)puVar3 + -0x48) = 0;
          *(undefined4 *)((int)puVar3 + -0x44) = 0;
          *(undefined4 *)((int)puVar3 + -0x40) = 0;
          *(undefined4 *)((int)puVar3 + -0x3c) = 0;
          *(undefined4 *)((int)puVar3 + -0x38) = 0;
          *(undefined4 *)((int)puVar3 + -0x50) = 0;
          FUN_0ca56f38(iVar2);
          FUN_0ca572b0(iVar2,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
          iVar8 = *(int *)(iVar2 + 0x14);
          *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
          iVar10 = *(int *)(iVar2 + 0x18);
          uVar16 = *(undefined4 *)(iVar2 + 0x164);
          *(int *)((int)puVar3 + -0x50) = iVar8 + 0x170;
          *(int *)((int)puVar3 + -0x38) = iVar10 + 0x170;
          FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar16);
          puVar9 = (uint *)(*(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c));
          cVar18 = SBORROW4((int)puVar9,(int)*(uint **)((int)puVar3 + -0x50));
          *(int *)((int)puVar3 + -0x40) =
               *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
          *(int *)((int)puVar3 + -0x3c) =
               *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
          if (puVar9 == *(uint **)((int)puVar3 + -0x50)) {
            uVar11 = *(uint *)((int)puVar3 + -0x4c);
            uVar4 = *(uint *)((int)puVar3 + -0x48);
            uVar5 = *(uint *)((int)puVar3 + -0x44);
            *puVar14 = *(uint *)((int)puVar3 + -0x50);
            puVar14[1] = uVar11;
            puVar14[2] = uVar4;
            puVar14[3] = uVar5;
            uVar11 = *(uint *)((int)puVar3 + -0x3c);
            uVar4 = *(uint *)((int)puVar3 + -0x38);
            puVar14[4] = *(uint *)((int)puVar3 + -0x40);
            puVar14[5] = uVar11;
            puVar14[6] = uVar4;
            return puVar14;
          }
          uVar17 = 0xca56ef3;
          uVar16 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar13 = (uint *)0x0;
          puVar12 = (uint *)0x0;
          if (cVar18 == '\0') {
            *(undefined4 *)((int)puVar3 + -0x54) = uVar17;
            *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
            *(undefined4 *)((int)puVar3 + -0x5c) = 0;
            FUN_0ca5553c(uVar16,(undefined1 *)((int)puVar3 + -0x7c));
            *(undefined4 *)((int)puVar3 + -0x88) = *(undefined4 *)((int)puVar3 + -0x6c);
            *(undefined4 *)((int)puVar3 + -0x8c) = *(undefined4 *)((int)puVar3 + -0x78);
            *(undefined4 *)((int)puVar3 + -0x90) = *(undefined4 *)((int)puVar3 + -0x74);
            *(undefined4 *)((int)puVar3 + -0x94) = *(undefined4 *)((int)puVar3 + -0x7c);
            *(undefined4 *)((int)puVar3 + -0x98) = *(undefined4 *)((int)puVar3 + -0x70);
            puVar12 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar12;
          }
        } while( true );
      }
      if ((puVar13[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
        iVar2 = FUN_0ca42594(puVar13);
        if (iVar2 < 0) {
          uVar4 = 0;
          puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar13,puVar12);
          uVar4 = puVar12[-1];
          unaff_r6 = (uint *)(uVar4 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uVar11 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar12,uStack_38,uStack_34,uStack_30,
                         uStack_2c,uStack_28,puStack_24,puStack_20,in_stack_ffffffe4);
            iVar2 = FUN_0ca42720(puVar13);
            if (iVar2 < 0) goto LAB_0ca56cc4;
            puVar12 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar12;
          }
          puVar12[-1] = uVar4 & 0xfffffffe;
          uVar4 = uVar4 & 0xfffffffc;
          puVar3 = puVar12 + -2;
          puVar13[7] = puVar13[7] - uVar4;
          puVar14 = (uint *)((int)puVar3 + uVar4);
          uVar11 = puVar14[1];
          if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar11 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar14 = uVar4;
            puVar14[1] = uVar11 | 2;
          }
          else {
            uVar11 = uVar11 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar14 + uVar11);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar14 + uVar11) != uVar11) goto LAB_0ca56cd8;
            uVar5 = puVar14[3];
            if (uVar5 == 0) goto LAB_0ca56d04;
            uVar7 = puVar14[2];
            *(uint *)(uVar5 + 8) = uVar7;
            if (uVar7 != 0) {
              *(uint *)(uVar7 + 0xc) = puVar14[3];
            }
            uVar4 = uVar4 + uVar11;
            puVar12[-1] = puVar12[-1] & 3 | uVar4;
            *unaff_r6 = uVar4;
            puVar14 = unaff_r6;
          }
          if ((int)(puVar12[-1] << 0x1e) < 0) {
            puVar3 = (uint *)((int)puVar3 - puVar12[-2]);
            uVar11 = puVar3[1];
            unaff_r6 = (uint *)(uVar11 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (puVar12[-2] != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar5 = puVar3[3];
            if (uVar5 == 0) goto LAB_0ca56d0c;
            uVar7 = puVar3[2];
            *(uint *)(uVar5 + 8) = uVar7;
            if (uVar7 != 0) {
              *(uint *)(uVar7 + 0xc) = puVar3[3];
            }
            uVar4 = uVar4 + (uVar11 & 0xfffffffc);
            puVar3[1] = puVar3[1] & 3 | uVar4;
            *puVar14 = uVar4;
          }
          uVar4 = puVar3[1];
          uVar5 = uVar4 & 0xfffffffc;
          uVar11 = uVar4;
          if (uVar5 < 0x10) goto LAB_0ca56cec;
          uVar11 = uVar4 << 0x1f;
          if ((int)uVar11 < 0) goto LAB_0ca56cf8;
          if (uVar5 < 0x400000) {
            iVar8 = (0x1f - LZCOUNT(uVar4 >> 4)) * 0x10;
            iVar2 = iVar8 + 0x2c;
          }
          else {
            iVar2 = 0x14c;
            iVar8 = 0x120;
          }
          uVar11 = iVar8 + (int)puVar13;
          uVar20 = CONCAT44(iVar2 + (int)puVar13,puVar3);
          uVar7 = iVar2 + (int)puVar13;
          uVar1 = *(uint *)(uVar11 + 0x34);
          if (*(uint *)(uVar11 + 0x34) == 0) {
            uVar5 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar4 = uVar1;
            uVar11 = *(uint *)(uVar4 + 4);
            if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar5 <= uVar11)) {
              *(uint **)(uVar7 + 8) = puVar3;
              puVar3[2] = uVar4;
              puVar3[3] = uVar7;
              *(uint **)(uVar4 + 0xc) = puVar3;
              goto LAB_0ca56be2;
            }
            uVar11 = *(uint *)(uVar4 + 8);
            uVar7 = uVar4;
            uVar1 = uVar11;
          } while (uVar11 != 0);
        }
        *(uint **)(uVar4 + 8) = puVar3;
        puVar3[2] = uVar11;
        puVar3[3] = uVar4;
LAB_0ca56be2:
        while (puVar3 = (uint *)FUN_0ca42720(puVar13), (int)puVar3 < 0) {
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
          uVar5 = 0;
          FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
          FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
          uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar2 = (int)uVar20;
          *(int *)(uVar11 + 0x34) = iVar2;
          *(uint *)(iVar2 + 8) = uVar5;
          *(int *)(iVar2 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
        }
      }
      return puVar3;
    }
  }
  return param_1;
}


