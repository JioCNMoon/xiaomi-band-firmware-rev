// FUN_0cbb0748 @ 0xcbb0748  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cbb0748(int param_1,undefined4 param_2,undefined4 *param_3,undefined1 *param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint *unaff_r6;
  uint *puVar14;
  undefined4 **ppuVar15;
  undefined4 **ppuVar16;
  uint uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  char cVar20;
  char cVar21;
  undefined8 uVar22;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  undefined4 *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = param_4;
  if ((param_1 != 0) && (iVar5 = FUN_0cbb0ddc(*param_3), iVar5 != 0)) {
    iVar6 = param_3[2];
    if (-1 < (int)((uint)*(byte *)(iVar5 + 0x18) << 0x19)) goto FUN_0ca56d98;
    bVar1 = *(byte *)((uint)*(ushort *)(iVar6 + 2) + iVar6 + 4) >> 4;
    *(byte *)(param_3 + 3) = bVar1;
    if (5 < bVar1 - 4) {
      FUN_0cb79d5c(iVar6,*(undefined2 *)(iVar5 + 0x10));
      iVar6 = 0;
      param_3[2] = 0;
      goto FUN_0ca56d98;
    }
    if (param_3[1] == 0) {
      param_3[1] = *(undefined4 *)*puRam2014fb30;
    }
    FUN_0cb5fdd0(iVar5 + 0x20,param_3);
    puVar14 = (uint *)(iVar5 + 0x10);
    if (*(undefined4 **)(iVar5 + 0x20) == param_3) {
      puVar12 = *(undefined4 **)(iVar5 + 0x20);
      if (puVar12 != (undefined4 *)0x0) {
        puVar10 = (undefined4 *)FUN_0cbb5f3c(8);
        *puVar10 = *puVar12;
        puVar10[1] = puVar12;
        FUN_0cb79d5c(puVar12[2],*(undefined2 *)puVar14);
        puVar4 = puRam2014fb30;
        puVar12[2] = 0;
        puStack_24 = (undefined4 *)0x2cd74ec4;
        puStack_20 = (uint *)0x0;
        puStack_28 = puVar10;
        puVar14 = (uint *)FUN_0cb60258(puVar4,3000,0x2a,0xcbb07c9);
        *(uint **)(iVar5 + 0x1c) = puVar14;
      }
      return puVar14;
    }
  }
  iVar6 = param_3[2];
