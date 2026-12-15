// FUN_0cab2920 @ 0xcab2920  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_0cab2920(uint *param_1,short *param_2)

{
  short sVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  uint *puVar13;
  uint *unaff_r6;
  short *psVar14;
  uint *puVar15;
  uint *puVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  char cVar19;
  char cVar20;
  undefined8 uVar21;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  
  if (param_1 == (uint *)0x1) {
    uVar5 = FUN_0caaf2b4(0x2cbe524c);
    if (2 < uVar5) {
      FUN_0c1e805c(0x2cd087e8,*param_2);
    }
    param_1 = (uint *)FUN_0caaf6cc(*param_2,0);
    for (puVar6 = puRam200ef150; puVar6 != (uint *)0x200ef14c; puVar6 = (uint *)puVar6[1]) {
      if (*(short *)((int)puVar6 + 0xe) == *param_2) {
        cVar20 = SCARRY4((int)param_2,2);
        FUN_0cabb248(puVar6,param_2 + 1,0);
        FUN_0cab2314(puVar6);
        FUN_0caadd58(puVar6);
        FUN_0caaae5c(puVar6);
        FUN_0cab4b34(puVar6);
        FUN_0cab3520(puVar6);
        FUN_0cab37a0(puVar6);
        FUN_0cab4cc8(puVar6);
        FUN_0cab4d68(puVar6);
        FUN_0cab9f38(puVar6);
        FUN_0cabbf60(puVar6);
        FUN_0cabf0c4(puVar6);
        FUN_0cabb594(puVar6);
        FUN_0cab2328(puVar6);
        uVar5 = *puVar6;
        cVar19 = '\0';
        *(uint *)puVar6[1] = uVar5;
        *(uint *)(uVar5 + 4) = puVar6[1];
        *puVar6 = 0;
        puVar6[1] = 0;
        puVar13 = puRam20133f48;
        uVar5 = 0x20133f48;
        if (puVar6 == (uint *)0x0) {
          return puRam20133f48;
        }
        puVar3 = (uint *)&stack0xfffffff0;
        iVar4 = FUN_0ca57a5c();
        if (iVar4 == 0) {
          uVar17 = 0xca56dc5;
          uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
          iVar4 = (int)((ulonglong)uVar21 >> 0x20);
          puVar15 = (uint *)uVar21;
          if (cVar19 != cVar20) goto code_r0x0ca56e66;
          puStack_20 = puVar13;
          puVar16 = &uStack_28;
          puVar11 = (uint *)(puVar15[1] & 0xfffffffc);
          uStack_28 = uVar5;
          puStack_24 = puVar6;
          puStack_18 = (undefined1 *)puVar3;
          if ((puVar15[1] & 1) != 0) {
            if (puVar11 < (uint *)0x8) goto LAB_0ca56e24;
            puVar6 = (uint *)(*(int *)(iVar4 + 8) + 1);
            *(uint **)(iVar4 + 8) = puVar6;
            *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + (int)puVar11;
            return puVar6;
          }
          if (puVar11 < (uint *)0x10) {
            FUN_0ca3dfe4(0x2ccfdb94,0x49);
            goto LAB_0ca56e24;
          }
          puVar6 = (uint *)puVar15[3];
          puVar13 = (uint *)puVar6[2];
          if (puVar13 != puVar15) goto LAB_0ca56e2e;
          puVar6 = (uint *)puVar6[1];
          if (puVar11 < (uint *)((uint)puVar6 & 0xfffffffc)) goto LAB_0ca56e36;
          puVar6 = (uint *)puVar13[2];
          if (puVar6 != (uint *)0x0) goto LAB_0ca56e3e;
          goto LAB_0ca56e04;
        }
        if ((puVar13[0x59] != 0) && (puVar3 = (uint *)FUN_0ca55ee0(), -1 < (int)puVar3)) {
          return puVar3;
        }
        iVar4 = FUN_0ca42594(puVar13);
        if (iVar4 < 0) {
          uVar7 = 0;
          puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
          goto LAB_0ca56ca6;
        }
        FUN_0ca5690c(puVar13,puVar6);
        uVar7 = puVar6[-1];
        unaff_r6 = (uint *)(uVar7 & 1);
        if (unaff_r6 == (uint *)0x0) {
          func_0x0cbbb510(&uStack_38,0,0x20);
          FUN_0c9e8620(0,&uStack_38,8,0);
          uVar5 = 0x2ce28000;
          FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar6,uStack_38,uStack_34,uStack_30,uStack_2c
                       ,uStack_28,puStack_24,puStack_20,uStack_1c);
          iVar4 = FUN_0ca42720(puVar13);
          if (iVar4 < 0) goto LAB_0ca56cc4;
          puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
          return puVar6;
        }
        puVar6[-1] = uVar7 & 0xfffffffe;
        uVar7 = uVar7 & 0xfffffffc;
        puVar3 = puVar6 + -2;
        puVar13[7] = puVar13[7] - uVar7;
        puVar15 = (uint *)((int)puVar3 + uVar7);
        uVar5 = puVar15[1];
        if ((int)(uVar5 << 0x1e) < 0) goto LAB_0ca56cce;
        unaff_r6 = (uint *)(uVar5 << 0x1f);
        if ((int)unaff_r6 < 0) {
          *puVar15 = uVar7;
          puVar15[1] = uVar5 | 2;
        }
        else {
          uVar5 = uVar5 & 0xfffffffc;
          unaff_r6 = (uint *)((int)puVar15 + uVar5);
          if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
          if (*(uint *)((int)puVar15 + uVar5) != uVar5) goto LAB_0ca56cd8;
          uVar8 = puVar15[3];
          if (uVar8 == 0) goto LAB_0ca56d04;
          uVar9 = puVar15[2];
          *(uint *)(uVar8 + 8) = uVar9;
          if (uVar9 != 0) {
            *(uint *)(uVar9 + 0xc) = puVar15[3];
          }
          uVar7 = uVar7 + uVar5;
          puVar6[-1] = puVar6[-1] & 3 | uVar7;
          *unaff_r6 = uVar7;
          puVar15 = unaff_r6;
        }
        if ((int)(puVar6[-1] << 0x1e) < 0) {
          puVar3 = (uint *)((int)puVar3 - puVar6[-2]);
          uVar5 = puVar3[1];
          unaff_r6 = (uint *)(uVar5 << 0x1f);
          if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
          if (puVar6[-2] != (uVar5 & 0xfffffffc)) goto LAB_0ca56ce2;
          uVar8 = puVar3[3];
          if (uVar8 == 0) goto LAB_0ca56d0c;
          uVar9 = puVar3[2];
          *(uint *)(uVar8 + 8) = uVar9;
          if (uVar9 != 0) {
            *(uint *)(uVar9 + 0xc) = puVar3[3];
          }
          uVar7 = uVar7 + (uVar5 & 0xfffffffc);
          puVar3[1] = puVar3[1] & 3 | uVar7;
          *puVar15 = uVar7;
        }
        uVar7 = puVar3[1];
        uVar8 = uVar7 & 0xfffffffc;
        uVar5 = uVar7;
        if (uVar8 < 0x10) goto LAB_0ca56cec;
        uVar5 = uVar7 << 0x1f;
        if ((int)uVar5 < 0) goto LAB_0ca56cf8;
        if (uVar8 < 0x400000) {
          iVar10 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
          iVar4 = iVar10 + 0x2c;
        }
        else {
          iVar4 = 0x14c;
          iVar10 = 0x120;
        }
        uVar5 = iVar10 + (int)puVar13;
        uVar21 = CONCAT44(iVar4 + (int)puVar13,puVar3);
        uVar9 = iVar4 + (int)puVar13;
        uVar2 = *(uint *)(uVar5 + 0x34);
        if (*(uint *)(uVar5 + 0x34) == 0) {
          uVar8 = 0;
          goto LAB_0ca56d14;
        }
        goto LAB_0ca56bd4;
      }
    }
  }
  else if (param_1 == (uint *)0x2) {
    uVar5 = FUN_0caaf2b4(0x2cbe524c);
    if (3 < uVar5) {
      FUN_0c1e805c(0x2cd0880c,((uint)(ushort)param_2[2] * 0x4e2) / 1000,
                   ((uint)(ushort)param_2[3] * 0x4e2) / 1000,(uint)(ushort)param_2[2] * 0x46);
    }
    puStack_20 = (uint *)(uint)(ushort)param_2[5];
    param_1 = (uint *)FUN_0cab4694(*param_2,(char)param_2[1],param_2[3],param_2[4]);
  }
  else if (param_1 == (uint *)0x0) {
    uVar5 = FUN_0caaf2b4(0x2cbe524c);
    if (4 < uVar5) {
      FUN_0c1e805c(0x2cd08748);
    }
    uVar5 = FUN_0caaf2b4(0x2cbe524c);
    if (4 < uVar5) {
      FUN_0c1e8080(0x2cd0876c,param_2 + 1,6);
    }
    uVar5 = FUN_0caaf2b4(0x2cbe524c);
    if (4 < uVar5) {
      FUN_0c1e805c(0x2cd0878c,((uint)(ushort)param_2[6] * 0x4e2) / 1000,
                   ((uint)(ushort)param_2[7] * 0x4e2) / 1000,(uint)(ushort)param_2[6] * 0x46);
    }
    uVar5 = FUN_0caaf2b4(0x2cbe524c);
    if (2 < uVar5) {
      FUN_0c1e805c(0x2cd087c4,*param_2);
    }
    sVar1 = *param_2;
    for (puVar6 = puRam200ef150; puVar6 != (uint *)0x200ef14c; puVar6 = (uint *)puVar6[1]) {
      if (*(short *)((int)puVar6 + 0xe) == sVar1) goto LAB_0cab297c;
    }
    param_1 = (uint *)FUN_0c914f04(1,0x278);
    if (param_1 != (uint *)0x0) {
      *(short *)((int)param_1 + 0xe) = sVar1;
      *param_1 = (uint)puRam200ef14c;
      param_1[1] = 0x200ef14c;
      puVar6 = puRam200ef14c + 1;
      puRam200ef14c = param_1;
      *puVar6 = (uint)param_1;
      puVar6 = param_1;
LAB_0cab297c:
      psVar14 = param_2 + 1;
      func_0x0cbbb388(puVar6 + 2,psVar14,6);
      *(short *)(puVar6 + 4) = param_2[5];
      FUN_0cab221c(puVar6);
      FUN_0cab49d0(puVar6);
      FUN_0caaadfc(puVar6);
      FUN_0cab350c(puVar6);
      FUN_0cab378c(puVar6);
      FUN_0caadca0(puVar6);
      FUN_0cab4cc4(puVar6);
      FUN_0cab4d64(puVar6);
      FUN_0cab9ef8(puVar6);
      FUN_0cabbf18(puVar6);
      FUN_0cabf084(puVar6);
      param_1 = (uint *)FUN_0cabb4d8(puVar6);
      if ((char)param_2[4] == '\0') {
        uVar5 = puVar6[0x9d];
        if (((*(char *)(uVar5 + 0x17) == '\0') ||
            (puVar6 = (uint *)FUN_0ca4ed90(uVar5 + 0x11,psVar14,6), puVar6 != (uint *)0x0)) ||
           ((code *)*_FUN_0cabb2c8 == (code *)0x0)) {
          cVar19 = *(char *)(uVar5 + 0x2f);
        }
        else {
          puVar6 = (uint *)(*(code *)*_FUN_0cabb2c8)(*(undefined2 *)(uVar5 + 0x48),&stack0xffffffec)
          ;
          cVar19 = *(char *)(uVar5 + 0x2f);
        }
        if (((cVar19 != '\0') &&
            (puVar6 = (uint *)FUN_0ca4ed90(uVar5 + 0x29,psVar14,6), puVar6 == (uint *)0x0)) &&
           ((code *)*_FUN_0cabb2c8 != (code *)0x0)) {
          puVar6 = (uint *)(*(code *)*_FUN_0cabb2c8)(*(undefined2 *)(uVar5 + 0x48),&stack0xffffffec)
          ;
          return puVar6;
        }
        return puVar6;
      }
    }
  }
  return param_1;
