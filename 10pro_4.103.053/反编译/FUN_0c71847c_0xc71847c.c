// FUN_0c71847c @ 0xc71847c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c71847c(float param_1,uint *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *unaff_r4;
  uint *unaff_r6;
  uint *puVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 uVar14;
  char in_OV;
  char cVar15;
  char cVar16;
  char cVar17;
  undefined8 uVar18;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint *puStack_40;
  undefined4 in_stack_ffffffc4;
  int iStack_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  undefined1 auStack_10 [4];
  int iStack_c;
  
  if (param_3 != 0) {
    if (*(code **)(param_3 + 0x10) != (code *)0x0) {
      iStack_c = (uint)(0.0 < param_1) * (int)param_1;
      param_2 = (uint *)(**(code **)(param_3 + 0x10))(param_2,1,&iStack_c);
    }
    return param_2;
  }
  uVar12 = 0xc7184a7;
  puVar1 = (uint *)FUN_0ca3dfe4(0x2cc7d76c,0xf7);
  if (in_OV == '\0') {
    (**(code **)(param_5 + 0x10))();
    (**(code **)(*unaff_r4 + 0x10))();
    (**(code **)(*unaff_r4 + 0x10))();
    param_5 = *unaff_r4;
  }
  else {
    cVar17 = SBORROW4((int)unaff_r4,199);
    uStack_14 = uVar12;
    if (param_5 != 0) {
      if (*(code **)(param_5 + 0x10) != (code *)0x0) {
        iStack_1c = param_3;
        puStack_18 = auStack_10;
        puVar1 = (uint *)(**(code **)(param_5 + 0x10))(puVar1,2,&iStack_1c);
      }
      return puVar1;
    }
    puStack_18 = auStack_10;
    FUN_0ca3dfe4(0x2cc7d76c,0xeb,0);
    if (cVar17 != '\0') {
      cVar17 = SBORROW4((int)unaff_r4,199);
      cVar16 = (int)unaff_r4 + -199 < 0;
      uVar2 = FUN_0c7183e4(0x2cc7ca8c);
      if (uVar2 == 0) {
        uVar2 = FUN_0c7183e4(0x2cc7cacc);
        cVar17 = '\0';
        cVar16 = (int)uVar2 < 0;
        if (uVar2 == 0) {
          return (uint *)0x0;
        }
      }
      if (iRam2010a730 != 0) {
        FUN_0c1feff0();
        cVar16 = '\0';
        iRam2010a730 = 0;
      }
      iRam2010a730 = FUN_0c1ff578(uVar2);
      if (iRam2010a730 == 0) {
        iVar4 = FUN_0c1fef90();
        cVar16 = iVar4 < 0;
        cVar15 = '\0';
        cVar17 = '\0';
        if (iVar4 != 0) {
          cVar16 = '\0';
          FUN_0ca4ef40(3,0,0x2cc7d7b8,0x2cbf0354);
          cVar17 = cVar15;
        }
      }
      puVar1 = puRam20133f48;
      uVar10 = 0x20133f48;
      if (uVar2 == 0) {
        return puRam20133f48;
      }
      puVar3 = (uint *)&stack0xffffffd0;
      iVar4 = FUN_0ca57a5c();
      if (iVar4 == 0) {
        uVar12 = 0xca56dc5;
        uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar4 = (int)((ulonglong)uVar18 >> 0x20);
        puVar5 = (uint *)uVar18;
        if (cVar16 != cVar17) goto code_r0x0ca56e66;
        puStack_40 = puVar1;
        puVar11 = &uStack_48;
        uVar6 = puVar5[1] & 0xfffffffc;
        uStack_48 = uVar10;
        uStack_44 = uVar2;
        if ((puVar5[1] & 1) == 0) {
          if (0xf < uVar6) {
            uVar2 = puVar5[3];
            puVar1 = *(uint **)(uVar2 + 8);
            if (puVar1 != puVar5) goto LAB_0ca56e2e;
            uVar2 = *(uint *)(uVar2 + 4);
            if (uVar6 < (uVar2 & 0xfffffffc)) goto LAB_0ca56e36;
            uVar2 = puVar1[2];
            if (uVar2 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar4 = (int)((ulonglong)uVar18 >> 0x20);
            *(uint *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + uVar6;
            *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
            puVar1 = *(uint **)((int)uVar18 + 4);
            if (*(uint **)(iVar4 + 0xc) < puVar1) {
              *(uint *)(iVar4 + 0xc) = uVar6;
            }
            return puVar1;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if (7 < uVar6) {
          puVar1 = (uint *)(*(int *)(iVar4 + 8) + 1);
          *(uint **)(iVar4 + 8) = puVar1;
          *(uint *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + uVar6;
          return puVar1;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = *(uint **)(uVar2 + 0xc);
          cVar17 = SBORROW4((int)unaff_r6,(int)puVar1);
          if (unaff_r6 == puVar1) {
            if (*(uint *)(uVar2 + 4) < 4) goto LAB_0ca56e04;
            uVar2 = *(uint *)(uVar2 + 4) & 0xfffffffc;
            cVar17 = SBORROW4(uVar2,uVar6);
            if (uVar6 <= uVar2) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar16 = '\0';
          uVar12 = 0xca56e63;
          uVar18 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar3 = puVar11;
          if (cVar16 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar4 = (int)((ulonglong)uVar18 >> 0x20);
          puVar5 = (uint *)uVar18;
          *(undefined4 *)((int)puVar3 + -4) = uVar12;
          *(uint **)((int)puVar3 + -8) = puVar3;
          *(uint **)((int)puVar3 + -0xc) = unaff_r6;
          *(uint **)((int)puVar3 + -0x10) = puVar1;
          *(uint *)((int)puVar3 + -0x14) = uVar2;
          puVar11 = (uint *)((int)puVar3 + -0x50);
          *(undefined4 *)((int)puVar3 + -0x4c) = 0;
          *(undefined4 *)((int)puVar3 + -0x48) = 0;
          *(undefined4 *)((int)puVar3 + -0x44) = 0;
          *(undefined4 *)((int)puVar3 + -0x40) = 0;
          *(undefined4 *)((int)puVar3 + -0x3c) = 0;
          *(undefined4 *)((int)puVar3 + -0x38) = 0;
          *(undefined4 *)((int)puVar3 + -0x50) = 0;
          FUN_0ca56f38(iVar4);
          FUN_0ca572b0(iVar4,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
          iVar8 = *(int *)(iVar4 + 0x14);
          *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
          iVar9 = *(int *)(iVar4 + 0x18);
          uVar12 = *(undefined4 *)(iVar4 + 0x164);
          *(int *)((int)puVar3 + -0x50) = iVar8 + 0x170;
          *(int *)((int)puVar3 + -0x38) = iVar9 + 0x170;
          FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar12);
          uVar6 = *(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c);
          cVar17 = SBORROW4(uVar6,*(uint *)((int)puVar3 + -0x50));
          *(int *)((int)puVar3 + -0x40) =
               *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
          *(int *)((int)puVar3 + -0x3c) =
               *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
          if (uVar6 == *(uint *)((int)puVar3 + -0x50)) {
            uVar2 = *(uint *)((int)puVar3 + -0x4c);
            uVar10 = *(uint *)((int)puVar3 + -0x48);
            uVar6 = *(uint *)((int)puVar3 + -0x44);
            *puVar5 = *(uint *)((int)puVar3 + -0x50);
            puVar5[1] = uVar2;
            puVar5[2] = uVar10;
            puVar5[3] = uVar6;
            uVar2 = *(uint *)((int)puVar3 + -0x3c);
            uVar10 = *(uint *)((int)puVar3 + -0x38);
            puVar5[4] = *(uint *)((int)puVar3 + -0x40);
            puVar5[5] = uVar2;
            puVar5[6] = uVar10;
            return puVar5;
          }
          uVar14 = 0xca56ef3;
          uVar12 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar1 = (uint *)0x0;
          uVar2 = 0;
          if (cVar17 == '\0') {
            *(undefined4 *)((int)puVar3 + -0x54) = uVar14;
            *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
            *(undefined4 *)((int)puVar3 + -0x5c) = 0;
            FUN_0ca5553c(uVar12,(undefined1 *)((int)puVar3 + -0x7c));
            *(undefined4 *)((int)puVar3 + -0x88) = *(undefined4 *)((int)puVar3 + -0x6c);
            *(undefined4 *)((int)puVar3 + -0x8c) = *(undefined4 *)((int)puVar3 + -0x78);
            *(undefined4 *)((int)puVar3 + -0x90) = *(undefined4 *)((int)puVar3 + -0x74);
            *(undefined4 *)((int)puVar3 + -0x94) = *(undefined4 *)((int)puVar3 + -0x7c);
            *(undefined4 *)((int)puVar3 + -0x98) = *(undefined4 *)((int)puVar3 + -0x70);
            puVar1 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar1;
          }
        } while( true );
      }
      if ((puVar1[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
        iVar4 = FUN_0ca42594(puVar1);
        if (iVar4 < 0) {
          uVar2 = 0;
          iVar4 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar1,uVar2);
          uVar6 = *(uint *)(uVar2 - 4);
          unaff_r6 = (uint *)(uVar6 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_58,0,0x20);
            FUN_0c9e8620(0,&uStack_58,8,0);
            uVar10 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar2,uStack_58,uStack_54,uStack_50,
                         uStack_4c,uStack_48,uStack_44,puStack_40,in_stack_ffffffc4);
            iVar4 = FUN_0ca42720(puVar1);
            if (iVar4 < 0) goto LAB_0ca56cc4;
            puVar1 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar1;
          }
          *(uint *)(uVar2 - 4) = uVar6 & 0xfffffffe;
          uVar6 = uVar6 & 0xfffffffc;
          iVar4 = uVar2 - 8;
          puVar1[7] = puVar1[7] - uVar6;
          puVar3 = (uint *)(iVar4 + uVar6);
          uVar10 = puVar3[1];
          if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar10 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar3 = uVar6;
            puVar3[1] = uVar10 | 2;
          }
          else {
            uVar10 = uVar10 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar3 + uVar10);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar3 + uVar10) != uVar10) goto LAB_0ca56cd8;
            uVar7 = puVar3[3];
            if (uVar7 == 0) goto LAB_0ca56d04;
            uVar13 = puVar3[2];
            *(uint *)(uVar7 + 8) = uVar13;
            if (uVar13 != 0) {
              *(uint *)(uVar13 + 0xc) = puVar3[3];
            }
            uVar6 = uVar6 + uVar10;
            *(uint *)(uVar2 - 4) = *(uint *)(uVar2 - 4) & 3 | uVar6;
            *unaff_r6 = uVar6;
            puVar3 = unaff_r6;
          }
          if (*(int *)(uVar2 - 4) << 0x1e < 0) {
            iVar4 = iVar4 - *(uint *)(uVar2 - 8);
            uVar10 = *(uint *)(iVar4 + 4);
            unaff_r6 = (uint *)(uVar10 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (*(uint *)(uVar2 - 8) != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar7 = *(uint *)(iVar4 + 0xc);
            if (uVar7 == 0) goto LAB_0ca56d0c;
            iVar8 = *(int *)(iVar4 + 8);
            *(int *)(uVar7 + 8) = iVar8;
            if (iVar8 != 0) {
              *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar4 + 0xc);
            }
            uVar6 = uVar6 + (uVar10 & 0xfffffffc);
            *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 3 | uVar6;
            *puVar3 = uVar6;
          }
          uVar2 = *(uint *)(iVar4 + 4);
          uVar6 = uVar2 & 0xfffffffc;
          uVar10 = uVar2;
          if (uVar6 < 0x10) goto LAB_0ca56cec;
          uVar10 = uVar2 << 0x1f;
          if ((int)uVar10 < 0) goto LAB_0ca56cf8;
          if (uVar6 < 0x400000) {
            iVar9 = (0x1f - LZCOUNT(uVar2 >> 4)) * 0x10;
            iVar8 = iVar9 + 0x2c;
          }
          else {
            iVar8 = 0x14c;
            iVar9 = 0x120;
          }
          uVar10 = iVar9 + (int)puVar1;
          uVar18 = CONCAT44(iVar8 + (int)puVar1,iVar4);
          uVar7 = iVar8 + (int)puVar1;
          uVar13 = *(uint *)(uVar10 + 0x34);
          if (*(uint *)(uVar10 + 0x34) == 0) {
            uVar7 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar2 = uVar13;
            uVar10 = *(uint *)(uVar2 + 4);
            if ((uVar10 == 0) || (uVar10 = uVar10 & 0xfffffffc, uVar6 <= uVar10)) {
              *(int *)(uVar7 + 8) = iVar4;
              *(uint *)(iVar4 + 8) = uVar2;
              *(uint *)(iVar4 + 0xc) = uVar7;
              *(int *)(uVar2 + 0xc) = iVar4;
              goto LAB_0ca56be2;
            }
            uVar10 = *(uint *)(uVar2 + 8);
            uVar7 = uVar2;
            uVar13 = uVar10;
          } while (uVar10 != 0);
        }
        *(int *)(uVar2 + 8) = iVar4;
        *(uint *)(iVar4 + 8) = uVar10;
        *(uint *)(iVar4 + 0xc) = uVar2;
LAB_0ca56be2:
        while (puVar3 = (uint *)FUN_0ca42720(puVar1), (int)puVar3 < 0) {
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
          uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar4 = (int)uVar18;
          *(int *)(uVar10 + 0x34) = iVar4;
          *(uint *)(iVar4 + 8) = uVar7;
          *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar18 >> 0x20);
        }
      }
      return puVar3;
    }
  }
  (**(code **)(param_5 + 0x10))();
  puVar1 = (uint *)(**(code **)(*unaff_r4 + 0x10))();
  piRam2010a738 = unaff_r4;
  return puVar1;
}


