// FUN_0c3cee24 @ 0xc3cee24  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

byte * FUN_0c3cee24(undefined4 param_1)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 unaff_r4;
  undefined1 *puVar14;
  int unaff_r5;
  byte *unaff_r6;
  byte *pbVar15;
  int unaff_r8;
  int unaff_r9;
  byte *pbVar16;
  byte **ppbVar17;
  byte **ppbVar18;
  char cVar19;
  char cVar20;
  undefined8 uVar21;
  undefined4 *in_stack_00000000;
  undefined4 uVar22;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  byte *pbStack_28;
  
  pbVar6 = *(byte **)*in_stack_00000000;
  if (pbVar6 == (byte *)0x0) {
    pbVar6 = (byte *)FUN_0ca4ef74(3,0x2cc14f70);
    return pbVar6;
  }
  uVar22 = 0x2cc14c78;
  pbVar9 = pbVar6;
  FUN_0c3cf030(1,0x2cc14d34,0x2cc14f50,0x155,0x2cc14c78,pbVar6);
  iVar5 = FUN_0c3a09f4(param_1);
  if (iVar5 == 0) {
    uVar22 = 0x2cc15000;
    pbVar9 = (byte *)0x2cc14f98;
    FUN_0c3cee8c(3,0x2cc0a8e4,0x2cc14f50,0x157,0x2cc15000,0x2cc14f98,0x2cd054b0,0x2cc14478);
  }
  pbVar16 = *(byte **)(pbVar6 + 4);
  pbVar4 = pbRam200d5af4;
  if (((pbVar16 == (byte *)0x0) || (*pbVar16 == 0)) ||
     (iVar11 = FUN_0c3c1c34(0x200d5aec,4,pbVar16), pbVar4 = pbVar16, iVar11 != 0)) {
    pbVar16 = pbVar9;
    pbVar15 = *(byte **)pbVar6;
    pbVar9 = pbVar15;
    if (((pbVar15 == (byte *)0x0) || (pbVar9 = (byte *)(uint)*pbVar15, pbVar9 == (byte *)0x0)) ||
       ((pbVar9 = *(byte **)(pbVar6 + 8), pbVar9 == (byte *)0x0 ||
        (pbVar9 = (byte *)(uint)*pbVar9, pbVar9 == (byte *)0x0)))) {
      uVar10 = 0xca;
      iVar5 = 0x2cc14f1c;
      goto LAB_0c3d01d4;
    }
    uVar10 = func_0x0c5975d8(pbVar15);
    uVar13 = *(undefined4 *)(pbVar6 + 8);
    uVar22 = func_0x0c5975d8(uVar13);
    pbVar9 = (byte *)FUN_0c3c1538(pbVar4,pbVar15,uVar10,uVar13,uVar22);
    if (pbVar9 == (byte *)0x0) {
      uVar10 = 200;
      iVar5 = iRam201034ac;
      if (iRam201034ac == 0) {
        iVar5 = 0x2cc14f40;
      }
      goto LAB_0c3d01d4;
    }
    uVar22 = 0x2cc14c78;
    pbVar16 = pbVar9;
    FUN_0c3cf030(1,0x2cc15040,0x2cc14f50,0x173,0x2cc14c78,pbVar9);
    if (*(int *)(pbVar6 + 0xc) == 0) {
      uVar10 = 0;
      iVar5 = 0x2ccef414;
      goto LAB_0c3d01d4;
    }
    FUN_0c3a0150(&uStack_38,iVar5,pbVar9);
    uVar10 = uStack_34;
    uVar22 = uStack_38;
    FUN_0c3a0218(&uStack_30,iVar5);
    FUN_0c3a0240(iVar5,extraout_r1,uStack_30,uStack_2c,0x2cbef4a4,pbVar16,uVar22,uVar10);
    uVar21 = FUN_0c3a0bd0(param_1,*(undefined4 *)(pbVar6 + 0xc),&uStack_30);
    uVar22 = (undefined4)((ulonglong)uVar21 >> 0x20);
    if ((int)uVar21 == 0) {
      FUN_0c3cee8c(3,0x2cc11118,0x2cc14f50,0x17c);
      uVar22 = extraout_r1_00;
    }
    FUN_0c3a0250(iVar5,uVar22,uStack_30,uStack_2c);
    if ((*(int *)(pbVar6 + 0x14) != 0) && (iVar5 = FUN_0c3a0bd0(param_1), iVar5 == 0))
    goto LAB_0c3d0284;
    FUN_0c3a0c34(param_1,*(undefined4 *)(pbVar6 + 0xc));
    FUN_0c3a0c34(param_1,*(undefined4 *)(pbVar6 + 0x10));
    FUN_0c3a0c34(param_1,*(undefined4 *)(pbVar6 + 0x14));
  }
  else {
    uVar22 = 0x2cc14c78;
    FUN_0c3cee8c(3,0x2cc14e08,0x2cc14f50,0x163,0x2cc14c78,pbVar16);
    uVar10 = 0xca;
    iVar5 = 0x2cc14348;
    pbVar9 = (byte *)0x0;
LAB_0c3d01d4:
    if ((*(int *)(pbVar6 + 0x10) != 0) &&
       (iVar5 = FUN_0c3a0bd0(param_1,*(int *)(pbVar6 + 0x10),iVar5,uVar10), iVar5 == 0)) {
      FUN_0c3cee8c(3,0x2cc112d8,0x2cc14f50,0x17f,uVar22,pbVar16);
    }
    if ((*(int *)(pbVar6 + 0x14) != 0) && (iVar5 = FUN_0c3a0bd0(param_1), iVar5 == 0)) {
LAB_0c3d0284:
      FUN_0c3cee8c(3,0x2cc123a8,0x2cc14f50,0x183);
    }
    FUN_0c3a0c34(param_1,*(undefined4 *)(pbVar6 + 0xc));
    FUN_0c3a0c34(param_1,*(undefined4 *)(pbVar6 + 0x10));
    pbVar6 = (byte *)FUN_0c3a0c34(param_1,*(undefined4 *)(pbVar6 + 0x14));
    if (pbVar9 == (byte *)0x0) {
      return pbVar6;
    }
  }
  if (pbVar9 == (byte *)0x0) {
    return pbVar9;
  }
  pbVar6 = pbVar9 + 0xfffffffc;
  iVar5 = unaff_r5;
  do {
    pbVar16 = *(byte **)pbVar6;
    ExclusiveAccess(pbVar6);
    pbVar4 = *(byte **)pbVar6;
    if (pbVar4 == pbVar16) {
      bVar2 = (bool)hasExclusiveAccess(pbVar6);
      iVar5 = 1;
      if (bVar2) {
        iVar5 = 0;
        *(byte **)pbVar6 = pbVar16 + -1;
      }
    }
  } while (pbVar4 != pbVar16 || iVar5 != 0);
  if (pbVar16 + -1 != (byte *)0x0) {
    return pbVar4;
  }
  bVar1 = pbVar9[0xfffffff8];
  pbVar6 = pbVar9 + 0xfffffff8;
  uVar22 = unaff_r4;
  if (bVar1 != 1) {
    if (bVar1 != 0) {
      if (bVar1 != 2) {
        pbVar6 = (byte *)FUN_0ca4ef74(3,0x2cc0ae74);
        return pbVar6;
      }
      FUN_0c3a8cac(pbVar9);
    }
    goto FUN_0ca56d98;
  }
  puVar14 = *(undefined1 **)(pbVar9 + 0xfffffff4);
  pbVar6 = pbVar9 + 0xfffffff4;
  if (((uint)puVar14 & 3) != 0) {
    if (puVar14 == (undefined1 *)0x42) {
      (**(code **)(*(int *)pbVar9 + 0xc))(pbVar9);
      FUN_0c3a067c(pbVar9);
      goto FUN_0ca56d98;
    }
    goto code_r0x0c3a071c;
  }
  switch(*puVar14) {
  case 6:
    unaff_r9 = FUN_0c39fb98(*(undefined4 *)(puVar14 + 8));
    if (0 < unaff_r9) {
      unaff_r8 = 0;
      do {
        iVar5 = *(int *)(puVar14 + 8) + unaff_r8 * 0x10;
        pbVar4 = *(byte **)(iVar5 + 4);
        uVar7 = (uint)pbVar4 & 3;
        if (uVar7 == 0) {
          uVar7 = (uint)*pbVar4;
          if (uVar7 == 9) {
            pbVar4 = *(byte **)(pbVar4 + 8);
            uVar7 = (uint)pbVar4 & 3;
            if (uVar7 != 0) goto code_r0x0c3a07f4;
            uVar7 = (uint)*pbVar4;
            if (uVar7 == 9) {
              uVar7 = (uint)*(byte **)(pbVar4 + 8) & 3;
              if (uVar7 != 0) goto code_r0x0c3a07f4;
              uVar7 = (uint)**(byte **)(pbVar4 + 8);
            }
          }
          uVar7 = uVar7 & 3;
        }
code_r0x0c3a07f4:
        if (uVar7 == 2) {
code_r0x0c3a081e:
          FUN_0c3a067c(*(undefined4 *)(pbVar9 + *(int *)(iVar5 + 8)));
        }
        unaff_r8 = unaff_r8 + 1;
      } while (unaff_r9 != unaff_r8);
      goto FUN_0ca56d98;
    }
    break;
  default:
    FUN_0c3a0318(3,0x2cc0ae4c,0x2cc0ad18,0x207);
    goto FUN_0ca56d98;
  case 9:
    FUN_0c3a0318(3,0x2cc0ad2c,0x2cc0ad18,0x1e4);
    pbStack_28 = (byte *)0x2cd054b0;
    uStack_30 = 0x2cc0adac;
    uStack_2c = 0x2cc0ad8c;
    FUN_0c3a0318(3,0x2cc0a8e4,0x2cc0ad18,0x1e5);
    uVar22 = 0x2cc0ad78;
    goto FUN_0ca56d98;
  case 0xd:
  case 0x17:
    break;
  case 0x12:
    pbVar4 = *(byte **)(puVar14 + 8);
    uVar7 = (uint)pbVar4 & 3;
    if (uVar7 == 0) {
      uVar7 = (uint)*pbVar4;
      if (uVar7 == 9) {
        uVar7 = (uint)*(byte **)(pbVar4 + 8) & 3;
        if (uVar7 != 0) goto code_r0x0c3a0762;
        uVar7 = (uint)**(byte **)(pbVar4 + 8);
      }
      uVar7 = uVar7 & 3;
    }
code_r0x0c3a0762:
    iVar5 = *(int *)(pbVar9 + 8);
    if ((uVar7 == 2) && (iVar11 = *(int *)pbVar9, 0 < iVar11)) {
      iVar12 = 0;
      do {
        while (iVar5 + iVar12 * 4 != 0) {
          FUN_0c3a067c(*(undefined4 *)(iVar5 + iVar12 * 4));
          iVar11 = *(int *)pbVar9;
          iVar12 = iVar12 + 1;
          iVar5 = *(int *)(pbVar9 + 8);
          if (iVar11 <= iVar12) goto code_r0x0c3a0768;
        }
        iVar12 = iVar12 + 1;
      } while (iVar12 < iVar11);
    }
code_r0x0c3a0768:
    if (iVar5 != 0) {
      FUN_0ca57f88();
      goto FUN_0ca56d98;
    }
    break;
  case 0x1e:
    FUN_0c3a0318(3,0x2cc0adec,0x2cc0ad18,0x202);
    iVar5 = 0;
    FUN_0ca3dfe4(0x2cc0ae10,0x203);
    goto code_r0x0c3a081e;
  }