FUN_0ca56d98:
  FUN_0cbb5f4c(iVar6);
  puVar14 = puRam20133f48;
  cVar21 = SBORROW4((int)param_3,4);
  puVar4 = param_3 + -1;
  cVar20 = (int)puVar4 < 0;
  puVar12 = (undefined4 *)0x20133f48;
  if (puVar4 == (undefined4 *)0x0) {
    return puRam20133f48;
  }
  ppuVar16 = (undefined4 **)&stack0xfffffff0;
  iVar5 = FUN_0ca57a5c();
  if (iVar5 == 0) {
    uVar18 = 0xca56dc5;
    uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar5 = (int)((ulonglong)uVar22 >> 0x20);
    puVar3 = (uint *)uVar22;
    if (cVar20 != cVar21) goto code_r0x0ca56e66;
    puStack_20 = puVar14;
    ppuVar15 = &puStack_28;
    puVar10 = (undefined4 *)(puVar3[1] & 0xfffffffc);
    puStack_28 = puVar12;
    puStack_24 = puVar4;
    puStack_18 = (undefined1 *)ppuVar16;
    if ((puVar3[1] & 1) == 0) {
      if ((undefined4 *)0xf < puVar10) {
        puVar4 = (undefined4 *)puVar3[3];
        puVar14 = (uint *)puVar4[2];
        if (puVar14 != puVar3) goto LAB_0ca56e2e;
        puVar4 = (undefined4 *)puVar4[1];
        if (puVar10 < (undefined4 *)((uint)puVar4 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar4 = (undefined4 *)puVar14[2];
        if (puVar4 != (undefined4 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar5 = (int)((ulonglong)uVar22 >> 0x20);
        *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + (int)puVar10;
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        puVar14 = *(uint **)((int)uVar22 + 4);
        if (*(uint **)(iVar5 + 0xc) < puVar14) {
          *(undefined4 **)(iVar5 + 0xc) = puVar10;
        }
        return puVar14;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined4 *)0x7 < puVar10) {
      puVar14 = (uint *)(*(int *)(iVar5 + 8) + 1);
      *(uint **)(iVar5 + 8) = puVar14;
      *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + (int)puVar10;
      return puVar14;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar4[3];
      cVar20 = SBORROW4((int)unaff_r6,(int)puVar14);
      if (unaff_r6 == puVar14) {
        if ((uint)puVar4[1] < 4) goto LAB_0ca56e04;
        puVar4 = (undefined4 *)(puVar4[1] & 0xfffffffc);
        cVar20 = SBORROW4((int)puVar4,(int)puVar10);
        if (puVar10 <= puVar4) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar21 = '\0';
      uVar18 = 0xca56e63;
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
      ppuVar16 = ppuVar15;
      if (cVar21 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar5 = (int)((ulonglong)uVar22 >> 0x20);
      puVar3 = (uint *)uVar22;
      *(undefined4 *)((int)ppuVar16 + -4) = uVar18;
      *(undefined4 ***)((int)ppuVar16 + -8) = ppuVar16;
      *(uint **)((int)ppuVar16 + -0xc) = unaff_r6;
      *(uint **)((int)ppuVar16 + -0x10) = puVar14;
      *(undefined4 **)((int)ppuVar16 + -0x14) = puVar4;
      ppuVar15 = (undefined4 **)((int)ppuVar16 + -0x50);
      *(undefined4 *)((int)ppuVar16 + -0x4c) = 0;
      *(undefined4 *)((int)ppuVar16 + -0x48) = 0;
      *(undefined4 *)((int)ppuVar16 + -0x44) = 0;
      *(undefined4 *)((int)ppuVar16 + -0x40) = 0;
      *(undefined4 *)((int)ppuVar16 + -0x3c) = 0;
      *(undefined4 *)((int)ppuVar16 + -0x38) = 0;
      *(undefined4 *)((int)ppuVar16 + -0x50) = 0;
      FUN_0ca56f38(iVar5);
      FUN_0ca572b0(iVar5,0xca56dc9,(undefined1 *)((int)ppuVar16 + -0x50));
      iVar6 = *(int *)(iVar5 + 0x14);
      *(int *)((int)ppuVar16 + -0x40) = *(int *)((int)ppuVar16 + -0x40) + 0x170;
      iVar11 = *(int *)(iVar5 + 0x18);
      uVar18 = *(undefined4 *)(iVar5 + 0x164);
      *(int *)((int)ppuVar16 + -0x50) = iVar6 + 0x170;
      *(int *)((int)ppuVar16 + -0x38) = iVar11 + 0x170;
      FUN_0ca56148((undefined1 *)((int)ppuVar16 + -0x34),uVar18);
      puVar10 = (undefined4 *)(*(int *)((int)ppuVar16 + -0x40) + *(int *)((int)ppuVar16 + -0x3c));
      cVar20 = SBORROW4((int)puVar10,(int)*(undefined4 **)((int)ppuVar16 + -0x50));
      *(int *)((int)ppuVar16 + -0x40) =
           *(int *)((int)ppuVar16 + -0x40) - *(int *)((int)ppuVar16 + -0x20);
      *(int *)((int)ppuVar16 + -0x3c) =
           *(int *)((int)ppuVar16 + -0x20) + *(int *)((int)ppuVar16 + -0x3c);
      if (puVar10 == *(undefined4 **)((int)ppuVar16 + -0x50)) {
        uVar7 = *(uint *)((int)ppuVar16 + -0x4c);
        uVar9 = *(uint *)((int)ppuVar16 + -0x48);
        uVar17 = *(uint *)((int)ppuVar16 + -0x44);
        *puVar3 = *(uint *)((int)ppuVar16 + -0x50);
        puVar3[1] = uVar7;
        puVar3[2] = uVar9;
        puVar3[3] = uVar17;
        uVar7 = *(uint *)((int)ppuVar16 + -0x3c);
        uVar9 = *(uint *)((int)ppuVar16 + -0x38);
        puVar3[4] = *(uint *)((int)ppuVar16 + -0x40);
        puVar3[5] = uVar7;
        puVar3[6] = uVar9;
        return puVar3;
      }
      uVar19 = 0xca56ef3;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar14 = (uint *)0x0;
      puVar4 = (undefined4 *)0x0;
      if (cVar20 == '\0') {
        *(undefined4 *)((int)ppuVar16 + -0x54) = uVar19;
        *(undefined1 **)((int)ppuVar16 + -0x58) = (undefined1 *)((int)ppuVar16 + -0x50);
        *(undefined4 *)((int)ppuVar16 + -0x5c) = 0;
        FUN_0ca5553c(uVar18,(undefined1 *)((int)ppuVar16 + -0x7c));
        *(undefined4 *)((int)ppuVar16 + -0x88) = *(undefined4 *)((int)ppuVar16 + -0x6c);
        *(undefined4 *)((int)ppuVar16 + -0x8c) = *(undefined4 *)((int)ppuVar16 + -0x78);
        *(undefined4 *)((int)ppuVar16 + -0x90) = *(undefined4 *)((int)ppuVar16 + -0x74);
        *(undefined4 *)((int)ppuVar16 + -0x94) = *(undefined4 *)((int)ppuVar16 + -0x7c);
        *(undefined4 *)((int)ppuVar16 + -0x98) = *(undefined4 *)((int)ppuVar16 + -0x70);
        puVar14 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar14;
      }
    } while( true );
  }
  if ((puVar14[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar5 = FUN_0ca42594(puVar14);
    if (iVar5 < 0) {
      puVar10 = (undefined4 *)0x0;
      puVar4 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar14,puVar4);
      uVar7 = param_3[-2];
      unaff_r6 = (uint *)(uVar7 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        puVar12 = (undefined4 *)0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar4,uStack_38,uStack_34,uStack_30,uStack_2c,
                     puStack_28,puStack_24,puStack_20,uStack_1c);
        iVar5 = FUN_0ca42720(puVar14);
        if (iVar5 < 0) goto LAB_0ca56cc4;
        puVar14 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar14;
      }
      param_3[-2] = uVar7 & 0xfffffffe;
      uVar7 = uVar7 & 0xfffffffc;
      puVar4 = param_3 + -3;
      puVar14[7] = puVar14[7] - uVar7;
      puVar3 = (uint *)((int)puVar4 + uVar7);
      puVar12 = (undefined4 *)puVar3[1];
      if ((int)puVar12 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)((int)puVar12 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar3 = uVar7;
        puVar3[1] = (uint)puVar12 | 2;
      }
      else {
        puVar12 = (undefined4 *)((uint)puVar12 & 0xfffffffc);
        unaff_r6 = (uint *)((int)puVar3 + (int)puVar12);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(undefined4 **)((int)puVar3 + (int)puVar12) != puVar12) goto LAB_0ca56cd8;
        uVar9 = puVar3[3];
        if (uVar9 == 0) goto LAB_0ca56d04;
        uVar17 = puVar3[2];
        *(uint *)(uVar9 + 8) = uVar17;
        if (uVar17 != 0) {
          *(uint *)(uVar17 + 0xc) = puVar3[3];
        }
        uVar7 = uVar7 + (int)puVar12;
        param_3[-2] = param_3[-2] & 3 | uVar7;
        *unaff_r6 = uVar7;
        puVar3 = unaff_r6;
      }
      if ((int)(param_3[-2] << 0x1e) < 0) {
        puVar4 = (undefined4 *)((int)puVar4 - param_3[-3]);
        puVar12 = (undefined4 *)puVar4[1];
        unaff_r6 = (uint *)((int)puVar12 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_3[-3] != ((uint)puVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar9 = puVar4[3];
        if (uVar9 == 0) goto LAB_0ca56d0c;
        iVar5 = puVar4[2];
        *(int *)(uVar9 + 8) = iVar5;
        if (iVar5 != 0) {
          *(undefined4 *)(iVar5 + 0xc) = puVar4[3];
        }
        uVar7 = uVar7 + ((uint)puVar12 & 0xfffffffc);
        puVar4[1] = puVar4[1] & 3 | uVar7;
        *puVar3 = uVar7;
      }
      puVar10 = (undefined4 *)puVar4[1];
      puVar13 = (undefined4 *)((uint)puVar10 & 0xfffffffc);
      puVar12 = puVar10;
      if (puVar13 < (undefined4 *)0x10) goto LAB_0ca56cec;
      puVar12 = (undefined4 *)((int)puVar10 << 0x1f);
      if ((int)puVar12 < 0) goto LAB_0ca56cf8;
      if (puVar13 < (undefined4 *)0x400000) {
        iVar6 = (0x1f - LZCOUNT((uint)puVar10 >> 4)) * 0x10;
        iVar5 = iVar6 + 0x2c;
      }
      else {
        iVar5 = 0x14c;
        iVar6 = 0x120;
      }
      puVar12 = (undefined4 *)(iVar6 + (int)puVar14);
      uVar22 = CONCAT44((undefined4 *)(iVar5 + (int)puVar14),puVar4);
      puVar8 = (undefined4 *)(iVar5 + (int)puVar14);
      puVar2 = (undefined4 *)puVar12[0xd];
      if ((undefined4 *)puVar12[0xd] == (undefined4 *)0x0) {
        uVar9 = 0;
        goto LAB_0ca56d14;
      }
      do {
        puVar10 = puVar2;
        puVar12 = (undefined4 *)puVar10[1];
        if ((puVar12 == (undefined4 *)0x0) ||
           (puVar12 = (undefined4 *)((uint)puVar12 & 0xfffffffc), puVar13 <= puVar12)) {
          puVar8[2] = puVar4;
          puVar4[2] = puVar10;
          puVar4[3] = puVar8;
          puVar10[3] = puVar4;
          goto LAB_0ca56be2;
        }
        puVar12 = (undefined4 *)puVar10[2];
        puVar8 = puVar10;
        puVar2 = puVar12;
      } while (puVar12 != (undefined4 *)0x0);
    }
    puVar10[2] = puVar4;
    puVar4[2] = puVar12;
    puVar4[3] = puVar10;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar14), (int)puVar3 < 0) {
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
      uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar5 = (int)uVar22;
      puVar12[0xd] = iVar5;
      *(uint *)(iVar5 + 8) = uVar9;
      *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
    }
  }
  return puVar3;
}


