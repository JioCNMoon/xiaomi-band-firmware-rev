// FUN_0cb6ddac @ 0xcb6ddac  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

byte * FUN_0cb6ddac(byte *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  byte *pbVar11;
  uint uVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *unaff_r6;
  byte **ppbVar15;
  byte **ppbVar16;
  undefined4 uVar17;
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
  undefined4 in_stack_ffffffe4;
  undefined4 uStack_10;
  
  pbVar13 = *(byte **)(param_1 + 0x140);
  if (pbVar13 != (byte *)0x0) {
    uVar7 = (uint)*param_2;
    do {
      uVar12 = (uint)*pbVar13;
      cVar19 = SBORROW4(uVar12,uVar7);
      cVar18 = (int)(uVar12 - uVar7) < 0;
      if (uVar12 == uVar7) {
        uStack_10 = param_4;
        FUN_0cb5fd00(param_1 + 0x140,pbVar13);
        pbVar14 = pbRam20133f48;
        pbVar4 = pbVar13 + -8;
        pbVar11 = (byte *)0x20133f48;
        if (pbVar4 == (byte *)0x0) {
          return pbRam20133f48;
        }
        ppbVar16 = (byte **)&uStack_10;
        iVar3 = FUN_0ca57a5c();
        if (iVar3 == 0) {
          uVar17 = 0xca56dc5;
          uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
          iVar3 = (int)((ulonglong)uVar20 >> 0x20);
          pbVar13 = (byte *)uVar20;
          if (cVar18 != cVar19) goto code_r0x0ca56e66;
          pbStack_20 = pbVar14;
          ppbVar15 = &pbStack_28;
          pbVar2 = (byte *)(*(uint *)(pbVar13 + 4) & 0xfffffffc);
          pbStack_28 = pbVar11;
          pbStack_24 = pbVar4;
          if ((*(uint *)(pbVar13 + 4) & 1) != 0) {
            if (pbVar2 < (byte *)0x8) goto LAB_0ca56e24;
            pbVar13 = (byte *)(*(int *)(iVar3 + 8) + 1);
            *(byte **)(iVar3 + 8) = pbVar13;
            *(byte **)(iVar3 + 0x10) = pbVar2 + *(int *)(iVar3 + 0x10);
            return pbVar13;
          }
          if (pbVar2 < (byte *)0x10) {
            FUN_0ca3dfe4(0x2ccfdb94,0x49);
            goto LAB_0ca56e24;
          }
          pbVar4 = *(byte **)(pbVar13 + 0xc);
          pbVar14 = *(byte **)(pbVar4 + 8);
          if (pbVar14 != pbVar13) goto LAB_0ca56e2e;
          pbVar4 = *(byte **)(pbVar4 + 4);
          if (pbVar2 < (byte *)((uint)pbVar4 & 0xfffffffc)) goto LAB_0ca56e36;
          pbVar4 = *(byte **)(pbVar14 + 8);
          if (pbVar4 != (byte *)0x0) goto LAB_0ca56e3e;
          goto LAB_0ca56e04;
        }
        if ((*(int *)(pbVar14 + 0x164) != 0) && (pbVar2 = (byte *)FUN_0ca55ee0(), -1 < (int)pbVar2))
        {
          return pbVar2;
        }
        iVar3 = FUN_0ca42594(pbVar14);
        if (iVar3 < 0) {
          pbVar13 = (byte *)0x0;
          pbVar4 = (byte *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
          goto LAB_0ca56ca6;
        }
        FUN_0ca5690c(pbVar14,pbVar4);
        uVar7 = *(uint *)(pbVar13 + -0xc);
        unaff_r6 = (byte *)(uVar7 & 1);
        if (unaff_r6 == (byte *)0x0) {
          func_0x0cbbb510(&uStack_38,0,0x20);
          FUN_0c9e8620(0,&uStack_38,8,0);
          pbVar11 = (byte *)0x2ce28000;
          FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,pbVar4,uStack_38,uStack_34,uStack_30,uStack_2c
                       ,pbStack_28,pbStack_24,pbStack_20,in_stack_ffffffe4);
          iVar3 = FUN_0ca42720(pbVar14);
          if (iVar3 < 0) goto LAB_0ca56cc4;
          pbVar13 = (byte *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
          return pbVar13;
        }
        *(uint *)(pbVar13 + -0xc) = uVar7 & 0xfffffffe;
        pbVar5 = (byte *)(uVar7 & 0xfffffffc);
        pbVar4 = pbVar13 + -0x10;
        *(int *)(pbVar14 + 0x1c) = *(int *)(pbVar14 + 0x1c) - (int)pbVar5;
        pbVar2 = pbVar4 + (int)pbVar5;
        pbVar11 = *(byte **)(pbVar2 + 4);
        if ((int)pbVar11 << 0x1e < 0) goto LAB_0ca56cce;
        unaff_r6 = (byte *)((int)pbVar11 << 0x1f);
        if ((int)unaff_r6 < 0) {
          *(byte **)pbVar2 = pbVar5;
          *(uint *)(pbVar2 + 4) = (uint)pbVar11 | 2;
        }
        else {
          pbVar11 = (byte *)((uint)pbVar11 & 0xfffffffc);
          unaff_r6 = pbVar2 + (int)pbVar11;
          if (-1 < *(int *)(unaff_r6 + 4) << 0x1e) goto LAB_0ca56cd8;
          if (*(byte **)(pbVar2 + (int)pbVar11) != pbVar11) goto LAB_0ca56cd8;
          iVar3 = *(int *)(pbVar2 + 0xc);
          if (iVar3 == 0) goto LAB_0ca56d04;
          iVar8 = *(int *)(pbVar2 + 8);
          *(int *)(iVar3 + 8) = iVar8;
          if (iVar8 != 0) {
            *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(pbVar2 + 0xc);
          }
          pbVar5 = pbVar5 + (int)pbVar11;
          *(uint *)(pbVar13 + -0xc) = *(uint *)(pbVar13 + -0xc) & 3 | (uint)pbVar5;
          *(byte **)unaff_r6 = pbVar5;
          pbVar2 = unaff_r6;
        }
        if (*(int *)(pbVar13 + -0xc) << 0x1e < 0) {
          pbVar4 = pbVar4 + -*(uint *)(pbVar13 + -0x10);
          pbVar11 = *(byte **)(pbVar4 + 4);
          unaff_r6 = (byte *)((int)pbVar11 << 0x1f);
          if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
          if (*(uint *)(pbVar13 + -0x10) != ((uint)pbVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
          iVar3 = *(int *)(pbVar4 + 0xc);
          if (iVar3 == 0) goto LAB_0ca56d0c;
          iVar8 = *(int *)(pbVar4 + 8);
          *(int *)(iVar3 + 8) = iVar8;
          if (iVar8 != 0) {
            *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(pbVar4 + 0xc);
          }
          *(uint *)(pbVar4 + 4) =
               *(uint *)(pbVar4 + 4) & 3 | (uint)(pbVar5 + ((uint)pbVar11 & 0xfffffffc));
          *(byte **)pbVar2 = pbVar5 + ((uint)pbVar11 & 0xfffffffc);
        }
        pbVar13 = *(byte **)(pbVar4 + 4);
        pbVar2 = (byte *)((uint)pbVar13 & 0xfffffffc);
        pbVar11 = pbVar13;
        if (pbVar2 < (byte *)0x10) goto LAB_0ca56cec;
        pbVar11 = (byte *)((int)pbVar13 << 0x1f);
        if ((int)pbVar11 < 0) goto LAB_0ca56cf8;
        if (pbVar2 < (byte *)0x400000) {
          iVar8 = (0x1f - LZCOUNT((uint)pbVar13 >> 4)) * 0x10;
          iVar3 = iVar8 + 0x2c;
        }
        else {
          iVar3 = 0x14c;
          iVar8 = 0x120;
        }
        pbVar11 = pbVar14 + iVar8;
        uVar20 = CONCAT44(pbVar14 + iVar3,pbVar4);
        pbVar5 = pbVar14 + iVar3;
        pbVar1 = *(byte **)(pbVar11 + 0x34);
        if (*(byte **)(pbVar11 + 0x34) == (byte *)0x0) {
          iVar3 = 0;
          goto LAB_0ca56d14;
        }
        goto LAB_0ca56bd4;
      }
      pbVar13 = *(byte **)(pbVar13 + -8);
    } while (pbVar13 != (byte *)0x0);
  }
  return param_1;
LAB_0ca56e3e:
  unaff_r6 = *(byte **)(pbVar4 + 0xc);
  cVar18 = SBORROW4((int)unaff_r6,(int)pbVar14);
  if (unaff_r6 == pbVar14) {
    if (*(uint *)(pbVar4 + 4) < 4) {
LAB_0ca56e04:
      iVar3 = (int)((ulonglong)uVar20 >> 0x20);
      *(byte **)(iVar3 + 0x14) = pbVar2 + *(int *)(iVar3 + 0x14);
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      pbVar13 = *(byte **)((int)uVar20 + 4);
      if (*(byte **)(iVar3 + 0xc) < pbVar13) {
        *(byte **)(iVar3 + 0xc) = pbVar2;
      }
      return pbVar13;
    }
    pbVar4 = (byte *)(*(uint *)(pbVar4 + 4) & 0xfffffffc);
    cVar18 = SBORROW4((int)pbVar4,(int)pbVar2);
    if (pbVar2 <= pbVar4) goto LAB_0ca56e04;
    FUN_0ca3dfe4(0x2ccfdb94,0x50);
  }
  cVar19 = '\0';
  uVar17 = 0xca56e63;
  uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
  ppbVar16 = ppbVar15;
  if (cVar19 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
code_r0x0ca56e66:
  iVar3 = (int)((ulonglong)uVar20 >> 0x20);
  pbVar13 = (byte *)uVar20;
  ppbVar16[-1] = (byte *)uVar17;
  ppbVar16[-2] = (byte *)ppbVar16;
  ppbVar16[-3] = unaff_r6;
  ppbVar16[-4] = pbVar14;
  ppbVar16[-5] = pbVar4;
  ppbVar15 = ppbVar16 + -0x14;
  ppbVar16[-0x13] = (byte *)0x0;
  ppbVar16[-0x12] = (byte *)0x0;
  ppbVar16[-0x11] = (byte *)0x0;
  ppbVar16[-0x10] = (byte *)0x0;
  ppbVar16[-0xf] = (byte *)0x0;
  ppbVar16[-0xe] = (byte *)0x0;
  ppbVar16[-0x14] = (byte *)0x0;
  FUN_0ca56f38(iVar3);
  FUN_0ca572b0(iVar3,0xca56dc9,ppbVar16 + -0x14);
  iVar8 = *(int *)(iVar3 + 0x14);
  ppbVar16[-0x10] = (byte *)((int)ppbVar16[-0x10] + 0x170);
  iVar9 = *(int *)(iVar3 + 0x18);
  uVar17 = *(undefined4 *)(iVar3 + 0x164);
  ppbVar16[-0x14] = (byte *)(iVar8 + 0x170);
  ppbVar16[-0xe] = (byte *)(iVar9 + 0x170);
  FUN_0ca56148(ppbVar16 + -0xd,uVar17);
  pbVar2 = (byte *)((int)ppbVar16[-0x10] + (int)ppbVar16[-0xf]);
  cVar18 = SBORROW4((int)pbVar2,(int)ppbVar16[-0x14]);
  ppbVar16[-0x10] = (byte *)((int)ppbVar16[-0x10] - (int)ppbVar16[-8]);
  ppbVar16[-0xf] = (byte *)((int)ppbVar16[-8] + (int)ppbVar16[-0xf]);
  if (pbVar2 == ppbVar16[-0x14]) {
    uVar17 = ppbVar16[-0x13];
    uVar6 = ppbVar16[-0x12];
    uVar10 = ppbVar16[-0x11];
    *(byte **)pbVar13 = ppbVar16[-0x14];
    *(undefined4 *)(pbVar13 + 4) = uVar17;
    *(undefined4 *)(pbVar13 + 8) = uVar6;
    *(undefined4 *)(pbVar13 + 0xc) = uVar10;
    uVar17 = ppbVar16[-0xf];
    uVar6 = ppbVar16[-0xe];
    *(byte **)(pbVar13 + 0x10) = ppbVar16[-0x10];
    *(undefined4 *)(pbVar13 + 0x14) = uVar17;
    *(undefined4 *)(pbVar13 + 0x18) = uVar6;
    return pbVar13;
  }
  uVar6 = 0xca56ef3;
  uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
  pbVar14 = (byte *)0x0;
  pbVar4 = (byte *)0x0;
  if (cVar18 == '\0') {
    ppbVar16[-0x15] = (byte *)uVar6;
    ppbVar16[-0x16] = (byte *)(ppbVar16 + -0x14);
    ppbVar16[-0x17] = (byte *)0x0;
    FUN_0ca5553c(uVar17,ppbVar16 + -0x1f);
    ppbVar16[-0x22] = ppbVar16[-0x1b];
    ppbVar16[-0x23] = ppbVar16[-0x1e];
    ppbVar16[-0x24] = ppbVar16[-0x1d];
    ppbVar16[-0x25] = ppbVar16[-0x1f];
    ppbVar16[-0x26] = ppbVar16[-0x1c];
    pbVar13 = (byte *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
    return pbVar13;
  }
LAB_0ca56e24:
  FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
  FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
  uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
  goto LAB_0ca56e3e;
LAB_0ca56bd4:
  pbVar13 = pbVar1;
  pbVar11 = *(byte **)(pbVar13 + 4);
  if ((pbVar11 == (byte *)0x0) ||
     (pbVar11 = (byte *)((uint)pbVar11 & 0xfffffffc), pbVar2 <= pbVar11)) {
    *(byte **)(pbVar5 + 8) = pbVar4;
    *(byte **)(pbVar4 + 8) = pbVar13;
    *(byte **)(pbVar4 + 0xc) = pbVar5;
    *(byte **)(pbVar13 + 0xc) = pbVar4;
    goto LAB_0ca56be2;
  }
  pbVar11 = *(byte **)(pbVar13 + 8);
  pbVar5 = pbVar13;
  pbVar1 = pbVar11;
  if (pbVar11 == (byte *)0x0) {
LAB_0ca56ca6:
    *(byte **)(pbVar13 + 8) = pbVar4;
    *(byte **)(pbVar4 + 8) = pbVar11;
    *(byte **)(pbVar4 + 0xc) = pbVar13;
LAB_0ca56be2:
    while (pbVar13 = (byte *)FUN_0ca42720(pbVar14), (int)pbVar13 < 0) {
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
      iVar3 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar8 = (int)uVar20;
      *(int *)(pbVar11 + 0x34) = iVar8;
      *(int *)(iVar8 + 8) = iVar3;
      *(int *)(iVar8 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
    }
    return pbVar13;
  }
  goto LAB_0ca56bd4;
}


