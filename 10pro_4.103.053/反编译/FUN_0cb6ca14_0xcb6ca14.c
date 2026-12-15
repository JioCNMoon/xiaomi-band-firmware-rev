// FUN_0cb6ca14 @ 0xcb6ca14  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

byte * FUN_0cb6ca14(int param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  byte *pbVar13;
  uint uVar14;
  byte *unaff_r6;
  byte *pbVar15;
  byte **ppbVar16;
  byte **ppbVar17;
  undefined4 uVar18;
  char cVar19;
  char cVar20;
  char cVar21;
  undefined8 uVar22;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  byte *pbStack_28;
  byte *pbStack_24;
  byte *pbStack_20;
  undefined4 uStack_1c;
  
  iVar5 = FUN_0cb698cc(0);
  if (iVar5 == 0) {
    cVar21 = '\0';
    cVar20 = param_1 < 0;
    cVar19 = '\0';
    if (param_1 != 0) {
      bVar1 = *param_3;
      puVar6 = (undefined1 *)FUN_0cbb5f3c(2);
      *puVar6 = 5;
      puVar6[1] = bVar1;
      cVar20 = '\0';
      pbStack_20 = (byte *)0x7c;
      FUN_0cb6ab18(0,0);
      cVar21 = cVar19;
    }
    goto FUN_0ca56d98;
  }
  uVar14 = (uint)*param_3;
  cVar21 = SBORROW4(uVar14,1);
  cVar20 = (int)(uVar14 - 1) < 0;
  if (uVar14 != 1) {
    *(byte *)(iVar5 + 0x120) = *(byte *)(iVar5 + 0x120) & 0x7f;
    FUN_0cb6c110();
    goto FUN_0ca56d98;
  }
  cVar20 = '\0';
  iVar10 = FUN_0ca4ed90(iVar5 + 0x127,param_3);
  if (iVar10 == 0) {
    uVar14 = *(uint *)(iVar5 + 0x8c);
    cVar20 = (int)(uVar14 << 0xe) < 0;
    if ((bool)cVar20) goto LAB_0cb6ca6e;
  }
  else {
    uVar14 = *(uint *)(iVar5 + 0x8c);
    *(byte *)(iVar5 + 0x127) = *param_3;
    *(byte *)(iVar5 + 299) = param_3[4];
LAB_0cb6ca6e:
    *(uint *)(iVar5 + 0x8c) = uVar14 & 0xfffdffff;
    FUN_0cb6c6f4(iVar5,param_3[1],param_3[2],param_3[3]);
  }
  *(byte *)(iVar5 + 0x120) = *(byte *)(iVar5 + 0x120) | 0x80;
  FUN_0cb6c110(iVar5);
FUN_0ca56d98:
  pbVar4 = pbRam20133f48;
  pbVar13 = (byte *)0x20133f48;
  if (param_3 == (byte *)0x0) {
    return pbRam20133f48;
  }
  ppbVar17 = (byte **)&stack0xfffffff0;
  iVar5 = FUN_0ca57a5c();
  if (iVar5 == 0) {
    uVar18 = 0xca56dc5;
    uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar5 = (int)((ulonglong)uVar22 >> 0x20);
    pbVar3 = (byte *)uVar22;
    if (cVar20 != cVar21) goto code_r0x0ca56e66;
    pbStack_20 = pbVar4;
    ppbVar16 = &pbStack_28;
    pbVar15 = (byte *)(*(uint *)(pbVar3 + 4) & 0xfffffffc);
    pbStack_28 = pbVar13;
    pbStack_24 = param_3;
    if ((*(uint *)(pbVar3 + 4) & 1) == 0) {
      if ((byte *)0xf < pbVar15) {
        param_3 = *(byte **)(pbVar3 + 0xc);
        pbVar4 = *(byte **)(param_3 + 8);
        if (pbVar4 != pbVar3) goto LAB_0ca56e2e;
        param_3 = *(byte **)(param_3 + 4);
        if (pbVar15 < (byte *)((uint)param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = *(byte **)(pbVar4 + 8);
        if (param_3 != (byte *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar5 = (int)((ulonglong)uVar22 >> 0x20);
        *(byte **)(iVar5 + 0x14) = pbVar15 + *(int *)(iVar5 + 0x14);
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        pbVar4 = *(byte **)((int)uVar22 + 4);
        if (*(byte **)(iVar5 + 0xc) < pbVar4) {
          *(byte **)(iVar5 + 0xc) = pbVar15;
        }
        return pbVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((byte *)0x7 < pbVar15) {
      pbVar4 = (byte *)(*(int *)(iVar5 + 8) + 1);
      *(byte **)(iVar5 + 8) = pbVar4;
      *(byte **)(iVar5 + 0x10) = pbVar15 + *(int *)(iVar5 + 0x10);
      return pbVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(byte **)(param_3 + 0xc);
      cVar21 = SBORROW4((int)unaff_r6,(int)pbVar4);
      if (unaff_r6 == pbVar4) {
        if (*(uint *)(param_3 + 4) < 4) goto LAB_0ca56e04;
        param_3 = (byte *)(*(uint *)(param_3 + 4) & 0xfffffffc);
        cVar21 = SBORROW4((int)param_3,(int)pbVar15);
        if (pbVar15 <= param_3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar20 = '\0';
      uVar18 = 0xca56e63;
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
      ppbVar17 = ppbVar16;
      if (cVar20 != cVar21) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar5 = (int)((ulonglong)uVar22 >> 0x20);
      pbVar13 = (byte *)uVar22;
      *(undefined4 *)((int)ppbVar17 + -4) = uVar18;
      *(byte ***)((int)ppbVar17 + -8) = ppbVar17;
      *(byte **)((int)ppbVar17 + -0xc) = unaff_r6;
      *(byte **)((int)ppbVar17 + -0x10) = pbVar4;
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
      iVar10 = *(int *)(iVar5 + 0x14);
      *(int *)((int)ppbVar17 + -0x40) = *(int *)((int)ppbVar17 + -0x40) + 0x170;
      iVar11 = *(int *)(iVar5 + 0x18);
      uVar18 = *(undefined4 *)(iVar5 + 0x164);
      *(int *)((int)ppbVar17 + -0x50) = iVar10 + 0x170;
      *(int *)((int)ppbVar17 + -0x38) = iVar11 + 0x170;
      FUN_0ca56148((undefined1 *)((int)ppbVar17 + -0x34),uVar18);
      pbVar15 = (byte *)(*(int *)((int)ppbVar17 + -0x40) + *(int *)((int)ppbVar17 + -0x3c));
      cVar21 = SBORROW4((int)pbVar15,(int)*(byte **)((int)ppbVar17 + -0x50));
      *(int *)((int)ppbVar17 + -0x40) =
           *(int *)((int)ppbVar17 + -0x40) - *(int *)((int)ppbVar17 + -0x20);
      *(int *)((int)ppbVar17 + -0x3c) =
           *(int *)((int)ppbVar17 + -0x20) + *(int *)((int)ppbVar17 + -0x3c);
      if (pbVar15 == *(byte **)((int)ppbVar17 + -0x50)) {
        uVar18 = *(undefined4 *)((int)ppbVar17 + -0x4c);
        uVar9 = *(undefined4 *)((int)ppbVar17 + -0x48);
        uVar12 = *(undefined4 *)((int)ppbVar17 + -0x44);
        *(undefined4 *)pbVar13 = *(undefined4 *)((int)ppbVar17 + -0x50);
        *(undefined4 *)(pbVar13 + 4) = uVar18;
        *(undefined4 *)(pbVar13 + 8) = uVar9;
        *(undefined4 *)(pbVar13 + 0xc) = uVar12;
        uVar18 = *(undefined4 *)((int)ppbVar17 + -0x3c);
        uVar9 = *(undefined4 *)((int)ppbVar17 + -0x38);
        *(undefined4 *)(pbVar13 + 0x10) = *(undefined4 *)((int)ppbVar17 + -0x40);
        *(undefined4 *)(pbVar13 + 0x14) = uVar18;
        *(undefined4 *)(pbVar13 + 0x18) = uVar9;
        return pbVar13;
      }
      uVar9 = 0xca56ef3;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      pbVar4 = (byte *)0x0;
      param_3 = (byte *)0x0;
      if (cVar21 == '\0') {
        *(undefined4 *)((int)ppbVar17 + -0x54) = uVar9;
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
    iVar5 = FUN_0ca42594(pbVar4);
    if (iVar5 < 0) {
      pbVar15 = (byte *)0x0;
      pbVar3 = (byte *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(pbVar4,param_3);
      uVar14 = *(uint *)(param_3 + -4);
      unaff_r6 = (byte *)(uVar14 & 1);
      if (unaff_r6 == (byte *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        pbVar13 = (byte *)0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     pbStack_28,pbStack_24,pbStack_20,uStack_1c);
        iVar5 = FUN_0ca42720(pbVar4);
        if (iVar5 < 0) goto LAB_0ca56cc4;
        pbVar4 = (byte *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return pbVar4;
      }
      *(uint *)(param_3 + -4) = uVar14 & 0xfffffffe;
      pbVar7 = (byte *)(uVar14 & 0xfffffffc);
      pbVar3 = param_3 + -8;
      *(int *)(pbVar4 + 0x1c) = *(int *)(pbVar4 + 0x1c) - (int)pbVar7;
      pbVar15 = pbVar3 + (int)pbVar7;
      pbVar13 = *(byte **)(pbVar15 + 4);
      if ((int)pbVar13 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (byte *)((int)pbVar13 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *(byte **)pbVar15 = pbVar7;
        *(uint *)(pbVar15 + 4) = (uint)pbVar13 | 2;
      }
      else {
        pbVar13 = (byte *)((uint)pbVar13 & 0xfffffffc);
        unaff_r6 = pbVar15 + (int)pbVar13;
        if (-1 < *(int *)(unaff_r6 + 4) << 0x1e) goto LAB_0ca56cd8;
        if (*(byte **)(pbVar15 + (int)pbVar13) != pbVar13) goto LAB_0ca56cd8;
        iVar5 = *(int *)(pbVar15 + 0xc);
        if (iVar5 == 0) goto LAB_0ca56d04;
        iVar10 = *(int *)(pbVar15 + 8);
        *(int *)(iVar5 + 8) = iVar10;
        if (iVar10 != 0) {
          *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(pbVar15 + 0xc);
        }
        pbVar7 = pbVar7 + (int)pbVar13;
        *(uint *)(param_3 + -4) = *(uint *)(param_3 + -4) & 3 | (uint)pbVar7;
        *(byte **)unaff_r6 = pbVar7;
        pbVar15 = unaff_r6;
      }
      if (*(int *)(param_3 + -4) << 0x1e < 0) {
        pbVar3 = pbVar3 + -*(uint *)(param_3 + -8);
        pbVar13 = *(byte **)(pbVar3 + 4);
        unaff_r6 = (byte *)((int)pbVar13 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_3 + -8) != ((uint)pbVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
        iVar5 = *(int *)(pbVar3 + 0xc);
        if (iVar5 == 0) goto LAB_0ca56d0c;
        iVar10 = *(int *)(pbVar3 + 8);
        *(int *)(iVar5 + 8) = iVar10;
        if (iVar10 != 0) {
          *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(pbVar3 + 0xc);
        }
        *(uint *)(pbVar3 + 4) =
             *(uint *)(pbVar3 + 4) & 3 | (uint)(pbVar7 + ((uint)pbVar13 & 0xfffffffc));
        *(byte **)pbVar15 = pbVar7 + ((uint)pbVar13 & 0xfffffffc);
      }
      pbVar15 = *(byte **)(pbVar3 + 4);
      pbVar7 = (byte *)((uint)pbVar15 & 0xfffffffc);
      pbVar13 = pbVar15;
      if (pbVar7 < (byte *)0x10) goto LAB_0ca56cec;
      pbVar13 = (byte *)((int)pbVar15 << 0x1f);
      if ((int)pbVar13 < 0) goto LAB_0ca56cf8;
      if (pbVar7 < (byte *)0x400000) {
        iVar10 = (0x1f - LZCOUNT((uint)pbVar15 >> 4)) * 0x10;
        iVar5 = iVar10 + 0x2c;
      }
      else {
        iVar5 = 0x14c;
        iVar10 = 0x120;
      }
      pbVar13 = pbVar4 + iVar10;
      uVar22 = CONCAT44(pbVar4 + iVar5,pbVar3);
      pbVar8 = pbVar4 + iVar5;
      pbVar2 = *(byte **)(pbVar13 + 0x34);
      if (*(byte **)(pbVar13 + 0x34) == (byte *)0x0) {
        iVar5 = 0;
        goto LAB_0ca56d14;
      }
      do {
        pbVar15 = pbVar2;
        pbVar13 = *(byte **)(pbVar15 + 4);
        if ((pbVar13 == (byte *)0x0) ||
           (pbVar13 = (byte *)((uint)pbVar13 & 0xfffffffc), pbVar7 <= pbVar13)) {
          *(byte **)(pbVar8 + 8) = pbVar3;
          *(byte **)(pbVar3 + 8) = pbVar15;
          *(byte **)(pbVar3 + 0xc) = pbVar8;
          *(byte **)(pbVar15 + 0xc) = pbVar3;
          goto LAB_0ca56be2;
        }
        pbVar13 = *(byte **)(pbVar15 + 8);
        pbVar8 = pbVar15;
        pbVar2 = pbVar13;
      } while (pbVar13 != (byte *)0x0);
    }
    *(byte **)(pbVar15 + 8) = pbVar3;
    *(byte **)(pbVar3 + 8) = pbVar13;
    *(byte **)(pbVar3 + 0xc) = pbVar15;
LAB_0ca56be2:
    while (pbVar3 = (byte *)FUN_0ca42720(pbVar4), (int)pbVar3 < 0) {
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
      uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar10 = (int)uVar22;
      *(int *)(pbVar13 + 0x34) = iVar10;
      *(int *)(iVar10 + 8) = iVar5;
      *(int *)(iVar10 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
    }
  }
  return pbVar3;
}


