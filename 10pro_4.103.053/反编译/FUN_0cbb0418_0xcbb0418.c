// FUN_0cbb0418 @ 0xcbb0418  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

byte * FUN_0cbb0418(int param_1,undefined4 param_2,byte *param_3)

{
  ushort uVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  byte *pbVar12;
  undefined4 uVar13;
  byte *unaff_r6;
  byte *pbVar14;
  byte *pbVar15;
  byte **ppbVar16;
  byte **ppbVar17;
  char cVar18;
  char in_NG;
  char in_OV;
  char cVar19;
  undefined8 uVar20;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  byte *pbStack_28;
  byte *pbStack_24;
  byte *pbStack_20;
  undefined4 uStack_1c;
  
  if ((param_1 == 0) || (*(int *)*piRam2014fb30 == 0)) goto FUN_0ca56d98;
  pbStack_20 = (byte *)(uint)param_3[8];
  pbStack_24 = (byte *)(uint)param_3[2];
  pbStack_28 = (byte *)(uint)param_3[3];
  uStack_2c = (uint)param_3[4];
  uStack_30 = (uint)param_3[5];
  pbVar14 = param_3 + 2;
  FUN_0cb5f1e4(0x2cd754fc,*param_3,param_3[7],param_3[6]);
  iVar4 = FUN_0cbb0cc0(pbVar14,*param_3);
  if (iVar4 == 0) {
    iVar4 = FUN_0cbb0bd0(pbVar14,*param_3,param_3 + 10,1);
    in_OV = '\0';
    if (iVar4 != 0) goto LAB_0cbb046c;
    FUN_0cb5f1e4(0x2cd7555c,*param_3);
    uVar1 = *(ushort *)(*piRam2014fb30 + 4);
    iVar4 = (uint)*param_3 * 0x100 + 0xff + (uint)uVar1 * 0x10000;
    in_OV = SCARRY4((uint)uVar1,1);
    *(ushort *)(*piRam2014fb30 + 4) = uVar1 + 1;
    uVar13 = 0;
  }
  else {
    uVar1 = *(ushort *)(iVar4 + 0xc);
    *(ushort *)(iVar4 + 0xc) = uVar1 | 0x100;
    in_OV = SBORROW4((uint)*param_3,3);
    if (((*param_3 == 3) && (in_OV = '\0', *(short *)(param_3 + 10) != 0)) &&
       (in_OV = '\0', *(short *)(param_3 + 0x14) != 0)) {
      in_OV = SCARRY4(iVar4,0x1c);
      func_0x0cbbb388(iVar4 + 0x1c,param_3 + 10,0x4c);
      *(ushort *)(iVar4 + 0xc) = uVar1 | 0x300;
    }
LAB_0cbb046c:
    uVar13 = 1;
    iVar4 = *(int *)(iVar4 + 8);
  }
  in_NG = '\0';
  FUN_0cbb14ac(4,pbVar14,iVar4,uVar13);
FUN_0ca56d98:
  pbVar14 = pbRam20133f48;
  pbVar12 = (byte *)0x20133f48;
  if (param_3 == (byte *)0x0) {
    return pbRam20133f48;
  }
  ppbVar17 = (byte **)&stack0xfffffff0;
  iVar4 = FUN_0ca57a5c();
  if (iVar4 == 0) {
    uVar13 = 0xca56dc5;
    uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar4 = (int)((ulonglong)uVar20 >> 0x20);
    pbVar3 = (byte *)uVar20;
    if (in_NG != in_OV) goto code_r0x0ca56e66;
    pbStack_20 = pbVar14;
    ppbVar16 = &pbStack_28;
    pbVar15 = (byte *)(*(uint *)(pbVar3 + 4) & 0xfffffffc);
    pbStack_28 = pbVar12;
    pbStack_24 = param_3;
    if ((*(uint *)(pbVar3 + 4) & 1) == 0) {
      if ((byte *)0xf < pbVar15) {
        param_3 = *(byte **)(pbVar3 + 0xc);
        pbVar14 = *(byte **)(param_3 + 8);
        if (pbVar14 != pbVar3) goto LAB_0ca56e2e;
        param_3 = *(byte **)(param_3 + 4);
        if (pbVar15 < (byte *)((uint)param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = *(byte **)(pbVar14 + 8);
        if (param_3 != (byte *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar4 = (int)((ulonglong)uVar20 >> 0x20);
        *(byte **)(iVar4 + 0x14) = pbVar15 + *(int *)(iVar4 + 0x14);
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        pbVar14 = *(byte **)((int)uVar20 + 4);
        if (*(byte **)(iVar4 + 0xc) < pbVar14) {
          *(byte **)(iVar4 + 0xc) = pbVar15;
        }
        return pbVar14;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((byte *)0x7 < pbVar15) {
      pbVar14 = (byte *)(*(int *)(iVar4 + 8) + 1);
      *(byte **)(iVar4 + 8) = pbVar14;
      *(byte **)(iVar4 + 0x10) = pbVar15 + *(int *)(iVar4 + 0x10);
      return pbVar14;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(byte **)(param_3 + 0xc);
      cVar19 = SBORROW4((int)unaff_r6,(int)pbVar14);
      if (unaff_r6 == pbVar14) {
        if (*(uint *)(param_3 + 4) < 4) goto LAB_0ca56e04;
        param_3 = (byte *)(*(uint *)(param_3 + 4) & 0xfffffffc);
        cVar19 = SBORROW4((int)param_3,(int)pbVar15);
        if (pbVar15 <= param_3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar18 = '\0';
      uVar13 = 0xca56e63;
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
      ppbVar17 = ppbVar16;
      if (cVar18 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar4 = (int)((ulonglong)uVar20 >> 0x20);
      pbVar12 = (byte *)uVar20;
      *(undefined4 *)((int)ppbVar17 + -4) = uVar13;
      *(byte ***)((int)ppbVar17 + -8) = ppbVar17;
      *(byte **)((int)ppbVar17 + -0xc) = unaff_r6;
      *(byte **)((int)ppbVar17 + -0x10) = pbVar14;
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
      iVar9 = *(int *)(iVar4 + 0x14);
      *(int *)((int)ppbVar17 + -0x40) = *(int *)((int)ppbVar17 + -0x40) + 0x170;
      iVar10 = *(int *)(iVar4 + 0x18);
      uVar13 = *(undefined4 *)(iVar4 + 0x164);
      *(int *)((int)ppbVar17 + -0x50) = iVar9 + 0x170;
      *(int *)((int)ppbVar17 + -0x38) = iVar10 + 0x170;
      FUN_0ca56148((undefined1 *)((int)ppbVar17 + -0x34),uVar13);
      pbVar15 = (byte *)(*(int *)((int)ppbVar17 + -0x40) + *(int *)((int)ppbVar17 + -0x3c));
      cVar19 = SBORROW4((int)pbVar15,(int)*(byte **)((int)ppbVar17 + -0x50));
      *(int *)((int)ppbVar17 + -0x40) =
           *(int *)((int)ppbVar17 + -0x40) - *(int *)((int)ppbVar17 + -0x20);
      *(int *)((int)ppbVar17 + -0x3c) =
           *(int *)((int)ppbVar17 + -0x20) + *(int *)((int)ppbVar17 + -0x3c);
      if (pbVar15 == *(byte **)((int)ppbVar17 + -0x50)) {
        uVar13 = *(undefined4 *)((int)ppbVar17 + -0x4c);
        uVar8 = *(undefined4 *)((int)ppbVar17 + -0x48);
        uVar11 = *(undefined4 *)((int)ppbVar17 + -0x44);
        *(undefined4 *)pbVar12 = *(undefined4 *)((int)ppbVar17 + -0x50);
        *(undefined4 *)(pbVar12 + 4) = uVar13;
        *(undefined4 *)(pbVar12 + 8) = uVar8;
        *(undefined4 *)(pbVar12 + 0xc) = uVar11;
        uVar13 = *(undefined4 *)((int)ppbVar17 + -0x3c);
        uVar8 = *(undefined4 *)((int)ppbVar17 + -0x38);
        *(undefined4 *)(pbVar12 + 0x10) = *(undefined4 *)((int)ppbVar17 + -0x40);
        *(undefined4 *)(pbVar12 + 0x14) = uVar13;
        *(undefined4 *)(pbVar12 + 0x18) = uVar8;
        return pbVar12;
      }
      uVar8 = 0xca56ef3;
      uVar13 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      pbVar14 = (byte *)0x0;
      param_3 = (byte *)0x0;
      if (cVar19 == '\0') {
        *(undefined4 *)((int)ppbVar17 + -0x54) = uVar8;
        *(undefined1 **)((int)ppbVar17 + -0x58) = (undefined1 *)((int)ppbVar17 + -0x50);
        *(undefined4 *)((int)ppbVar17 + -0x5c) = 0;
        FUN_0ca5553c(uVar13,(undefined1 *)((int)ppbVar17 + -0x7c));
        *(undefined4 *)((int)ppbVar17 + -0x88) = *(undefined4 *)((int)ppbVar17 + -0x6c);
        *(undefined4 *)((int)ppbVar17 + -0x8c) = *(undefined4 *)((int)ppbVar17 + -0x78);
        *(undefined4 *)((int)ppbVar17 + -0x90) = *(undefined4 *)((int)ppbVar17 + -0x74);
        *(undefined4 *)((int)ppbVar17 + -0x94) = *(undefined4 *)((int)ppbVar17 + -0x7c);
        *(undefined4 *)((int)ppbVar17 + -0x98) = *(undefined4 *)((int)ppbVar17 + -0x70);
        pbVar14 = (byte *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return pbVar14;
      }
    } while( true );
  }
  if ((*(int *)(pbVar14 + 0x164) == 0) || (pbVar3 = (byte *)FUN_0ca55ee0(), (int)pbVar3 < 0)) {
    iVar4 = FUN_0ca42594(pbVar14);
    if (iVar4 < 0) {
      pbVar15 = (byte *)0x0;
      pbVar3 = (byte *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(pbVar14,param_3);
      uVar5 = *(uint *)(param_3 + -4);
      unaff_r6 = (byte *)(uVar5 & 1);
      if (unaff_r6 == (byte *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        pbVar12 = (byte *)0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     pbStack_28,pbStack_24,pbStack_20,uStack_1c);
        iVar4 = FUN_0ca42720(pbVar14);
        if (iVar4 < 0) goto LAB_0ca56cc4;
        pbVar14 = (byte *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return pbVar14;
      }
      *(uint *)(param_3 + -4) = uVar5 & 0xfffffffe;
      pbVar6 = (byte *)(uVar5 & 0xfffffffc);
      pbVar3 = param_3 + -8;
      *(int *)(pbVar14 + 0x1c) = *(int *)(pbVar14 + 0x1c) - (int)pbVar6;
      pbVar15 = pbVar3 + (int)pbVar6;
      pbVar12 = *(byte **)(pbVar15 + 4);
      if ((int)pbVar12 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (byte *)((int)pbVar12 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *(byte **)pbVar15 = pbVar6;
        *(uint *)(pbVar15 + 4) = (uint)pbVar12 | 2;
      }
      else {
        pbVar12 = (byte *)((uint)pbVar12 & 0xfffffffc);
        unaff_r6 = pbVar15 + (int)pbVar12;
        if (-1 < *(int *)(unaff_r6 + 4) << 0x1e) goto LAB_0ca56cd8;
        if (*(byte **)(pbVar15 + (int)pbVar12) != pbVar12) goto LAB_0ca56cd8;
        iVar4 = *(int *)(pbVar15 + 0xc);
        if (iVar4 == 0) goto LAB_0ca56d04;
        iVar9 = *(int *)(pbVar15 + 8);
        *(int *)(iVar4 + 8) = iVar9;
        if (iVar9 != 0) {
          *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(pbVar15 + 0xc);
        }
        pbVar6 = pbVar6 + (int)pbVar12;
        *(uint *)(param_3 + -4) = *(uint *)(param_3 + -4) & 3 | (uint)pbVar6;
        *(byte **)unaff_r6 = pbVar6;
        pbVar15 = unaff_r6;
      }
      if (*(int *)(param_3 + -4) << 0x1e < 0) {
        pbVar3 = pbVar3 + -*(uint *)(param_3 + -8);
        pbVar12 = *(byte **)(pbVar3 + 4);
        unaff_r6 = (byte *)((int)pbVar12 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_3 + -8) != ((uint)pbVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
        iVar4 = *(int *)(pbVar3 + 0xc);
        if (iVar4 == 0) goto LAB_0ca56d0c;
        iVar9 = *(int *)(pbVar3 + 8);
        *(int *)(iVar4 + 8) = iVar9;
        if (iVar9 != 0) {
          *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(pbVar3 + 0xc);
        }
        *(uint *)(pbVar3 + 4) =
             *(uint *)(pbVar3 + 4) & 3 | (uint)(pbVar6 + ((uint)pbVar12 & 0xfffffffc));
        *(byte **)pbVar15 = pbVar6 + ((uint)pbVar12 & 0xfffffffc);
      }
      pbVar15 = *(byte **)(pbVar3 + 4);
      pbVar6 = (byte *)((uint)pbVar15 & 0xfffffffc);
      pbVar12 = pbVar15;
      if (pbVar6 < (byte *)0x10) goto LAB_0ca56cec;
      pbVar12 = (byte *)((int)pbVar15 << 0x1f);
      if ((int)pbVar12 < 0) goto LAB_0ca56cf8;
      if (pbVar6 < (byte *)0x400000) {
        iVar9 = (0x1f - LZCOUNT((uint)pbVar15 >> 4)) * 0x10;
        iVar4 = iVar9 + 0x2c;
      }
      else {
        iVar4 = 0x14c;
        iVar9 = 0x120;
      }
      pbVar12 = pbVar14 + iVar9;
      uVar20 = CONCAT44(pbVar14 + iVar4,pbVar3);
      pbVar7 = pbVar14 + iVar4;
      pbVar2 = *(byte **)(pbVar12 + 0x34);
      if (*(byte **)(pbVar12 + 0x34) == (byte *)0x0) {
        iVar4 = 0;
        goto LAB_0ca56d14;
      }
      do {
        pbVar15 = pbVar2;
        pbVar12 = *(byte **)(pbVar15 + 4);
        if ((pbVar12 == (byte *)0x0) ||
           (pbVar12 = (byte *)((uint)pbVar12 & 0xfffffffc), pbVar6 <= pbVar12)) {
          *(byte **)(pbVar7 + 8) = pbVar3;
          *(byte **)(pbVar3 + 8) = pbVar15;
          *(byte **)(pbVar3 + 0xc) = pbVar7;
          *(byte **)(pbVar15 + 0xc) = pbVar3;
          goto LAB_0ca56be2;
        }
        pbVar12 = *(byte **)(pbVar15 + 8);
        pbVar7 = pbVar15;
        pbVar2 = pbVar12;
      } while (pbVar12 != (byte *)0x0);
    }
    *(byte **)(pbVar15 + 8) = pbVar3;
    *(byte **)(pbVar3 + 8) = pbVar12;
    *(byte **)(pbVar3 + 0xc) = pbVar15;
LAB_0ca56be2:
    while (pbVar3 = (byte *)FUN_0ca42720(pbVar14), (int)pbVar3 < 0) {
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
      iVar9 = (int)uVar20;
      *(int *)(pbVar12 + 0x34) = iVar9;
      *(int *)(iVar9 + 8) = iVar4;
      *(int *)(iVar9 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
    }
  }
  return pbVar3;
}


