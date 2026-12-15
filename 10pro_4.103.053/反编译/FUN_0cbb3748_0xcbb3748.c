// FUN_0cbb3748 @ 0xcbb3748  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cbb3748(undefined4 param_1,undefined2 param_2,int param_3,undefined4 *param_4)

{
  uint uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 unaff_r4;
  uint *unaff_r6;
  code *pcVar12;
  uint *puVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  char cVar17;
  char cVar18;
  undefined8 uVar19;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 *puStack_24;
  uint *puStack_20;
  
  if ((iRam2014fb30 == 0) || (param_3 == 0xf0)) {
    iVar8 = 10;
  }
  else {
    iVar8 = FUN_0cbb30c4(param_1,4);
    if (iVar8 == 0) {
      FUN_0cb99b50(param_1,&uStack_28);
      iVar8 = FUN_0cbb0fcc(&uStack_28,4,0,0);
      FUN_0cb5f1e4(0x2cd75c38,iVar8);
      if (iVar8 == 0) {
        iVar8 = 0x11;
        goto FUN_0cb99118;
      }
      FUN_0cb5f1e4(0x2cd75c6c,*(undefined4 *)(iVar8 + 8));
      *(ushort *)(iVar8 + 0x16) = (ushort)(((uint)*(ushort *)(iVar8 + 0x16) << 0x11) >> 0x11);
      *(short *)(iVar8 + 0x10) = (short)param_1;
      *(undefined2 *)(iVar8 + 0x12) = param_2;
      *(undefined2 *)(iVar8 + 0xe) = 3;
      FUN_0cbb14ac(1,&uStack_28,*(undefined4 *)(iVar8 + 8),0);
    }
    else {
      *(undefined2 *)(iVar8 + 0x12) = param_2;
    }
    uVar11 = *(byte *)((int)param_4 + 0xf) - 5;
    if ((uVar11 & 0xff) < 0xd) {
      pcVar12 = *(code **)(uVar11 * 4 + 0x2ce9d954);
    }
    else {
      uVar11 = *(byte *)((int)param_4 + 0xf) - 0x12;
      if ((0x1f < (uVar11 & 0xff)) || (uVar11 = uVar11 & 3, uVar11 == 3)) {
        iVar8 = 0;
        goto FUN_0cb99118;
      }
      pcVar12 = *(code **)((uVar11 + 0xd) * 4 + 0x2ce9d954);
    }
    if (pcVar12 == (code *)0x0) {
      iVar8 = 0;
    }
    else {
      iVar8 = (*pcVar12)(*(undefined4 *)(iVar8 + 8),iVar8 + 0x10,param_3,param_4);
      if (iVar8 == 0xc0) {
        return (uint *)0xc0;
      }
    }
  }
FUN_0cb99118:
  if (*(short *)(param_4 + 2) != 0) {
    *(char *)((int)param_4 + 0xe) = (char)iVar8;
    puVar4 = (uint *)FUN_0cb609e4(uRam2014fa64,&UNK_0cb95d59,&UNK_0cb95d59,param_4);
    return puVar4;
  }
  cVar18 = SBORROW4(param_3,0xf0);
  cVar17 = param_3 + -0xf0 < 0;
  if (param_3 != 0xf0) {
    FUN_0cbb5f4c(*param_4);
  }
  puVar4 = puRam20133f48;
  uVar11 = 0x20133f48;
  if (param_4 == (undefined4 *)0x0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar8 = FUN_0ca57a5c();
  if (iVar8 == 0) {
    uVar15 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar8 = (int)((ulonglong)uVar19 >> 0x20);
    puVar5 = (uint *)uVar19;
    if (cVar17 != cVar18) goto code_r0x0ca56e66;
    puStack_20 = puVar4;
    puVar13 = &uStack_28;
    puVar3 = (undefined4 *)(puVar5[1] & 0xfffffffc);
    uStack_28 = uVar11;
    puStack_24 = param_4;
    if ((puVar5[1] & 1) == 0) {
      if ((undefined4 *)0xf < puVar3) {
        param_4 = (undefined4 *)puVar5[3];
        puVar4 = (uint *)param_4[2];
        if (puVar4 != puVar5) goto LAB_0ca56e2e;
        param_4 = (undefined4 *)param_4[1];
        if (puVar3 < (undefined4 *)((uint)param_4 & 0xfffffffc)) goto LAB_0ca56e36;
        param_4 = (undefined4 *)puVar4[2];
        if (param_4 != (undefined4 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar8 = (int)((ulonglong)uVar19 >> 0x20);
        *(int *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + (int)puVar3;
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        puVar4 = *(uint **)((int)uVar19 + 4);
        if (*(uint **)(iVar8 + 0xc) < puVar4) {
          *(undefined4 **)(iVar8 + 0xc) = puVar3;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined4 *)0x7 < puVar3) {
      puVar4 = (uint *)(*(int *)(iVar8 + 8) + 1);
      *(uint **)(iVar8 + 8) = puVar4;
      *(int *)(iVar8 + 0x10) = *(int *)(iVar8 + 0x10) + (int)puVar3;
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_4[3];
      cVar17 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if ((uint)param_4[1] < 4) goto LAB_0ca56e04;
        param_4 = (undefined4 *)(param_4[1] & 0xfffffffc);
        cVar17 = SBORROW4((int)param_4,(int)puVar3);
        if (puVar3 <= param_4) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar18 = '\0';
      uVar15 = 0xca56e63;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar13;
      if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar8 = (int)((ulonglong)uVar19 >> 0x20);
      puVar5 = (uint *)uVar19;
      *(undefined4 *)((int)puVar2 + -4) = uVar15;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar4;
      *(undefined4 **)((int)puVar2 + -0x14) = param_4;
      puVar13 = (uint *)((int)puVar2 + -0x50);
      *(undefined4 *)((int)puVar2 + -0x4c) = 0;
      *(undefined4 *)((int)puVar2 + -0x48) = 0;
      *(undefined4 *)((int)puVar2 + -0x44) = 0;
      *(undefined4 *)((int)puVar2 + -0x40) = 0;
      *(undefined4 *)((int)puVar2 + -0x3c) = 0;
      *(undefined4 *)((int)puVar2 + -0x38) = 0;
      *(undefined4 *)((int)puVar2 + -0x50) = 0;
      FUN_0ca56f38(iVar8);
      FUN_0ca572b0(iVar8,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar9 = *(int *)(iVar8 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar10 = *(int *)(iVar8 + 0x18);
      uVar15 = *(undefined4 *)(iVar8 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar9 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar10 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar15);
      puVar3 = (undefined4 *)(*(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c));
      cVar17 = SBORROW4((int)puVar3,(int)*(undefined4 **)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (puVar3 == *(undefined4 **)((int)puVar2 + -0x50)) {
        uVar11 = *(uint *)((int)puVar2 + -0x4c);
        uVar6 = *(uint *)((int)puVar2 + -0x48);
        uVar7 = *(uint *)((int)puVar2 + -0x44);
        *puVar5 = *(uint *)((int)puVar2 + -0x50);
        puVar5[1] = uVar11;
        puVar5[2] = uVar6;
        puVar5[3] = uVar7;
        uVar11 = *(uint *)((int)puVar2 + -0x3c);
        uVar6 = *(uint *)((int)puVar2 + -0x38);
        puVar5[4] = *(uint *)((int)puVar2 + -0x40);
        puVar5[5] = uVar11;
        puVar5[6] = uVar6;
        return puVar5;
      }
      uVar16 = 0xca56ef3;
      uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      param_4 = (undefined4 *)0x0;
      if (cVar17 == '\0') {
        *(undefined4 *)((int)puVar2 + -0x54) = uVar16;
        *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x5c) = 0;
        FUN_0ca5553c(uVar15,(undefined1 *)((int)puVar2 + -0x7c));
        *(undefined4 *)((int)puVar2 + -0x88) = *(undefined4 *)((int)puVar2 + -0x6c);
        *(undefined4 *)((int)puVar2 + -0x8c) = *(undefined4 *)((int)puVar2 + -0x78);
        *(undefined4 *)((int)puVar2 + -0x90) = *(undefined4 *)((int)puVar2 + -0x74);
        *(undefined4 *)((int)puVar2 + -0x94) = *(undefined4 *)((int)puVar2 + -0x7c);
        *(undefined4 *)((int)puVar2 + -0x98) = *(undefined4 *)((int)puVar2 + -0x70);
        puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar4;
      }
    } while( true );
  }
  if ((puVar4[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar8 = FUN_0ca42594(puVar4);
    if (iVar8 < 0) {
      uVar6 = 0;
      puVar3 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar4,param_4);
      uVar6 = param_4[-1];
      unaff_r6 = (uint *)(uVar6 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar11 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_4,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,puStack_24,puStack_20,unaff_r4);
        iVar8 = FUN_0ca42720(puVar4);
        if (iVar8 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      param_4[-1] = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      puVar3 = param_4 + -2;
      puVar4[7] = puVar4[7] - uVar6;
      puVar2 = (uint *)((int)puVar3 + uVar6);
      uVar11 = puVar2[1];
      if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar11 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar6;
        puVar2[1] = uVar11 | 2;
      }
      else {
        uVar11 = uVar11 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar2 + uVar11);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + uVar11) != uVar11) goto LAB_0ca56cd8;
        uVar7 = puVar2[3];
        if (uVar7 == 0) goto LAB_0ca56d04;
        uVar14 = puVar2[2];
        *(uint *)(uVar7 + 8) = uVar14;
        if (uVar14 != 0) {
          *(uint *)(uVar14 + 0xc) = puVar2[3];
        }
        uVar6 = uVar6 + uVar11;
        param_4[-1] = param_4[-1] & 3 | uVar6;
        *unaff_r6 = uVar6;
        puVar2 = unaff_r6;
      }
      if ((int)(param_4[-1] << 0x1e) < 0) {
        puVar3 = (undefined4 *)((int)puVar3 - param_4[-2]);
        uVar11 = puVar3[1];
        unaff_r6 = (uint *)(uVar11 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_4[-2] != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar7 = puVar3[3];
        if (uVar7 == 0) goto LAB_0ca56d0c;
        iVar8 = puVar3[2];
        *(int *)(uVar7 + 8) = iVar8;
        if (iVar8 != 0) {
          *(undefined4 *)(iVar8 + 0xc) = puVar3[3];
        }
        uVar6 = uVar6 + (uVar11 & 0xfffffffc);
        puVar3[1] = puVar3[1] & 3 | uVar6;
        *puVar2 = uVar6;
      }
      uVar6 = puVar3[1];
      uVar7 = uVar6 & 0xfffffffc;
      uVar11 = uVar6;
      if (uVar7 < 0x10) goto LAB_0ca56cec;
      uVar11 = uVar6 << 0x1f;
      if ((int)uVar11 < 0) goto LAB_0ca56cf8;
      if (uVar7 < 0x400000) {
        iVar9 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
        iVar8 = iVar9 + 0x2c;
      }
      else {
        iVar8 = 0x14c;
        iVar9 = 0x120;
      }
      uVar11 = iVar9 + (int)puVar4;
      uVar19 = CONCAT44(iVar8 + (int)puVar4,puVar3);
      uVar14 = iVar8 + (int)puVar4;
      uVar1 = *(uint *)(uVar11 + 0x34);
      if (*(uint *)(uVar11 + 0x34) == 0) {
        uVar7 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar6 = uVar1;
        uVar11 = *(uint *)(uVar6 + 4);
        if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar7 <= uVar11)) {
          *(undefined4 **)(uVar14 + 8) = puVar3;
          puVar3[2] = uVar6;
          puVar3[3] = uVar14;
          *(undefined4 **)(uVar6 + 0xc) = puVar3;
          goto LAB_0ca56be2;
        }
        uVar11 = *(uint *)(uVar6 + 8);
        uVar14 = uVar6;
        uVar1 = uVar11;
      } while (uVar11 != 0);
    }
    *(undefined4 **)(uVar6 + 8) = puVar3;
    puVar3[2] = uVar11;
    puVar3[3] = uVar6;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(puVar4), (int)puVar2 < 0) {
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
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar8 = (int)uVar19;
      *(int *)(uVar11 + 0x34) = iVar8;
      *(uint *)(iVar8 + 8) = uVar7;
      *(int *)(iVar8 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return puVar2;
}


