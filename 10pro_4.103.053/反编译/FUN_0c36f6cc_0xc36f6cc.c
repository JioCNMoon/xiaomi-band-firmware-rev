// FUN_0c36f6cc @ 0xc36f6cc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c36f6cc(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  undefined4 *puVar6;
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
  undefined4 *in_stack_00000000;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  
  puVar6 = *(undefined4 **)*in_stack_00000000;
  if ((uint *)*puVar6 == (uint *)0x0) {
    uVar14 = 0x2cc067f0;
  }
  else {
    puStack_20 = (uint *)*puVar6;
    FUN_0c36f784(1,0x2cc06a64,0x2cc06a34,0x1c7);
    uVar1 = FUN_0ca4e878(*puVar6);
    if (uVar1 != 0) {
      iVar2 = FUN_0c37a2ec();
      if (iVar2 == 0) {
        FUN_0c3a0bd0(param_1,puVar6[1]);
      }
      else {
        FUN_0c3a0bd0(param_1,puVar6[2],0x2cc06a94,iVar2);
      }
      FUN_0c3a0bd0(param_1,puVar6[3]);
      FUN_0c3a0c34(param_1,puVar6[1]);
      FUN_0c3a0c34(param_1,puVar6[2]);
      FUN_0c3a0c34(param_1,puVar6[3]);
      puVar4 = puRam20133f48;
      cVar17 = SCARRY4((int)&puStack_18,4);
      cVar16 = (int)&stack0xffffffec < 0;
      uVar11 = 0x20133f48;
      if (uVar1 == 0) {
        return puRam20133f48;
      }
      puVar3 = (uint *)&stack0xfffffff0;
      iVar2 = FUN_0ca57a5c();
      if (iVar2 == 0) {
        uVar14 = 0xca56dc5;
        uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar2 = (int)((ulonglong)uVar18 >> 0x20);
        puVar5 = (uint *)uVar18;
        if (cVar16 != cVar17) goto code_r0x0ca56e66;
        puStack_20 = puVar4;
        puVar12 = &uStack_28;
        uVar7 = puVar5[1] & 0xfffffffc;
        uStack_28 = uVar11;
        uStack_24 = uVar1;
        puStack_18 = (undefined1 *)puVar3;
        if ((puVar5[1] & 1) == 0) {
          if (0xf < uVar7) {
            uVar1 = puVar5[3];
            puVar4 = *(uint **)(uVar1 + 8);
            if (puVar4 != puVar5) goto LAB_0ca56e2e;
            uVar1 = *(uint *)(uVar1 + 4);
            if (uVar7 < (uVar1 & 0xfffffffc)) goto LAB_0ca56e36;
            uVar1 = puVar4[2];
            if (uVar1 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar2 = (int)((ulonglong)uVar18 >> 0x20);
            *(uint *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + uVar7;
            *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
            puVar4 = *(uint **)((int)uVar18 + 4);
            if (*(uint **)(iVar2 + 0xc) < puVar4) {
              *(uint *)(iVar2 + 0xc) = uVar7;
            }
            return puVar4;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if (7 < uVar7) {
          puVar4 = (uint *)(*(int *)(iVar2 + 8) + 1);
          *(uint **)(iVar2 + 8) = puVar4;
          *(uint *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + uVar7;
          return puVar4;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = *(uint **)(uVar1 + 0xc);
          cVar16 = SBORROW4((int)unaff_r6,(int)puVar4);
          if (unaff_r6 == puVar4) {
            if (*(uint *)(uVar1 + 4) < 4) goto LAB_0ca56e04;
            uVar1 = *(uint *)(uVar1 + 4) & 0xfffffffc;
            cVar16 = SBORROW4(uVar1,uVar7);
            if (uVar7 <= uVar1) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar17 = '\0';
          uVar14 = 0xca56e63;
          uVar18 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar3 = puVar12;
          if (cVar17 != cVar16) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar2 = (int)((ulonglong)uVar18 >> 0x20);
          puVar5 = (uint *)uVar18;
          *(undefined4 *)((int)puVar3 + -4) = uVar14;
          *(uint **)((int)puVar3 + -8) = puVar3;
          *(uint **)((int)puVar3 + -0xc) = unaff_r6;
          *(uint **)((int)puVar3 + -0x10) = puVar4;
          *(uint *)((int)puVar3 + -0x14) = uVar1;
          puVar12 = (uint *)((int)puVar3 + -0x50);
          *(undefined4 *)((int)puVar3 + -0x4c) = 0;
          *(undefined4 *)((int)puVar3 + -0x48) = 0;
          *(undefined4 *)((int)puVar3 + -0x44) = 0;
          *(undefined4 *)((int)puVar3 + -0x40) = 0;
          *(undefined4 *)((int)puVar3 + -0x3c) = 0;
          *(undefined4 *)((int)puVar3 + -0x38) = 0;
          *(undefined4 *)((int)puVar3 + -0x50) = 0;
          FUN_0ca56f38(iVar2);
          FUN_0ca572b0(iVar2,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
          iVar9 = *(int *)(iVar2 + 0x14);
          *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
          iVar10 = *(int *)(iVar2 + 0x18);
          uVar14 = *(undefined4 *)(iVar2 + 0x164);
          *(int *)((int)puVar3 + -0x50) = iVar9 + 0x170;
          *(int *)((int)puVar3 + -0x38) = iVar10 + 0x170;
          FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar14);
          uVar7 = *(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c);
          cVar16 = SBORROW4(uVar7,*(uint *)((int)puVar3 + -0x50));
          *(int *)((int)puVar3 + -0x40) =
               *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
          *(int *)((int)puVar3 + -0x3c) =
               *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
          if (uVar7 == *(uint *)((int)puVar3 + -0x50)) {
            uVar1 = *(uint *)((int)puVar3 + -0x4c);
            uVar11 = *(uint *)((int)puVar3 + -0x48);
            uVar7 = *(uint *)((int)puVar3 + -0x44);
            *puVar5 = *(uint *)((int)puVar3 + -0x50);
            puVar5[1] = uVar1;
            puVar5[2] = uVar11;
            puVar5[3] = uVar7;
            uVar1 = *(uint *)((int)puVar3 + -0x3c);
            uVar11 = *(uint *)((int)puVar3 + -0x38);
            puVar5[4] = *(uint *)((int)puVar3 + -0x40);
            puVar5[5] = uVar1;
            puVar5[6] = uVar11;
            return puVar5;
          }
          uVar15 = 0xca56ef3;
          uVar14 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar4 = (uint *)0x0;
          uVar1 = 0;
          if (cVar16 == '\0') {
            *(undefined4 *)((int)puVar3 + -0x54) = uVar15;
            *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
            *(undefined4 *)((int)puVar3 + -0x5c) = 0;
            FUN_0ca5553c(uVar14,(undefined1 *)((int)puVar3 + -0x7c));
            *(undefined4 *)((int)puVar3 + -0x88) = *(undefined4 *)((int)puVar3 + -0x6c);
            *(undefined4 *)((int)puVar3 + -0x8c) = *(undefined4 *)((int)puVar3 + -0x78);
            *(undefined4 *)((int)puVar3 + -0x90) = *(undefined4 *)((int)puVar3 + -0x74);
            *(undefined4 *)((int)puVar3 + -0x94) = *(undefined4 *)((int)puVar3 + -0x7c);
            *(undefined4 *)((int)puVar3 + -0x98) = *(undefined4 *)((int)puVar3 + -0x70);
            puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar4;
          }
        } while( true );
      }
      if ((puVar4[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
        iVar2 = FUN_0ca42594(puVar4);
        if (iVar2 < 0) {
          uVar1 = 0;
          iVar2 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar4,uVar1);
          uVar7 = *(uint *)(uVar1 - 4);
          unaff_r6 = (uint *)(uVar7 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uVar11 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar1,uStack_38,uStack_34,uStack_30,
                         uStack_2c,uStack_28,uStack_24,puStack_20,uStack_1c);
            iVar2 = FUN_0ca42720(puVar4);
            if (iVar2 < 0) goto LAB_0ca56cc4;
            puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar4;
          }
          *(uint *)(uVar1 - 4) = uVar7 & 0xfffffffe;
          uVar7 = uVar7 & 0xfffffffc;
          iVar2 = uVar1 - 8;
          puVar4[7] = puVar4[7] - uVar7;
          puVar3 = (uint *)(iVar2 + uVar7);
          uVar11 = puVar3[1];
          if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar11 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar3 = uVar7;
            puVar3[1] = uVar11 | 2;
          }
          else {
            uVar11 = uVar11 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar3 + uVar11);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar3 + uVar11) != uVar11) goto LAB_0ca56cd8;
            uVar8 = puVar3[3];
            if (uVar8 == 0) goto LAB_0ca56d04;
            uVar13 = puVar3[2];
            *(uint *)(uVar8 + 8) = uVar13;
            if (uVar13 != 0) {
              *(uint *)(uVar13 + 0xc) = puVar3[3];
            }
            uVar7 = uVar7 + uVar11;
            *(uint *)(uVar1 - 4) = *(uint *)(uVar1 - 4) & 3 | uVar7;
            *unaff_r6 = uVar7;
            puVar3 = unaff_r6;
          }
          if (*(int *)(uVar1 - 4) << 0x1e < 0) {
            iVar2 = iVar2 - *(uint *)(uVar1 - 8);
            uVar11 = *(uint *)(iVar2 + 4);
            unaff_r6 = (uint *)(uVar11 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (*(uint *)(uVar1 - 8) != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar8 = *(uint *)(iVar2 + 0xc);
            if (uVar8 == 0) goto LAB_0ca56d0c;
            iVar9 = *(int *)(iVar2 + 8);
            *(int *)(uVar8 + 8) = iVar9;
            if (iVar9 != 0) {
              *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
            }
            uVar7 = uVar7 + (uVar11 & 0xfffffffc);
            *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 3 | uVar7;
            *puVar3 = uVar7;
          }
          uVar1 = *(uint *)(iVar2 + 4);
          uVar7 = uVar1 & 0xfffffffc;
          uVar11 = uVar1;
          if (uVar7 < 0x10) goto LAB_0ca56cec;
          uVar11 = uVar1 << 0x1f;
          if ((int)uVar11 < 0) goto LAB_0ca56cf8;
          if (uVar7 < 0x400000) {
            iVar10 = (0x1f - LZCOUNT(uVar1 >> 4)) * 0x10;
            iVar9 = iVar10 + 0x2c;
          }
          else {
            iVar9 = 0x14c;
            iVar10 = 0x120;
          }
          uVar11 = iVar10 + (int)puVar4;
          uVar18 = CONCAT44(iVar9 + (int)puVar4,iVar2);
          uVar8 = iVar9 + (int)puVar4;
          uVar13 = *(uint *)(uVar11 + 0x34);
          if (*(uint *)(uVar11 + 0x34) == 0) {
            uVar8 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar1 = uVar13;
            uVar11 = *(uint *)(uVar1 + 4);
            if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar7 <= uVar11)) {
              *(int *)(uVar8 + 8) = iVar2;
              *(uint *)(iVar2 + 8) = uVar1;
              *(uint *)(iVar2 + 0xc) = uVar8;
              *(int *)(uVar1 + 0xc) = iVar2;
              goto LAB_0ca56be2;
            }
            uVar11 = *(uint *)(uVar1 + 8);
            uVar8 = uVar1;
            uVar13 = uVar11;
          } while (uVar11 != 0);
        }
        *(int *)(uVar1 + 8) = iVar2;
        *(uint *)(iVar2 + 8) = uVar11;
        *(uint *)(iVar2 + 0xc) = uVar1;
LAB_0ca56be2:
        while (puVar3 = (uint *)FUN_0ca42720(puVar4), (int)puVar3 < 0) {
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
          iVar2 = (int)uVar18;
          *(int *)(uVar11 + 0x34) = iVar2;
          *(uint *)(iVar2 + 8) = uVar8;
          *(int *)(iVar2 + 0xc) = (int)((ulonglong)uVar18 >> 0x20);
        }
      }
      return puVar3;
    }
    uVar14 = 0x2cc06828;
  }
  FUN_0c3a0bd0(param_1,puVar6[2],uVar14,0xffffffff);
  FUN_0c3a0bd0(param_1,puVar6[3]);
  FUN_0c3a0c34(param_1,puVar6[1]);
  FUN_0c3a0c34(param_1,puVar6[2]);
  if (param_1 == (int *)0x0) {
    FUN_0c3a0318(3,0x2cc0aedc,0x2cc0afe8,0x2e6);
  }
  else {
    if (-1 < *(char *)((int)param_1 + 0x13)) {
                    /* WARNING: Could not recover jumptable at 0x0c3a0c4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar4 = (uint *)(**(code **)(*param_1 + 8))(param_1,puVar6[3]);
      return puVar4;
    }
    FUN_0c3a0318(3,0x2cc0afc0,0x2cc0afe8,0x2e6);
  }
  return (uint *)0x0;
}


