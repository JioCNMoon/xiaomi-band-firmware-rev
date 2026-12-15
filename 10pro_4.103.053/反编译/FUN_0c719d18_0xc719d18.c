// FUN_0c719d18 @ 0xc719d18  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Removing unreachable block (ram,0x0c71941c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_0c719d18(uint *param_1)

{
  byte bVar1;
  uint3 uVar2;
  uint3 uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  undefined4 uVar10;
  uint uVar11;
  uint *puVar12;
  code *pcVar13;
  uint uVar14;
  uint *puVar15;
  int iVar16;
  uint *unaff_r4;
  uint *unaff_r5;
  uint uVar17;
  uint *unaff_r6;
  uint uVar18;
  uint *puVar19;
  undefined4 uVar20;
  char cVar21;
  char cVar22;
  bool bVar23;
  undefined8 uVar24;
  undefined1 auStack_4b8 [12];
  int iStack_4ac;
  undefined4 uStack_4a8;
  uint *puStack_1b8;
  uint uStack_1b4;
  undefined4 uStack_1b0;
  int iStack_a0;
  int iStack_9c;
  uint *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  int iStack_50;
  uint uStack_4c;
  uint *puStack_48;
  uint *puStack_44;
  uint *puStack_40;
  uint uStack_3c;
  undefined8 uStack_38;
  int iStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  
  bVar1 = bRam2010a73c;
  uVar18 = (uint)bRam2010a73c;
  uRam2010b86c = param_1[1];
  uVar17 = (uint)(byte)param_1[2];
  if (uVar18 == 0) {
    puStack_40 = (uint *)0x2cdd6e14;
    uStack_3c = uVar17;
    puVar6 = (uint *)FUN_0ca4ef40(3,0,0x2cc7e150,0x2cc87ddc);
    uVar17 = (byte)param_1[2] - 0x33 & 0xff;
    if (0x10 < uVar17) {
      return puVar6;
    }
    if (-1 < (int)((0x10807U >> uVar17) << 0x1f)) {
      return puVar6;
    }
    puStack_40 = (uint *)0x2cdd6cb4;
    uStack_3c = uVar18;
    FUN_0ca4ef40(3,0,0x2cc7dc1c,0x2cc87ddc);
    uStack_2c = 0x24;
    iStack_30 = 0x2cdd6e00;
    bRam2010b870 = 0x24;
    bRam2010bd08 = bVar1;
    FUN_0ca4ef40(6,0,0x2cc7d970,0x2cc87ddc);
    iStack_30 = 0x2cdd6e00;
    uStack_28 = uRam2010b874;
    puStack_20 = (uint *)0x2010bc7d;
    uStack_2c = uRam2010b86c;
    puStack_24 = (uint *)0x2010b87d;
    FUN_0ca4ef40(6,0,0x2cc7d988,0x2cc87ddc);
    if ((bRam2010b870 - 0x23 < 2) && (uRam2010b86c == 0)) {
      iStack_30 = 0x2cdd6e00;
      puVar6 = (uint *)FUN_0ca4ef40(3,0,0x2cc7d9d8,0x2cc87ddc);
      return puVar6;
    }
    if (bRam2010b870 == 0x18) {
      func_0x0c595e30(auStack_4b8,0x2010b868,0x4a0);
      iVar7 = func_0x0c5975d8(uRam2010b874);
      iVar8 = func_0x0c5975d8(0x2ccd4d60);
      uVar17 = iVar7 + iVar8 & 0xffff;
      uVar18 = uVar17 + 1 & 0xffff;
      iStack_4ac = ps_record_2(1,uVar18);
      if (iStack_4ac == 0) {
        puVar6 = (uint *)FUN_0ca4ef40(3,0,0x2cc8baf8,0x2ccd4a54,0x2ce041d4);
      }
      else {
        func_0x0c596378(iStack_4ac,0x2ccd4d60);
        FUN_0ca4ee80(iStack_4ac,uRam2010b874);
        if (uVar18 != 0) {
          uVar18 = 0;
          do {
            if (*(char *)(iStack_4ac + uVar18) == ',') {
              *(undefined1 *)(iStack_4ac + uVar18) = 0x7c;
            }
            bVar23 = uVar18 != uVar17;
            uVar18 = uVar18 + 1;
          } while (bVar23);
        }
        if (puRam2010b878 != (uint *)0x0) {
          uStack_4a8 = FUN_0ca4e878();
        }
        puVar6 = (uint *)FUN_0c8f7e84(auStack_4b8);
      }
      return puVar6;
    }
    uVar17 = (uint)bRam2010b870;
    if (uVar17 < 0x18) {
      if (0x13 < uVar17 - 2) {
        if (uVar17 == 1) {
          pcVar13 = (code *)&UNK_0c8f8a69;
        }
        else {
          if (uVar17 != 0) goto LAB_0c8f7f04;
          pcVar13 = (code *)&UNK_0c8f8af9;
        }
        goto LAB_0c8f7f38;
      }
      if (uRam2010b86c == uRam20118c14) goto LAB_0c8f7f04;
      if (uRam2010b86c != uRam20118c3c) goto LAB_0c8f7ea8;
    }
    else {
      if (uVar17 == 0x20) goto LAB_0c8f7f04;
      if ((uRam2010b86c != uRam20118c14) && (uRam2010b86c != uRam20118c3c)) {
LAB_0c8f7ea8:
        if (((((uRam20118c64 != uRam2010b86c) && (uRam20118c8c != uRam2010b86c)) &&
             (uRam20118cb4 != uRam2010b86c)) &&
            ((uRam2010b86c != uRam20118cdc && (uRam2010b86c != uRam20118d04)))) &&
           ((uRam2010b86c != uRam20118d2c &&
            ((uRam2010b86c != uRam20118d54 && (uRam20118d7c != uRam2010b86c)))))) {
          puStack_20 = (uint *)0x2ce041bc;
          puVar6 = (uint *)FUN_0ca4ef40(3,0,0x2ccd4a64,0x2ccd4a54);
          return puVar6;
        }
      }
      if (uVar17 == 0x26) {
        pcVar13 = (code *)&UNK_0c8f823d;
        goto LAB_0c8f7f38;
      }
    }
    if (uVar17 == 0x24) {
      pcVar13 = (code *)&UNK_0c8f8179;
    }
    else {
      if (uVar17 != 0x25) {
LAB_0c8f7f04:
        puStack_20 = (uint *)0x2ce041bc;
        puVar6 = (uint *)FUN_0ca4ef40(3,0,0x2ccd4a94,0x2ccd4a54);
        return puVar6;
      }
      pcVar13 = (code *)&UNK_0c8f8139;
    }
LAB_0c8f7f38:
    puVar6 = (uint *)(*pcVar13)(0x2010b868);
    if (bRam2010b870 == 0x18) {
      if (uRam2010b874 != 0) {
        FUN_0ca57f88();
        uRam2010b874 = 0;
      }
      puVar6 = puRam2010b878;
      if (puRam2010b878 != (uint *)0x0) {
        puVar6 = (uint *)FUN_0ca57f88();
        puRam2010b878 = (uint *)0x0;
      }
    }
    return puVar6;
  }
  switch(uVar17) {
  case 0x33:
    puStack_40 = (uint *)0x2cdd6e14;
    param_1 = (uint *)FUN_0ca4ef40(6,0,0x2cc7dc7c,0x2cc87ddc);
    break;
  case 0x34:
    puStack_40 = (uint *)0x2cdd6e14;
    FUN_0ca4ef40(6,0,0x2cc7dc90,0x2cc87ddc);
joined_r0x0c719f58:
    uStack_3c = (uint)uRam2010b828._2_1_;
    if (uStack_3c == 2) {
      puStack_40 = (uint *)0x2cdd6db8;
      uStack_3c = 2;
      FUN_0ca4ef40(6,0,0x2cc7db08,0x2cc87ddc);
      uRam2010b828 = CONCAT21(2,(undefined1)uRam2010b828);
      FUN_0c71bb2c();
      FUN_0c718de0();
    }
    else {
      puStack_40 = (uint *)0x2cdd6db8;
      uStack_38._4_4_ = (undefined4)((ulonglong)uStack_38 >> 0x20);
      uStack_38 = CONCAT44(uStack_38._4_4_,2);
      FUN_0ca4ef40(6,0,0x2cc7dadc,0x2cc87ddc);
    }
    goto LAB_0c719e12;
  case 0x35:
    puStack_40 = (uint *)0x2cdd6e14;
    FUN_0ca4ef40(6,0,0x2cc7dcb4,0x2cc87ddc);
    bVar1 = uRam2010b828._2_1_;
    uStack_3c = (uint)uRam2010b828._2_1_;
    if (uStack_3c == 3) {
      puStack_40 = (uint *)0x2cdd6db8;
      FUN_0ca4ef40(6,0,0x2cc7db08,0x2cc87ddc);
      uRam2010b828 = (uint3)CONCAT11(bVar1,(undefined1)uRam2010b828);
      FUN_0c71bb2c();
      FUN_0c718de0();
    }
    else {
      puStack_40 = (uint *)0x2cdd6db8;
      uStack_38 = CONCAT44(uStack_38._4_4_,3);
      FUN_0ca4ef40(6,0,0x2cc7dadc,0x2cc87ddc);
    }
    uVar10 = 8;
    goto LAB_0c719e14;
  case 0x36:
    puStack_40 = (uint *)0x2cdd6e14;
    FUN_0ca4ef40(6,0,0x2cc7e1d8,0x2cc87ddc);
    uVar17 = uRam2010b7f4;
    if (iRam2010b860 == 0) {
      puStack_40 = (uint *)0x2cdd6d84;
      FUN_0ca4ef40(3,0,0x2cc7e028,0x2cc87ddc);
    }
    else {
      puStack_40 = (uint *)0x2cdd6d84;
      uStack_3c = uRam2010b7f4;
      FUN_0ca4ef40(6,0,0x2cc7e088,0x2cc87ddc);
      *(uint *)(iRam2010b860 + 0x38) = uVar17 + 500;
    }
    FUN_0c719b8c();
    puStack_40 = (uint *)0x2cdd6cb4;
    uStack_3c = 0;
    FUN_0ca4ef40(3,0,0x2cc7dc1c,0x2cc87ddc);
    puStack_40 = (uint *)0x2cdd6e70;
    uStack_3c = 4;
    bRam2010bd08 = 0;
    FUN_0ca4ef40(6,0,0x2cc7dd58,0x2cc87ddc);
    uVar2 = uRam2010b828;
    uRam2010b828 = CONCAT21(uRam2010b828._1_2_,4);
    uVar3 = uRam2010b828;
    uRam2010b828._2_1_ = SUB31(uVar2,2);
    uStack_1b4 = (uint)uRam2010b828._2_1_;
    uRam2010b828 = uVar3;
    if (uStack_1b4 != 0) {
      puStack_1b8 = (uint *)0x2cdd6e5c;
      puVar6 = (uint *)FUN_0ca4ef40(6,0,0x2cc7da40,0x2cc87ddc);
      return puVar6;
    }
    uStack_1b4 = 4;
    uRam2010b828._1_1_ = SUB31(uVar2,1);
    uVar17 = (uint)uRam2010b828._1_1_;
    if (uVar17 == 4) {
      puStack_1b8 = (uint *)0x2cdd6e5c;
      puVar6 = (uint *)FUN_0ca4ef40(6,0,0x2cc7da5c,0x2cc87ddc);
      return puVar6;
    }
    uRam2010b828 = CONCAT12(4,(short)uVar3);
    if (2 < uVar17 - 1) {
      puStack_1b8 = (uint *)0x2cdd6e5c;
      uRam2010b828 = uVar3 & 0xffff;
      puVar6 = (uint *)FUN_0ca4ef40(6,0,0x2cc7df54,0x2cc87ddc);
      return puVar6;
    }
    puStack_1b8 = (uint *)0x2cdd6e5c;
    FUN_0ca4ef40(6,0,0x2cc7db78,0x2cc87ddc);
    if (cRam2010a744 != '\0') {
      uRam2010a73d = 0x24;
      if (iRam2010a740 != 0) {
        func_0x0c596ec8();
        iRam2010a740 = 0;
      }
      iRam2010a740 = func_0x0c596ed8(0xc718d49,0x1e,0);
      cRam2010a744 = '\0';
    }
    if (iRam2010b7ec != 0) {
      if ((puRam2010b7f0 != (uint *)0x0) && (puRam2010a848 != (uint *)0x0)) {
        puStack_1b8 = puRam2010a848;
        FUN_0c8f9580(&iStack_a0,iRam2010b7ec,0x2010a84c,0x50);
        if ((iStack_a0 != 0) && (iStack_9c != 0)) {
          FUN_0ca47704(iStack_a0,1,iStack_9c,puRam2010b7f0);
        }
        puRam2010a848 = (uint *)0x0;
        if (iRam2010b7ec == 0) goto code_r0x0c718e96;
      }
      FUN_0c8f93b8();
      iRam2010b7ec = 0;
    }
code_r0x0c718e96:
    if (puRam2010b7f0 != (uint *)0x0) {
      FUN_0ca47014();
      puRam2010b7f0 = (uint *)0x0;
    }
    puRam2010a848 = (uint *)0x0;
    FUN_0c71d1ac(0,9);
    bVar1 = uRam2010b828._2_1_;
    uStack_1b4 = (uint)uRam2010b828._2_1_;
    if (uStack_1b4 == 4) {
      puStack_1b8 = (uint *)0x2cdd6db8;
      FUN_0ca4ef40(6,0,0x2cc7db08,0x2cc87ddc);
      uRam2010b828 = (uint3)CONCAT11(bVar1,(undefined1)uRam2010b828);
      FUN_0c71bb2c();
      puVar6 = (uint *)FUN_0c718de0();
    }
    else {
      puStack_1b8 = (uint *)0x2cdd6db8;
      uStack_1b0 = 4;
      puVar6 = (uint *)FUN_0ca4ef40(6,0,0x2cc7dadc,0x2cc87ddc);
    }
    uRam2010b828 = 0;
    return puVar6;
  default:
    puStack_40 = (uint *)0x2cdd6e14;
    uStack_3c = uVar17;
    param_1 = (uint *)FUN_0ca4ef40(6,0,0x2cc7e228,0x2cc87ddc);
    break;
  case 0x38:
    puStack_40 = (uint *)0x2cdd6e14;
    FUN_0ca4ef40(6,0,0x2cc7dd44,0x2cc87ddc);
    puStack_40 = (uint *)0x2cdd6cb4;
    uStack_3c = 0;
    param_1 = (uint *)FUN_0ca4ef40(3,0,0x2cc7dc1c,0x2cc87ddc);
    bRam2010bd08 = 0;
    break;
  case 0x3e:
    puStack_40 = (uint *)0x2cdd6e14;
    FUN_0ca4ef40(6,0,0x2cc7e184,0x2cc87ddc);
    puStack_40 = (uint *)0x2cdd6cb4;
    uStack_3c = 1;
    FUN_0ca4ef40(3,0,0x2cc7dc1c,0x2cc87ddc);
    bRam2010bd08 = 1;
    if (param_1[3] != 0) {
      puStack_40 = (uint *)0x2cdd6e14;
      uStack_3c = param_1[3];
      puVar6 = (uint *)FUN_0ca4ef40(3,0,0x2cc7e198,0x2cc87ddc);
      return puVar6;
    }
    bRam2010b870 = 0x25;
    FUN_0c8f8d24(0x2010b868);
    puVar6 = puRam2010b7f0;
    uVar17 = (uint)bRam2010a745;
    cRam2010a744 = '\x01';
    if (uVar17 != 0) {
      bRam2010a745 = 0;
      goto joined_r0x0c719f58;
    }
    uRam2010b7f4 = uVar17;
    if (puRam2010b7f0 == (uint *)0x0) {
      puRam2010b7f0 = (uint *)FUN_0ca46f2c(0x2010a748,0x2cbe6420);
      if (puRam2010b7f0 == (uint *)0x0) {
        puStack_40 = (uint *)0x2cdd6de8;
        uStack_3c = 0x2010a748;
        FUN_0ca4ef40(3,0,_FUN_0c71a22c,0x2cc87ddc);
      }
      else {
        puRam2010a848 = puVar6;
        iRam2010b7ec = FUN_0c8f9354(0x50,0x32);
        if (((iRam2010b7ec != 0) && (FUN_0c8f93fc(&iStack_30,iRam2010b7ec), iStack_30 != 0)) &&
           (uStack_2c != 0)) {
          FUN_0ca47704(iStack_30,1,uStack_2c,puRam2010b7f0);
        }
      }
    }
    bVar1 = uRam2010b828._2_1_;
    uStack_3c = (uint)uRam2010b828._2_1_;
    if (uStack_3c == 1) {
      puStack_40 = (uint *)0x2cdd6db8;
      FUN_0ca4ef40(6,0,0x2cc7db08,0x2cc87ddc);
      uRam2010b828 = (uint3)CONCAT11(bVar1,(undefined1)uRam2010b828);
      FUN_0c71bb2c();
      FUN_0c718de0();
    }
    else {
      puStack_40 = (uint *)0x2cdd6db8;
      uStack_38 = CONCAT44(uStack_38._4_4_,1);
      FUN_0ca4ef40(6,0,0x2cc7dadc,0x2cc87ddc);
    }
LAB_0c719e12:
    uVar10 = 7;
LAB_0c719e14:
    puVar6 = puRam2010bd24;
    if (puRam2010bd24 == (uint *)0x0) {
      return (uint *)0x0;
    }
    if (puRam2010bd24 == (uint *)0x0) {
      return puRam2010bd24;
    }
    uVar17 = puRam2010bd24[5];
    puRam2010bd24[5] = uVar17 + 1;
    puVar9 = puVar6 + 3;
    puVar12 = (uint *)*puVar9;
    puVar5 = puVar6;
    puVar15 = (uint *)*puVar12;
    puStack_20 = unaff_r4;
    if (puVar12 != puVar9) {
      do {
        if (((char)puVar12[4] == '\0') && ((code *)puVar12[2] != (code *)0x0)) {
          puVar5 = (uint *)(*(code *)puVar12[2])(0,uVar10,puVar12[3]);
        }
        bVar23 = puVar15 != puVar9;
        puVar12 = puVar15;
        puVar15 = (uint *)*puVar15;
      } while (bVar23);
      uVar17 = puVar6[5] - 1;
    }
    puVar6[5] = uVar17;
    if ((int)uVar17 < 1) {
      if ((char)puVar6[6] != '\0') {
        puVar5 = (uint *)puVar6[3];
        puVar15 = (uint *)*puVar5;
        puVar12 = puVar5;
        while (puVar19 = puVar15, puVar12 != puVar9) {
          if ((char)puVar12[4] == '\0') {
            puVar5 = puVar12;
            puVar15 = (uint *)*puVar19;
            puVar12 = puVar19;
          }
          else {
            puVar5 = (uint *)puVar12[1];
            puVar19[1] = (uint)puVar5;
            *puVar5 = *puVar12;
            puVar5 = (uint *)FUN_0ca57f88();
            puVar15 = (uint *)*puVar19;
            puVar12 = puVar19;
          }
        }
        *(undefined1 *)(puVar6 + 6) = 0;
      }
      if (*(char *)((int)puVar6 + 0x19) != '\0') {
        if ((code *)puVar6[2] != (code *)0x0) {
          (*(code *)puVar6[2])(puVar6);
        }
        puVar12 = (uint *)puVar6[3];
        iVar7 = (int)puVar12 - (int)puVar9;
        puVar15 = (uint *)*puVar12;
        puVar5 = puRam20133f48;
        while (puVar19 = puVar15, puRam20133f48 = puVar5, puVar12 != puVar9) {
          puVar5 = (uint *)puVar12[1];
          puVar19[1] = (uint)puVar5;
          *puVar5 = *puVar12;
          FUN_0ca57f88();
          iVar7 = (int)puVar19 - (int)puVar9;
          puVar15 = (uint *)*puVar19;
          puVar5 = puRam20133f48;
          puVar12 = puVar19;
        }
        cVar22 = SBORROW4((int)puVar12,(int)puVar9);
        cVar21 = iVar7 < 0;
        uVar17 = 0x20133f48;
        if (puVar6 == (uint *)0x0) {
          return puVar5;
        }
        puVar9 = (uint *)&stack0xfffffff0;
        iVar7 = FUN_0ca57a5c();
        if (iVar7 == 0) {
          uVar10 = 0xca56dc5;
          uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
          iVar7 = (int)((ulonglong)uVar24 >> 0x20);
          puVar12 = (uint *)uVar24;
          if (cVar21 != cVar22) goto code_r0x0ca56e66;
          puStack_24 = puVar6;
          puVar19 = &uStack_28;
          puVar15 = (uint *)(puVar12[1] & 0xfffffffc);
          uStack_28 = uVar17;
          puStack_20 = puVar5;
          if ((puVar12[1] & 1) == 0) {
            if ((uint *)0xf < puVar15) {
              puVar6 = (uint *)puVar12[3];
              puVar5 = (uint *)puVar6[2];
              if (puVar5 != puVar12) goto LAB_0ca56e2e;
              puVar6 = (uint *)puVar6[1];
              if (puVar15 < (uint *)((uint)puVar6 & 0xfffffffc)) goto LAB_0ca56e36;
              puVar6 = (uint *)puVar5[2];
              if (puVar6 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
              iVar7 = (int)((ulonglong)uVar24 >> 0x20);
              *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + (int)puVar15;
              *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
              puVar6 = *(uint **)((int)uVar24 + 4);
              if (*(uint **)(iVar7 + 0xc) < puVar6) {
                *(uint **)(iVar7 + 0xc) = puVar15;
              }
              return puVar6;
            }
            FUN_0ca3dfe4(0x2ccfdb94,0x49);
          }
          else if ((uint *)0x7 < puVar15) {
            puVar6 = (uint *)(*(int *)(iVar7 + 8) + 1);
            *(uint **)(iVar7 + 8) = puVar6;
            *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + (int)puVar15;
            return puVar6;
          }
          do {
            FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
            FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
            uVar24 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
            unaff_r6 = (uint *)puVar6[3];
            cVar21 = SBORROW4((int)unaff_r6,(int)puVar5);
            if (unaff_r6 == puVar5) {
              if (puVar6[1] < 4) goto LAB_0ca56e04;
              puVar6 = (uint *)(puVar6[1] & 0xfffffffc);
              cVar21 = SBORROW4((int)puVar6,(int)puVar15);
              if (puVar15 <= puVar6) goto LAB_0ca56e04;
              FUN_0ca3dfe4(0x2ccfdb94,0x50);
            }
            cVar22 = '\0';
            uVar10 = 0xca56e63;
            uVar24 = FUN_0ca3dfe4(0x2ccfdb94);
            puVar9 = puVar19;
            if (cVar22 != cVar21) {
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
code_r0x0ca56e66:
            iVar7 = (int)((ulonglong)uVar24 >> 0x20);
            puVar12 = (uint *)uVar24;
            *(undefined4 *)((int)puVar9 + -4) = uVar10;
            *(uint **)((int)puVar9 + -8) = puVar9;
            *(uint **)((int)puVar9 + -0xc) = unaff_r6;
            *(uint **)((int)puVar9 + -0x10) = puVar5;
            *(uint **)((int)puVar9 + -0x14) = puVar6;
            puVar6 = (uint *)0x0;
            puVar19 = (uint *)((int)puVar9 + -0x50);
            *(undefined4 *)((int)puVar9 + -0x4c) = 0;
            *(undefined4 *)((int)puVar9 + -0x48) = 0;
            *(undefined4 *)((int)puVar9 + -0x44) = 0;
            *(undefined4 *)((int)puVar9 + -0x40) = 0;
            *(undefined4 *)((int)puVar9 + -0x3c) = 0;
            *(undefined4 *)((int)puVar9 + -0x38) = 0;
            *(undefined4 *)((int)puVar9 + -0x50) = 0;
            FUN_0ca56f38(iVar7);
            FUN_0ca572b0(iVar7,0xca56dc9,(undefined1 *)((int)puVar9 + -0x50));
            iVar8 = *(int *)(iVar7 + 0x14);
            *(int *)((int)puVar9 + -0x40) = *(int *)((int)puVar9 + -0x40) + 0x170;
            iVar16 = *(int *)(iVar7 + 0x18);
            uVar10 = *(undefined4 *)(iVar7 + 0x164);
            *(int *)((int)puVar9 + -0x50) = iVar8 + 0x170;
            *(int *)((int)puVar9 + -0x38) = iVar16 + 0x170;
            FUN_0ca56148((undefined1 *)((int)puVar9 + -0x34),uVar10);
            puVar15 = (uint *)(*(int *)((int)puVar9 + -0x40) + *(int *)((int)puVar9 + -0x3c));
            cVar21 = SBORROW4((int)puVar15,(int)*(uint **)((int)puVar9 + -0x50));
            *(int *)((int)puVar9 + -0x40) =
                 *(int *)((int)puVar9 + -0x40) - *(int *)((int)puVar9 + -0x20);
            *(int *)((int)puVar9 + -0x3c) =
                 *(int *)((int)puVar9 + -0x20) + *(int *)((int)puVar9 + -0x3c);
            if (puVar15 == *(uint **)((int)puVar9 + -0x50)) {
              uVar17 = *(uint *)((int)puVar9 + -0x4c);
              uVar18 = *(uint *)((int)puVar9 + -0x48);
              uVar11 = *(uint *)((int)puVar9 + -0x44);
              *puVar12 = *(uint *)((int)puVar9 + -0x50);
              puVar12[1] = uVar17;
              puVar12[2] = uVar18;
              puVar12[3] = uVar11;
              uVar17 = *(uint *)((int)puVar9 + -0x3c);
              uVar18 = *(uint *)((int)puVar9 + -0x38);
              puVar12[4] = *(uint *)((int)puVar9 + -0x40);
              puVar12[5] = uVar17;
              puVar12[6] = uVar18;
              return puVar12;
            }
            uVar20 = 0xca56ef3;
            uVar10 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
            puVar5 = (uint *)0x0;
            if (cVar21 == '\0') {
              *(undefined4 *)((int)puVar9 + -0x54) = uVar20;
              *(undefined1 **)((int)puVar9 + -0x58) = (undefined1 *)((int)puVar9 + -0x50);
              *(undefined4 *)((int)puVar9 + -0x5c) = 0;
              FUN_0ca5553c(uVar10,(undefined1 *)((int)puVar9 + -0x7c));
              *(undefined4 *)((int)puVar9 + -0x88) = *(undefined4 *)((int)puVar9 + -0x6c);
              *(undefined4 *)((int)puVar9 + -0x8c) = *(undefined4 *)((int)puVar9 + -0x78);
              *(undefined4 *)((int)puVar9 + -0x90) = *(undefined4 *)((int)puVar9 + -0x74);
              *(undefined4 *)((int)puVar9 + -0x94) = *(undefined4 *)((int)puVar9 + -0x7c);
              *(undefined4 *)((int)puVar9 + -0x98) = *(undefined4 *)((int)puVar9 + -0x70);
              puVar6 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
              return puVar6;
            }
          } while( true );
        }
        if ((puVar5[0x59] == 0) || (puVar9 = (uint *)FUN_0ca55ee0(), (int)puVar9 < 0)) {
          iVar7 = FUN_0ca42594(puVar5);
          if (iVar7 < 0) {
            uVar18 = 0;
            puVar9 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
          }
          else {
            FUN_0ca5690c(puVar5,puVar6);
            uVar18 = puVar6[-1];
            unaff_r6 = (uint *)(uVar18 & 1);
            if (unaff_r6 == (uint *)0x0) {
              func_0x0cbbb510(&uStack_38,0,0x20);
              FUN_0c9e8620(0,&uStack_38,8,0);
              puStack_60 = puVar6;
              puStack_44 = puStack_20;
              uVar17 = 0x2ce28000;
              puStack_48 = puStack_24;
              uStack_4c = uStack_28;
              iStack_50 = uStack_2c;
              iStack_54 = iStack_30;
              uStack_58 = uStack_38._4_4_;
              uStack_5c = (undefined4)uStack_38;
              puStack_40 = unaff_r5;
              FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
              iVar7 = FUN_0ca42720(puVar5);
              if (iVar7 < 0) goto LAB_0ca56cc4;
              puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
              return puVar6;
            }
            puVar6[-1] = uVar18 & 0xfffffffe;
            uVar18 = uVar18 & 0xfffffffc;
            puVar9 = puVar6 + -2;
            puVar5[7] = puVar5[7] - uVar18;
            puVar12 = (uint *)((int)puVar9 + uVar18);
            uVar17 = puVar12[1];
            if ((int)(uVar17 << 0x1e) < 0) goto LAB_0ca56cce;
            unaff_r6 = (uint *)(uVar17 << 0x1f);
            if ((int)unaff_r6 < 0) {
              *puVar12 = uVar18;
              puVar12[1] = uVar17 | 2;
            }
            else {
              uVar17 = uVar17 & 0xfffffffc;
              unaff_r6 = (uint *)((int)puVar12 + uVar17);
              if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
              if (*(uint *)((int)puVar12 + uVar17) != uVar17) goto LAB_0ca56cd8;
              uVar11 = puVar12[3];
              if (uVar11 == 0) goto LAB_0ca56d04;
              uVar14 = puVar12[2];
              *(uint *)(uVar11 + 8) = uVar14;
              if (uVar14 != 0) {
                *(uint *)(uVar14 + 0xc) = puVar12[3];
              }
              uVar18 = uVar18 + uVar17;
              puVar6[-1] = puVar6[-1] & 3 | uVar18;
              *unaff_r6 = uVar18;
              puVar12 = unaff_r6;
            }
            if ((int)(puVar6[-1] << 0x1e) < 0) {
              puVar9 = (uint *)((int)puVar9 - puVar6[-2]);
              uVar17 = puVar9[1];
              unaff_r6 = (uint *)(uVar17 << 0x1f);
              if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
              if (puVar6[-2] != (uVar17 & 0xfffffffc)) goto LAB_0ca56ce2;
              uVar11 = puVar9[3];
              if (uVar11 == 0) goto LAB_0ca56d0c;
              uVar14 = puVar9[2];
              *(uint *)(uVar11 + 8) = uVar14;
              if (uVar14 != 0) {
                *(uint *)(uVar14 + 0xc) = puVar9[3];
              }
              uVar18 = uVar18 + (uVar17 & 0xfffffffc);
              puVar9[1] = puVar9[1] & 3 | uVar18;
              *puVar12 = uVar18;
            }
            uVar18 = puVar9[1];
            uVar11 = uVar18 & 0xfffffffc;
            uVar17 = uVar18;
            if (uVar11 < 0x10) goto LAB_0ca56cec;
            uVar17 = uVar18 << 0x1f;
            if ((int)uVar17 < 0) goto LAB_0ca56cf8;
            if (uVar11 < 0x400000) {
              iVar8 = (0x1f - LZCOUNT(uVar18 >> 4)) * 0x10;
              iVar7 = iVar8 + 0x2c;
            }
            else {
              iVar7 = 0x14c;
              iVar8 = 0x120;
            }
            uVar17 = iVar8 + (int)puVar5;
            uVar24 = CONCAT44(iVar7 + (int)puVar5,puVar9);
            uVar14 = iVar7 + (int)puVar5;
            uVar4 = *(uint *)(uVar17 + 0x34);
            if (*(uint *)(uVar17 + 0x34) == 0) {
              uVar11 = 0;
              goto LAB_0ca56d14;
            }
            do {
              uVar18 = uVar4;
              uVar17 = *(uint *)(uVar18 + 4);
              if ((uVar17 == 0) || (uVar17 = uVar17 & 0xfffffffc, uVar11 <= uVar17)) {
                *(uint **)(uVar14 + 8) = puVar9;
                puVar9[2] = uVar18;
                puVar9[3] = uVar14;
                *(uint **)(uVar18 + 0xc) = puVar9;
                goto LAB_0ca56be2;
              }
              uVar17 = *(uint *)(uVar18 + 8);
              uVar14 = uVar18;
              uVar4 = uVar17;
            } while (uVar17 != 0);
          }
          *(uint **)(uVar18 + 8) = puVar9;
          puVar9[2] = uVar17;
          puVar9[3] = uVar18;
LAB_0ca56be2:
          while (puVar9 = (uint *)FUN_0ca42720(puVar5), (int)puVar9 < 0) {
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
            uVar11 = 0;
            FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
            FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
            uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
            iVar7 = (int)uVar24;
            *(int *)(uVar17 + 0x34) = iVar7;
            *(uint *)(iVar7 + 8) = uVar11;
            *(int *)(iVar7 + 0xc) = (int)((ulonglong)uVar24 >> 0x20);
          }
        }
        return puVar9;
      }
    }
    return puVar5;
  case 0x3f:
    if ((param_1[4] != 0) && (uVar17 = param_1[5], uVar17 != 0)) {
      if (uVar17 < 0x51) {
        if (((cRam2010a744 != '\0') && (puRam2010b7f0 != (uint *)0x0)) && (iRam2010b7ec != 0)) {
          func_0x0c595e30((int)puRam2010a848 * 0x50 + 0x2010a84c);
          param_1 = (uint *)((int)puRam2010a848 + 1);
          uRam2010b7f4 = uRam2010b7f4 + 0x14;
          puRam2010a848 = param_1;
          if (0x31 < (int)param_1) {
            if ((iRam2010b7ec != 0) && (puRam2010b7f0 != (uint *)0x0)) {
              puStack_40 = param_1;
              FUN_0c8f9580(&uStack_28,iRam2010b7ec,0x2010a84c,0x50);
              if ((uStack_28 != 0) && (puStack_24 != (uint *)0x0)) {
                FUN_0ca47704(uStack_28,1,puStack_24,puRam2010b7f0);
              }
              puRam2010a848 = (uint *)0x0;
            }
            uVar10 = 10;
            goto LAB_0c719e14;
          }
        }
      }
      else {
        puStack_40 = (uint *)0x2cdd6e14;
        uStack_38 = CONCAT44(uStack_38._4_4_,0x50);
        uStack_3c = uVar17;
        param_1 = (uint *)FUN_0ca4ef40(3,0,0x2cc7e1b8,0x2cc87ddc);
      }
    }
    break;
  case 0x43:
    iVar7 = func_0x0c597140(param_1 + 6,0x2cc7e1ec);
    if (iVar7 != 0) {
      uVar17 = (uint)bRam2010bd08;
      if (uVar17 != 0) {
        uVar17 = FUN_0ca4803c(0x2010b7f8);
      }
      uRam2010b7f4 = uVar17;
      FUN_0c71d1ac(0,10);
      puVar6 = (uint *)(*(code *)0x2767f5)(0x2010b7f8,0,0x20);
      return puVar6;
    }
    if (param_1[3] == 0) {
      uStack_38 = FUN_0ca495e4(0x2010b818);
      puStack_40 = (uint *)0x2cdd6e14;
      param_1 = (uint *)FUN_0ca4ef40(6,0,0x2cc7e1f8,0x2cc87ddc);
    }
    else {
      puStack_40 = (uint *)0x2cdd6e14;
      param_1 = (uint *)FUN_0ca4ef40(4,0,0x2cc7e20c,0x2cc87ddc);
    }
  }
  return param_1;
}


