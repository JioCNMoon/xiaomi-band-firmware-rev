// FUN_0cb9be90 @ 0xcb9be90  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

byte * FUN_0cb9be90(int param_1,int param_2)

{
  byte bVar1;
  undefined2 uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  byte *pbVar9;
  int iVar10;
  undefined4 unaff_r4;
  uint uVar11;
  undefined4 unaff_r5;
  int iVar12;
  byte *pbVar13;
  byte *unaff_r6;
  undefined4 *puVar14;
  byte *pbVar15;
  byte **ppbVar16;
  byte **ppbVar17;
  undefined4 uVar18;
  int iVar19;
  char cVar20;
  bool bVar21;
  char cVar22;
  undefined8 uVar23;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  int aiStack_30 [2];
  byte *pbStack_28;
  
  aiStack_30[1] = *(int *)(param_1 + 0xc) + 0x40;
  aiStack_30[0] = param_1 + 0x10;
  iVar12 = *(int *)(param_1 + 4);
  uVar11 = *(uint *)(param_1 + 0x20);
  pbVar4 = (byte *)FUN_0cbb5f3c();
  bVar21 = (uVar11 & 0x40) == 0;
  puStack_34 = (undefined4 *)aiStack_30[bVar21];
  pbVar4[0] = 0;
  pbVar4[1] = 0;
  pbVar4[2] = 0;
  pbVar4[3] = 0;
  pbVar4[0xc] = 0;
  pbVar4[0xd] = 0;
  pbVar4[0xe] = 0;
  pbVar4[0xf] = 0;
  pbVar4[4] = 0;
  pbVar4[5] = 0;
  pbVar4[6] = 0;
  pbVar4[7] = 0;
  pbVar4[8] = 0;
  pbVar4[9] = 0;
  pbVar4[10] = 0;
  pbVar4[0xb] = 0;
  puVar14 = (undefined4 *)aiStack_30[!bVar21];
  *pbVar4 = *(byte *)((int)puStack_34 + 6) & 1;
  pbVar4[1] = *(byte *)((int)puVar14 + 6) & 1;
  *(undefined4 *)(pbVar4 + 2) = *(undefined4 *)(iVar12 + 0x10);
  bVar1 = *(byte *)(iVar12 + 0x16);
  *(undefined2 *)(pbVar4 + 6) = *(undefined2 *)(iVar12 + 0x14);
  pbVar4[8] = bVar1;
  *(undefined4 *)(pbVar4 + 9) = *(undefined4 *)(iVar12 + 0x17);
  bVar1 = *(byte *)(iVar12 + 0x1d);
  *(undefined2 *)(pbVar4 + 0xd) = *(undefined2 *)(iVar12 + 0x1b);
  pbVar4[0xf] = bVar1;
  pbVar5 = (byte *)FUN_0cbb5f3c();
  iVar19 = param_2 * 0x10 + 0x1e;
  pbVar5[0] = 0;
  pbVar5[1] = 0;
  pbVar5[2] = 0;
  pbVar5[3] = 0;
  pbVar5[4] = 0;
  pbVar5[5] = 0;
  pbVar5[6] = 0;
  pbVar5[7] = 0;
  pbVar5[8] = 0;
  pbVar5[9] = 0;
  pbVar5[10] = 0;
  pbVar5[0xb] = 0;
  pbVar5[0xc] = 0;
  pbVar5[0xd] = 0;
  pbVar5[0xe] = 0;
  pbVar5[0xf] = 0;
  iVar10 = iVar12 + iVar19;
  pbVar4[0xf] = *(byte *)(iVar10 + 0xf) ^ pbVar4[0xf];
  pbVar4[0xe] = *(byte *)(iVar10 + 0xe) ^ pbVar4[0xe];
  pbVar4[0xd] = *(byte *)(iVar10 + 0xd) ^ pbVar4[0xd];
  pbVar4[0xc] = *(byte *)(iVar10 + 0xc) ^ pbVar4[0xc];
  pbVar4[0xb] = *(byte *)(iVar10 + 0xb) ^ pbVar4[0xb];
  pbVar4[10] = *(byte *)(iVar10 + 10) ^ pbVar4[10];
  pbVar4[9] = *(byte *)(iVar10 + 9) ^ pbVar4[9];
  pbVar4[8] = *(byte *)(iVar10 + 8) ^ pbVar4[8];
  pbVar4[7] = *(byte *)(iVar10 + 7) ^ pbVar4[7];
  pbVar4[6] = *(byte *)(iVar10 + 6) ^ pbVar4[6];
  pbVar4[5] = *(byte *)(iVar10 + 5) ^ pbVar4[5];
  pbVar4[4] = *(byte *)(iVar10 + 4) ^ pbVar4[4];
  pbVar4[3] = *(byte *)(iVar10 + 3) ^ pbVar4[3];
  pbVar4[2] = *(byte *)(iVar10 + 2) ^ pbVar4[2];
  pbVar4[1] = *(byte *)(iVar10 + 1) ^ pbVar4[1];
  *pbVar4 = *(byte *)(iVar12 + iVar19) ^ *pbVar4;
  FUN_0cb9ab28(iVar12,pbVar4,pbVar4);
  *(undefined4 *)pbVar5 = *puVar14;
  *(undefined2 *)(pbVar5 + 4) = *(undefined2 *)(puVar14 + 1);
  *(undefined4 *)(pbVar5 + 6) = *puStack_34;
  uVar2 = *(undefined2 *)(puStack_34 + 1);
  pbVar5[0xc] = 0;
  pbVar5[0xd] = 0;
  pbVar5[0xe] = 0;
  pbVar5[0xf] = 0;
  *(undefined2 *)(pbVar5 + 10) = uVar2;
  pbVar4[0xb] = pbVar4[0xb] ^ pbVar5[0xb];
  pbVar4[10] = pbVar4[10] ^ pbVar5[10];
  pbVar4[9] = pbVar4[9] ^ pbVar5[9];
  pbVar4[8] = pbVar4[8] ^ pbVar5[8];
  pbVar4[7] = pbVar4[7] ^ pbVar5[7];
  pbVar4[6] = pbVar4[6] ^ pbVar5[6];
  pbVar4[5] = pbVar4[5] ^ pbVar5[5];
  pbVar4[4] = pbVar4[4] ^ pbVar5[4];
  pbVar4[3] = pbVar4[3] ^ pbVar5[3];
  pbVar4[2] = pbVar4[2] ^ pbVar5[2];
  pbVar4[1] = pbVar4[1] ^ pbVar5[1];
  *pbVar4 = *pbVar4 ^ *pbVar5;
  FUN_0cb9ab28(iVar12,pbVar4,param_2 * 0x10 + 0x3e + iVar12);
  FUN_0cbb5f4c(pbVar4);
  pbVar4 = pbRam20133f48;
  cVar22 = SCARRY4((int)&uStack_38,0x14);
  cVar20 = (int)&stack0xffffffdc < 0;
  pbVar9 = (byte *)0x20133f48;
  if (pbVar5 == (byte *)0x0) {
    return pbRam20133f48;
  }
  ppbVar17 = (byte **)&stack0xfffffff0;
  iVar10 = FUN_0ca57a5c();
  if (iVar10 == 0) {
    uVar18 = 0xca56dc5;
    uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar10 = (int)((ulonglong)uVar23 >> 0x20);
    pbVar3 = (byte *)uVar23;
    if (cVar20 != cVar22) goto code_r0x0ca56e66;
    ppbVar16 = &pbStack_28;
    pbVar13 = (byte *)(*(uint *)(pbVar3 + 4) & 0xfffffffc);
    pbStack_28 = pbVar9;
    if ((*(uint *)(pbVar3 + 4) & 1) == 0) {
      if ((byte *)0xf < pbVar13) {
        pbVar5 = *(byte **)(pbVar3 + 0xc);
        pbVar4 = *(byte **)(pbVar5 + 8);
        if (pbVar4 != pbVar3) goto LAB_0ca56e2e;
        pbVar5 = *(byte **)(pbVar5 + 4);
        if (pbVar13 < (byte *)((uint)pbVar5 & 0xfffffffc)) goto LAB_0ca56e36;
        pbVar5 = *(byte **)(pbVar4 + 8);
        if (pbVar5 != (byte *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar10 = (int)((ulonglong)uVar23 >> 0x20);
        *(byte **)(iVar10 + 0x14) = pbVar13 + *(int *)(iVar10 + 0x14);
        *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
        pbVar4 = *(byte **)((int)uVar23 + 4);
        if (*(byte **)(iVar10 + 0xc) < pbVar4) {
          *(byte **)(iVar10 + 0xc) = pbVar13;
        }
        return pbVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((byte *)0x7 < pbVar13) {
      pbVar4 = (byte *)(*(int *)(iVar10 + 8) + 1);
      *(byte **)(iVar10 + 8) = pbVar4;
      *(byte **)(iVar10 + 0x10) = pbVar13 + *(int *)(iVar10 + 0x10);
      return pbVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar23 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(byte **)(pbVar5 + 0xc);
      cVar20 = SBORROW4((int)unaff_r6,(int)pbVar4);
      if (unaff_r6 == pbVar4) {
        if (*(uint *)(pbVar5 + 4) < 4) goto LAB_0ca56e04;
        pbVar5 = (byte *)(*(uint *)(pbVar5 + 4) & 0xfffffffc);
        cVar20 = SBORROW4((int)pbVar5,(int)pbVar13);
        if (pbVar13 <= pbVar5) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar22 = '\0';
      uVar18 = 0xca56e63;
      uVar23 = FUN_0ca3dfe4(0x2ccfdb94);
      ppbVar17 = ppbVar16;
      if (cVar22 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar10 = (int)((ulonglong)uVar23 >> 0x20);
      pbVar9 = (byte *)uVar23;
      *(undefined4 *)((int)ppbVar17 + -4) = uVar18;
      *(byte ***)((int)ppbVar17 + -8) = ppbVar17;
      *(byte **)((int)ppbVar17 + -0xc) = unaff_r6;
      *(byte **)((int)ppbVar17 + -0x10) = pbVar4;
      *(byte **)((int)ppbVar17 + -0x14) = pbVar5;
      pbVar5 = (byte *)0x0;
      ppbVar16 = (byte **)((int)ppbVar17 + -0x50);
      *(undefined4 *)((int)ppbVar17 + -0x4c) = 0;
      *(undefined4 *)((int)ppbVar17 + -0x48) = 0;
      *(undefined4 *)((int)ppbVar17 + -0x44) = 0;
      *(undefined4 *)((int)ppbVar17 + -0x40) = 0;
      *(undefined4 *)((int)ppbVar17 + -0x3c) = 0;
      *(undefined4 *)((int)ppbVar17 + -0x38) = 0;
      *(undefined4 *)((int)ppbVar17 + -0x50) = 0;
      FUN_0ca56f38(iVar10);
      FUN_0ca572b0(iVar10,0xca56dc9,(undefined1 *)((int)ppbVar17 + -0x50));
      iVar12 = *(int *)(iVar10 + 0x14);
      *(int *)((int)ppbVar17 + -0x40) = *(int *)((int)ppbVar17 + -0x40) + 0x170;
      iVar19 = *(int *)(iVar10 + 0x18);
      uVar18 = *(undefined4 *)(iVar10 + 0x164);
      *(int *)((int)ppbVar17 + -0x50) = iVar12 + 0x170;
      *(int *)((int)ppbVar17 + -0x38) = iVar19 + 0x170;
      FUN_0ca56148((undefined1 *)((int)ppbVar17 + -0x34),uVar18);
      pbVar13 = (byte *)(*(int *)((int)ppbVar17 + -0x40) + *(int *)((int)ppbVar17 + -0x3c));
      cVar20 = SBORROW4((int)pbVar13,(int)*(byte **)((int)ppbVar17 + -0x50));
      *(int *)((int)ppbVar17 + -0x40) =
           *(int *)((int)ppbVar17 + -0x40) - *(int *)((int)ppbVar17 + -0x20);
      *(int *)((int)ppbVar17 + -0x3c) =
           *(int *)((int)ppbVar17 + -0x20) + *(int *)((int)ppbVar17 + -0x3c);
      if (pbVar13 == *(byte **)((int)ppbVar17 + -0x50)) {
        uVar18 = *(undefined4 *)((int)ppbVar17 + -0x4c);
        uVar7 = *(undefined4 *)((int)ppbVar17 + -0x48);
        uVar8 = *(undefined4 *)((int)ppbVar17 + -0x44);
        *(undefined4 *)pbVar9 = *(undefined4 *)((int)ppbVar17 + -0x50);
        *(undefined4 *)(pbVar9 + 4) = uVar18;
        *(undefined4 *)(pbVar9 + 8) = uVar7;
        *(undefined4 *)(pbVar9 + 0xc) = uVar8;
        uVar18 = *(undefined4 *)((int)ppbVar17 + -0x3c);
        uVar7 = *(undefined4 *)((int)ppbVar17 + -0x38);
        *(undefined4 *)(pbVar9 + 0x10) = *(undefined4 *)((int)ppbVar17 + -0x40);
        *(undefined4 *)(pbVar9 + 0x14) = uVar18;
        *(undefined4 *)(pbVar9 + 0x18) = uVar7;
        return pbVar9;
      }
      uVar7 = 0xca56ef3;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      pbVar4 = (byte *)0x0;
      if (cVar20 == '\0') {
        *(undefined4 *)((int)ppbVar17 + -0x54) = uVar7;
        *(undefined1 **)((int)ppbVar17 + -0x58) = (undefined1 *)((int)ppbVar17 + -0x50);
        *(undefined4 *)((int)ppbVar17 + -0x5c) = 0;
        FUN_0ca5553c(uVar18,(undefined1 *)((int)ppbVar17 + -0x7c));
        *(undefined4 *)((int)ppbVar17 + -0x88) = *(undefined4 *)((int)ppbVar17 + -0x6c);
        *(undefined4 *)((int)ppbVar17 + -0x8c) = *(undefined4 *)((int)ppbVar17 + -0x78);
        *(undefined4 *)((int)ppbVar17 + -0x90) = *(undefined4 *)((int)ppbVar17 + -0x74);
        *(undefined4 *)((int)ppbVar17 + -0x94) = *(undefined4 *)((int)ppbVar17 + -0x7c);
        *(undefined4 *)((int)ppbVar17 + -0x98) = *(undefined4 *)((int)ppbVar17 + -0x70);
        pbVar4 = (byte *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return pbVar4;
      }
    } while( true );
  }
  if ((*(int *)(pbVar4 + 0x164) == 0) || (pbVar3 = (byte *)FUN_0ca55ee0(), (int)pbVar3 < 0)) {
    iVar10 = FUN_0ca42594(pbVar4);
    if (iVar10 < 0) {
      pbVar5 = (byte *)0x0;
      pbVar3 = (byte *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(pbVar4,pbVar5);
      uVar11 = *(uint *)(pbVar5 + -4);
      pbVar13 = (byte *)(uVar11 & 1);
      if (pbVar13 == (byte *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        pbVar9 = (byte *)0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,pbVar5,uStack_38,puStack_34,aiStack_30[0],
                     aiStack_30[1],pbStack_28,unaff_r4,unaff_r5,unaff_r6);
        iVar10 = FUN_0ca42720(pbVar4);
        if (iVar10 < 0) goto LAB_0ca56cc4;
        pbVar4 = (byte *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return pbVar4;
      }
      *(uint *)(pbVar5 + -4) = uVar11 & 0xfffffffe;
      pbVar6 = (byte *)(uVar11 & 0xfffffffc);
      pbVar3 = pbVar5 + -8;
      *(int *)(pbVar4 + 0x1c) = *(int *)(pbVar4 + 0x1c) - (int)pbVar6;
      pbVar15 = pbVar3 + (int)pbVar6;
      pbVar9 = *(byte **)(pbVar15 + 4);
      unaff_r6 = pbVar13;
      if ((int)pbVar9 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (byte *)((int)pbVar9 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *(byte **)pbVar15 = pbVar6;
        *(uint *)(pbVar15 + 4) = (uint)pbVar9 | 2;
      }
      else {
        pbVar9 = (byte *)((uint)pbVar9 & 0xfffffffc);
        unaff_r6 = pbVar15 + (int)pbVar9;
        if (-1 < *(int *)(unaff_r6 + 4) << 0x1e) goto LAB_0ca56cd8;
        if (*(byte **)(pbVar15 + (int)pbVar9) != pbVar9) goto LAB_0ca56cd8;
        iVar10 = *(int *)(pbVar15 + 0xc);
        if (iVar10 == 0) goto LAB_0ca56d04;
        iVar12 = *(int *)(pbVar15 + 8);
        *(int *)(iVar10 + 8) = iVar12;
        if (iVar12 != 0) {
          *(undefined4 *)(iVar12 + 0xc) = *(undefined4 *)(pbVar15 + 0xc);
        }
        pbVar6 = pbVar6 + (int)pbVar9;
        *(uint *)(pbVar5 + -4) = *(uint *)(pbVar5 + -4) & 3 | (uint)pbVar6;
        *(byte **)unaff_r6 = pbVar6;
        pbVar15 = unaff_r6;
      }
      if (*(int *)(pbVar5 + -4) << 0x1e < 0) {
        pbVar3 = pbVar3 + -*(uint *)(pbVar5 + -8);
        pbVar9 = *(byte **)(pbVar3 + 4);
        unaff_r6 = (byte *)((int)pbVar9 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(pbVar5 + -8) != ((uint)pbVar9 & 0xfffffffc)) goto LAB_0ca56ce2;
        iVar10 = *(int *)(pbVar3 + 0xc);
        if (iVar10 == 0) goto LAB_0ca56d0c;
        iVar12 = *(int *)(pbVar3 + 8);
        *(int *)(iVar10 + 8) = iVar12;
        if (iVar12 != 0) {
          *(undefined4 *)(iVar12 + 0xc) = *(undefined4 *)(pbVar3 + 0xc);
        }
        *(uint *)(pbVar3 + 4) =
             *(uint *)(pbVar3 + 4) & 3 | (uint)(pbVar6 + ((uint)pbVar9 & 0xfffffffc));
        *(byte **)pbVar15 = pbVar6 + ((uint)pbVar9 & 0xfffffffc);
      }
      pbVar5 = *(byte **)(pbVar3 + 4);
      pbVar13 = (byte *)((uint)pbVar5 & 0xfffffffc);
      pbVar9 = pbVar5;
      if (pbVar13 < (byte *)0x10) goto LAB_0ca56cec;
      pbVar9 = (byte *)((int)pbVar5 << 0x1f);
      if ((int)pbVar9 < 0) goto LAB_0ca56cf8;
      if (pbVar13 < (byte *)0x400000) {
        iVar12 = (0x1f - LZCOUNT((uint)pbVar5 >> 4)) * 0x10;
        iVar10 = iVar12 + 0x2c;
      }
      else {
        iVar10 = 0x14c;
        iVar12 = 0x120;
      }
      pbVar9 = pbVar4 + iVar12;
      uVar23 = CONCAT44(pbVar4 + iVar10,pbVar3);
      pbVar15 = pbVar4 + iVar10;
      pbVar6 = *(byte **)(pbVar9 + 0x34);
      if (*(byte **)(pbVar9 + 0x34) == (byte *)0x0) {
        iVar10 = 0;
        goto LAB_0ca56d14;
      }
      do {
        pbVar5 = pbVar6;
        pbVar9 = *(byte **)(pbVar5 + 4);
        if ((pbVar9 == (byte *)0x0) ||
           (pbVar9 = (byte *)((uint)pbVar9 & 0xfffffffc), pbVar13 <= pbVar9)) {
          *(byte **)(pbVar15 + 8) = pbVar3;
          *(byte **)(pbVar3 + 8) = pbVar5;
          *(byte **)(pbVar3 + 0xc) = pbVar15;
          *(byte **)(pbVar5 + 0xc) = pbVar3;
          goto LAB_0ca56be2;
        }
        pbVar9 = *(byte **)(pbVar5 + 8);
        pbVar15 = pbVar5;
        pbVar6 = pbVar9;
      } while (pbVar9 != (byte *)0x0);
    }
    *(byte **)(pbVar5 + 8) = pbVar3;
    *(byte **)(pbVar3 + 8) = pbVar9;
    *(byte **)(pbVar3 + 0xc) = pbVar5;
LAB_0ca56be2:
    while (pbVar3 = (byte *)FUN_0ca42720(pbVar4), (int)pbVar3 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
      pbVar13 = unaff_r6;
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,pbVar13);
      unaff_r6 = pbVar13;
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      iVar10 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar12 = (int)uVar23;
      *(int *)(pbVar9 + 0x34) = iVar12;
      *(int *)(iVar12 + 8) = iVar10;
      *(int *)(iVar12 + 0xc) = (int)((ulonglong)uVar23 >> 0x20);
    }
  }
  return pbVar3;
}


