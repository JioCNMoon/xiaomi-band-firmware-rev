// FUN_0c3d0174 @ 0xc3d0174  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

byte * FUN_0c3d0174(undefined4 param_1)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 unaff_r4;
  undefined1 *puVar13;
  int unaff_r5;
  byte *unaff_r6;
  byte *pbVar14;
  int unaff_r8;
  int unaff_r9;
  byte *pbVar15;
  byte *pbVar16;
  byte **ppbVar17;
  byte **ppbVar18;
  char cVar19;
  char cVar20;
  undefined8 uVar21;
  byte *in_stack_00000000;
  undefined4 uVar22;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  byte *pbStack_28;
  
  if (in_stack_00000000 == (byte *)0x0) {
    pbVar8 = (byte *)FUN_0ca4ef74(3,0x2cc14f70);
    return pbVar8;
  }
  uVar22 = 0x2cc14c78;
  pbVar8 = in_stack_00000000;
  FUN_0c3cf030(1,0x2cc14d34,0x2cc14f50,0x155,0x2cc14c78,in_stack_00000000);
  iVar4 = FUN_0c3a09f4(param_1);
  if (iVar4 == 0) {
    uVar22 = 0x2cc15000;
    pbVar8 = (byte *)0x2cc14f98;
    FUN_0c3cee8c(3,0x2cc0a8e4,0x2cc14f50,0x157,0x2cc15000,0x2cc14f98,0x2cd054b0,0x2cc14478);
  }
  pbVar15 = *(byte **)(in_stack_00000000 + 4);
  pbVar5 = pbRam200d5af4;
  if (((pbVar15 == (byte *)0x0) || (*pbVar15 == 0)) ||
     (iVar10 = FUN_0c3c1c34(0x200d5aec,4,pbVar15), pbVar5 = pbVar15, iVar10 != 0)) {
    pbVar15 = pbVar8;
    pbVar14 = *(byte **)in_stack_00000000;
    pbVar8 = pbVar14;
    if (((pbVar14 == (byte *)0x0) || (pbVar8 = (byte *)(uint)*pbVar14, pbVar8 == (byte *)0x0)) ||
       ((pbVar8 = *(byte **)(in_stack_00000000 + 8), pbVar8 == (byte *)0x0 ||
        (pbVar8 = (byte *)(uint)*pbVar8, pbVar8 == (byte *)0x0)))) {
      uVar9 = 0xca;
      iVar4 = 0x2cc14f1c;
      goto LAB_0c3d01d4;
    }
    uVar9 = func_0x0c5975d8(pbVar14);
    uVar12 = *(undefined4 *)(in_stack_00000000 + 8);
    uVar22 = func_0x0c5975d8(uVar12);
    pbVar8 = (byte *)FUN_0c3c1538(pbVar5,pbVar14,uVar9,uVar12,uVar22);
    if (pbVar8 == (byte *)0x0) {
      uVar9 = 200;
      iVar4 = iRam201034ac;
      if (iRam201034ac == 0) {
        iVar4 = 0x2cc14f40;
      }
      goto LAB_0c3d01d4;
    }
    uVar22 = 0x2cc14c78;
    pbVar15 = pbVar8;
    FUN_0c3cf030(1,0x2cc15040,0x2cc14f50,0x173,0x2cc14c78,pbVar8);
    if (*(int *)(in_stack_00000000 + 0xc) == 0) {
      uVar9 = 0;
      iVar4 = 0x2ccef414;
      goto LAB_0c3d01d4;
    }
    FUN_0c3a0150(&uStack_38,iVar4,pbVar8);
    uVar9 = uStack_34;
    uVar22 = uStack_38;
    FUN_0c3a0218(&uStack_30,iVar4);
    FUN_0c3a0240(iVar4,extraout_r1,uStack_30,uStack_2c,0x2cbef4a4,pbVar15,uVar22,uVar9);
    uVar21 = FUN_0c3a0bd0(param_1,*(undefined4 *)(in_stack_00000000 + 0xc),&uStack_30);
    uVar22 = (undefined4)((ulonglong)uVar21 >> 0x20);
    if ((int)uVar21 == 0) {
      FUN_0c3cee8c(3,0x2cc11118,0x2cc14f50,0x17c);
      uVar22 = extraout_r1_00;
    }
    FUN_0c3a0250(iVar4,uVar22,uStack_30,uStack_2c);
    if ((*(int *)(in_stack_00000000 + 0x14) != 0) && (iVar4 = FUN_0c3a0bd0(param_1), iVar4 == 0))
    goto LAB_0c3d0284;
    FUN_0c3a0c34(param_1,*(undefined4 *)(in_stack_00000000 + 0xc));
    FUN_0c3a0c34(param_1,*(undefined4 *)(in_stack_00000000 + 0x10));
    FUN_0c3a0c34(param_1,*(undefined4 *)(in_stack_00000000 + 0x14));
  }
  else {
    uVar22 = 0x2cc14c78;
    FUN_0c3cee8c(3,0x2cc14e08,0x2cc14f50,0x163,0x2cc14c78,pbVar15);
    uVar9 = 0xca;
    iVar4 = 0x2cc14348;
    pbVar8 = (byte *)0x0;
LAB_0c3d01d4:
    if ((*(int *)(in_stack_00000000 + 0x10) != 0) &&
       (iVar4 = FUN_0c3a0bd0(param_1,*(int *)(in_stack_00000000 + 0x10),iVar4,uVar9), iVar4 == 0)) {
      FUN_0c3cee8c(3,0x2cc112d8,0x2cc14f50,0x17f,uVar22,pbVar15);
    }
    if ((*(int *)(in_stack_00000000 + 0x14) != 0) && (iVar4 = FUN_0c3a0bd0(param_1), iVar4 == 0)) {
LAB_0c3d0284:
      FUN_0c3cee8c(3,0x2cc123a8,0x2cc14f50,0x183);
    }
    FUN_0c3a0c34(param_1,*(undefined4 *)(in_stack_00000000 + 0xc));
    FUN_0c3a0c34(param_1,*(undefined4 *)(in_stack_00000000 + 0x10));
    pbVar5 = (byte *)FUN_0c3a0c34(param_1,*(undefined4 *)(in_stack_00000000 + 0x14));
    if (pbVar8 == (byte *)0x0) {
      return pbVar5;
    }
  }
  if (pbVar8 == (byte *)0x0) {
    return pbVar8;
  }
  pbVar5 = pbVar8 + 0xfffffffc;
  iVar4 = unaff_r5;
  do {
    pbVar14 = *(byte **)pbVar5;
    ExclusiveAccess(pbVar5);
    pbVar15 = *(byte **)pbVar5;
    if (pbVar15 == pbVar14) {
      bVar2 = (bool)hasExclusiveAccess(pbVar5);
      iVar4 = 1;
      if (bVar2) {
        iVar4 = 0;
        *(byte **)pbVar5 = pbVar14 + -1;
      }
    }
  } while (pbVar15 != pbVar14 || iVar4 != 0);
  if (pbVar14 + -1 != (byte *)0x0) {
    return pbVar15;
  }
  bVar1 = pbVar8[0xfffffff8];
  pbVar5 = pbVar8 + 0xfffffff8;
  uVar22 = unaff_r4;
  if (bVar1 != 1) {
    if (bVar1 != 0) {
      if (bVar1 != 2) {
        pbVar8 = (byte *)FUN_0ca4ef74(3,0x2cc0ae74);
        return pbVar8;
      }
      FUN_0c3a8cac(pbVar8);
    }
    goto FUN_0ca56d98;
  }
  puVar13 = *(undefined1 **)(pbVar8 + 0xfffffff4);
  pbVar5 = pbVar8 + 0xfffffff4;
  if (((uint)puVar13 & 3) != 0) {
    if (puVar13 == (undefined1 *)0x42) {
      (**(code **)(*(int *)pbVar8 + 0xc))(pbVar8);
      FUN_0c3a067c(pbVar8);
      goto FUN_0ca56d98;
    }
    goto code_r0x0c3a071c;
  }
  switch(*puVar13) {
  case 6:
    unaff_r9 = FUN_0c39fb98(*(undefined4 *)(puVar13 + 8));
    if (0 < unaff_r9) {
      unaff_r8 = 0;
      do {
        iVar4 = *(int *)(puVar13 + 8) + unaff_r8 * 0x10;
        pbVar15 = *(byte **)(iVar4 + 4);
        uVar6 = (uint)pbVar15 & 3;
        if (uVar6 == 0) {
          uVar6 = (uint)*pbVar15;
          if (uVar6 == 9) {
            pbVar15 = *(byte **)(pbVar15 + 8);
            uVar6 = (uint)pbVar15 & 3;
            if (uVar6 != 0) goto code_r0x0c3a07f4;
            uVar6 = (uint)*pbVar15;
            if (uVar6 == 9) {
              uVar6 = (uint)*(byte **)(pbVar15 + 8) & 3;
              if (uVar6 != 0) goto code_r0x0c3a07f4;
              uVar6 = (uint)**(byte **)(pbVar15 + 8);
            }
          }
          uVar6 = uVar6 & 3;
        }
code_r0x0c3a07f4:
        if (uVar6 == 2) {
code_r0x0c3a081e:
          FUN_0c3a067c(*(undefined4 *)(pbVar8 + *(int *)(iVar4 + 8)));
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
    pbVar15 = *(byte **)(puVar13 + 8);
    uVar6 = (uint)pbVar15 & 3;
    if (uVar6 == 0) {
      uVar6 = (uint)*pbVar15;
      if (uVar6 == 9) {
        uVar6 = (uint)*(byte **)(pbVar15 + 8) & 3;
        if (uVar6 != 0) goto code_r0x0c3a0762;
        uVar6 = (uint)**(byte **)(pbVar15 + 8);
      }
      uVar6 = uVar6 & 3;
    }
code_r0x0c3a0762:
    iVar4 = *(int *)(pbVar8 + 8);
    if ((uVar6 == 2) && (iVar10 = *(int *)pbVar8, 0 < iVar10)) {
      iVar11 = 0;
      do {
        while (iVar4 + iVar11 * 4 != 0) {
          FUN_0c3a067c(*(undefined4 *)(iVar4 + iVar11 * 4));
          iVar10 = *(int *)pbVar8;
          iVar11 = iVar11 + 1;
          iVar4 = *(int *)(pbVar8 + 8);
          if (iVar10 <= iVar11) goto code_r0x0c3a0768;
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < iVar10);
    }
code_r0x0c3a0768:
    if (iVar4 != 0) {
      FUN_0ca57f88();
      goto FUN_0ca56d98;
    }
    break;
  case 0x1e:
    FUN_0c3a0318(3,0x2cc0adec,0x2cc0ad18,0x202);
    iVar4 = 0;
    FUN_0ca3dfe4(0x2cc0ae10,0x203);
    goto code_r0x0c3a081e;
  }
code_r0x0c3a071c:
FUN_0ca56d98:
  pbVar8 = pbRam20133f48;
  cVar20 = SCARRY4((int)&stack0xffffffe0,4);
  cVar19 = (int)&stack0xffffffe4 < 0;
  pbVar15 = (byte *)0x20133f48;
  if (pbVar5 == (byte *)0x0) {
    return pbRam20133f48;
  }
  ppbVar18 = (byte **)&stack0xfffffff0;
  iVar4 = FUN_0ca57a5c();
  if (iVar4 == 0) {
    uVar22 = 0xca56dc5;
    uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar4 = (int)((ulonglong)uVar21 >> 0x20);
    pbVar14 = (byte *)uVar21;
    if (cVar19 != cVar20) goto code_r0x0ca56e66;
    ppbVar17 = &pbStack_28;
    pbVar16 = (byte *)(*(uint *)(pbVar14 + 4) & 0xfffffffc);
    pbStack_28 = pbVar15;
    if ((*(uint *)(pbVar14 + 4) & 1) == 0) {
      if ((byte *)0xf < pbVar16) {
        pbVar5 = *(byte **)(pbVar14 + 0xc);
        pbVar8 = *(byte **)(pbVar5 + 8);
        if (pbVar8 != pbVar14) goto LAB_0ca56e2e;
        pbVar5 = *(byte **)(pbVar5 + 4);
        if (pbVar16 < (byte *)((uint)pbVar5 & 0xfffffffc)) goto LAB_0ca56e36;
        pbVar5 = *(byte **)(pbVar8 + 8);
        if (pbVar5 != (byte *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar4 = (int)((ulonglong)uVar21 >> 0x20);
        *(byte **)(iVar4 + 0x14) = pbVar16 + *(int *)(iVar4 + 0x14);
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        pbVar8 = *(byte **)((int)uVar21 + 4);
        if (*(byte **)(iVar4 + 0xc) < pbVar8) {
          *(byte **)(iVar4 + 0xc) = pbVar16;
        }
        return pbVar8;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((byte *)0x7 < pbVar16) {
      pbVar8 = (byte *)(*(int *)(iVar4 + 8) + 1);
      *(byte **)(iVar4 + 8) = pbVar8;
      *(byte **)(iVar4 + 0x10) = pbVar16 + *(int *)(iVar4 + 0x10);
      return pbVar8;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(byte **)(pbVar5 + 0xc);
      cVar19 = SBORROW4((int)unaff_r6,(int)pbVar8);
      if (unaff_r6 == pbVar8) {
        if (*(uint *)(pbVar5 + 4) < 4) goto LAB_0ca56e04;
        pbVar5 = (byte *)(*(uint *)(pbVar5 + 4) & 0xfffffffc);
        cVar19 = SBORROW4((int)pbVar5,(int)pbVar16);
        if (pbVar16 <= pbVar5) goto LAB_0ca56e04;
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
      iVar4 = (int)((ulonglong)uVar21 >> 0x20);
      pbVar15 = (byte *)uVar21;
      *(undefined4 *)((int)ppbVar18 + -4) = uVar22;
      *(byte ***)((int)ppbVar18 + -8) = ppbVar18;
      *(byte **)((int)ppbVar18 + -0xc) = unaff_r6;
      *(byte **)((int)ppbVar18 + -0x10) = pbVar8;
      *(byte **)((int)ppbVar18 + -0x14) = pbVar5;
      pbVar5 = (byte *)0x0;
      ppbVar17 = (byte **)((int)ppbVar18 + -0x50);
      *(undefined4 *)((int)ppbVar18 + -0x4c) = 0;
      *(undefined4 *)((int)ppbVar18 + -0x48) = 0;
      *(undefined4 *)((int)ppbVar18 + -0x44) = 0;
      *(undefined4 *)((int)ppbVar18 + -0x40) = 0;
      *(undefined4 *)((int)ppbVar18 + -0x3c) = 0;
      *(undefined4 *)((int)ppbVar18 + -0x38) = 0;
      *(undefined4 *)((int)ppbVar18 + -0x50) = 0;
      FUN_0ca56f38(iVar4);
      FUN_0ca572b0(iVar4,0xca56dc9,(undefined1 *)((int)ppbVar18 + -0x50));
      iVar10 = *(int *)(iVar4 + 0x14);
      *(int *)((int)ppbVar18 + -0x40) = *(int *)((int)ppbVar18 + -0x40) + 0x170;
      iVar11 = *(int *)(iVar4 + 0x18);
      uVar22 = *(undefined4 *)(iVar4 + 0x164);
      *(int *)((int)ppbVar18 + -0x50) = iVar10 + 0x170;
      *(int *)((int)ppbVar18 + -0x38) = iVar11 + 0x170;
      FUN_0ca56148((undefined1 *)((int)ppbVar18 + -0x34),uVar22);
      pbVar16 = (byte *)(*(int *)((int)ppbVar18 + -0x40) + *(int *)((int)ppbVar18 + -0x3c));
      cVar19 = SBORROW4((int)pbVar16,(int)*(byte **)((int)ppbVar18 + -0x50));
      *(int *)((int)ppbVar18 + -0x40) =
           *(int *)((int)ppbVar18 + -0x40) - *(int *)((int)ppbVar18 + -0x20);
      *(int *)((int)ppbVar18 + -0x3c) =
           *(int *)((int)ppbVar18 + -0x20) + *(int *)((int)ppbVar18 + -0x3c);
      if (pbVar16 == *(byte **)((int)ppbVar18 + -0x50)) {
        uVar22 = *(undefined4 *)((int)ppbVar18 + -0x4c);
        uVar9 = *(undefined4 *)((int)ppbVar18 + -0x48);
        uVar12 = *(undefined4 *)((int)ppbVar18 + -0x44);
        *(undefined4 *)pbVar15 = *(undefined4 *)((int)ppbVar18 + -0x50);
        *(undefined4 *)(pbVar15 + 4) = uVar22;
        *(undefined4 *)(pbVar15 + 8) = uVar9;
        *(undefined4 *)(pbVar15 + 0xc) = uVar12;
        uVar22 = *(undefined4 *)((int)ppbVar18 + -0x3c);
        uVar9 = *(undefined4 *)((int)ppbVar18 + -0x38);
        *(undefined4 *)(pbVar15 + 0x10) = *(undefined4 *)((int)ppbVar18 + -0x40);
        *(undefined4 *)(pbVar15 + 0x14) = uVar22;
        *(undefined4 *)(pbVar15 + 0x18) = uVar9;
        return pbVar15;
      }
      uVar9 = 0xca56ef3;
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      pbVar8 = (byte *)0x0;
      if (cVar19 == '\0') {
        *(undefined4 *)((int)ppbVar18 + -0x54) = uVar9;
        *(undefined1 **)((int)ppbVar18 + -0x58) = (undefined1 *)((int)ppbVar18 + -0x50);
        *(undefined4 *)((int)ppbVar18 + -0x5c) = 0;
        FUN_0ca5553c(uVar22,(undefined1 *)((int)ppbVar18 + -0x7c));
        *(undefined4 *)((int)ppbVar18 + -0x88) = *(undefined4 *)((int)ppbVar18 + -0x6c);
        *(undefined4 *)((int)ppbVar18 + -0x8c) = *(undefined4 *)((int)ppbVar18 + -0x78);
        *(undefined4 *)((int)ppbVar18 + -0x90) = *(undefined4 *)((int)ppbVar18 + -0x74);
        *(undefined4 *)((int)ppbVar18 + -0x94) = *(undefined4 *)((int)ppbVar18 + -0x7c);
        *(undefined4 *)((int)ppbVar18 + -0x98) = *(undefined4 *)((int)ppbVar18 + -0x70);
        pbVar8 = (byte *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return pbVar8;
      }
    } while( true );
  }
  if ((*(int *)(pbVar8 + 0x164) == 0) || (pbVar14 = (byte *)FUN_0ca55ee0(), (int)pbVar14 < 0)) {
    iVar4 = FUN_0ca42594(pbVar8);
    if (iVar4 < 0) {
      pbVar5 = (byte *)0x0;
      pbVar14 = (byte *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(pbVar8,pbVar5);
      uVar6 = *(uint *)(pbVar5 + 0xfffffffc);
      unaff_r6 = (byte *)(uVar6 & 1);
      if (unaff_r6 == (byte *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        pbVar15 = (byte *)0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,pbVar5,uStack_38,uStack_34,uStack_30,uStack_2c,
                     pbStack_28,uVar22,unaff_r5,unaff_r4);
        iVar4 = FUN_0ca42720(pbVar8);
        if (iVar4 < 0) goto LAB_0ca56cc4;
        pbVar8 = (byte *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return pbVar8;
      }
      *(uint *)(pbVar5 + 0xfffffffc) = uVar6 & 0xfffffffe;
      pbVar7 = (byte *)(uVar6 & 0xfffffffc);
      pbVar14 = pbVar5 + 0xfffffff8;
      *(int *)(pbVar8 + 0x1c) = *(int *)(pbVar8 + 0x1c) - (int)pbVar7;
      pbVar16 = pbVar14 + (int)pbVar7;
      pbVar15 = *(byte **)(pbVar16 + 4);
      if ((int)pbVar15 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (byte *)((int)pbVar15 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *(byte **)pbVar16 = pbVar7;
        *(uint *)(pbVar16 + 4) = (uint)pbVar15 | 2;
      }
      else {
        pbVar15 = (byte *)((uint)pbVar15 & 0xfffffffc);
        unaff_r6 = pbVar16 + (int)pbVar15;
        if (-1 < *(int *)(unaff_r6 + 4) << 0x1e) goto LAB_0ca56cd8;
        if (*(byte **)(pbVar16 + (int)pbVar15) != pbVar15) goto LAB_0ca56cd8;
        iVar4 = *(int *)(pbVar16 + 0xc);
        if (iVar4 == 0) goto LAB_0ca56d04;
        iVar10 = *(int *)(pbVar16 + 8);
        *(int *)(iVar4 + 8) = iVar10;
        if (iVar10 != 0) {
          *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(pbVar16 + 0xc);
        }
        pbVar7 = pbVar7 + (int)pbVar15;
        *(uint *)(pbVar5 + 0xfffffffc) = *(uint *)(pbVar5 + 0xfffffffc) & 3 | (uint)pbVar7;
        *(byte **)unaff_r6 = pbVar7;
        pbVar16 = unaff_r6;
      }
      if (*(int *)(pbVar5 + 0xfffffffc) << 0x1e < 0) {
        pbVar14 = pbVar14 + -*(uint *)(pbVar5 + 0xfffffff8);
        pbVar15 = *(byte **)(pbVar14 + 4);
        unaff_r6 = (byte *)((int)pbVar15 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(pbVar5 + 0xfffffff8) != ((uint)pbVar15 & 0xfffffffc)) goto LAB_0ca56ce2;
        iVar4 = *(int *)(pbVar14 + 0xc);
        if (iVar4 == 0) goto LAB_0ca56d0c;
        iVar10 = *(int *)(pbVar14 + 8);
        *(int *)(iVar4 + 8) = iVar10;
        if (iVar10 != 0) {
          *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(pbVar14 + 0xc);
        }
        *(uint *)(pbVar14 + 4) =
             *(uint *)(pbVar14 + 4) & 3 | (uint)(pbVar7 + ((uint)pbVar15 & 0xfffffffc));
        *(byte **)pbVar16 = pbVar7 + ((uint)pbVar15 & 0xfffffffc);
      }
      pbVar5 = *(byte **)(pbVar14 + 4);
      pbVar16 = (byte *)((uint)pbVar5 & 0xfffffffc);
      pbVar15 = pbVar5;
      if (pbVar16 < (byte *)0x10) goto LAB_0ca56cec;
      pbVar15 = (byte *)((int)pbVar5 << 0x1f);
      if ((int)pbVar15 < 0) goto LAB_0ca56cf8;
      if (pbVar16 < (byte *)0x400000) {
        iVar10 = (0x1f - LZCOUNT((uint)pbVar5 >> 4)) * 0x10;
        iVar4 = iVar10 + 0x2c;
      }
      else {
        iVar4 = 0x14c;
        iVar10 = 0x120;
      }
      pbVar15 = pbVar8 + iVar10;
      uVar21 = CONCAT44(pbVar8 + iVar4,pbVar14);
      pbVar7 = pbVar8 + iVar4;
      pbVar3 = *(byte **)(pbVar15 + 0x34);
      if (*(byte **)(pbVar15 + 0x34) == (byte *)0x0) {
        iVar4 = 0;
        goto LAB_0ca56d14;
      }
      do {
        pbVar5 = pbVar3;
        pbVar15 = *(byte **)(pbVar5 + 4);
        if ((pbVar15 == (byte *)0x0) ||
           (pbVar15 = (byte *)((uint)pbVar15 & 0xfffffffc), pbVar16 <= pbVar15)) {
          *(byte **)(pbVar7 + 8) = pbVar14;
          *(byte **)(pbVar14 + 8) = pbVar5;
          *(byte **)(pbVar14 + 0xc) = pbVar7;
          *(byte **)(pbVar5 + 0xc) = pbVar14;
          goto LAB_0ca56be2;
        }
        pbVar15 = *(byte **)(pbVar5 + 8);
        pbVar7 = pbVar5;
        pbVar3 = pbVar15;
      } while (pbVar15 != (byte *)0x0);
    }
    *(byte **)(pbVar5 + 8) = pbVar14;
    *(byte **)(pbVar14 + 8) = pbVar15;
    *(byte **)(pbVar14 + 0xc) = pbVar5;
LAB_0ca56be2:
    while (pbVar14 = (byte *)FUN_0ca42720(pbVar8), (int)pbVar14 < 0) {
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
      uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar10 = (int)uVar21;
      *(int *)(pbVar15 + 0x34) = iVar10;
      *(int *)(iVar10 + 8) = iVar4;
      *(int *)(iVar10 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
    }
  }
  return pbVar14;
}


