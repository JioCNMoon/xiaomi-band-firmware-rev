// FUN_0c71c264 @ 0xc71c264  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c71c264(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  uint *puVar12;
  int iVar13;
  uint *unaff_r4;
  undefined4 unaff_r5;
  uint *unaff_r6;
  uint *puVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  char cVar17;
  char cVar18;
  bool bVar19;
  undefined8 uVar20;
  undefined1 auStack_8c [44];
  uint *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  uint *puStack_48;
  uint *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  int iStack_1c;
  
  if (param_1 == (uint *)0x0) goto LAB_0c71c362;
  func_0x0c596e18(auStack_8c,0,0x36);
  FUN_0ca4ecfc(auStack_8c,param_1,0x36);
  iVar3 = FUN_0ca46f2c(0x2cc7ec2c,0x2ccd8730);
  if (iVar3 == 0) {
LAB_0c71c2ca:
    iVar3 = FUN_0ca46f2c(0x2cc7ec2c,0x2ccd8730);
    if (iVar3 != 0) {
      do {
        iVar4 = FUN_0ca47178(&uStack_54,0x3c,1,iVar3);
        if (iVar4 != 1) {
          FUN_0ca47014(iVar3);
          goto LAB_0c71c304;
        }
        puStack_20._0_2_ = (ushort)(byte)puStack_20;
        uStack_58._0_2_ = (ushort)(byte)uStack_58;
        iVar13 = func_0x0c597140(&uStack_54,auStack_8c);
        iVar4 = iStack_1c;
      } while (iVar13 != 0);
      FUN_0ca47014(iVar3);
      if (iVar4 == 2) goto LAB_0c71c350;
    }
LAB_0c71c304:
    func_0x0c596e18(&uStack_54,0,0x3c);
    FUN_0ca4ecfc(&uStack_54,auStack_8c,0x36);
    iStack_1c = 2;
    iVar3 = FUN_0ca46f2c(0x2cc7ec2c,0x2cbe6420);
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2cc7ec48,0x2cc7e328,0x2cdd6fe0);
    }
    else {
      FUN_0ca47704(&uStack_54,0x3c,1,iVar3);
      FUN_0ca47014(iVar3);
    }
  }
  else {
    do {
      iVar4 = FUN_0ca47178(&uStack_54,0x3c,1,iVar3);
      if (iVar4 != 1) {
        FUN_0ca47014(iVar3);
        goto LAB_0c71c2ca;
      }
      puStack_20._0_2_ = (ushort)(byte)puStack_20;
      uStack_58._0_2_ = (ushort)(byte)uStack_58;
      iVar13 = func_0x0c597140(&uStack_54,auStack_8c);
      iVar4 = iStack_1c;
    } while (iVar13 != 0);
    FUN_0ca47014(iVar3);
    if (iVar4 != 1) goto LAB_0c71c2ca;
    FUN_0c71c198(auStack_8c,2);
  }
LAB_0c71c350:
  param_1 = (uint *)FUN_0ca4ef40(6,0,0x2cc7ec8c,0x2cc7e328,0x2cdd7044,auStack_8c);
