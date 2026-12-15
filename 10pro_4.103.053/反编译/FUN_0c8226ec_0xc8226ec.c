// FUN_0c8226ec @ 0xc8226ec  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c8226ec(uint *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar8;
  uint *unaff_r6;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  uint *puVar12;
  uint *puVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  char cVar16;
  char cVar17;
  undefined8 uVar18;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  if (param_1 == (uint *)0x0) {
    return (uint *)0x0;
  }
  uVar4 = *param_1;
  cVar17 = false;
  uStack_28 = param_4;
  if (uVar4 != 0) {
    uVar9 = 0;
    puVar3 = param_1 + 2;
    do {
      if (puVar3[9] != 0) {
        FUN_0ca57f88();
      }
      if (puVar3[8] != 0) {
        FUN_0ca57f88();
      }
      uVar4 = (uint)*(ushort *)((int)puVar3 + 0x32);
      iVar8 = 0;
      if (uVar4 != 0) {
        do {
          while (*(int *)(puVar3[0xd] + iVar8 * 4) == 0) {
            iVar8 = iVar8 + 1;
            if ((int)uVar4 <= iVar8) goto LAB_0c822738;
          }
          FUN_0ca57f88();
          uVar4 = (uint)*(ushort *)((int)puVar3 + 0x32);
          iVar8 = iVar8 + 1;
        } while (iVar8 < (int)uVar4);
      }
LAB_0c822738:
      if ((short)puVar3[0x13] != 0) {
        iVar8 = 0;
        iVar11 = 0;
        do {
          iVar11 = iVar11 + 1;
          FUN_0ca57f88(*(undefined4 *)(puVar3[0x14] + iVar8));
          FUN_0ca57f88(*(undefined4 *)(puVar3[0x14] + iVar8 + 8));
          FUN_0ca57f88(*(undefined4 *)(puVar3[0x14] + iVar8 + 0x18));
          iVar8 = iVar8 + 0x2c;
        } while (iVar11 < (int)(uint)(ushort)puVar3[0x13]);
      }
      if (((short)puVar3[0xe] != 0) && (uVar4 = puVar3[0xf], uVar4 != 0)) {
        iVar8 = 0;
        do {
          iVar11 = uVar4 + iVar8 * 0xc;
          if (*(int *)(uVar4 + iVar8 * 0xc) != 0) {
            FUN_0ca57f88();
            *(undefined4 *)(uVar4 + iVar8 * 0xc) = 0;
          }
          if (*(int *)(iVar11 + 4) != 0) {
            FUN_0ca57f88();
            *(undefined4 *)(iVar11 + 4) = 0;
          }
          iVar8 = iVar8 + 1;
          uVar4 = puVar3[0xf];
        } while (iVar8 < (int)(uint)(ushort)puVar3[0xe]);
        if (uVar4 != 0) {
          FUN_0ca57f88(uVar4);
          puVar3[0xf] = 0;
        }
      }
      if ((*(char *)((int)puVar3 + 0x5a) != '\0') && (puVar3[0x18] != 0)) {
        FUN_0c81fe84(puVar3);
      }
      uVar5 = *param_1;
      uVar9 = uVar9 + 1;
      cVar17 = SBORROW4(uVar5,uVar9);
      uVar4 = uVar5 - uVar9;
      puVar3 = puVar3 + 0x1e;
    } while (uVar9 < uVar5);
  }
  puVar3 = puRam20133f48;
  cVar16 = (int)uVar4 < 0;
  uVar4 = 0x20133f48;
  if (param_1 == (uint *)0x0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar8 = FUN_0ca57a5c();
  if (iVar8 == 0) {
    uVar14 = 0xca56dc5;
    uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar8 = (int)((ulonglong)uVar18 >> 0x20);
    puVar10 = (uint *)uVar18;
    if (cVar16 != cVar17) goto code_r0x0ca56e66;
    puVar13 = &uStack_28;
    puVar12 = (uint *)(puVar10[1] & 0xfffffffc);
    uStack_28 = uVar4;
    if ((puVar10[1] & 1) == 0) {
      if ((uint *)0xf < puVar12) {
        param_1 = (uint *)puVar10[3];
        puVar3 = (uint *)param_1[2];
        if (puVar3 != puVar10) goto LAB_0ca56e2e;
        param_1 = (uint *)param_1[1];
        if (puVar12 < (uint *)((uint)param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = (uint *)puVar3[2];
        if (param_1 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar8 = (int)((ulonglong)uVar18 >> 0x20);
        *(int *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + (int)puVar12;
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        puVar3 = *(uint **)((int)uVar18 + 4);
        if (*(uint **)(iVar8 + 0xc) < puVar3) {
          *(uint **)(iVar8 + 0xc) = puVar12;
        }
        return puVar3;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar12) {
      puVar3 = (uint *)(*(int *)(iVar8 + 8) + 1);
      *(uint **)(iVar8 + 8) = puVar3;
      *(int *)(iVar8 + 0x10) = *(int *)(iVar8 + 0x10) + (int)puVar12;
      return puVar3;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_1[3];
      cVar17 = SBORROW4((int)unaff_r6,(int)puVar3);
      if (unaff_r6 == puVar3) {
        if (param_1[1] < 4) goto LAB_0ca56e04;
        param_1 = (uint *)(param_1[1] & 0xfffffffc);
        cVar17 = SBORROW4((int)param_1,(int)puVar12);
        if (puVar12 <= param_1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar16 = '\0';
      uVar14 = 0xca56e63;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar13;
      if (cVar16 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar8 = (int)((ulonglong)uVar18 >> 0x20);
      puVar10 = (uint *)uVar18;
      *(undefined4 *)((int)puVar2 + -4) = uVar14;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar3;
      *(uint **)((int)puVar2 + -0x14) = param_1;
      param_1 = (uint *)0x0;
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
      iVar11 = *(int *)(iVar8 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar7 = *(int *)(iVar8 + 0x18);
      uVar14 = *(undefined4 *)(iVar8 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar11 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar7 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar14);
      puVar12 = (uint *)(*(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c));
      cVar17 = SBORROW4((int)puVar12,(int)*(uint **)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (puVar12 == *(uint **)((int)puVar2 + -0x50)) {
        uVar4 = *(uint *)((int)puVar2 + -0x4c);
        uVar9 = *(uint *)((int)puVar2 + -0x48);
        uVar5 = *(uint *)((int)puVar2 + -0x44);
        *puVar10 = *(uint *)((int)puVar2 + -0x50);
        puVar10[1] = uVar4;
        puVar10[2] = uVar9;
        puVar10[3] = uVar5;
        uVar4 = *(uint *)((int)puVar2 + -0x3c);
        uVar9 = *(uint *)((int)puVar2 + -0x38);
        puVar10[4] = *(uint *)((int)puVar2 + -0x40);
        puVar10[5] = uVar4;
        puVar10[6] = uVar9;
        return puVar10;
      }
      uVar15 = 0xca56ef3;
      uVar14 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar3 = (uint *)0x0;
      if (cVar17 == '\0') {
        *(undefined4 *)((int)puVar2 + -0x54) = uVar15;
        *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x5c) = 0;
        FUN_0ca5553c(uVar14,(undefined1 *)((int)puVar2 + -0x7c));
        *(undefined4 *)((int)puVar2 + -0x88) = *(undefined4 *)((int)puVar2 + -0x6c);
        *(undefined4 *)((int)puVar2 + -0x8c) = *(undefined4 *)((int)puVar2 + -0x78);
        *(undefined4 *)((int)puVar2 + -0x90) = *(undefined4 *)((int)puVar2 + -0x74);
        *(undefined4 *)((int)puVar2 + -0x94) = *(undefined4 *)((int)puVar2 + -0x7c);
        *(undefined4 *)((int)puVar2 + -0x98) = *(undefined4 *)((int)puVar2 + -0x70);
        puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar3;
      }
    } while( true );
  }
  if ((puVar3[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar8 = FUN_0ca42594(puVar3);
    if (iVar8 < 0) {
      uVar9 = 0;
      puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar3,param_1);
      uVar9 = param_1[-1];
      puVar10 = (uint *)(uVar9 & 1);
      if (puVar10 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar4 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,unaff_r4,unaff_r5,unaff_r6);
        iVar8 = FUN_0ca42720(puVar3);
        if (iVar8 < 0) goto LAB_0ca56cc4;
        puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar3;
      }
      param_1[-1] = uVar9 & 0xfffffffe;
      uVar9 = uVar9 & 0xfffffffc;
      puVar2 = param_1 + -2;
      puVar3[7] = puVar3[7] - uVar9;
      puVar12 = (uint *)((int)puVar2 + uVar9);
      uVar4 = puVar12[1];
      unaff_r6 = puVar10;
      if ((int)(uVar4 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar4 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar12 = uVar9;
        puVar12[1] = uVar4 | 2;
      }
      else {
        uVar4 = uVar4 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar12 + uVar4);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar12 + uVar4) != uVar4) goto LAB_0ca56cd8;
        uVar5 = puVar12[3];
        if (uVar5 == 0) goto LAB_0ca56d04;
        uVar6 = puVar12[2];
        *(uint *)(uVar5 + 8) = uVar6;
        if (uVar6 != 0) {
          *(uint *)(uVar6 + 0xc) = puVar12[3];
        }
        uVar9 = uVar9 + uVar4;
        param_1[-1] = param_1[-1] & 3 | uVar9;
        *unaff_r6 = uVar9;
        puVar12 = unaff_r6;
      }
      if ((int)(param_1[-1] << 0x1e) < 0) {
        puVar2 = (uint *)((int)puVar2 - param_1[-2]);
        uVar4 = puVar2[1];
        unaff_r6 = (uint *)(uVar4 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_1[-2] != (uVar4 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar5 = puVar2[3];
        if (uVar5 == 0) goto LAB_0ca56d0c;
        uVar6 = puVar2[2];
        *(uint *)(uVar5 + 8) = uVar6;
        if (uVar6 != 0) {
          *(uint *)(uVar6 + 0xc) = puVar2[3];
        }
        uVar9 = uVar9 + (uVar4 & 0xfffffffc);
        puVar2[1] = puVar2[1] & 3 | uVar9;
        *puVar12 = uVar9;
      }
      uVar9 = puVar2[1];
      uVar5 = uVar9 & 0xfffffffc;
      uVar4 = uVar9;
      if (uVar5 < 0x10) goto LAB_0ca56cec;
      uVar4 = uVar9 << 0x1f;
      if ((int)uVar4 < 0) goto LAB_0ca56cf8;
      if (uVar5 < 0x400000) {
        iVar11 = (0x1f - LZCOUNT(uVar9 >> 4)) * 0x10;
        iVar8 = iVar11 + 0x2c;
      }
      else {
        iVar8 = 0x14c;
        iVar11 = 0x120;
      }
      uVar4 = iVar11 + (int)puVar3;
      uVar18 = CONCAT44(iVar8 + (int)puVar3,puVar2);
      uVar6 = iVar8 + (int)puVar3;
      uVar1 = *(uint *)(uVar4 + 0x34);
      if (*(uint *)(uVar4 + 0x34) == 0) {
        uVar5 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar9 = uVar1;
        uVar4 = *(uint *)(uVar9 + 4);
        if ((uVar4 == 0) || (uVar4 = uVar4 & 0xfffffffc, uVar5 <= uVar4)) {
          *(uint **)(uVar6 + 8) = puVar2;
          puVar2[2] = uVar9;
          puVar2[3] = uVar6;
          *(uint **)(uVar9 + 0xc) = puVar2;
          goto LAB_0ca56be2;
        }
        uVar4 = *(uint *)(uVar9 + 8);
        uVar6 = uVar9;
        uVar1 = uVar4;
      } while (uVar4 != 0);
    }
    *(uint **)(uVar9 + 8) = puVar2;
    puVar2[2] = uVar4;
    puVar2[3] = uVar9;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(puVar3), (int)puVar2 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
      puVar10 = unaff_r6;
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar10);
      unaff_r6 = puVar10;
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
      uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar8 = (int)uVar18;
      *(int *)(uVar4 + 0x34) = iVar8;
      *(uint *)(iVar8 + 8) = uVar5;
      *(int *)(iVar8 + 0xc) = (int)((ulonglong)uVar18 >> 0x20);
    }
  }
  return puVar2;
}


