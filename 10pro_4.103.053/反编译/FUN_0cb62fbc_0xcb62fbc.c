// FUN_0cb62fbc @ 0xcb62fbc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Removing unreachable block (ram,0x0cb5faf8) */

uint * FUN_0cb62fbc(int param_1,undefined4 param_2,undefined4 *param_3)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  uint *puVar5;
  uint *puVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined1 uVar12;
  uint uVar13;
  undefined4 uVar14;
  int iVar15;
  uint uVar16;
  short *psVar17;
  int iVar18;
  byte *pbVar19;
  byte *pbVar20;
  short *psVar21;
  undefined4 *puVar22;
  byte *pbVar23;
  uint *unaff_r6;
  undefined4 uVar24;
  uint uVar25;
  byte bVar26;
  byte *in_r12;
  uint *puVar27;
  uint uVar28;
  undefined4 uVar29;
  char cVar30;
  char in_NG;
  char in_OV;
  char cVar31;
  undefined8 uVar32;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  undefined4 *puStack_2c;
  uint uStack_28;
  undefined4 *puStack_24;
  uint *puStack_20;
  undefined4 *puStack_1c;
  
  puVar3 = puRam20133f48;
  if (param_1 == 0) {
    if (param_3 == (undefined4 *)0x0) {
      return (uint *)0x0;
    }
    puVar10 = param_3 + -2;
    uVar25 = 0x20133f48;
    if (puVar10 == (undefined4 *)0x0) {
      return puRam20133f48;
    }
    puVar5 = (uint *)&stack0xfffffff0;
    iVar8 = FUN_0ca57a5c();
    if (iVar8 == 0) {
      uVar24 = 0xca56dc5;
      uVar32 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
      iVar8 = (int)((ulonglong)uVar32 >> 0x20);
      puVar6 = (uint *)uVar32;
      if (in_NG != in_OV) goto code_r0x0ca56e66;
      puStack_20 = puVar3;
      puVar27 = &uStack_28;
      puVar22 = (undefined4 *)(puVar6[1] & 0xfffffffc);
      uStack_28 = uVar25;
      puStack_24 = puVar10;
      if ((puVar6[1] & 1) == 0) {
        if ((undefined4 *)0xf < puVar22) {
          puVar10 = (undefined4 *)puVar6[3];
          puVar3 = (uint *)puVar10[2];
          if (puVar3 != puVar6) goto LAB_0ca56e2e;
          puVar10 = (undefined4 *)puVar10[1];
          if (puVar22 < (undefined4 *)((uint)puVar10 & 0xfffffffc)) goto LAB_0ca56e36;
          puVar10 = (undefined4 *)puVar3[2];
          if (puVar10 != (undefined4 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
          iVar8 = (int)((ulonglong)uVar32 >> 0x20);
          *(int *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + (int)puVar22;
          *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          puVar3 = *(uint **)((int)uVar32 + 4);
          if (*(uint **)(iVar8 + 0xc) < puVar3) {
            *(undefined4 **)(iVar8 + 0xc) = puVar22;
          }
          return puVar3;
        }
        FUN_0ca3dfe4(0x2ccfdb94,0x49);
      }
      else if ((undefined4 *)0x7 < puVar22) {
        puVar3 = (uint *)(*(int *)(iVar8 + 8) + 1);
        *(uint **)(iVar8 + 8) = puVar3;
        *(int *)(iVar8 + 0x10) = *(int *)(iVar8 + 0x10) + (int)puVar22;
        return puVar3;
      }
      do {
        FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
        FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
        uVar32 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
        unaff_r6 = (uint *)puVar10[3];
        cVar31 = SBORROW4((int)unaff_r6,(int)puVar3);
        if (unaff_r6 == puVar3) {
          if ((uint)puVar10[1] < 4) goto LAB_0ca56e04;
          puVar10 = (undefined4 *)(puVar10[1] & 0xfffffffc);
          cVar31 = SBORROW4((int)puVar10,(int)puVar22);
          if (puVar22 <= puVar10) goto LAB_0ca56e04;
          FUN_0ca3dfe4(0x2ccfdb94,0x50);
        }
        cVar30 = '\0';
        uVar24 = 0xca56e63;
        uVar32 = FUN_0ca3dfe4(0x2ccfdb94);
        puVar5 = puVar27;
        if (cVar30 != cVar31) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
code_r0x0ca56e66:
        iVar8 = (int)((ulonglong)uVar32 >> 0x20);
        puVar6 = (uint *)uVar32;
        *(undefined4 *)((int)puVar5 + -4) = uVar24;
        *(uint **)((int)puVar5 + -8) = puVar5;
        *(uint **)((int)puVar5 + -0xc) = unaff_r6;
        *(uint **)((int)puVar5 + -0x10) = puVar3;
        *(undefined4 **)((int)puVar5 + -0x14) = puVar10;
        puVar27 = (uint *)((int)puVar5 + -0x50);
        *(undefined4 *)((int)puVar5 + -0x4c) = 0;
        *(undefined4 *)((int)puVar5 + -0x48) = 0;
        *(undefined4 *)((int)puVar5 + -0x44) = 0;
        *(undefined4 *)((int)puVar5 + -0x40) = 0;
        *(undefined4 *)((int)puVar5 + -0x3c) = 0;
        *(undefined4 *)((int)puVar5 + -0x38) = 0;
        *(undefined4 *)((int)puVar5 + -0x50) = 0;
        FUN_0ca56f38(iVar8);
        FUN_0ca572b0(iVar8,0xca56dc9,(undefined1 *)((int)puVar5 + -0x50));
        iVar18 = *(int *)(iVar8 + 0x14);
        *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) + 0x170;
        iVar15 = *(int *)(iVar8 + 0x18);
        uVar24 = *(undefined4 *)(iVar8 + 0x164);
        *(int *)((int)puVar5 + -0x50) = iVar18 + 0x170;
        *(int *)((int)puVar5 + -0x38) = iVar15 + 0x170;
        FUN_0ca56148((undefined1 *)((int)puVar5 + -0x34),uVar24);
        puVar22 = (undefined4 *)(*(int *)((int)puVar5 + -0x40) + *(int *)((int)puVar5 + -0x3c));
        cVar31 = SBORROW4((int)puVar22,(int)*(undefined4 **)((int)puVar5 + -0x50));
        *(int *)((int)puVar5 + -0x40) =
             *(int *)((int)puVar5 + -0x40) - *(int *)((int)puVar5 + -0x20);
        *(int *)((int)puVar5 + -0x3c) =
             *(int *)((int)puVar5 + -0x20) + *(int *)((int)puVar5 + -0x3c);
        if (puVar22 == *(undefined4 **)((int)puVar5 + -0x50)) {
          uVar25 = *(uint *)((int)puVar5 + -0x4c);
          uVar16 = *(uint *)((int)puVar5 + -0x48);
          uVar13 = *(uint *)((int)puVar5 + -0x44);
          *puVar6 = *(uint *)((int)puVar5 + -0x50);
          puVar6[1] = uVar25;
          puVar6[2] = uVar16;
          puVar6[3] = uVar13;
          uVar25 = *(uint *)((int)puVar5 + -0x3c);
          uVar16 = *(uint *)((int)puVar5 + -0x38);
          puVar6[4] = *(uint *)((int)puVar5 + -0x40);
          puVar6[5] = uVar25;
          puVar6[6] = uVar16;
          return puVar6;
        }
        uVar14 = 0xca56ef3;
        uVar24 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
        puVar3 = (uint *)0x0;
        puVar10 = (undefined4 *)0x0;
        if (cVar31 == '\0') {
          *(undefined4 *)((int)puVar5 + -0x54) = uVar14;
          *(undefined1 **)((int)puVar5 + -0x58) = (undefined1 *)((int)puVar5 + -0x50);
          *(undefined4 *)((int)puVar5 + -0x5c) = 0;
          FUN_0ca5553c(uVar24,(undefined1 *)((int)puVar5 + -0x7c));
          *(undefined4 *)((int)puVar5 + -0x88) = *(undefined4 *)((int)puVar5 + -0x6c);
          *(undefined4 *)((int)puVar5 + -0x8c) = *(undefined4 *)((int)puVar5 + -0x78);
          *(undefined4 *)((int)puVar5 + -0x90) = *(undefined4 *)((int)puVar5 + -0x74);
          *(undefined4 *)((int)puVar5 + -0x94) = *(undefined4 *)((int)puVar5 + -0x7c);
          *(undefined4 *)((int)puVar5 + -0x98) = *(undefined4 *)((int)puVar5 + -0x70);
          puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
          return puVar3;
        }
      } while( true );
    }
    if ((puVar3[0x59] == 0) || (puVar5 = (uint *)FUN_0ca55ee0(), (int)puVar5 < 0)) {
      iVar8 = FUN_0ca42594(puVar3);
      if (iVar8 < 0) {
        uVar16 = 0;
        puVar10 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
      }
      else {
        FUN_0ca5690c(puVar3,puVar10);
        uVar16 = param_3[-3];
        unaff_r6 = (uint *)(uVar16 & 1);
        if (unaff_r6 == (uint *)0x0) {
          func_0x0cbbb510(&uStack_38,0,0x20);
          FUN_0c9e8620(0,&uStack_38,8,0);
          uVar25 = 0x2ce28000;
          FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar10,uStack_38,uStack_34,uStack_30,
                       puStack_2c,uStack_28,puStack_24,puStack_20,puStack_1c);
          iVar8 = FUN_0ca42720(puVar3);
          if (iVar8 < 0) goto LAB_0ca56cc4;
          puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
          return puVar3;
        }
        param_3[-3] = uVar16 & 0xfffffffe;
        uVar16 = uVar16 & 0xfffffffc;
        puVar10 = param_3 + -4;
        puVar3[7] = puVar3[7] - uVar16;
        puVar5 = (uint *)((int)puVar10 + uVar16);
        uVar25 = puVar5[1];
        if ((int)(uVar25 << 0x1e) < 0) goto LAB_0ca56cce;
        unaff_r6 = (uint *)(uVar25 << 0x1f);
        if ((int)unaff_r6 < 0) {
          *puVar5 = uVar16;
          puVar5[1] = uVar25 | 2;
        }
        else {
          uVar25 = uVar25 & 0xfffffffc;
          unaff_r6 = (uint *)((int)puVar5 + uVar25);
          if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
          if (*(uint *)((int)puVar5 + uVar25) != uVar25) goto LAB_0ca56cd8;
          uVar13 = puVar5[3];
          if (uVar13 == 0) goto LAB_0ca56d04;
          uVar28 = puVar5[2];
          *(uint *)(uVar13 + 8) = uVar28;
          if (uVar28 != 0) {
            *(uint *)(uVar28 + 0xc) = puVar5[3];
          }
          uVar16 = uVar16 + uVar25;
          param_3[-3] = param_3[-3] & 3 | uVar16;
          *unaff_r6 = uVar16;
          puVar5 = unaff_r6;
        }
        if ((int)(param_3[-3] << 0x1e) < 0) {
          puVar10 = (undefined4 *)((int)puVar10 - param_3[-4]);
          uVar25 = puVar10[1];
          unaff_r6 = (uint *)(uVar25 << 0x1f);
          if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
          if (param_3[-4] != (uVar25 & 0xfffffffc)) goto LAB_0ca56ce2;
          uVar13 = puVar10[3];
          if (uVar13 == 0) goto LAB_0ca56d0c;
          iVar8 = puVar10[2];
          *(int *)(uVar13 + 8) = iVar8;
          if (iVar8 != 0) {
            *(undefined4 *)(iVar8 + 0xc) = puVar10[3];
          }
          uVar16 = uVar16 + (uVar25 & 0xfffffffc);
          puVar10[1] = puVar10[1] & 3 | uVar16;
          *puVar5 = uVar16;
        }
        uVar16 = puVar10[1];
        uVar13 = uVar16 & 0xfffffffc;
        uVar25 = uVar16;
        if (uVar13 < 0x10) goto LAB_0ca56cec;
        uVar25 = uVar16 << 0x1f;
        if ((int)uVar25 < 0) goto LAB_0ca56cf8;
        if (uVar13 < 0x400000) {
          iVar18 = (0x1f - LZCOUNT(uVar16 >> 4)) * 0x10;
          iVar8 = iVar18 + 0x2c;
        }
        else {
          iVar8 = 0x14c;
          iVar18 = 0x120;
        }
        uVar25 = iVar18 + (int)puVar3;
        uVar32 = CONCAT44(iVar8 + (int)puVar3,puVar10);
        uVar28 = iVar8 + (int)puVar3;
        uVar2 = *(uint *)(uVar25 + 0x34);
        if (*(uint *)(uVar25 + 0x34) == 0) {
          uVar13 = 0;
          goto LAB_0ca56d14;
        }
        do {
          uVar16 = uVar2;
          uVar25 = *(uint *)(uVar16 + 4);
          if ((uVar25 == 0) || (uVar25 = uVar25 & 0xfffffffc, uVar13 <= uVar25)) {
            *(undefined4 **)(uVar28 + 8) = puVar10;
            puVar10[2] = uVar16;
            puVar10[3] = uVar28;
            *(undefined4 **)(uVar16 + 0xc) = puVar10;
            goto LAB_0ca56be2;
          }
          uVar25 = *(uint *)(uVar16 + 8);
          uVar28 = uVar16;
          uVar2 = uVar25;
        } while (uVar25 != 0);
      }
      *(undefined4 **)(uVar16 + 8) = puVar10;
      puVar10[2] = uVar25;
      puVar10[3] = uVar16;
LAB_0ca56be2:
      while (puVar5 = (uint *)FUN_0ca42720(puVar3), (int)puVar5 < 0) {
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
        uVar13 = 0;
        FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
        FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
        uVar32 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
        iVar8 = (int)uVar32;
        *(int *)(uVar25 + 0x34) = iVar8;
        *(uint *)(iVar8 + 8) = uVar13;
        *(int *)(iVar8 + 0xc) = (int)((ulonglong)uVar32 >> 0x20);
      }
    }
    return puVar5;
  }
  uVar24 = *param_3;
  iVar8 = (**(code **)(param_3[1] + 4))(uVar24,*(undefined4 *)(*piRam2014f51c + 0x28));
  if (iVar8 == 0) {
    FUN_0cb69894(param_3);
    FUN_0cb5fc0c(*piRam2014f51c,param_3);
  }
  else {
    FUN_0cbb5f4c(param_3 + -2);
    param_3 = (undefined4 *)0x0;
  }
  bVar1 = iVar8 != 0;
  uVar25 = (uint)bVar1;
  puStack_2c = param_3;
  puVar10 = (undefined4 *)FUN_0cbb5f3c(0x14);
  *puVar10 = 0;
  puVar10[1] = 0;
  puVar10[2] = 0;
  puVar10[3] = 0;
  puVar10[4] = 0;
  if (puStack_2c != (undefined4 *)0x0) {
    uVar12 = *(undefined1 *)(puStack_2c + 0x52);
    *(undefined1 *)((int)puVar10 + 0xb) = uVar12;
    *(undefined1 *)((int)puVar10 + 0x11) = uVar12;
    if (uVar25 == 3) {
      uVar12 = *(undefined1 *)((int)puStack_2c + 0x121);
    }
    else {
      uVar12 = 1;
    }
    *(undefined1 *)(puVar10 + 4) = uVar12;
    uVar14 = puStack_2c[0x1e];
    puVar10[1] = puStack_2c[0x1d];
    puVar10[2] = uVar14;
    *(short *)(puVar10 + 3) =
         *(short *)((int)puStack_2c + (puStack_2c[0x23] & 2) * 2 + 0x9c) *
         *(short *)((int)puStack_2c + (puStack_2c[0x23] & 2) * 2 + 0xa6);
  }
  *puVar10 = uVar24;
  piVar4 = piRam2014f51c;
  *(bool *)((int)puVar10 + 0xf) = bVar1;
  for (puVar22 = *(undefined4 **)(*piVar4 + 0x18); puVar22 != (undefined4 *)0x0;
      puVar22 = (undefined4 *)puVar22[-2]) {
    psVar21 = (short *)*puVar22;
    psVar17 = psVar21 + (puVar22[1] + 0x1fffffff) * 4;
    for (; uStack_30 = uVar25, psVar21 <= psVar17; psVar21 = psVar21 + 4) {
      if (*psVar21 == 0x69) {
        if (*(undefined4 **)(*piRam2014f51c + 0x18) == puVar22) {
          (**(code **)(psVar21 + 2))(puStack_2c,puVar10);
        }
        else {
          puVar11 = (undefined4 *)FUN_0cbb5f3c(0x14);
          uVar14 = puVar10[1];
          uVar29 = puVar10[3];
          uVar24 = puVar10[2];
          *puVar11 = *puVar10;
          puVar11[1] = uVar14;
          puVar11[2] = uVar24;
          puVar11[3] = uVar29;
          in_r12 = (byte *)puVar10[4];
          puVar11[4] = in_r12;
          (**(code **)(psVar21 + 2))(0x140000,0,puVar11,0x69);
        }
        break;
      }
    }
    uVar25 = uStack_30;
  }
  FUN_0cbb5f4c(puVar10);
  puVar10 = puStack_2c;
  uVar16 = iRam200f7ee8 << 0x1e;
  if (-1 < (int)uVar16) {
    return (uint *)0x2cd1f34c;
  }
  pbVar9 = (byte *)FUN_0cb5f1a4();
  iVar8 = func_0x0cbbb1f8();
  FUN_0ca468b8(pbVar9 + iVar8,0x2cc086ec,0x2cd1f34c);
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(uVar25) {
  case 0:
    FUN_0ca4ee80(pbVar9,0x2cd1e784);
    break;
  case 1:
    FUN_0ca4ee80(pbVar9,0x2cd1e794);
  }
  if (puVar10 == (undefined4 *)0x0) goto FUN_0cb5f93c;
  FUN_0cb637c4(pbVar9,0x2cd1e7e4,puVar10 + 0x19);
  FUN_0cb637c4(pbVar9,0x2cd1e7f4,puVar10 + 0x1b);
  FUN_0cb637c4(pbVar9,0x2cd1e804,puVar10 + 0x1d);
  iVar8 = func_0x0cbbb1f8(pbVar9);
  FUN_0ca468b8(pbVar9 + iVar8,0x2cd1e814,0,*puVar10,puVar10[1]);
  iVar8 = func_0x0cbbb1f8(pbVar9);
  uVar24 = FUN_0cb5fba0(puVar10 + 0x12);
  FUN_0ca468b8(pbVar9 + iVar8,0x2cd1e5f4,uVar24,*(undefined1 *)((int)puVar10 + 0x149));
  if (puVar10[0x18] != 0) {
    FUN_0ca4ee80(pbVar9,0x2cd1e600);
    uVar25 = 0;
    iVar8 = 0x200fbe00;
    do {
      psVar21 = (short *)(iVar8 + 4);
      iVar8 = iVar8 + 0x18;
      if (*psVar21 == *(short *)(puVar10[0x18] + 0x14)) {
        iVar8 = func_0x0cbbb1f8(pbVar9);
        func_0x0cbbb0c0(pbVar9 + iVar8,*(undefined4 *)(uVar25 * 0x18 + 0x200fbe00));
        goto LAB_0cb66954;
      }
      uVar25 = uVar25 + 1;
    } while (uVar25 < uRam200f7ef8);
    if (*(short *)(puVar10[0x18] + 0x14) == 0) {
      FUN_0ca4ee80(pbVar9,0x2cd1da70);
    }
    else {
      FUN_0cb63350(pbVar9);
    }
LAB_0cb66954:
    FUN_0ca4ee80(pbVar9,0x2cbefbd8);
  }
  iVar8 = func_0x0cbbb1f8(pbVar9);
  uVar24 = FUN_0cb5fd8c(puVar10 + 6);
  FUN_0ca468b8(pbVar9 + iVar8,0x2cd1e830,uVar24);
  iVar8 = func_0x0cbbb1f8(pbVar9);
  uVar24 = FUN_0cb5fd8c(puVar10 + 8);
  FUN_0ca468b8(pbVar9 + iVar8,0x2cd1e83c,uVar24);
  iVar8 = func_0x0cbbb1f8(pbVar9);
  uVar24 = FUN_0cb5fd8c(puVar10 + 10);
  FUN_0ca468b8(pbVar9 + iVar8,0x2cd1e844,uVar24);
  iVar8 = func_0x0cbbb1f8(pbVar9);
  uVar24 = FUN_0cb5fd8c(puVar10 + 0xc);
  FUN_0ca468b8(pbVar9 + iVar8,0x2cd1e850,uVar24);
  FUN_0ca4ee80(pbVar9,0x2cd1e858);
  if (puVar10[2] != 0) {
    FUN_0ca4ee80(pbVar9,0x2cd1e860);
  }
  if (puVar10[3] != 0) {
    FUN_0ca4ee80(pbVar9,0x2cd1e880);
  }
  if (puVar10[4] != 0) {
    FUN_0ca4ee80(pbVar9,0x2cd1e894);
  }
  FUN_0cb5f904(pbVar9);
  FUN_0ca4ee80(pbVar9,0x2cbefbd8);
  iVar8 = func_0x0cbbb1f8(pbVar9);
  FUN_0ca468b8(pbVar9 + iVar8,0x2cd1e8a8,puVar10[0x24],puVar10[0x25]);
  iVar8 = func_0x0cbbb1f8(pbVar9);
  puStack_24 = (undefined4 *)(uint)*(ushort *)((int)puVar10 + 0xae);
  uStack_28 = (uint)*(ushort *)(puVar10 + 0x29);
  puStack_2c = (undefined4 *)(uint)*(ushort *)(puVar10 + 0x2b);
  uStack_30 = (uint)*(ushort *)((int)puVar10 + 0xa2);
  uStack_34 = (uint)*(ushort *)((int)puVar10 + 0xaa);
  uStack_38 = (uint)*(ushort *)(puVar10 + 0x28);
  FUN_0ca468b8(pbVar9 + iVar8,0x2cd1e8c8,*(undefined2 *)(puVar10 + 0x27),
               *(undefined2 *)((int)puVar10 + 0xa6),*(undefined2 *)((int)puVar10 + 0x9e),
               *(undefined2 *)(puVar10 + 0x2a));
  puStack_1c = puVar10 + 0x2c;
  uVar24 = func_0x0cbbb1f8(0x2cd1e900);
  uVar24 = func_0x0cbbb0f0(0x2cd1e900,0x5b,uVar24);
  FUN_0cb63f28(pbVar9,0x2cd1e900,uVar24,&puStack_1c,(int)puVar10 + 0xb1,0);
  iVar8 = func_0x0cbbb1f8(pbVar9);
  uVar24 = FUN_0cb6ce74(puVar10,1);
  FUN_0ca468b8(pbVar9 + iVar8,0x2cd1e910,uVar24,*(undefined1 *)((int)puVar10 + 0x119));
  iVar8 = func_0x0cbbb1f8(pbVar9);
  uVar24 = FUN_0cb6ce74(puVar10,2);
  FUN_0ca468b8(pbVar9 + iVar8,0x2cd1e928,uVar24,*(undefined1 *)((int)puVar10 + 0x11a));
  FUN_0ca4ee80(pbVar9,0x2cd1e944);
  iVar8 = puVar10[0x23];
  if (iVar8 << 0x1f < 0) {
    FUN_0ca4ee80(pbVar9,0x2cd1e94c);
    iVar8 = puVar10[0x23];
  }
  if (iVar8 << 0x1e < 0) {
    FUN_0ca4ee80(pbVar9,0x2cd1e960);
    iVar8 = puVar10[0x23];
  }
  if (iVar8 << 0x1d < 0) {
    FUN_0ca4ee80(pbVar9,0x2cd1e974);
    iVar8 = puVar10[0x23];
  }
  if (iVar8 << 0x1c < 0) {
    FUN_0ca4ee80(pbVar9,0x2cd1e980);
    iVar8 = puVar10[0x23];
  }
  if (iVar8 << 0x1b < 0) {
    FUN_0ca4ee80(pbVar9,0x2cd1e998);
    iVar8 = puVar10[0x23];
  }
  if (iVar8 << 0x1a < 0) {
    FUN_0ca4ee80(pbVar9,0x2cd1e9a4);
    iVar8 = puVar10[0x23];
  }
  if (iVar8 << 0x18 < 0) {
    FUN_0ca4ee80(pbVar9,0x2cd1d568);
    iVar8 = puVar10[0x23];
  }
  if (iVar8 << 0x16 < 0) {
    FUN_0ca4ee80(pbVar9,0x2cd1e9b0);
    iVar8 = puVar10[0x23];
  }
  if (iVar8 << 0x15 < 0) {
    FUN_0ca4ee80(pbVar9,0x2cd1e9c0);
    iVar8 = puVar10[0x23];
  }
  if (iVar8 << 0x14 < 0) {
    FUN_0ca4ee80(pbVar9,0x2cd1e9cc);
    iVar8 = puVar10[0x23];
  }
  if (iVar8 << 0x13 < 0) {
    FUN_0ca4ee80(pbVar9,0x2cd1e9ec);
    iVar8 = puVar10[0x23];
  }
  if (iVar8 << 0x12 < 0) {
    FUN_0ca4ee80(pbVar9,0x2cd1ea04);
    iVar8 = puVar10[0x23];
  }
  if (iVar8 << 0x11 < 0) {
    FUN_0ca4ee80(pbVar9,0x2cd1ea10);
  }
  iVar8 = func_0x0cbbb1f8(pbVar9);
  FUN_0ca468b8(pbVar9 + iVar8,0x2cd1ea1c,puVar10[0x23]);
  FUN_0ca4ee80(pbVar9,0x2cd1ea24);
  FUN_0cb66668(pbVar9,*(undefined1 *)((int)puVar10 + 0x121));
  FUN_0ca4ee80(pbVar9,0x2cd1e754);
  uVar16 = (uint)*(char *)(puVar10 + 0x48);
  uVar25 = (uint)*(byte *)(puVar10 + 0x48);
  if ((int)uVar16 < 0) {
    FUN_0ca4ee80(pbVar9,0x2cd1e734);
    if ((int)(uVar25 << 0x19) < 0) goto LAB_0cb66bac;
  }
  else {
    uVar16 = uVar25 << 0x19;
    if ((int)uVar16 < 0) {
LAB_0cb66bac:
      FUN_0ca4ee80(pbVar9,0x2cd1e73c);
    }
    else if (uVar25 == 0) {
      FUN_0ca4ee80(pbVar9,0x2cd1e744);
    }
  }
  FUN_0ca4ee80(pbVar9,0x2cbefbd8);
FUN_0cb5f93c:
  uStack_28 = uVar16;
  uVar25 = func_0x0cbbb1f8(pbVar9);
  if (uVar25 == 0) {
    return (uint *)0x0;
  }
  FUN_0cbb5f88(piRam2014cedc);
  FUN_0ca468b8(0x2014cee0,0x2cd1d378,0x2cc057a0,0x2cd1ea30);
  pbVar7 = (byte *)func_0x0cbbb1f8(0x2014cee0);
  uVar16 = 0xa0U - (int)pbVar7;
  if (uVar25 <= 0xa0U - (int)pbVar7) {
    uVar16 = uVar25;
  }
  bVar26 = *pbVar9;
  pbVar23 = pbVar9;
  if (uVar16 == 0) goto LAB_0cb5f9ca;
LAB_0cb5f994:
  bVar1 = false;
  in_r12 = pbVar23 + uVar16;
  pbVar20 = pbVar23;
  do {
    while( true ) {
      bVar26 = *pbVar20;
      pbVar9 = pbVar20 + 1;
      if ((bVar26 != 0xd) && (bVar26 != 10)) break;
      bVar1 = true;
      pbVar20 = pbVar9;
      if (pbVar9 == in_r12) goto LAB_0cb5f9c0;
    }
    if (bVar1) {
      pbVar9 = pbVar20;
      if (pbVar23 + (uVar16 - 0x10000) == pbVar20) {
        if (uVar25 == uVar16) {
          if (bVar26 != 0xd) goto LAB_0cb5fa4c;
          goto LAB_0cb5fada;
        }
        pbVar19 = pbVar23 + uVar16;
        in_r12 = (byte *)(uVar16 - (int)pbVar19);
        pbVar9 = pbVar19;
        goto LAB_0cb5fa9a;
      }
      break;
    }
    pbVar20 = pbVar9;
  } while (pbVar9 != in_r12);
LAB_0cb5f9c0:
  bVar26 = *pbVar9;
  uVar25 = uVar25 - ((int)pbVar9 - (int)pbVar23);
  goto LAB_0cb5f9ca;
  while (pbVar9 = pbVar20, in_r12 + (int)pbVar20 != (byte *)0x0) {
LAB_0cb5fa9a:
    pbVar20 = pbVar9 + -1;
    if (*pbVar9 == 0x5d) {
      pbVar20 = pbVar19;
      if (pbVar9 + ((uVar16 - 1) - (int)pbVar19) != (byte *)0xffff) {
        pbVar20 = pbVar9;
      }
      break;
    }
  }
  bVar26 = pbVar20[1];
  pbVar20 = pbVar20 + 1;
  if (bVar26 == 0xd) {
LAB_0cb5fada:
    bVar26 = pbVar20[1];
    uVar16 = uVar16 + 1;
    pbVar20 = pbVar20 + 1;
  }
  pbVar9 = pbVar20;
  if (((int)uVar16 < (int)uVar25) && (bVar26 == 10)) {
    pbVar9 = pbVar20 + 1;
    bVar26 = pbVar20[1];
    uVar25 = uVar25 - ((int)pbVar9 - (int)pbVar23);
  }
  else {
LAB_0cb5fa4c:
    uVar25 = uVar25 - ((int)pbVar9 - (int)pbVar23);
  }
LAB_0cb5f9ca:
  if (bVar26 != 0) {
    *pbVar9 = 0;
  }
  uVar16 = (uint)*pbVar23;
  pbVar20 = pbVar23;
  if (uVar16 == 0x2d) {
    do {
      pbVar19 = pbVar20;
      pbVar20 = pbVar19 + 1;
    } while (*pbVar20 == 0x2d);
    pbVar7 = pbVar19 + (int)(pbVar7 + (1 - (int)pbVar23));
    if (3 < (int)pbVar7) goto LAB_0cb5f9fc;
    if (pbVar7 != (byte *)0x0) {
LAB_0cb5fa70:
      iVar8 = 0;
      do {
        iVar8 = iVar8 + 1;
        FUN_0ca4ee80(0x2014cee0,0x2cc760fc);
      } while (4 - (int)pbVar7 != iVar8);
      goto LAB_0cb5f9fc;
    }
  }
  else {
    if (3 < (int)pbVar7) goto LAB_0cb5f9fc;
    if (pbVar7 != (byte *)0x0) goto LAB_0cb5fa70;
    if ((uVar16 < 0xe) && (-1 < (-0x2402 >> uVar16) << 0x1f)) {
      *pbVar23 = 0;
      goto LAB_0cb5f9fc;
    }
  }
  FUN_0ca4ee80(0x2014cee0,0x2cd1d388);
LAB_0cb5f9fc:
  if (pbVar9[-1] == 10) {
    FUN_0cb5f23c(0x2cbf3b7c,0x2014cee0,pbVar23);
  }
  else if (pbVar9[-1] == 0xd) {
    FUN_0cb5f23c(0x2ccefb80,0x2014cee0,pbVar23);
  }
  else {
    FUN_0cb5f23c(0x2cbea674,0x2014cee0,pbVar23);
  }
  uRam2014cee0 = 0;
  if (bVar26 != 0) {
    *pbVar9 = bVar26;
  }
  piVar4 = piRam2014cedc;
  if (uVar25 == 0) goto FUN_0cbb5fa0;
  uVar16 = uVar25;
  if (0x9f < uVar25) {
    uVar16 = 0xa0;
  }
  pbVar7 = (byte *)0x0;
  pbVar23 = pbVar9;
  goto LAB_0cb5f994;
FUN_0cbb5fa0:
  if (piRam2014cedc == (int *)0x0) {
    return (uint *)0x0;
  }
  if (piRam2014cedc == (int *)0x0) {
LAB_0ca46370:
    puVar10 = (undefined4 *)FUN_0ca40254();
    *puVar10 = 0x16;
    return (uint *)0xffffffff;
  }
  iVar8 = *piRam2014cedc;
  if ((piRam2014cedc[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
    goto LAB_0ca46370;
  }
  if (-1 < iVar8) {
    if (iVar8 == 0x7fffffff) {
      iVar8 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piRam2014cedc);
    iVar18 = *piRam2014cedc;
    if (iVar18 == iVar8) {
      *piRam2014cedc = iVar8 + 1;
      in_r12 = (byte *)0x0;
    }
    if (iVar18 == iVar8 && in_r12 == (byte *)0x0) {
      return (uint *)0x0;
    }
  }
  puVar3 = (uint *)FUN_0ca67ffc(piVar4);
  if (-1 < (int)puVar3) {
    return puVar3;
  }
  iVar8 = -(int)puVar3;
LAB_0ca46358:
  piVar4 = (int *)FUN_0ca40254();
  *piVar4 = iVar8;
  return (uint *)0xffffffff;
}