LAB_0c71c362:
  if (cRam2010bd50 == '\0') {
    return param_1;
  }
  FUN_0c71d1ac(0,0xc);
  puVar6 = puRam2010bd24;
  if (puRam2010bd24 == (uint *)0x0) {
    return (uint *)0x0;
  }
  if (puRam2010bd24 == (uint *)0x0) {
    return puRam2010bd24;
  }
  uVar8 = puRam2010bd24[5];
  puRam2010bd24[5] = uVar8 + 1;
  puVar5 = puVar6 + 3;
  puVar10 = (uint *)*puVar5;
  puVar2 = puVar6;
  puVar12 = (uint *)*puVar10;
  puStack_20 = unaff_r4;
  iStack_1c = unaff_r5;
  if (puVar10 != puVar5) {
    do {
      if (((char)puVar10[4] == '\0') && ((code *)puVar10[2] != (code *)0x0)) {
        puVar2 = (uint *)(*(code *)puVar10[2])(0,0xb,puVar10[3]);
      }
      bVar19 = puVar12 != puVar5;
      puVar10 = puVar12;
      puVar12 = (uint *)*puVar12;
    } while (bVar19);
    uVar8 = puVar6[5] - 1;
  }
  puVar6[5] = uVar8;
  if ((int)uVar8 < 1) {
    if ((char)puVar6[6] != '\0') {
      puVar2 = (uint *)puVar6[3];
      puVar12 = (uint *)*puVar2;
      puVar10 = puVar2;
      while (puVar14 = puVar12, puVar10 != puVar5) {
        if ((char)puVar10[4] == '\0') {
          puVar2 = puVar10;
          puVar12 = (uint *)*puVar14;
          puVar10 = puVar14;
        }
        else {
          puVar2 = (uint *)puVar10[1];
          puVar14[1] = (uint)puVar2;
          *puVar2 = *puVar10;
          puVar2 = (uint *)FUN_0ca57f88();
          puVar12 = (uint *)*puVar14;
          puVar10 = puVar14;
        }
      }
      *(undefined1 *)(puVar6 + 6) = 0;
    }
    if (*(char *)((int)puVar6 + 0x19) != '\0') {
      if ((code *)puVar6[2] != (code *)0x0) {
        (*(code *)puVar6[2])(puVar6);
      }
      puVar10 = (uint *)puVar6[3];
      iVar3 = (int)puVar10 - (int)puVar5;
      puVar12 = (uint *)*puVar10;
      puVar2 = puRam20133f48;
      while (puVar14 = puVar12, puRam20133f48 = puVar2, puVar10 != puVar5) {
        puVar2 = (uint *)puVar10[1];
        puVar14[1] = (uint)puVar2;
        *puVar2 = *puVar10;
        FUN_0ca57f88();
        iVar3 = (int)puVar14 - (int)puVar5;
        puVar12 = (uint *)*puVar14;
        puVar2 = puRam20133f48;
        puVar10 = puVar14;
      }
      cVar18 = SBORROW4((int)puVar10,(int)puVar5);
      cVar17 = iVar3 < 0;
      uVar8 = 0x20133f48;
      if (puVar6 == (uint *)0x0) {
        return puVar2;
      }
      puVar5 = (uint *)&stack0xfffffff0;
      iVar3 = FUN_0ca57a5c();
      if (iVar3 == 0) {
        uVar15 = 0xca56dc5;
        uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar3 = (int)((ulonglong)uVar20 >> 0x20);
        puVar10 = (uint *)uVar20;
        if (cVar17 != cVar18) goto code_r0x0ca56e66;
        puStack_24 = puVar6;
        puVar14 = &uStack_28;
        puVar12 = (uint *)(puVar10[1] & 0xfffffffc);
        uStack_28 = uVar8;
        puStack_20 = puVar2;
        if ((puVar10[1] & 1) == 0) {
          if ((uint *)0xf < puVar12) {
            puVar6 = (uint *)puVar10[3];
            puVar2 = (uint *)puVar6[2];
            if (puVar2 != puVar10) goto LAB_0ca56e2e;
            puVar6 = (uint *)puVar6[1];
            if (puVar12 < (uint *)((uint)puVar6 & 0xfffffffc)) goto LAB_0ca56e36;
            puVar6 = (uint *)puVar2[2];
            if (puVar6 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar3 = (int)((ulonglong)uVar20 >> 0x20);
            *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + (int)puVar12;
            *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
            puVar6 = *(uint **)((int)uVar20 + 4);
            if (*(uint **)(iVar3 + 0xc) < puVar6) {
              *(uint **)(iVar3 + 0xc) = puVar12;
            }
            return puVar6;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if ((uint *)0x7 < puVar12) {
          puVar6 = (uint *)(*(int *)(iVar3 + 8) + 1);
          *(uint **)(iVar3 + 8) = puVar6;
          *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + (int)puVar12;
          return puVar6;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = (uint *)puVar6[3];
          cVar17 = SBORROW4((int)unaff_r6,(int)puVar2);
          if (unaff_r6 == puVar2) {
            if (puVar6[1] < 4) goto LAB_0ca56e04;
            puVar6 = (uint *)(puVar6[1] & 0xfffffffc);
            cVar17 = SBORROW4((int)puVar6,(int)puVar12);
            if (puVar12 <= puVar6) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar18 = '\0';
          uVar15 = 0xca56e63;
          uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar5 = puVar14;
          if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar3 = (int)((ulonglong)uVar20 >> 0x20);
          puVar10 = (uint *)uVar20;
          *(undefined4 *)((int)puVar5 + -4) = uVar15;
          *(uint **)((int)puVar5 + -8) = puVar5;
          *(uint **)((int)puVar5 + -0xc) = unaff_r6;
          *(uint **)((int)puVar5 + -0x10) = puVar2;
          *(uint **)((int)puVar5 + -0x14) = puVar6;
          puVar6 = (uint *)0x0;
          puVar14 = (uint *)((int)puVar5 + -0x50);
          *(undefined4 *)((int)puVar5 + -0x4c) = 0;
          *(undefined4 *)((int)puVar5 + -0x48) = 0;
          *(undefined4 *)((int)puVar5 + -0x44) = 0;
          *(undefined4 *)((int)puVar5 + -0x40) = 0;
          *(undefined4 *)((int)puVar5 + -0x3c) = 0;
          *(undefined4 *)((int)puVar5 + -0x38) = 0;
          *(undefined4 *)((int)puVar5 + -0x50) = 0;
          FUN_0ca56f38(iVar3);
          FUN_0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)puVar5 + -0x50));
          iVar4 = *(int *)(iVar3 + 0x14);
          *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) + 0x170;
          iVar13 = *(int *)(iVar3 + 0x18);
          uVar15 = *(undefined4 *)(iVar3 + 0x164);
          *(int *)((int)puVar5 + -0x50) = iVar4 + 0x170;
          *(int *)((int)puVar5 + -0x38) = iVar13 + 0x170;
          FUN_0ca56148((undefined1 *)((int)puVar5 + -0x34),uVar15);
          puVar12 = (uint *)(*(int *)((int)puVar5 + -0x40) + *(int *)((int)puVar5 + -0x3c));
          cVar17 = SBORROW4((int)puVar12,(int)*(uint **)((int)puVar5 + -0x50));
          *(int *)((int)puVar5 + -0x40) =
               *(int *)((int)puVar5 + -0x40) - *(int *)((int)puVar5 + -0x20);
          *(int *)((int)puVar5 + -0x3c) =
               *(int *)((int)puVar5 + -0x20) + *(int *)((int)puVar5 + -0x3c);
          if (puVar12 == *(uint **)((int)puVar5 + -0x50)) {
            uVar8 = *(uint *)((int)puVar5 + -0x4c);
            uVar7 = *(uint *)((int)puVar5 + -0x48);
            uVar9 = *(uint *)((int)puVar5 + -0x44);
            *puVar10 = *(uint *)((int)puVar5 + -0x50);
            puVar10[1] = uVar8;
            puVar10[2] = uVar7;
            puVar10[3] = uVar9;
            uVar8 = *(uint *)((int)puVar5 + -0x3c);
            uVar7 = *(uint *)((int)puVar5 + -0x38);
            puVar10[4] = *(uint *)((int)puVar5 + -0x40);
            puVar10[5] = uVar8;
            puVar10[6] = uVar7;
            return puVar10;
          }
          uVar16 = 0xca56ef3;
          uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar2 = (uint *)0x0;
          if (cVar17 == '\0') {
            *(undefined4 *)((int)puVar5 + -0x54) = uVar16;
            *(undefined1 **)((int)puVar5 + -0x58) = (undefined1 *)((int)puVar5 + -0x50);
            *(undefined4 *)((int)puVar5 + -0x5c) = 0;
            FUN_0ca5553c(uVar15,(undefined1 *)((int)puVar5 + -0x7c));
            *(undefined4 *)((int)puVar5 + -0x88) = *(undefined4 *)((int)puVar5 + -0x6c);
            *(undefined4 *)((int)puVar5 + -0x8c) = *(undefined4 *)((int)puVar5 + -0x78);
            *(undefined4 *)((int)puVar5 + -0x90) = *(undefined4 *)((int)puVar5 + -0x74);
            *(undefined4 *)((int)puVar5 + -0x94) = *(undefined4 *)((int)puVar5 + -0x7c);
            *(undefined4 *)((int)puVar5 + -0x98) = *(undefined4 *)((int)puVar5 + -0x70);
            puVar6 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar6;
          }
        } while( true );
      }
      if ((puVar2[0x59] == 0) || (puVar5 = (uint *)FUN_0ca55ee0(), (int)puVar5 < 0)) {
        iVar3 = FUN_0ca42594(puVar2);
        if (iVar3 < 0) {
          uVar7 = 0;
          puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar2,puVar6);
          uVar7 = puVar6[-1];
          unaff_r6 = (uint *)(uVar7 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            puStack_60 = puVar6;
            uStack_40 = iStack_1c;
            puStack_44 = puStack_20;
            uVar8 = 0x2ce28000;
            puStack_48 = puStack_24;
            uStack_4c = uStack_28;
            uStack_50 = uStack_2c;
            uStack_54 = uStack_30;
            uStack_58 = uStack_34;
            uStack_5c = uStack_38;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
            iVar3 = FUN_0ca42720(puVar2);
            if (iVar3 < 0) goto LAB_0ca56cc4;
            puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar6;
          }
          puVar6[-1] = uVar7 & 0xfffffffe;
          uVar7 = uVar7 & 0xfffffffc;
          puVar5 = puVar6 + -2;
          puVar2[7] = puVar2[7] - uVar7;
          puVar10 = (uint *)((int)puVar5 + uVar7);
          uVar8 = puVar10[1];
          if ((int)(uVar8 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar8 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar10 = uVar7;
            puVar10[1] = uVar8 | 2;
          }
          else {
            uVar8 = uVar8 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar10 + uVar8);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar10 + uVar8) != uVar8) goto LAB_0ca56cd8;
            uVar9 = puVar10[3];
            if (uVar9 == 0) goto LAB_0ca56d04;
            uVar11 = puVar10[2];
            *(uint *)(uVar9 + 8) = uVar11;
            if (uVar11 != 0) {
              *(uint *)(uVar11 + 0xc) = puVar10[3];
            }
            uVar7 = uVar7 + uVar8;
            puVar6[-1] = puVar6[-1] & 3 | uVar7;
            *unaff_r6 = uVar7;
            puVar10 = unaff_r6;
          }
          if ((int)(puVar6[-1] << 0x1e) < 0) {
            puVar5 = (uint *)((int)puVar5 - puVar6[-2]);
            uVar8 = puVar5[1];
            unaff_r6 = (uint *)(uVar8 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (puVar6[-2] != (uVar8 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar9 = puVar5[3];
            if (uVar9 == 0) goto LAB_0ca56d0c;
            uVar11 = puVar5[2];
            *(uint *)(uVar9 + 8) = uVar11;
            if (uVar11 != 0) {
              *(uint *)(uVar11 + 0xc) = puVar5[3];
            }
            uVar7 = uVar7 + (uVar8 & 0xfffffffc);
            puVar5[1] = puVar5[1] & 3 | uVar7;
            *puVar10 = uVar7;
          }
          uVar7 = puVar5[1];
          uVar9 = uVar7 & 0xfffffffc;
          uVar8 = uVar7;
          if (uVar9 < 0x10) goto LAB_0ca56cec;
          uVar8 = uVar7 << 0x1f;
          if ((int)uVar8 < 0) goto LAB_0ca56cf8;
          if (uVar9 < 0x400000) {
            iVar4 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
            iVar3 = iVar4 + 0x2c;
          }
          else {
            iVar3 = 0x14c;
            iVar4 = 0x120;
          }
          uVar8 = iVar4 + (int)puVar2;
          uVar20 = CONCAT44(iVar3 + (int)puVar2,puVar5);
          uVar11 = iVar3 + (int)puVar2;
          uVar1 = *(uint *)(uVar8 + 0x34);
          if (*(uint *)(uVar8 + 0x34) == 0) {
            uVar9 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar7 = uVar1;
            uVar8 = *(uint *)(uVar7 + 4);
            if ((uVar8 == 0) || (uVar8 = uVar8 & 0xfffffffc, uVar9 <= uVar8)) {
              *(uint **)(uVar11 + 8) = puVar5;
              puVar5[2] = uVar7;
              puVar5[3] = uVar11;
              *(uint **)(uVar7 + 0xc) = puVar5;
              goto LAB_0ca56be2;
            }
            uVar8 = *(uint *)(uVar7 + 8);
            uVar11 = uVar7;
            uVar1 = uVar8;
          } while (uVar8 != 0);
        }
        *(uint **)(uVar7 + 8) = puVar5;
        puVar5[2] = uVar8;
        puVar5[3] = uVar7;
LAB_0ca56be2:
        while (puVar5 = (uint *)FUN_0ca42720(puVar2), (int)puVar5 < 0) {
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
          uVar9 = 0;
          FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
          FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
          uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar3 = (int)uVar20;
          *(int *)(uVar8 + 0x34) = iVar3;
          *(uint *)(iVar3 + 8) = uVar9;
          *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
        }
      }
      return puVar5;
    }
  }
  return puVar2;
}