code_r0x0c3a071c:
FUN_0ca56d98:
  pbVar9 = pbRam20133f48;
  cVar20 = SCARRY4((int)&stack0xffffffe0,4);
  cVar19 = (int)&stack0xffffffe4 < 0;
  pbVar4 = (byte *)0x20133f48;
  if (pbVar6 == (byte *)0x0) {
    return pbRam20133f48;
  }
  ppbVar18 = (byte **)&stack0xfffffff0;
  iVar5 = FUN_0ca57a5c();
  if (iVar5 == 0) {
    uVar22 = 0xca56dc5;
    uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar5 = (int)((ulonglong)uVar21 >> 0x20);
    pbVar16 = (byte *)uVar21;
    if (cVar19 != cVar20) goto code_r0x0ca56e66;
    ppbVar17 = &pbStack_28;
    pbVar15 = (byte *)(*(uint *)(pbVar16 + 4) & 0xfffffffc);
    pbStack_28 = pbVar4;
    if ((*(uint *)(pbVar16 + 4) & 1) == 0) {
      if ((byte *)0xf < pbVar15) {
        pbVar6 = *(byte **)(pbVar16 + 0xc);
        pbVar9 = *(byte **)(pbVar6 + 8);
        if (pbVar9 != pbVar16) goto LAB_0ca56e2e;
        pbVar6 = *(byte **)(pbVar6 + 4);
        if (pbVar15 < (byte *)((uint)pbVar6 & 0xfffffffc)) goto LAB_0ca56e36;
        pbVar6 = *(byte **)(pbVar9 + 8);
        if (pbVar6 != (byte *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar5 = (int)((ulonglong)uVar21 >> 0x20);
        *(byte **)(iVar5 + 0x14) = pbVar15 + *(int *)(iVar5 + 0x14);
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        pbVar6 = *(byte **)((int)uVar21 + 4);
        if (*(byte **)(iVar5 + 0xc) < pbVar6) {
          *(byte **)(iVar5 + 0xc) = pbVar15;
        }
        return pbVar6;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((byte *)0x7 < pbVar15) {
      pbVar6 = (byte *)(*(int *)(iVar5 + 8) + 1);
      *(byte **)(iVar5 + 8) = pbVar6;
      *(byte **)(iVar5 + 0x10) = pbVar15 + *(int *)(iVar5 + 0x10);
      return pbVar6;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(byte **)(pbVar6 + 0xc);
      cVar19 = SBORROW4((int)unaff_r6,(int)pbVar9);
      if (unaff_r6 == pbVar9) {
        if (*(uint *)(pbVar6 + 4) < 4) goto LAB_0ca56e04;
        pbVar6 = (byte *)(*(uint *)(pbVar6 + 4) & 0xfffffffc);
        cVar19 = SBORROW4((int)pbVar6,(int)pbVar15);
        if (pbVar15 <= pbVar6) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar20 = '\0';
      uVar22 = 0xca56e63;
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
      ppbVar18 = ppbVar17;
      if (cVar20 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar5 = (int)((ulonglong)uVar21 >> 0x20);
      pbVar4 = (byte *)uVar21;
      *(undefined4 *)((int)ppbVar18 + -4) = uVar22;
      *(byte ***)((int)ppbVar18 + -8) = ppbVar18;
      *(byte **)((int)ppbVar18 + -0xc) = unaff_r6;
      *(byte **)((int)ppbVar18 + -0x10) = pbVar9;
      *(byte **)((int)ppbVar18 + -0x14) = pbVar6;
      pbVar6 = (byte *)0x0;
      ppbVar17 = (byte **)((int)ppbVar18 + -0x50);
      *(undefined4 *)((int)ppbVar18 + -0x4c) = 0;
      *(undefined4 *)((int)ppbVar18 + -0x48) = 0;
      *(undefined4 *)((int)ppbVar18 + -0x44) = 0;
      *(undefined4 *)((int)ppbVar18 + -0x40) = 0;
      *(undefined4 *)((int)ppbVar18 + -0x3c) = 0;
      *(undefined4 *)((int)ppbVar18 + -0x38) = 0;
      *(undefined4 *)((int)ppbVar18 + -0x50) = 0;
      FUN_0ca56f38(iVar5);
      FUN_0ca572b0(iVar5,0xca56dc9,(undefined1 *)((int)ppbVar18 + -0x50));
      iVar11 = *(int *)(iVar5 + 0x14);
      *(int *)((int)ppbVar18 + -0x40) = *(int *)((int)ppbVar18 + -0x40) + 0x170;
      iVar12 = *(int *)(iVar5 + 0x18);
      uVar22 = *(undefined4 *)(iVar5 + 0x164);
      *(int *)((int)ppbVar18 + -0x50) = iVar11 + 0x170;
      *(int *)((int)ppbVar18 + -0x38) = iVar12 + 0x170;
      FUN_0ca56148((undefined1 *)((int)ppbVar18 + -0x34),uVar22);
      pbVar15 = (byte *)(*(int *)((int)ppbVar18 + -0x40) + *(int *)((int)ppbVar18 + -0x3c));
      cVar19 = SBORROW4((int)pbVar15,(int)*(byte **)((int)ppbVar18 + -0x50));
      *(int *)((int)ppbVar18 + -0x40) =
           *(int *)((int)ppbVar18 + -0x40) - *(int *)((int)ppbVar18 + -0x20);
      *(int *)((int)ppbVar18 + -0x3c) =
           *(int *)((int)ppbVar18 + -0x20) + *(int *)((int)ppbVar18 + -0x3c);
      if (pbVar15 == *(byte **)((int)ppbVar18 + -0x50)) {
        uVar22 = *(undefined4 *)((int)ppbVar18 + -0x4c);
        uVar10 = *(undefined4 *)((int)ppbVar18 + -0x48);
        uVar13 = *(undefined4 *)((int)ppbVar18 + -0x44);
        *(undefined4 *)pbVar4 = *(undefined4 *)((int)ppbVar18 + -0x50);
        *(undefined4 *)(pbVar4 + 4) = uVar22;
        *(undefined4 *)(pbVar4 + 8) = uVar10;
        *(undefined4 *)(pbVar4 + 0xc) = uVar13;
        uVar22 = *(undefined4 *)((int)ppbVar18 + -0x3c);
        uVar10 = *(undefined4 *)((int)ppbVar18 + -0x38);
        *(undefined4 *)(pbVar4 + 0x10) = *(undefined4 *)((int)ppbVar18 + -0x40);
        *(undefined4 *)(pbVar4 + 0x14) = uVar22;
        *(undefined4 *)(pbVar4 + 0x18) = uVar10;
        return pbVar4;
      }
      uVar10 = 0xca56ef3;
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      pbVar9 = (byte *)0x0;
      if (cVar19 == '\0') {
        *(undefined4 *)((int)ppbVar18 + -0x54) = uVar10;
        *(undefined1 **)((int)ppbVar18 + -0x58) = (undefined1 *)((int)ppbVar18 + -0x50);
        *(undefined4 *)((int)ppbVar18 + -0x5c) = 0;
        FUN_0ca5553c(uVar22,(undefined1 *)((int)ppbVar18 + -0x7c));
        *(undefined4 *)((int)ppbVar18 + -0x88) = *(undefined4 *)((int)ppbVar18 + -0x6c);
        *(undefined4 *)((int)ppbVar18 + -0x8c) = *(undefined4 *)((int)ppbVar18 + -0x78);
        *(undefined4 *)((int)ppbVar18 + -0x90) = *(undefined4 *)((int)ppbVar18 + -0x74);
        *(undefined4 *)((int)ppbVar18 + -0x94) = *(undefined4 *)((int)ppbVar18 + -0x7c);
        *(undefined4 *)((int)ppbVar18 + -0x98) = *(undefined4 *)((int)ppbVar18 + -0x70);
        pbVar6 = (byte *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return pbVar6;
      }
    } while( true );
  }
  if ((*(int *)(pbVar9 + 0x164) == 0) || (pbVar16 = (byte *)FUN_0ca55ee0(), (int)pbVar16 < 0)) {
    iVar5 = FUN_0ca42594(pbVar9);
    if (iVar5 < 0) {
      pbVar6 = (byte *)0x0;
      pbVar16 = (byte *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(pbVar9,pbVar6);
      uVar7 = *(uint *)(pbVar6 + 0xfffffffc);
      unaff_r6 = (byte *)(uVar7 & 1);
      if (unaff_r6 == (byte *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        pbVar4 = (byte *)0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,pbVar6,uStack_38,uStack_34,uStack_30,uStack_2c,
                     pbStack_28,uVar22,unaff_r5,unaff_r4);
        iVar5 = FUN_0ca42720(pbVar9);
        if (iVar5 < 0) goto LAB_0ca56cc4;
        pbVar6 = (byte *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return pbVar6;
      }
      *(uint *)(pbVar6 + 0xfffffffc) = uVar7 & 0xfffffffe;
      pbVar8 = (byte *)(uVar7 & 0xfffffffc);
      pbVar16 = pbVar6 + 0xfffffff8;
      *(int *)(pbVar9 + 0x1c) = *(int *)(pbVar9 + 0x1c) - (int)pbVar8;
      pbVar15 = pbVar16 + (int)pbVar8;
      pbVar4 = *(byte **)(pbVar15 + 4);
      if ((int)pbVar4 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (byte *)((int)pbVar4 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *(byte **)pbVar15 = pbVar8;
        *(uint *)(pbVar15 + 4) = (uint)pbVar4 | 2;
      }
      else {
        pbVar4 = (byte *)((uint)pbVar4 & 0xfffffffc);
        unaff_r6 = pbVar15 + (int)pbVar4;
        if (-1 < *(int *)(unaff_r6 + 4) << 0x1e) goto LAB_0ca56cd8;
        if (*(byte **)(pbVar15 + (int)pbVar4) != pbVar4) goto LAB_0ca56cd8;
        iVar5 = *(int *)(pbVar15 + 0xc);
        if (iVar5 == 0) goto LAB_0ca56d04;
        iVar11 = *(int *)(pbVar15 + 8);
        *(int *)(iVar5 + 8) = iVar11;
        if (iVar11 != 0) {
          *(undefined4 *)(iVar11 + 0xc) = *(undefined4 *)(pbVar15 + 0xc);
        }
        pbVar8 = pbVar8 + (int)pbVar4;
        *(uint *)(pbVar6 + 0xfffffffc) = *(uint *)(pbVar6 + 0xfffffffc) & 3 | (uint)pbVar8;
        *(byte **)unaff_r6 = pbVar8;
        pbVar15 = unaff_r6;
      }
      if (*(int *)(pbVar6 + 0xfffffffc) << 0x1e < 0) {
        pbVar16 = pbVar16 + -*(uint *)(pbVar6 + 0xfffffff8);
        pbVar4 = *(byte **)(pbVar16 + 4);
        unaff_r6 = (byte *)((int)pbVar4 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(pbVar6 + 0xfffffff8) != ((uint)pbVar4 & 0xfffffffc)) goto LAB_0ca56ce2;
        iVar5 = *(int *)(pbVar16 + 0xc);
        if (iVar5 == 0) goto LAB_0ca56d0c;
        iVar11 = *(int *)(pbVar16 + 8);
        *(int *)(iVar5 + 8) = iVar11;
        if (iVar11 != 0) {
          *(undefined4 *)(iVar11 + 0xc) = *(undefined4 *)(pbVar16 + 0xc);
        }
        *(uint *)(pbVar16 + 4) =
             *(uint *)(pbVar16 + 4) & 3 | (uint)(pbVar8 + ((uint)pbVar4 & 0xfffffffc));
        *(byte **)pbVar15 = pbVar8 + ((uint)pbVar4 & 0xfffffffc);
      }
      pbVar6 = *(byte **)(pbVar16 + 4);
      pbVar15 = (byte *)((uint)pbVar6 & 0xfffffffc);
      pbVar4 = pbVar6;
      if (pbVar15 < (byte *)0x10) goto LAB_0ca56cec;
      pbVar4 = (byte *)((int)pbVar6 << 0x1f);
      if ((int)pbVar4 < 0) goto LAB_0ca56cf8;
      if (pbVar15 < (byte *)0x400000) {
        iVar11 = (0x1f - LZCOUNT((uint)pbVar6 >> 4)) * 0x10;
        iVar5 = iVar11 + 0x2c;
      }
      else {
        iVar5 = 0x14c;
        iVar11 = 0x120;
      }
      pbVar4 = pbVar9 + iVar11;
      uVar21 = CONCAT44(pbVar9 + iVar5,pbVar16);
      pbVar8 = pbVar9 + iVar5;
      pbVar3 = *(byte **)(pbVar4 + 0x34);
      if (*(byte **)(pbVar4 + 0x34) == (byte *)0x0) {
        iVar5 = 0;
        goto LAB_0ca56d14;
      }
      do {
        pbVar6 = pbVar3;
        pbVar4 = *(byte **)(pbVar6 + 4);
        if ((pbVar4 == (byte *)0x0) ||
           (pbVar4 = (byte *)((uint)pbVar4 & 0xfffffffc), pbVar15 <= pbVar4)) {
          *(byte **)(pbVar8 + 8) = pbVar16;
          *(byte **)(pbVar16 + 8) = pbVar6;
          *(byte **)(pbVar16 + 0xc) = pbVar8;
          *(byte **)(pbVar6 + 0xc) = pbVar16;
          goto LAB_0ca56be2;
        }
        pbVar4 = *(byte **)(pbVar6 + 8);
        pbVar8 = pbVar6;
        pbVar3 = pbVar4;
      } while (pbVar4 != (byte *)0x0);
    }
    *(byte **)(pbVar6 + 8) = pbVar16;
    *(byte **)(pbVar16 + 8) = pbVar4;
    *(byte **)(pbVar16 + 0xc) = pbVar6;
LAB_0ca56be2:
    while (pbVar16 = (byte *)FUN_0ca42720(pbVar9), (int)pbVar16 < 0) {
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
      *(int *)(pbVar4 + 0x34) = iVar11;
      *(int *)(iVar11 + 8) = iVar5;
      *(int *)(iVar11 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
    }
  }
  return pbVar16;
}


