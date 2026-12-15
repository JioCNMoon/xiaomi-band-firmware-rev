// FUN_0cbb4354 @ 0xcbb4354  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

byte * FUN_0cbb4354(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  byte *pbVar13;
  undefined4 uVar14;
  byte *unaff_r6;
  byte *pbVar15;
  byte **ppbVar16;
  byte **ppbVar17;
  char cVar18;
  char cVar19;
  undefined8 uVar20;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  byte *pbStack_28;
  byte *pbStack_24;
  byte *pbStack_20;
  undefined4 uStack_1c;
  
  uVar3 = FUN_0cb5fba0(*piRam2014fb34 + 8);
  cVar19 = SBORROW4(uVar3,0x1d);
  if (uVar3 < 0x1e) {
    uVar3 = *param_3 & 0x1f;
    if ((0x80000001U >> uVar3 & 1) != 0) {
      uVar3 = 1;
    }
    while (iVar4 = FUN_0cbb55cc(uVar3), iVar4 != 0) {
      uVar3 = uVar3 + (((uint)((ulonglong)uVar3 * 0x88888889 >> 0x20) & 0xfffffff0) - uVar3 / 0x1e)
                      * -2 + 1 & 0xff;
    }
    *param_3 = (byte)uVar3;
    iVar4 = *piRam2014fb34;
    puVar5 = (undefined4 *)FUN_0cb5fbec(0xc);
    cVar19 = SCARRY4(iVar4,8);
    FUN_0cb5fc0c(iVar4 + 8,puVar5);
    uVar9 = *(undefined4 *)(param_3 + 4);
    uVar14 = *(undefined4 *)(param_3 + 8);
    *puVar5 = *(undefined4 *)param_3;
    puVar5[1] = uVar9;
    puVar5[2] = uVar14;
  }
  else {
    *param_3 = 0;
  }
  pbVar6 = pbRam20133f48;
  cVar18 = '\0';
  if (*(code **)(param_3 + 8) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0cbb5bc2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pbVar6 = (byte *)(**(code **)(param_3 + 8))(5,param_3);
    return pbVar6;
  }
  pbVar13 = (byte *)0x20133f48;
  if (param_3 == (byte *)0x0) {
    return pbRam20133f48;
  }
  ppbVar17 = (byte **)&stack0xfffffff0;
  iVar4 = FUN_0ca57a5c();
  if (iVar4 == 0) {
    uVar9 = 0xca56dc5;
    uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar4 = (int)((ulonglong)uVar20 >> 0x20);
    pbVar2 = (byte *)uVar20;
    if (cVar18 != cVar19) goto code_r0x0ca56e66;
    pbStack_20 = pbVar6;
    ppbVar16 = &pbStack_28;
    pbVar15 = (byte *)(*(uint *)(pbVar2 + 4) & 0xfffffffc);
    pbStack_28 = pbVar13;
    pbStack_24 = param_3;
    if ((*(uint *)(pbVar2 + 4) & 1) == 0) {
      if ((byte *)0xf < pbVar15) {
        param_3 = *(byte **)(pbVar2 + 0xc);
        pbVar6 = *(byte **)(param_3 + 8);
        if (pbVar6 != pbVar2) goto LAB_0ca56e2e;
        param_3 = *(byte **)(param_3 + 4);
        if (pbVar15 < (byte *)((uint)param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = *(byte **)(pbVar6 + 8);
        if (param_3 != (byte *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar4 = (int)((ulonglong)uVar20 >> 0x20);
        *(byte **)(iVar4 + 0x14) = pbVar15 + *(int *)(iVar4 + 0x14);
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        pbVar6 = *(byte **)((int)uVar20 + 4);
        if (*(byte **)(iVar4 + 0xc) < pbVar6) {
          *(byte **)(iVar4 + 0xc) = pbVar15;
        }
        return pbVar6;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((byte *)0x7 < pbVar15) {
      pbVar6 = (byte *)(*(int *)(iVar4 + 8) + 1);
      *(byte **)(iVar4 + 8) = pbVar6;
      *(byte **)(iVar4 + 0x10) = pbVar15 + *(int *)(iVar4 + 0x10);
      return pbVar6;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(byte **)(param_3 + 0xc);
      cVar19 = SBORROW4((int)unaff_r6,(int)pbVar6);
      if (unaff_r6 == pbVar6) {
        if (*(uint *)(param_3 + 4) < 4) goto LAB_0ca56e04;
        param_3 = (byte *)(*(uint *)(param_3 + 4) & 0xfffffffc);
        cVar19 = SBORROW4((int)param_3,(int)pbVar15);
        if (pbVar15 <= param_3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar18 = '\0';
      uVar9 = 0xca56e63;
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
      ppbVar17 = ppbVar16;
      if (cVar18 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar4 = (int)((ulonglong)uVar20 >> 0x20);
      pbVar13 = (byte *)uVar20;
      *(undefined4 *)((int)ppbVar17 + -4) = uVar9;
      *(byte ***)((int)ppbVar17 + -8) = ppbVar17;
      *(byte **)((int)ppbVar17 + -0xc) = unaff_r6;
      *(byte **)((int)ppbVar17 + -0x10) = pbVar6;
      *(byte **)((int)ppbVar17 + -0x14) = param_3;
      ppbVar16 = (byte **)((int)ppbVar17 + -0x50);
      *(undefined4 *)((int)ppbVar17 + -0x4c) = 0;
      *(undefined4 *)((int)ppbVar17 + -0x48) = 0;
      *(undefined4 *)((int)ppbVar17 + -0x44) = 0;
      *(undefined4 *)((int)ppbVar17 + -0x40) = 0;
      *(undefined4 *)((int)ppbVar17 + -0x3c) = 0;
      *(undefined4 *)((int)ppbVar17 + -0x38) = 0;
      *(undefined4 *)((int)ppbVar17 + -0x50) = 0;
      FUN_0ca56f38(iVar4);
      FUN_0ca572b0(iVar4,0xca56dc9,(undefined1 *)((int)ppbVar17 + -0x50));
      iVar10 = *(int *)(iVar4 + 0x14);
      *(int *)((int)ppbVar17 + -0x40) = *(int *)((int)ppbVar17 + -0x40) + 0x170;
      iVar11 = *(int *)(iVar4 + 0x18);
      uVar9 = *(undefined4 *)(iVar4 + 0x164);
      *(int *)((int)ppbVar17 + -0x50) = iVar10 + 0x170;
      *(int *)((int)ppbVar17 + -0x38) = iVar11 + 0x170;
      FUN_0ca56148((undefined1 *)((int)ppbVar17 + -0x34),uVar9);
      pbVar15 = (byte *)(*(int *)((int)ppbVar17 + -0x40) + *(int *)((int)ppbVar17 + -0x3c));
      cVar19 = SBORROW4((int)pbVar15,(int)*(byte **)((int)ppbVar17 + -0x50));
      *(int *)((int)ppbVar17 + -0x40) =
           *(int *)((int)ppbVar17 + -0x40) - *(int *)((int)ppbVar17 + -0x20);
      *(int *)((int)ppbVar17 + -0x3c) =
           *(int *)((int)ppbVar17 + -0x20) + *(int *)((int)ppbVar17 + -0x3c);
      if (pbVar15 == *(byte **)((int)ppbVar17 + -0x50)) {
        uVar9 = *(undefined4 *)((int)ppbVar17 + -0x4c);
        uVar14 = *(undefined4 *)((int)ppbVar17 + -0x48);
        uVar12 = *(undefined4 *)((int)ppbVar17 + -0x44);
        *(undefined4 *)pbVar13 = *(undefined4 *)((int)ppbVar17 + -0x50);
        *(undefined4 *)(pbVar13 + 4) = uVar9;
        *(undefined4 *)(pbVar13 + 8) = uVar14;
        *(undefined4 *)(pbVar13 + 0xc) = uVar12;
        uVar9 = *(undefined4 *)((int)ppbVar17 + -0x3c);
        uVar14 = *(undefined4 *)((int)ppbVar17 + -0x38);
        *(undefined4 *)(pbVar13 + 0x10) = *(undefined4 *)((int)ppbVar17 + -0x40);
        *(undefined4 *)(pbVar13 + 0x14) = uVar9;
        *(undefined4 *)(pbVar13 + 0x18) = uVar14;
        return pbVar13;
      }
      uVar14 = 0xca56ef3;
      uVar9 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      pbVar6 = (byte *)0x0;
      param_3 = (byte *)0x0;
      if (cVar19 == '\0') {
        *(undefined4 *)((int)ppbVar17 + -0x54) = uVar14;
        *(undefined1 **)((int)ppbVar17 + -0x58) = (undefined1 *)((int)ppbVar17 + -0x50);
        *(undefined4 *)((int)ppbVar17 + -0x5c) = 0;
        FUN_0ca5553c(uVar9,(undefined1 *)((int)ppbVar17 + -0x7c));
        *(undefined4 *)((int)ppbVar17 + -0x88) = *(undefined4 *)((int)ppbVar17 + -0x6c);
        *(undefined4 *)((int)ppbVar17 + -0x8c) = *(undefined4 *)((int)ppbVar17 + -0x78);
        *(undefined4 *)((int)ppbVar17 + -0x90) = *(undefined4 *)((int)ppbVar17 + -0x74);
        *(undefined4 *)((int)ppbVar17 + -0x94) = *(undefined4 *)((int)ppbVar17 + -0x7c);
        *(undefined4 *)((int)ppbVar17 + -0x98) = *(undefined4 *)((int)ppbVar17 + -0x70);
        pbVar6 = (byte *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return pbVar6;
      }
    } while( true );
  }
  if ((*(int *)(pbVar6 + 0x164) == 0) || (pbVar2 = (byte *)FUN_0ca55ee0(), (int)pbVar2 < 0)) {
    iVar4 = FUN_0ca42594(pbVar6);
    if (iVar4 < 0) {
      pbVar15 = (byte *)0x0;
      pbVar2 = (byte *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(pbVar6,param_3);
      uVar3 = *(uint *)(param_3 + -4);
      unaff_r6 = (byte *)(uVar3 & 1);
      if (unaff_r6 == (byte *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        pbVar13 = (byte *)0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     pbStack_28,pbStack_24,pbStack_20,uStack_1c);
        iVar4 = FUN_0ca42720(pbVar6);
        if (iVar4 < 0) goto LAB_0ca56cc4;
        pbVar6 = (byte *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return pbVar6;
      }
      *(uint *)(param_3 + -4) = uVar3 & 0xfffffffe;
      pbVar7 = (byte *)(uVar3 & 0xfffffffc);
      pbVar2 = param_3 + -8;
      *(int *)(pbVar6 + 0x1c) = *(int *)(pbVar6 + 0x1c) - (int)pbVar7;
      pbVar15 = pbVar2 + (int)pbVar7;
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
        iVar4 = *(int *)(pbVar15 + 0xc);
        if (iVar4 == 0) goto LAB_0ca56d04;
        iVar10 = *(int *)(pbVar15 + 8);
        *(int *)(iVar4 + 8) = iVar10;
        if (iVar10 != 0) {
          *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(pbVar15 + 0xc);
        }
        pbVar7 = pbVar7 + (int)pbVar13;
        *(uint *)(param_3 + -4) = *(uint *)(param_3 + -4) & 3 | (uint)pbVar7;
        *(byte **)unaff_r6 = pbVar7;
        pbVar15 = unaff_r6;
      }
      if (*(int *)(param_3 + -4) << 0x1e < 0) {
        pbVar2 = pbVar2 + -*(uint *)(param_3 + -8);
        pbVar13 = *(byte **)(pbVar2 + 4);
        unaff_r6 = (byte *)((int)pbVar13 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_3 + -8) != ((uint)pbVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
        iVar4 = *(int *)(pbVar2 + 0xc);
        if (iVar4 == 0) goto LAB_0ca56d0c;
        iVar10 = *(int *)(pbVar2 + 8);
        *(int *)(iVar4 + 8) = iVar10;
        if (iVar10 != 0) {
          *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(pbVar2 + 0xc);
        }
        *(uint *)(pbVar2 + 4) =
             *(uint *)(pbVar2 + 4) & 3 | (uint)(pbVar7 + ((uint)pbVar13 & 0xfffffffc));
        *(byte **)pbVar15 = pbVar7 + ((uint)pbVar13 & 0xfffffffc);
      }
      pbVar15 = *(byte **)(pbVar2 + 4);
      pbVar7 = (byte *)((uint)pbVar15 & 0xfffffffc);
      pbVar13 = pbVar15;
      if (pbVar7 < (byte *)0x10) goto LAB_0ca56cec;
      pbVar13 = (byte *)((int)pbVar15 << 0x1f);
      if ((int)pbVar13 < 0) goto LAB_0ca56cf8;
      if (pbVar7 < (byte *)0x400000) {
        iVar10 = (0x1f - LZCOUNT((uint)pbVar15 >> 4)) * 0x10;
        iVar4 = iVar10 + 0x2c;
      }
      else {
        iVar4 = 0x14c;
        iVar10 = 0x120;
      }
      pbVar13 = pbVar6 + iVar10;
      uVar20 = CONCAT44(pbVar6 + iVar4,pbVar2);
      pbVar8 = pbVar6 + iVar4;
      pbVar1 = *(byte **)(pbVar13 + 0x34);
      if (*(byte **)(pbVar13 + 0x34) == (byte *)0x0) {
        iVar4 = 0;
        goto LAB_0ca56d14;
      }
      do {
        pbVar15 = pbVar1;
        pbVar13 = *(byte **)(pbVar15 + 4);
        if ((pbVar13 == (byte *)0x0) ||
           (pbVar13 = (byte *)((uint)pbVar13 & 0xfffffffc), pbVar7 <= pbVar13)) {
          *(byte **)(pbVar8 + 8) = pbVar2;
          *(byte **)(pbVar2 + 8) = pbVar15;
          *(byte **)(pbVar2 + 0xc) = pbVar8;
          *(byte **)(pbVar15 + 0xc) = pbVar2;
          goto LAB_0ca56be2;
        }
        pbVar13 = *(byte **)(pbVar15 + 8);
        pbVar8 = pbVar15;
        pbVar1 = pbVar13;
      } while (pbVar13 != (byte *)0x0);
    }
    *(byte **)(pbVar15 + 8) = pbVar2;
    *(byte **)(pbVar2 + 8) = pbVar13;
    *(byte **)(pbVar2 + 0xc) = pbVar15;
LAB_0ca56be2:
    while (pbVar2 = (byte *)FUN_0ca42720(pbVar6), (int)pbVar2 < 0) {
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
      iVar4 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar10 = (int)uVar20;
      *(int *)(pbVar13 + 0x34) = iVar10;
      *(int *)(iVar10 + 8) = iVar4;
      *(int *)(iVar10 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
    }
  }
  return pbVar2;
}


