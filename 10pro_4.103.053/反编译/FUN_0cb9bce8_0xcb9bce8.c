// FUN_0cb9bce8 @ 0xcb9bce8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

byte * FUN_0cb9bce8(undefined4 *param_1,byte *param_2,byte *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  uint uVar9;
  byte *pbVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  byte *pbVar16;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  byte *pbVar17;
  byte *unaff_r6;
  byte *pbVar18;
  byte **ppbVar19;
  byte **ppbVar20;
  char cVar21;
  char cVar22;
  undefined8 uVar23;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  byte *pbStack_2c;
  byte *pbStack_28;
  
  pbStack_2c = param_3;
  puVar4 = (undefined4 *)FUN_0cbb5f3c(0x10);
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = 0;
  puVar4[3] = 0;
  puVar5 = (undefined2 *)FUN_0cbb5f3c(2);
  *puVar5 = 0;
  puVar6 = (undefined2 *)FUN_0cbb5f3c(2);
  *puVar6 = 0;
  *(undefined1 *)puVar5 = 3;
  puVar7 = (undefined4 *)FUN_0cbb5f3c(0x10);
  *puVar7 = 0;
  puVar7[1] = 0;
  puVar7[2] = 0;
  puVar7[3] = 0;
  FUN_0cb9aa54(puVar4,0x2cbe531c);
  puStack_30 = (undefined4 *)FUN_0cbb5f3c(0x10);
  *puStack_30 = 0;
  puStack_30[1] = 0;
  puStack_30[2] = 0;
  puStack_30[3] = 0;
  *(undefined2 *)puStack_30 = *puVar5;
  *(undefined2 *)((int)puStack_30 + 2) = *puVar6;
  FUN_0cb9ab28(puVar4,puStack_30,puVar7);
  FUN_0cbb5f4c(puStack_30);
  FUN_0cbb5f4c(puVar5);
  FUN_0cbb5f4c(puVar6);
  FUN_0cbb5f4c(puVar4);
  puVar4 = (undefined4 *)FUN_0cbb5f3c(0x10);
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = 0;
  puVar4[3] = 0;
  uVar12 = *param_1;
  puVar4[1] = param_1[1];
  *puVar4 = uVar12;
  pbVar8 = (byte *)FUN_0cbb5f3c(0x10);
  pbVar8[0] = 0;
  pbVar8[1] = 0;
  pbVar8[2] = 0;
  pbVar8[3] = 0;
  pbVar8[4] = 0;
  pbVar8[5] = 0;
  pbVar8[6] = 0;
  pbVar8[7] = 0;
  pbVar8[8] = 0;
  pbVar8[9] = 0;
  pbVar8[10] = 0;
  pbVar8[0xb] = 0;
  pbVar8[0xc] = 0;
  pbVar8[0xd] = 0;
  pbVar8[0xe] = 0;
  pbVar8[0xf] = 0;
  FUN_0cb9ab28(puVar7,puVar4,pbVar8);
  pbVar8[2] = 0;
  pbVar8[3] = 0;
  pbVar8[4] = 0;
  pbVar8[5] = 0;
  pbVar8[6] = 0;
  pbVar8[7] = 0;
  pbVar8[8] = 0;
  pbVar8[9] = 0;
  pbVar8[10] = 0;
  pbVar8[0xb] = 0;
  pbVar8[0xc] = 0;
  pbVar8[0xd] = 0;
  pbVar8[0xe] = 0;
  pbVar8[0xf] = 0;
  pbStack_2c[1] = pbVar8[1] ^ param_2[1];
  *pbStack_2c = *pbVar8 ^ *param_2;
  FUN_0cbb5f4c(puVar7);
  FUN_0cbb5f4c(puVar4);
  pbVar2 = pbRam20133f48;
  cVar22 = SCARRY4((int)&puStack_30,0xc);
  cVar21 = (int)&stack0xffffffdc < 0;
  pbVar16 = (byte *)0x20133f48;
  if (pbVar8 == (byte *)0x0) {
    return pbRam20133f48;
  }
  ppbVar20 = (byte **)&stack0xfffffff0;
  iVar3 = FUN_0ca57a5c();
  if (iVar3 == 0) {
    uVar12 = 0xca56dc5;
    uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar3 = (int)((ulonglong)uVar23 >> 0x20);
    pbVar1 = (byte *)uVar23;
    if (cVar21 != cVar22) goto code_r0x0ca56e66;
    ppbVar19 = &pbStack_28;
    pbVar17 = (byte *)(*(uint *)(pbVar1 + 4) & 0xfffffffc);
    pbStack_28 = pbVar16;
    if ((*(uint *)(pbVar1 + 4) & 1) == 0) {
      if ((byte *)0xf < pbVar17) {
        pbVar8 = *(byte **)(pbVar1 + 0xc);
        pbVar2 = *(byte **)(pbVar8 + 8);
        if (pbVar2 != pbVar1) goto LAB_0ca56e2e;
        pbVar8 = *(byte **)(pbVar8 + 4);
        if (pbVar17 < (byte *)((uint)pbVar8 & 0xfffffffc)) goto LAB_0ca56e36;
        pbVar8 = *(byte **)(pbVar2 + 8);
        if (pbVar8 != (byte *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar3 = (int)((ulonglong)uVar23 >> 0x20);
        *(byte **)(iVar3 + 0x14) = pbVar17 + *(int *)(iVar3 + 0x14);
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        pbVar2 = *(byte **)((int)uVar23 + 4);
        if (*(byte **)(iVar3 + 0xc) < pbVar2) {
          *(byte **)(iVar3 + 0xc) = pbVar17;
        }
        return pbVar2;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((byte *)0x7 < pbVar17) {
      pbVar2 = (byte *)(*(int *)(iVar3 + 8) + 1);
      *(byte **)(iVar3 + 8) = pbVar2;
      *(byte **)(iVar3 + 0x10) = pbVar17 + *(int *)(iVar3 + 0x10);
      return pbVar2;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar23 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(byte **)(pbVar8 + 0xc);
      cVar21 = SBORROW4((int)unaff_r6,(int)pbVar2);
      if (unaff_r6 == pbVar2) {
        if (*(uint *)(pbVar8 + 4) < 4) goto LAB_0ca56e04;
        pbVar8 = (byte *)(*(uint *)(pbVar8 + 4) & 0xfffffffc);
        cVar21 = SBORROW4((int)pbVar8,(int)pbVar17);
        if (pbVar17 <= pbVar8) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar22 = '\0';
      uVar12 = 0xca56e63;
      uVar23 = FUN_0ca3dfe4(0x2ccfdb94);
      ppbVar20 = ppbVar19;
      if (cVar22 != cVar21) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar3 = (int)((ulonglong)uVar23 >> 0x20);
      pbVar16 = (byte *)uVar23;
      *(undefined4 *)((int)ppbVar20 + -4) = uVar12;
      *(byte ***)((int)ppbVar20 + -8) = ppbVar20;
      *(byte **)((int)ppbVar20 + -0xc) = unaff_r6;
      *(byte **)((int)ppbVar20 + -0x10) = pbVar2;
      *(byte **)((int)ppbVar20 + -0x14) = pbVar8;
      pbVar8 = (byte *)0x0;
      ppbVar19 = (byte **)((int)ppbVar20 + -0x50);
      *(undefined4 *)((int)ppbVar20 + -0x4c) = 0;
      *(undefined4 *)((int)ppbVar20 + -0x48) = 0;
      *(undefined4 *)((int)ppbVar20 + -0x44) = 0;
      *(undefined4 *)((int)ppbVar20 + -0x40) = 0;
      *(undefined4 *)((int)ppbVar20 + -0x3c) = 0;
      *(undefined4 *)((int)ppbVar20 + -0x38) = 0;
      *(undefined4 *)((int)ppbVar20 + -0x50) = 0;
      FUN_0ca56f38(iVar3);
      FUN_0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)ppbVar20 + -0x50));
      iVar13 = *(int *)(iVar3 + 0x14);
      *(int *)((int)ppbVar20 + -0x40) = *(int *)((int)ppbVar20 + -0x40) + 0x170;
      iVar14 = *(int *)(iVar3 + 0x18);
      uVar12 = *(undefined4 *)(iVar3 + 0x164);
      *(int *)((int)ppbVar20 + -0x50) = iVar13 + 0x170;
      *(int *)((int)ppbVar20 + -0x38) = iVar14 + 0x170;
      FUN_0ca56148((undefined1 *)((int)ppbVar20 + -0x34),uVar12);
      pbVar17 = (byte *)(*(int *)((int)ppbVar20 + -0x40) + *(int *)((int)ppbVar20 + -0x3c));
      cVar21 = SBORROW4((int)pbVar17,(int)*(byte **)((int)ppbVar20 + -0x50));
      *(int *)((int)ppbVar20 + -0x40) =
           *(int *)((int)ppbVar20 + -0x40) - *(int *)((int)ppbVar20 + -0x20);
      *(int *)((int)ppbVar20 + -0x3c) =
           *(int *)((int)ppbVar20 + -0x20) + *(int *)((int)ppbVar20 + -0x3c);
      if (pbVar17 == *(byte **)((int)ppbVar20 + -0x50)) {
        uVar12 = *(undefined4 *)((int)ppbVar20 + -0x4c);
        uVar11 = *(undefined4 *)((int)ppbVar20 + -0x48);
        uVar15 = *(undefined4 *)((int)ppbVar20 + -0x44);
        *(undefined4 *)pbVar16 = *(undefined4 *)((int)ppbVar20 + -0x50);
        *(undefined4 *)(pbVar16 + 4) = uVar12;
        *(undefined4 *)(pbVar16 + 8) = uVar11;
        *(undefined4 *)(pbVar16 + 0xc) = uVar15;
        uVar12 = *(undefined4 *)((int)ppbVar20 + -0x3c);
        uVar11 = *(undefined4 *)((int)ppbVar20 + -0x38);
        *(undefined4 *)(pbVar16 + 0x10) = *(undefined4 *)((int)ppbVar20 + -0x40);
        *(undefined4 *)(pbVar16 + 0x14) = uVar12;
        *(undefined4 *)(pbVar16 + 0x18) = uVar11;
        return pbVar16;
      }
      uVar11 = 0xca56ef3;
      uVar12 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      pbVar2 = (byte *)0x0;
      if (cVar21 == '\0') {
        *(undefined4 *)((int)ppbVar20 + -0x54) = uVar11;
        *(undefined1 **)((int)ppbVar20 + -0x58) = (undefined1 *)((int)ppbVar20 + -0x50);
        *(undefined4 *)((int)ppbVar20 + -0x5c) = 0;
        FUN_0ca5553c(uVar12,(undefined1 *)((int)ppbVar20 + -0x7c));
        *(undefined4 *)((int)ppbVar20 + -0x88) = *(undefined4 *)((int)ppbVar20 + -0x6c);
        *(undefined4 *)((int)ppbVar20 + -0x8c) = *(undefined4 *)((int)ppbVar20 + -0x78);
        *(undefined4 *)((int)ppbVar20 + -0x90) = *(undefined4 *)((int)ppbVar20 + -0x74);
        *(undefined4 *)((int)ppbVar20 + -0x94) = *(undefined4 *)((int)ppbVar20 + -0x7c);
        *(undefined4 *)((int)ppbVar20 + -0x98) = *(undefined4 *)((int)ppbVar20 + -0x70);
        pbVar2 = (byte *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return pbVar2;
      }
    } while( true );
  }
  if ((*(int *)(pbVar2 + 0x164) == 0) || (pbVar1 = (byte *)FUN_0ca55ee0(), (int)pbVar1 < 0)) {
    iVar3 = FUN_0ca42594(pbVar2);
    if (iVar3 < 0) {
      pbVar8 = (byte *)0x0;
      pbVar1 = (byte *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(pbVar2,pbVar8);
      uVar9 = *(uint *)(pbVar8 + -4);
      pbVar17 = (byte *)(uVar9 & 1);
      if (pbVar17 == (byte *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        pbVar16 = (byte *)0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,pbVar8,uStack_38,uStack_34,puStack_30,pbStack_2c
                     ,pbStack_28,unaff_r4,unaff_r5,unaff_r6);
        iVar3 = FUN_0ca42720(pbVar2);
        if (iVar3 < 0) goto LAB_0ca56cc4;
        pbVar2 = (byte *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return pbVar2;
      }
      *(uint *)(pbVar8 + -4) = uVar9 & 0xfffffffe;
      pbVar10 = (byte *)(uVar9 & 0xfffffffc);
      pbVar1 = pbVar8 + -8;
      *(int *)(pbVar2 + 0x1c) = *(int *)(pbVar2 + 0x1c) - (int)pbVar10;
      pbVar18 = pbVar1 + (int)pbVar10;
      pbVar16 = *(byte **)(pbVar18 + 4);
      unaff_r6 = pbVar17;
      if ((int)pbVar16 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (byte *)((int)pbVar16 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *(byte **)pbVar18 = pbVar10;
        *(uint *)(pbVar18 + 4) = (uint)pbVar16 | 2;
      }
      else {
        pbVar16 = (byte *)((uint)pbVar16 & 0xfffffffc);
        unaff_r6 = pbVar18 + (int)pbVar16;
        if (-1 < *(int *)(unaff_r6 + 4) << 0x1e) goto LAB_0ca56cd8;
        if (*(byte **)(pbVar18 + (int)pbVar16) != pbVar16) goto LAB_0ca56cd8;
        iVar3 = *(int *)(pbVar18 + 0xc);
        if (iVar3 == 0) goto LAB_0ca56d04;
        iVar13 = *(int *)(pbVar18 + 8);
        *(int *)(iVar3 + 8) = iVar13;
        if (iVar13 != 0) {
          *(undefined4 *)(iVar13 + 0xc) = *(undefined4 *)(pbVar18 + 0xc);
        }
        pbVar10 = pbVar10 + (int)pbVar16;
        *(uint *)(pbVar8 + -4) = *(uint *)(pbVar8 + -4) & 3 | (uint)pbVar10;
        *(byte **)unaff_r6 = pbVar10;
        pbVar18 = unaff_r6;
      }
      if (*(int *)(pbVar8 + -4) << 0x1e < 0) {
        pbVar1 = pbVar1 + -*(uint *)(pbVar8 + -8);
        pbVar16 = *(byte **)(pbVar1 + 4);
        unaff_r6 = (byte *)((int)pbVar16 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(pbVar8 + -8) != ((uint)pbVar16 & 0xfffffffc)) goto LAB_0ca56ce2;
        iVar3 = *(int *)(pbVar1 + 0xc);
        if (iVar3 == 0) goto LAB_0ca56d0c;
        iVar13 = *(int *)(pbVar1 + 8);
        *(int *)(iVar3 + 8) = iVar13;
        if (iVar13 != 0) {
          *(undefined4 *)(iVar13 + 0xc) = *(undefined4 *)(pbVar1 + 0xc);
        }
        *(uint *)(pbVar1 + 4) =
             *(uint *)(pbVar1 + 4) & 3 | (uint)(pbVar10 + ((uint)pbVar16 & 0xfffffffc));
        *(byte **)pbVar18 = pbVar10 + ((uint)pbVar16 & 0xfffffffc);
      }
      pbVar8 = *(byte **)(pbVar1 + 4);
      pbVar17 = (byte *)((uint)pbVar8 & 0xfffffffc);
      pbVar16 = pbVar8;
      if (pbVar17 < (byte *)0x10) goto LAB_0ca56cec;
      pbVar16 = (byte *)((int)pbVar8 << 0x1f);
      if ((int)pbVar16 < 0) goto LAB_0ca56cf8;
      if (pbVar17 < (byte *)0x400000) {
        iVar13 = (0x1f - LZCOUNT((uint)pbVar8 >> 4)) * 0x10;
        iVar3 = iVar13 + 0x2c;
      }
      else {
        iVar3 = 0x14c;
        iVar13 = 0x120;
      }
      pbVar16 = pbVar2 + iVar13;
      uVar23 = CONCAT44(pbVar2 + iVar3,pbVar1);
      pbVar18 = pbVar2 + iVar3;
      pbVar10 = *(byte **)(pbVar16 + 0x34);
      if (*(byte **)(pbVar16 + 0x34) == (byte *)0x0) {
        iVar3 = 0;
        goto LAB_0ca56d14;
      }
      do {
        pbVar8 = pbVar10;
        pbVar16 = *(byte **)(pbVar8 + 4);
        if ((pbVar16 == (byte *)0x0) ||
           (pbVar16 = (byte *)((uint)pbVar16 & 0xfffffffc), pbVar17 <= pbVar16)) {
          *(byte **)(pbVar18 + 8) = pbVar1;
          *(byte **)(pbVar1 + 8) = pbVar8;
          *(byte **)(pbVar1 + 0xc) = pbVar18;
          *(byte **)(pbVar8 + 0xc) = pbVar1;
          goto LAB_0ca56be2;
        }
        pbVar16 = *(byte **)(pbVar8 + 8);
        pbVar18 = pbVar8;
        pbVar10 = pbVar16;
      } while (pbVar16 != (byte *)0x0);
    }
    *(byte **)(pbVar8 + 8) = pbVar1;
    *(byte **)(pbVar1 + 8) = pbVar16;
    *(byte **)(pbVar1 + 0xc) = pbVar8;
LAB_0ca56be2:
    while (pbVar1 = (byte *)FUN_0ca42720(pbVar2), (int)pbVar1 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
      pbVar17 = unaff_r6;
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,pbVar17);
      unaff_r6 = pbVar17;
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      iVar3 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar13 = (int)uVar23;
      *(int *)(pbVar16 + 0x34) = iVar13;
      *(int *)(iVar13 + 8) = iVar3;
      *(int *)(iVar13 + 0xc) = (int)((ulonglong)uVar23 >> 0x20);
    }
  }
  return pbVar1;
}