LAB_0ca56e3e:
  unaff_r6 = (uint *)puVar6[3];
  cVar19 = SBORROW4((int)unaff_r6,(int)puVar13);
  if (unaff_r6 == puVar13) {
    if (puVar6[1] < 4) {
LAB_0ca56e04:
      iVar4 = (int)((ulonglong)uVar21 >> 0x20);
      *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + (int)puVar11;
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      puVar6 = *(uint **)((int)uVar21 + 4);
      if (*(uint **)(iVar4 + 0xc) < puVar6) {
        *(uint **)(iVar4 + 0xc) = puVar11;
      }
      return puVar6;
    }
    puVar6 = (uint *)(puVar6[1] & 0xfffffffc);
    cVar19 = SBORROW4((int)puVar6,(int)puVar11);
    if (puVar11 <= puVar6) goto LAB_0ca56e04;
    FUN_0ca3dfe4(0x2ccfdb94,0x50);
  }
  cVar20 = '\0';
  uVar17 = 0xca56e63;
  uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
  puVar3 = puVar16;
  if (cVar20 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
code_r0x0ca56e66:
  iVar4 = (int)((ulonglong)uVar21 >> 0x20);
  puVar15 = (uint *)uVar21;
  *(undefined4 *)((int)puVar3 + -4) = uVar17;
  *(uint **)((int)puVar3 + -8) = puVar3;
  *(uint **)((int)puVar3 + -0xc) = unaff_r6;
  *(uint **)((int)puVar3 + -0x10) = puVar13;
  *(uint **)((int)puVar3 + -0x14) = puVar6;
  puVar16 = (uint *)((int)puVar3 + -0x50);
  *(undefined4 *)((int)puVar3 + -0x4c) = 0;
  *(undefined4 *)((int)puVar3 + -0x48) = 0;
  *(undefined4 *)((int)puVar3 + -0x44) = 0;
  *(undefined4 *)((int)puVar3 + -0x40) = 0;
  *(undefined4 *)((int)puVar3 + -0x3c) = 0;
  *(undefined4 *)((int)puVar3 + -0x38) = 0;
  *(undefined4 *)((int)puVar3 + -0x50) = 0;
  FUN_0ca56f38(iVar4);
  FUN_0ca572b0(iVar4,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
  iVar10 = *(int *)(iVar4 + 0x14);
  *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
  iVar12 = *(int *)(iVar4 + 0x18);
  uVar17 = *(undefined4 *)(iVar4 + 0x164);
  *(int *)((int)puVar3 + -0x50) = iVar10 + 0x170;
  *(int *)((int)puVar3 + -0x38) = iVar12 + 0x170;
  FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar17);
  puVar11 = (uint *)(*(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c));
  cVar19 = SBORROW4((int)puVar11,(int)*(uint **)((int)puVar3 + -0x50));
  *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
  *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
  if (puVar11 == *(uint **)((int)puVar3 + -0x50)) {
    uVar5 = *(uint *)((int)puVar3 + -0x4c);
    uVar7 = *(uint *)((int)puVar3 + -0x48);
    uVar8 = *(uint *)((int)puVar3 + -0x44);
    *puVar15 = *(uint *)((int)puVar3 + -0x50);
    puVar15[1] = uVar5;
    puVar15[2] = uVar7;
    puVar15[3] = uVar8;
    uVar5 = *(uint *)((int)puVar3 + -0x3c);
    uVar7 = *(uint *)((int)puVar3 + -0x38);
    puVar15[4] = *(uint *)((int)puVar3 + -0x40);
    puVar15[5] = uVar5;
    puVar15[6] = uVar7;
    return puVar15;
  }
  uVar18 = 0xca56ef3;
  uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
  puVar13 = (uint *)0x0;
  puVar6 = (uint *)0x0;
  if (cVar19 == '\0') {
    *(undefined4 *)((int)puVar3 + -0x54) = uVar18;
    *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
    *(undefined4 *)((int)puVar3 + -0x5c) = 0;
    FUN_0ca5553c(uVar17,(undefined1 *)((int)puVar3 + -0x7c));
    *(undefined4 *)((int)puVar3 + -0x88) = *(undefined4 *)((int)puVar3 + -0x6c);
    *(undefined4 *)((int)puVar3 + -0x8c) = *(undefined4 *)((int)puVar3 + -0x78);
    *(undefined4 *)((int)puVar3 + -0x90) = *(undefined4 *)((int)puVar3 + -0x74);
    *(undefined4 *)((int)puVar3 + -0x94) = *(undefined4 *)((int)puVar3 + -0x7c);
    *(undefined4 *)((int)puVar3 + -0x98) = *(undefined4 *)((int)puVar3 + -0x70);
    puVar6 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
    return puVar6;
  }
LAB_0ca56e24:
  FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
  FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
  uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
  goto LAB_0ca56e3e;
LAB_0ca56bd4:
  uVar7 = uVar2;
  uVar5 = *(uint *)(uVar7 + 4);
  if ((uVar5 == 0) || (uVar5 = uVar5 & 0xfffffffc, uVar8 <= uVar5)) {
    *(uint **)(uVar9 + 8) = puVar3;
    puVar3[2] = uVar7;
    puVar3[3] = uVar9;
    *(uint **)(uVar7 + 0xc) = puVar3;
    goto LAB_0ca56be2;
  }
  uVar5 = *(uint *)(uVar7 + 8);
  uVar9 = uVar7;
  uVar2 = uVar5;
  if (uVar5 == 0) {
LAB_0ca56ca6:
    *(uint **)(uVar7 + 8) = puVar3;
    puVar3[2] = uVar5;
    puVar3[3] = uVar7;
LAB_0ca56be2:
    while (puVar6 = (uint *)FUN_0ca42720(puVar13), (int)puVar6 < 0) {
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
      uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar4 = (int)uVar21;
      *(int *)(uVar5 + 0x34) = iVar4;
      *(uint *)(iVar4 + 8) = uVar8;
      *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
    }
    return puVar6;
  }
  goto LAB_0ca56bd4;
}


