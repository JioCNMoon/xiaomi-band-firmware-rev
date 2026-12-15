// FUN_0cbb0318 @ 0xcbb0318  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

byte * FUN_0cbb0318(int param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  ushort uVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 uVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  byte *pbVar14;
  byte *unaff_r6;
  byte *pbVar15;
  byte **ppbVar16;
  byte **ppbVar17;
  undefined4 uVar18;
  char cVar19;
  char cVar20;
  undefined8 uVar21;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  byte *pbStack_28;
  byte *pbStack_24;
  byte *pbStack_20;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  
  if ((param_1 != 0) && (*(int *)*piRam2014fb30 != 0)) {
    pbStack_20 = (byte *)(uint)param_3[6];
    pbStack_24 = (byte *)(uint)*param_3;
    pbStack_28 = (byte *)(uint)param_3[1];
    uStack_2c = (uint)param_3[2];
    uStack_30 = (uint)param_3[3];
    FUN_0cb5f1e4(0x2cd75468,param_3[8],param_3[5],param_3[4]);
    bVar1 = param_3[8];
    uVar2 = *(ushort *)(*piRam2014fb30 + 4);
    *(ushort *)(*piRam2014fb30 + 4) = uVar2 + 1;
    pbVar10 = (byte *)(*(ushort *)(param_3 + 0x56) & 0x200);
    if ((*(ushort *)(param_3 + 0x56) & 0x200) != 0) {
      pbVar10 = param_3 + 10;
    }
    iVar5 = FUN_0cbb0fcc(param_3,param_3[8],pbVar10,~param_3[8] & 1);
    if (iVar5 == 0) {
      FUN_0cbb14ac(2,param_3,(uint)bVar1 * 0x100 + 0xff + (uint)uVar2 * 0x10000,4);
    }
    else {
      FUN_0cbb1338(iVar5,*(undefined2 *)(param_3 + 0x56));
    }
  }
  pbVar10 = pbRam20133f48;
  cVar20 = SCARRY4((int)&puStack_18,4);
  cVar19 = (int)&stack0xffffffec < 0;
  pbVar14 = (byte *)0x20133f48;
  if (param_3 == (byte *)0x0) {
    return pbRam20133f48;
  }
  ppbVar17 = (byte **)&stack0xfffffff0;
  iVar5 = FUN_0ca57a5c();
  if (iVar5 == 0) {
    uVar18 = 0xca56dc5;
    uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar5 = (int)((ulonglong)uVar21 >> 0x20);
    pbVar4 = (byte *)uVar21;
    if (cVar19 != cVar20) goto code_r0x0ca56e66;
    pbStack_20 = pbVar10;
    ppbVar16 = &pbStack_28;
    pbVar15 = (byte *)(*(uint *)(pbVar4 + 4) & 0xfffffffc);
    pbStack_28 = pbVar14;
    pbStack_24 = param_3;
    puStack_18 = (undefined1 *)ppbVar17;
    if ((*(uint *)(pbVar4 + 4) & 1) == 0) {
      if ((byte *)0xf < pbVar15) {
        param_3 = *(byte **)(pbVar4 + 0xc);
        pbVar10 = *(byte **)(param_3 + 8);
        if (pbVar10 != pbVar4) goto LAB_0ca56e2e;
        param_3 = *(byte **)(param_3 + 4);
        if (pbVar15 < (byte *)((uint)param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = *(byte **)(pbVar10 + 8);
        if (param_3 != (byte *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar5 = (int)((ulonglong)uVar21 >> 0x20);
        *(byte **)(iVar5 + 0x14) = pbVar15 + *(int *)(iVar5 + 0x14);
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        pbVar10 = *(byte **)((int)uVar21 + 4);
        if (*(byte **)(iVar5 + 0xc) < pbVar10) {
          *(byte **)(iVar5 + 0xc) = pbVar15;
        }
        return pbVar10;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((byte *)0x7 < pbVar15) {
      pbVar10 = (byte *)(*(int *)(iVar5 + 8) + 1);
      *(byte **)(iVar5 + 8) = pbVar10;
      *(byte **)(iVar5 + 0x10) = pbVar15 + *(int *)(iVar5 + 0x10);
      return pbVar10;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(byte **)(param_3 + 0xc);
      cVar19 = SBORROW4((int)unaff_r6,(int)pbVar10);
      if (unaff_r6 == pbVar10) {
        if (*(uint *)(param_3 + 4) < 4) goto LAB_0ca56e04;
        param_3 = (byte *)(*(uint *)(param_3 + 4) & 0xfffffffc);
        cVar19 = SBORROW4((int)param_3,(int)pbVar15);
        if (pbVar15 <= param_3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar20 = '\0';
      uVar18 = 0xca56e63;
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
      ppbVar17 = ppbVar16;
      if (cVar20 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar5 = (int)((ulonglong)uVar21 >> 0x20);
      pbVar14 = (byte *)uVar21;
      *(undefined4 *)((int)ppbVar17 + -4) = uVar18;
      *(byte ***)((int)ppbVar17 + -8) = ppbVar17;
      *(byte **)((int)ppbVar17 + -0xc) = unaff_r6;
      *(byte **)((int)ppbVar17 + -0x10) = pbVar10;
      *(byte **)((int)ppbVar17 + -0x14) = param_3;
      ppbVar16 = (byte **)((int)ppbVar17 + -0x50);
      *(undefined4 *)((int)ppbVar17 + -0x4c) = 0;
      *(undefined4 *)((int)ppbVar17 + -0x48) = 0;
      *(undefined4 *)((int)ppbVar17 + -0x44) = 0;
      *(undefined4 *)((int)ppbVar17 + -0x40) = 0;
      *(undefined4 *)((int)ppbVar17 + -0x3c) = 0;
      *(undefined4 *)((int)ppbVar17 + -0x38) = 0;
      *(undefined4 *)((int)ppbVar17 + -0x50) = 0;
      FUN_0ca56f38(iVar5);
      FUN_0ca572b0(iVar5,0xca56dc9,(undefined1 *)((int)ppbVar17 + -0x50));
      iVar11 = *(int *)(iVar5 + 0x14);
      *(int *)((int)ppbVar17 + -0x40) = *(int *)((int)ppbVar17 + -0x40) + 0x170;
      iVar12 = *(int *)(iVar5 + 0x18);
      uVar18 = *(undefined4 *)(iVar5 + 0x164);
      *(int *)((int)ppbVar17 + -0x50) = iVar11 + 0x170;
      *(int *)((int)ppbVar17 + -0x38) = iVar12 + 0x170;
      FUN_0ca56148((undefined1 *)((int)ppbVar17 + -0x34),uVar18);
      pbVar15 = (byte *)(*(int *)((int)ppbVar17 + -0x40) + *(int *)((int)ppbVar17 + -0x3c));
      cVar19 = SBORROW4((int)pbVar15,(int)*(byte **)((int)ppbVar17 + -0x50));
      *(int *)((int)ppbVar17 + -0x40) =
           *(int *)((int)ppbVar17 + -0x40) - *(int *)((int)ppbVar17 + -0x20);
      *(int *)((int)ppbVar17 + -0x3c) =
           *(int *)((int)ppbVar17 + -0x20) + *(int *)((int)ppbVar17 + -0x3c);
      if (pbVar15 == *(byte **)((int)ppbVar17 + -0x50)) {
        uVar18 = *(undefined4 *)((int)ppbVar17 + -0x4c);
        uVar9 = *(undefined4 *)((int)ppbVar17 + -0x48);
        uVar13 = *(undefined4 *)((int)ppbVar17 + -0x44);
        *(undefined4 *)pbVar14 = *(undefined4 *)((int)ppbVar17 + -0x50);
        *(undefined4 *)(pbVar14 + 4) = uVar18;
        *(undefined4 *)(pbVar14 + 8) = uVar9;
        *(undefined4 *)(pbVar14 + 0xc) = uVar13;
        uVar18 = *(undefined4 *)((int)ppbVar17 + -0x3c);
        uVar9 = *(undefined4 *)((int)ppbVar17 + -0x38);
        *(undefined4 *)(pbVar14 + 0x10) = *(undefined4 *)((int)ppbVar17 + -0x40);
        *(undefined4 *)(pbVar14 + 0x14) = uVar18;
        *(undefined4 *)(pbVar14 + 0x18) = uVar9;
        return pbVar14;
      }
      uVar9 = 0xca56ef3;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      pbVar10 = (byte *)0x0;
      param_3 = (byte *)0x0;
      if (cVar19 == '\0') {
        *(undefined4 *)((int)ppbVar17 + -0x54) = uVar9;
        *(undefined1 **)((int)ppbVar17 + -0x58) = (undefined1 *)((int)ppbVar17 + -0x50);
        *(undefined4 *)((int)ppbVar17 + -0x5c) = 0;
        FUN_0ca5553c(uVar18,(undefined1 *)((int)ppbVar17 + -0x7c));
        *(undefined4 *)((int)ppbVar17 + -0x88) = *(undefined4 *)((int)ppbVar17 + -0x6c);
        *(undefined4 *)((int)ppbVar17 + -0x8c) = *(undefined4 *)((int)ppbVar17 + -0x78);
        *(undefined4 *)((int)ppbVar17 + -0x90) = *(undefined4 *)((int)ppbVar17 + -0x74);
        *(undefined4 *)((int)ppbVar17 + -0x94) = *(undefined4 *)((int)ppbVar17 + -0x7c);
        *(undefined4 *)((int)ppbVar17 + -0x98) = *(undefined4 *)((int)ppbVar17 + -0x70);
        pbVar10 = (byte *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return pbVar10;
      }
    } while( true );
  }
  if ((*(int *)(pbVar10 + 0x164) == 0) || (pbVar4 = (byte *)FUN_0ca55ee0(), (int)pbVar4 < 0)) {
    iVar5 = FUN_0ca42594(pbVar10);
    if (iVar5 < 0) {
      pbVar15 = (byte *)0x0;
      pbVar4 = (byte *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(pbVar10,param_3);
      uVar6 = *(uint *)(param_3 + -4);
      unaff_r6 = (byte *)(uVar6 & 1);
      if (unaff_r6 == (byte *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        pbVar14 = (byte *)0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     pbStack_28,pbStack_24,pbStack_20,uStack_1c);
        iVar5 = FUN_0ca42720(pbVar10);
        if (iVar5 < 0) goto LAB_0ca56cc4;
        pbVar10 = (byte *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return pbVar10;
      }
      *(uint *)(param_3 + -4) = uVar6 & 0xfffffffe;
      pbVar7 = (byte *)(uVar6 & 0xfffffffc);
      pbVar4 = param_3 + -8;
      *(int *)(pbVar10 + 0x1c) = *(int *)(pbVar10 + 0x1c) - (int)pbVar7;
      pbVar15 = pbVar4 + (int)pbVar7;
      pbVar14 = *(byte **)(pbVar15 + 4);
      if ((int)pbVar14 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (byte *)((int)pbVar14 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *(byte **)pbVar15 = pbVar7;
        *(uint *)(pbVar15 + 4) = (uint)pbVar14 | 2;
      }
      else {
        pbVar14 = (byte *)((uint)pbVar14 & 0xfffffffc);
        unaff_r6 = pbVar15 + (int)pbVar14;
        if (-1 < *(int *)(unaff_r6 + 4) << 0x1e) goto LAB_0ca56cd8;
        if (*(byte **)(pbVar15 + (int)pbVar14) != pbVar14) goto LAB_0ca56cd8;
        iVar5 = *(int *)(pbVar15 + 0xc);
        if (iVar5 == 0) goto LAB_0ca56d04;
        iVar11 = *(int *)(pbVar15 + 8);
        *(int *)(iVar5 + 8) = iVar11;
        if (iVar11 != 0) {
          *(undefined4 *)(iVar11 + 0xc) = *(undefined4 *)(pbVar15 + 0xc);
        }
        pbVar7 = pbVar7 + (int)pbVar14;
        *(uint *)(param_3 + -4) = *(uint *)(param_3 + -4) & 3 | (uint)pbVar7;
        *(byte **)unaff_r6 = pbVar7;
        pbVar15 = unaff_r6;
      }
      if (*(int *)(param_3 + -4) << 0x1e < 0) {
        pbVar4 = pbVar4 + -*(uint *)(param_3 + -8);
        pbVar14 = *(byte **)(pbVar4 + 4);
        unaff_r6 = (byte *)((int)pbVar14 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_3 + -8) != ((uint)pbVar14 & 0xfffffffc)) goto LAB_0ca56ce2;
        iVar5 = *(int *)(pbVar4 + 0xc);
        if (iVar5 == 0) goto LAB_0ca56d0c;
        iVar11 = *(int *)(pbVar4 + 8);
        *(int *)(iVar5 + 8) = iVar11;
        if (iVar11 != 0) {
          *(undefined4 *)(iVar11 + 0xc) = *(undefined4 *)(pbVar4 + 0xc);
        }
        *(uint *)(pbVar4 + 4) =
             *(uint *)(pbVar4 + 4) & 3 | (uint)(pbVar7 + ((uint)pbVar14 & 0xfffffffc));
        *(byte **)pbVar15 = pbVar7 + ((uint)pbVar14 & 0xfffffffc);
      }
      pbVar15 = *(byte **)(pbVar4 + 4);
      pbVar7 = (byte *)((uint)pbVar15 & 0xfffffffc);
      pbVar14 = pbVar15;
      if (pbVar7 < (byte *)0x10) goto LAB_0ca56cec;
      pbVar14 = (byte *)((int)pbVar15 << 0x1f);
      if ((int)pbVar14 < 0) goto LAB_0ca56cf8;
      if (pbVar7 < (byte *)0x400000) {
        iVar11 = (0x1f - LZCOUNT((uint)pbVar15 >> 4)) * 0x10;
        iVar5 = iVar11 + 0x2c;
      }
      else {
        iVar5 = 0x14c;
        iVar11 = 0x120;
      }
      pbVar14 = pbVar10 + iVar11;
      uVar21 = CONCAT44(pbVar10 + iVar5,pbVar4);
      pbVar8 = pbVar10 + iVar5;
      pbVar3 = *(byte **)(pbVar14 + 0x34);
      if (*(byte **)(pbVar14 + 0x34) == (byte *)0x0) {
        iVar5 = 0;
        goto LAB_0ca56d14;
      }
      do {
        pbVar15 = pbVar3;
        pbVar14 = *(byte **)(pbVar15 + 4);
        if ((pbVar14 == (byte *)0x0) ||
           (pbVar14 = (byte *)((uint)pbVar14 & 0xfffffffc), pbVar7 <= pbVar14)) {
          *(byte **)(pbVar8 + 8) = pbVar4;
          *(byte **)(pbVar4 + 8) = pbVar15;
          *(byte **)(pbVar4 + 0xc) = pbVar8;
          *(byte **)(pbVar15 + 0xc) = pbVar4;
          goto LAB_0ca56be2;
        }
        pbVar14 = *(byte **)(pbVar15 + 8);
        pbVar8 = pbVar15;
        pbVar3 = pbVar14;
      } while (pbVar14 != (byte *)0x0);
    }
    *(byte **)(pbVar15 + 8) = pbVar4;
    *(byte **)(pbVar4 + 8) = pbVar14;
    *(byte **)(pbVar4 + 0xc) = pbVar15;
LAB_0ca56be2:
    while (pbVar4 = (byte *)FUN_0ca42720(pbVar10), (int)pbVar4 < 0) {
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
      iVar5 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar11 = (int)uVar21;
      *(int *)(pbVar14 + 0x34) = iVar11;
      *(int *)(iVar11 + 8) = iVar5;
      *(int *)(iVar11 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
    }
  }
  return pbVar4;
}


