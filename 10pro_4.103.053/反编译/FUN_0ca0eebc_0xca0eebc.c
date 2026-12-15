// FUN_0ca0eebc @ 0xca0eebc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

byte * FUN_0ca0eebc(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint *puVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  int *piVar8;
  undefined4 uVar9;
  byte bVar10;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  byte *pbVar15;
  undefined4 unaff_r4;
  int iVar16;
  undefined4 unaff_r5;
  uint *puVar17;
  int iVar18;
  byte *unaff_r6;
  uint *puVar19;
  int iVar20;
  byte *pbVar21;
  byte **ppbVar22;
  byte **ppbVar23;
  char cVar24;
  bool bVar25;
  char cVar26;
  undefined8 uVar27;
  int iStack_38;
  undefined4 uStack_34;
  uint *puStack_30;
  byte *pbStack_2c;
  byte *pbStack_28;
  undefined4 uVar11;
  
  bVar10 = 0;
  bVar25 = (bool)isCurrentModePrivileged();
  if (bVar25) {
    uVar11 = getBasePriority();
    bVar10 = (byte)uVar11;
  }
  bVar25 = (bool)isCurrentModePrivileged();
  if (bVar25) {
    setBasePriority(0x80);
  }
  puVar17 = *(uint **)(param_1 + 4);
  bVar1 = *param_1;
  puVar4 = (uint *)(param_1 + 8);
  *param_1 = 0;
  *(uint **)(param_1 + 4) = puVar4;
  *(byte **)(param_1 + 8) = param_1 + 0xc;
  bVar25 = (bool)isCurrentModePrivileged();
  if (bVar25) {
    setBasePriority((uint)bVar10);
  }
  if (bVar1 != 0) {
    iVar20 = bVar1 - 1;
    puVar19 = puVar17 + iVar20;
    puStack_30 = puVar4;
    pbStack_2c = param_1 + 0xc;
    do {
      iVar16 = 0x38;
      param_1 = (byte *)*puVar19;
LAB_0ca0ef1c:
      do {
        iVar18 = *(int *)(param_1 + iVar16);
        if (iVar18 != 0) {
          param_1 = param_1 + iVar16;
          param_1[0] = 0;
          param_1[1] = 0;
          param_1[2] = 0;
          param_1[3] = 0;
          bVar10 = 0;
          bVar25 = (bool)isCurrentModePrivileged();
          if (bVar25) {
            uVar11 = getBasePriority();
            bVar10 = (byte)uVar11;
          }
          bVar25 = (bool)isCurrentModePrivileged();
          if (bVar25) {
            setBasePriority(0x80);
          }
          piVar8 = (int *)(iVar18 + 4);
          iVar6 = *piVar8;
          *piVar8 = iVar6 + -1;
          uVar12 = (uint)bVar10;
          if (iVar6 + -1 == 0) {
            bVar25 = (bool)isCurrentModePrivileged();
            if (bVar25) {
              setBasePriority(uVar12);
            }
            iVar6 = FUN_0ca265b8(iVar18,0,piVar8,uVar12);
            if (iVar6 < 0) {
              iStack_38 = iVar6;
              FUN_0ca4ef40(0xa03,0,0x2ccf86e4,0x2ce2668c);
            }
            iVar16 = iVar16 + -8;
            FUN_0ca57f88(iVar18);
            param_1 = (byte *)*puVar19;
            if (iVar16 == -8) break;
            goto LAB_0ca0ef1c;
          }
          bVar25 = (bool)isCurrentModePrivileged();
          if (bVar25) {
            setBasePriority(uVar12);
          }
          param_1 = (byte *)*puVar19;
        }
        iVar16 = iVar16 + -8;
      } while (iVar16 != -8);
      if (pbStack_2c != param_1) {
        param_1 = (byte *)FUN_0ca57f88();
      }
      bVar25 = iVar20 != 0;
      iVar20 = iVar20 + -1;
      puVar4 = puStack_30;
      puVar19 = puVar19 + -1;
    } while (bVar25);
  }
  pbVar5 = pbRam20133f48;
  if (puVar4 == puVar17) {
    return param_1;
  }
  cVar26 = SCARRY4((int)&puStack_30,0xc);
  cVar24 = (int)&stack0xffffffdc < 0;
  pbVar15 = (byte *)0x20133f48;
  if (puVar17 == (uint *)0x0) {
    return pbRam20133f48;
  }
  ppbVar23 = (byte **)&stack0xfffffff0;
  iVar20 = FUN_0ca57a5c();
  if (iVar20 == 0) {
    uVar11 = 0xca56dc5;
    uVar27 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar20 = (int)((ulonglong)uVar27 >> 0x20);
    pbVar3 = (byte *)uVar27;
    if (cVar24 != cVar26) goto code_r0x0ca56e66;
    ppbVar22 = &pbStack_28;
    puVar4 = (uint *)(*(uint *)(pbVar3 + 4) & 0xfffffffc);
    pbStack_28 = pbVar15;
    if ((*(uint *)(pbVar3 + 4) & 1) == 0) {
      if ((uint *)0xf < puVar4) {
        puVar17 = *(uint **)(pbVar3 + 0xc);
        pbVar5 = (byte *)puVar17[2];
        if (pbVar5 != pbVar3) goto LAB_0ca56e2e;
        puVar17 = (uint *)puVar17[1];
        if (puVar4 < (uint *)((uint)puVar17 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar17 = *(uint **)(pbVar5 + 8);
        if (puVar17 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar20 = (int)((ulonglong)uVar27 >> 0x20);
        *(byte **)(iVar20 + 0x14) = (byte *)((int)puVar4 + *(int *)(iVar20 + 0x14));
        *(int *)(iVar20 + 4) = *(int *)(iVar20 + 4) + 1;
        pbVar5 = *(byte **)((int)uVar27 + 4);
        if (*(byte **)(iVar20 + 0xc) < pbVar5) {
          *(uint **)(iVar20 + 0xc) = puVar4;
        }
        return pbVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar4) {
      pbVar5 = (byte *)(*(int *)(iVar20 + 8) + 1);
      *(byte **)(iVar20 + 8) = pbVar5;
      *(byte **)(iVar20 + 0x10) = (byte *)((int)puVar4 + *(int *)(iVar20 + 0x10));
      return pbVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar27 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (byte *)puVar17[3];
      cVar24 = SBORROW4((int)unaff_r6,(int)pbVar5);
      if (unaff_r6 == pbVar5) {
        if (puVar17[1] < 4) goto LAB_0ca56e04;
        puVar17 = (uint *)(puVar17[1] & 0xfffffffc);
        cVar24 = SBORROW4((int)puVar17,(int)puVar4);
        if (puVar4 <= puVar17) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar26 = '\0';
      uVar11 = 0xca56e63;
      uVar27 = FUN_0ca3dfe4(0x2ccfdb94);
      ppbVar23 = ppbVar22;
      if (cVar26 != cVar24) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar20 = (int)((ulonglong)uVar27 >> 0x20);
      pbVar15 = (byte *)uVar27;
      *(undefined4 *)((int)ppbVar23 + -4) = uVar11;
      *(byte ***)((int)ppbVar23 + -8) = ppbVar23;
      *(byte **)((int)ppbVar23 + -0xc) = unaff_r6;
      *(byte **)((int)ppbVar23 + -0x10) = pbVar5;
      *(uint **)((int)ppbVar23 + -0x14) = puVar17;
      puVar17 = (uint *)0x0;
      ppbVar22 = (byte **)((int)ppbVar23 + -0x50);
      *(undefined4 *)((int)ppbVar23 + -0x4c) = 0;
      *(undefined4 *)((int)ppbVar23 + -0x48) = 0;
      *(undefined4 *)((int)ppbVar23 + -0x44) = 0;
      *(undefined4 *)((int)ppbVar23 + -0x40) = 0;
      *(undefined4 *)((int)ppbVar23 + -0x3c) = 0;
      *(undefined4 *)((int)ppbVar23 + -0x38) = 0;
      *(undefined4 *)((int)ppbVar23 + -0x50) = 0;
      FUN_0ca56f38(iVar20);
      FUN_0ca572b0(iVar20,0xca56dc9,(undefined1 *)((int)ppbVar23 + -0x50));
      iVar16 = *(int *)(iVar20 + 0x14);
      *(int *)((int)ppbVar23 + -0x40) = *(int *)((int)ppbVar23 + -0x40) + 0x170;
      iVar18 = *(int *)(iVar20 + 0x18);
      uVar11 = *(undefined4 *)(iVar20 + 0x164);
      *(int *)((int)ppbVar23 + -0x50) = iVar16 + 0x170;
      *(int *)((int)ppbVar23 + -0x38) = iVar18 + 0x170;
      FUN_0ca56148((undefined1 *)((int)ppbVar23 + -0x34),uVar11);
      puVar4 = (uint *)(*(int *)((int)ppbVar23 + -0x40) + *(int *)((int)ppbVar23 + -0x3c));
      cVar24 = SBORROW4((int)puVar4,(int)*(uint **)((int)ppbVar23 + -0x50));
      *(int *)((int)ppbVar23 + -0x40) =
           *(int *)((int)ppbVar23 + -0x40) - *(int *)((int)ppbVar23 + -0x20);
      *(int *)((int)ppbVar23 + -0x3c) =
           *(int *)((int)ppbVar23 + -0x20) + *(int *)((int)ppbVar23 + -0x3c);
      if (puVar4 == *(uint **)((int)ppbVar23 + -0x50)) {
        uVar11 = *(undefined4 *)((int)ppbVar23 + -0x4c);
        uVar9 = *(undefined4 *)((int)ppbVar23 + -0x48);
        uVar14 = *(undefined4 *)((int)ppbVar23 + -0x44);
        *(undefined4 *)pbVar15 = *(undefined4 *)((int)ppbVar23 + -0x50);
        *(undefined4 *)(pbVar15 + 4) = uVar11;
        *(undefined4 *)(pbVar15 + 8) = uVar9;
        *(undefined4 *)(pbVar15 + 0xc) = uVar14;
        uVar11 = *(undefined4 *)((int)ppbVar23 + -0x3c);
        uVar9 = *(undefined4 *)((int)ppbVar23 + -0x38);
        *(undefined4 *)(pbVar15 + 0x10) = *(undefined4 *)((int)ppbVar23 + -0x40);
        *(undefined4 *)(pbVar15 + 0x14) = uVar11;
        *(undefined4 *)(pbVar15 + 0x18) = uVar9;
        return pbVar15;
      }
      uVar9 = 0xca56ef3;
      uVar11 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      pbVar5 = (byte *)0x0;
      if (cVar24 == '\0') {
        *(undefined4 *)((int)ppbVar23 + -0x54) = uVar9;
        *(undefined1 **)((int)ppbVar23 + -0x58) = (undefined1 *)((int)ppbVar23 + -0x50);
        *(undefined4 *)((int)ppbVar23 + -0x5c) = 0;
        FUN_0ca5553c(uVar11,(undefined1 *)((int)ppbVar23 + -0x7c));
        *(undefined4 *)((int)ppbVar23 + -0x88) = *(undefined4 *)((int)ppbVar23 + -0x6c);
        *(undefined4 *)((int)ppbVar23 + -0x8c) = *(undefined4 *)((int)ppbVar23 + -0x78);
        *(undefined4 *)((int)ppbVar23 + -0x90) = *(undefined4 *)((int)ppbVar23 + -0x74);
        *(undefined4 *)((int)ppbVar23 + -0x94) = *(undefined4 *)((int)ppbVar23 + -0x7c);
        *(undefined4 *)((int)ppbVar23 + -0x98) = *(undefined4 *)((int)ppbVar23 + -0x70);
        pbVar5 = (byte *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return pbVar5;
      }
    } while( true );
  }
  if ((*(int *)(pbVar5 + 0x164) == 0) || (pbVar3 = (byte *)FUN_0ca55ee0(), (int)pbVar3 < 0)) {
    iVar20 = FUN_0ca42594(pbVar5);
    if (iVar20 < 0) {
      pbVar3 = (byte *)0x0;
      puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(pbVar5,puVar17);
      uVar12 = puVar17[-1];
      pbVar3 = (byte *)(uVar12 & 1);
      if (pbVar3 == (byte *)0x0) {
        func_0x0cbbb510(&iStack_38,0,0x20);
        FUN_0c9e8620(0,&iStack_38,8,0);
        pbVar15 = (byte *)0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar17,iStack_38,uStack_34,puStack_30,
                     pbStack_2c,pbStack_28,unaff_r4,unaff_r5,unaff_r6);
        iVar20 = FUN_0ca42720(pbVar5);
        if (iVar20 < 0) goto LAB_0ca56cc4;
        pbVar5 = (byte *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return pbVar5;
      }
      puVar17[-1] = uVar12 & 0xfffffffe;
      pbVar7 = (byte *)(uVar12 & 0xfffffffc);
      puVar4 = puVar17 + -2;
      *(int *)(pbVar5 + 0x1c) = *(int *)(pbVar5 + 0x1c) - (int)pbVar7;
      pbVar21 = (byte *)((int)puVar4 + (int)pbVar7);
      pbVar15 = *(byte **)(pbVar21 + 4);
      unaff_r6 = pbVar3;
      if ((int)pbVar15 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (byte *)((int)pbVar15 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *(byte **)pbVar21 = pbVar7;
        *(uint *)(pbVar21 + 4) = (uint)pbVar15 | 2;
      }
      else {
        pbVar15 = (byte *)((uint)pbVar15 & 0xfffffffc);
        unaff_r6 = pbVar21 + (int)pbVar15;
        if (-1 < *(int *)(unaff_r6 + 4) << 0x1e) goto LAB_0ca56cd8;
        if (*(byte **)(pbVar21 + (int)pbVar15) != pbVar15) goto LAB_0ca56cd8;
        uVar12 = *(uint *)(pbVar21 + 0xc);
        if (uVar12 == 0) goto LAB_0ca56d04;
        iVar20 = *(int *)(pbVar21 + 8);
        *(int *)(uVar12 + 8) = iVar20;
        if (iVar20 != 0) {
          *(undefined4 *)(iVar20 + 0xc) = *(undefined4 *)(pbVar21 + 0xc);
        }
        pbVar7 = pbVar7 + (int)pbVar15;
        puVar17[-1] = puVar17[-1] & 3 | (uint)pbVar7;
        *(byte **)unaff_r6 = pbVar7;
        pbVar21 = unaff_r6;
      }
      if ((int)(puVar17[-1] << 0x1e) < 0) {
        puVar4 = (uint *)((int)puVar4 - puVar17[-2]);
        pbVar15 = (byte *)puVar4[1];
        unaff_r6 = (byte *)((int)pbVar15 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (puVar17[-2] != ((uint)pbVar15 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar12 = puVar4[3];
        if (uVar12 == 0) goto LAB_0ca56d0c;
        uVar13 = puVar4[2];
        *(uint *)(uVar12 + 8) = uVar13;
        if (uVar13 != 0) {
          *(uint *)(uVar13 + 0xc) = puVar4[3];
        }
        puVar4[1] = puVar4[1] & 3 | (uint)(pbVar7 + ((uint)pbVar15 & 0xfffffffc));
        *(byte **)pbVar21 = pbVar7 + ((uint)pbVar15 & 0xfffffffc);
      }
      pbVar3 = (byte *)puVar4[1];
      pbVar21 = (byte *)((uint)pbVar3 & 0xfffffffc);
      pbVar15 = pbVar3;
      if (pbVar21 < (byte *)0x10) goto LAB_0ca56cec;
      pbVar15 = (byte *)((int)pbVar3 << 0x1f);
      if ((int)pbVar15 < 0) goto LAB_0ca56cf8;
      if (pbVar21 < (byte *)0x400000) {
        iVar16 = (0x1f - LZCOUNT((uint)pbVar3 >> 4)) * 0x10;
        iVar20 = iVar16 + 0x2c;
      }
      else {
        iVar20 = 0x14c;
        iVar16 = 0x120;
      }
      pbVar15 = pbVar5 + iVar16;
      uVar27 = CONCAT44(pbVar5 + iVar20,puVar4);
      pbVar7 = pbVar5 + iVar20;
      pbVar2 = *(byte **)(pbVar15 + 0x34);
      if (*(byte **)(pbVar15 + 0x34) == (byte *)0x0) {
        uVar12 = 0;
        goto LAB_0ca56d14;
      }
      do {
        pbVar3 = pbVar2;
        pbVar15 = *(byte **)(pbVar3 + 4);
        if ((pbVar15 == (byte *)0x0) ||
           (pbVar15 = (byte *)((uint)pbVar15 & 0xfffffffc), pbVar21 <= pbVar15)) {
          *(uint **)(pbVar7 + 8) = puVar4;
          puVar4[2] = (uint)pbVar3;
          puVar4[3] = (uint)pbVar7;
          *(uint **)(pbVar3 + 0xc) = puVar4;
          goto LAB_0ca56be2;
        }
        pbVar15 = *(byte **)(pbVar3 + 8);
        pbVar7 = pbVar3;
        pbVar2 = pbVar15;
      } while (pbVar15 != (byte *)0x0);
    }
    *(uint **)(pbVar3 + 8) = puVar4;
    puVar4[2] = (uint)pbVar15;
    puVar4[3] = (uint)pbVar3;
LAB_0ca56be2:
    while (pbVar3 = (byte *)FUN_0ca42720(pbVar5), (int)pbVar3 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
      pbVar3 = unaff_r6;
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,pbVar3);
      unaff_r6 = pbVar3;
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      uVar12 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar27 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar20 = (int)uVar27;
      *(int *)(pbVar15 + 0x34) = iVar20;
      *(uint *)(iVar20 + 8) = uVar12;
      *(int *)(iVar20 + 0xc) = (int)((ulonglong)uVar27 >> 0x20);
    }
  }
  return pbVar3;
}


