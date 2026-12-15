// FUN_0c1e11ac @ 0xc1e11ac  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c1e11ac(uint *param_1,undefined1 *param_2,int param_3,int *param_4,ushort *param_5)

{
  ushort *puVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *puVar5;
  ushort *puVar6;
  uint *puVar7;
  ushort *extraout_r1;
  uint uVar8;
  undefined1 uVar9;
  ushort *puVar10;
  uint uVar11;
  ushort *puVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  ushort *puVar17;
  ushort *puVar18;
  uint *unaff_r6;
  int *unaff_r10;
  ushort **ppuVar19;
  ushort **ppuVar20;
  uint uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  char cVar24;
  char cVar25;
  undefined8 uVar26;
  ushort *in_stack_00000070;
  ushort *in_stack_00000074;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  ushort *puStack_28;
  ushort *puStack_24;
  undefined4 uStack_20;
  uint *puStack_1c;
  ushort *puVar27;
  
  puVar2 = (ushort *)FUN_0ca57fd4(0x100);
  if (puVar2 == (ushort *)0x0) {
    FUN_0ca3dfe4(0x2cbce138,0xeb);
    if (param_2 != (undefined1 *)0xd7) {
      do {
        param_4 = (int *)*param_4;
        puVar2 = (ushort *)((int)puVar2 + 1);
      } while (param_4 != unaff_r10);
    }
    puStack_24 = (ushort *)0x2cd78af8;
    puStack_28 = (ushort *)0x2cbcd8d8;
    uStack_20 = (uint *)extraout_r1;
    puStack_1c = (uint *)puVar2;
    puVar7 = (uint *)FUN_0ca4ef40(6,0,0x2cbce274,0x2cbcb8a4);
    if (extraout_r1 != (ushort *)0x0) {
      puVar17 = (ushort *)0x0;
      puVar2 = extraout_r1;
LAB_0c1e1550:
      do {
        puVar6 = *(ushort **)(param_2 + 4);
        uVar8 = (uint)*puVar6;
        if ((byte)param_2[2] < 0xd) {
          puVar18 = (ushort *)(uint)*(byte *)((byte)param_2[2] + 0x2cd78aac);
          if ((puVar18 < (ushort *)0x2) || (puVar18 == (ushort *)0x6)) goto LAB_0c1e14e2;
          puVar27 = (ushort *)&stack0xfffffff8;
          puVar7 = (uint *)0x5;
          puVar10 = *(ushort **)(param_2 + 0x10);
          puVar12 = (ushort *)0x5;
          if (*(short *)(param_2 + 0xc) != 6) goto LAB_0c1e14f8;
LAB_0c1e157c:
          iVar3 = FUN_0c2804f8(0,&param_5);
          puVar27 = in_stack_00000074;
          puVar1 = in_stack_00000070;
          if (iVar3 < 0) {
            puVar4 = (undefined4 *)FUN_0ca40254();
            puVar6 = (ushort *)*puVar4;
            puVar4 = (undefined4 *)FUN_0ca40254();
            puStack_1c = (uint *)FUN_0ca4e8c0(*puVar4);
            puStack_24 = (ushort *)0x2cd78af8;
            puStack_28 = (ushort *)0x2cbcd8d8;
            uStack_20 = (uint *)puVar6;
            puVar7 = (uint *)FUN_0ca4ef40(3,0,0x2cbce294,0x2cbcb8a4);
          }
          else {
            puStack_24 = (ushort *)0x2cd78af8;
            puStack_28 = (ushort *)0x2cbcd8d8;
            param_5 = puVar6 + 1;
            uStack_20 = (uint *)puVar18;
            FUN_0ca4ef40(6,0,0x2cbce2c8,0x2cbcb8a4);
            puVar7 = (uint *)puVar12;
            puVar2 = puVar27;
            puVar10 = in_stack_00000070;
            puVar27 = puVar12;
            if (puVar1 != (ushort *)0x0) goto LAB_0c1e15c6;
LAB_0c1e1522:
            if (*(short *)(param_2 + 0xc) == 6) {
              uStack_20 = *(uint **)(param_2 + 0x10);
              puStack_24 = (ushort *)0x2cd78af8;
              puStack_28 = (ushort *)0x2cbcd8d8;
              FUN_0ca4ef40(6,0,0x2cbce378,0x2cbcb8a4);
            }
            uVar22 = FUN_0c1daefc();
            puStack_28 = puVar27;
            puStack_24 = (ushort *)puVar7;
            uStack_20 = (uint *)puVar10;
            puVar7 = (uint *)FUN_0caada64(uVar22,puVar18,puVar6 + 1,uVar8);
          }
        }
        else {
          puVar18 = (ushort *)0x0;
LAB_0c1e14e2:
          puVar12 = *(ushort **)(param_2 + 8);
          if (puVar12 == (ushort *)0x0) {
            puVar7 = (uint *)0x0;
            puVar27 = (ushort *)0x0;
          }
          else {
            puVar27 = puVar12 + 1;
            puVar7 = (uint *)(uint)*puVar12;
          }
          puVar10 = *(ushort **)(param_2 + 0x10);
          puVar12 = (ushort *)puVar7;
          if (*(short *)(param_2 + 0xc) == 6) goto LAB_0c1e157c;
LAB_0c1e14f8:
          puStack_1c = (uint *)(uint)*puVar10;
          puStack_24 = (ushort *)0x2cd78af8;
          puStack_28 = (ushort *)0x2cbcd8d8;
          uStack_20 = (uint *)puVar18;
          FUN_0ca4ef40(6,0,0x2cbce314,0x2cbcb8a4);
          puVar10 = (ushort *)(uint)**(ushort **)(param_2 + 0x10);
          puVar2 = (ushort *)puVar7;
          if (uVar8 == 0) goto LAB_0c1e1522;
LAB_0c1e15c6:
          puVar6 = puVar6 + 1;
          for (piVar13 = (int *)*unaff_r10; piVar13 != unaff_r10; piVar13 = (int *)*piVar13) {
            puStack_1c = puVar7;
            if ((((ushort *)(uint)*(byte *)(piVar13 + 2) == puVar18) && (piVar13[4] == uVar8)) &&
               (iVar3 = FUN_0ca4ed90(piVar13[3],puVar6,uVar8), iVar3 == 0)) {
              puStack_24 = (ushort *)0x2cd78af8;
              puStack_28 = (ushort *)0x2cbcd8d8;
              puVar7 = (uint *)FUN_0ca4ef40(4,0,0x2cbce39c,0x2cbcb8a4);
              puVar17 = (ushort *)((int)puVar17 + 1);
              param_2 = param_2 + 0x14;
              if (puVar2 == puVar17) {
                return puVar7;
              }
              goto LAB_0c1e1550;
            }
            puVar7 = puStack_1c;
          }
          if (*(short *)(param_2 + 0xc) == 6) {
            puStack_28 = (ushort *)0x0;
            puStack_24 = (ushort *)0x0;
            piVar13 = (int *)FUN_0c1e105c(puVar18,puVar6,uVar8);
          }
          else {
            puStack_28 = *(ushort **)(param_2 + 0x10) + 1;
            puStack_24 = (ushort *)(uint)**(ushort **)(param_2 + 0x10);
            piVar13 = (int *)FUN_0c1e105c(puVar18,puVar6,uVar8,0);
          }
          *(undefined1 *)(piVar13 + 9) = *param_2;
          *(undefined1 *)((int)piVar13 + 0x25) = param_2[1];
          uVar22 = FUN_0c1daefc();
          puStack_1c = (uint *)&UNK_0c1e1235;
          puStack_28 = puVar27;
          puStack_24 = (ushort *)puVar7;
          uStack_20 = (uint *)puVar10;
          puVar7 = (uint *)FUN_0caad984(uVar22,(char)piVar13[2],piVar13[3],piVar13[4]);
          if (puVar7 != (uint *)0x0) {
            puVar6 = (ushort *)(uint)*(byte *)(piVar13 + 2);
            puVar18 = (ushort *)piVar13[5];
            if (puVar7 != (uint *)0xfffffffe) {
              puStack_28 = (ushort *)0x2cbcd8d8;
              puStack_24 = (ushort *)0x2cd78abc;
              uStack_20 = puVar7;
              FUN_0ca4ef40(3,0,0x2cbce350,0x2cbcb8a4);
              FUN_0c1e11ac(puVar18,puVar6,puVar7);
              FUN_0c1e111c(puVar18,puVar6,0,1);
              puVar6 = (ushort *)(uint)*(byte *)(piVar13 + 2);
              puVar18 = (ushort *)piVar13[5];
            }
            puStack_28 = (ushort *)0x2cbcd8d8;
            puStack_24 = (ushort *)0x2cd78b50;
            uStack_20 = (uint *)puVar6;
            puStack_1c = (uint *)puVar18;
            FUN_0ca4ef40(6,0,0x2cbce24c,0x2cbcb8a4);
            piVar14 = (int *)piVar13[1];
            *(int **)(*piVar13 + 4) = piVar14;
            *piVar14 = *piVar13;
            FUN_0ca57f88(piVar13[3]);
            FUN_0ca57f88(piVar13[5]);
            FUN_0ca57f88(piVar13[6]);
            FUN_0ca57f88(piVar13[0xb2]);
            puVar7 = (uint *)FUN_0ca57f88(piVar13);
          }
        }
        puVar17 = (ushort *)((int)puVar17 + 1);
        param_2 = param_2 + 0x14;
      } while (puVar2 != puVar17);
    }
    return puVar7;
  }
  if (((uint)(param_2 + -1) & 0xff) < 0xc) {
    uVar9 = *(undefined1 *)(((uint)(param_2 + -1) & 0xff) + 0x2cd78aa0);
  }
  else {
    uVar9 = 1;
  }
  if (param_3 != 0) {
    param_3 = 1;
  }
  puStack_24 = (ushort *)0x100;
  uStack_20._0_2_ = CONCAT11((char)param_3,uVar9);
  puStack_28 = puVar2;
  puStack_1c = param_1;
  iVar3 = FUN_0c913260(0xd,0xf,&uStack_20,8);
  if (iVar3 != 0) {
    FUN_0c1dcc38(0xb,puVar2,iVar3);
  }
  puVar7 = puRam20133f48;
  cVar25 = SCARRY4((int)&uStack_20,8);
  cVar24 = (int)&stack0xffffffe8 < 0;
  puVar17 = (ushort *)0x20133f48;
  if (puVar2 == (ushort *)0x0) {
    return puRam20133f48;
  }
  ppuVar20 = (ushort **)&stack0xfffffff0;
  iVar3 = FUN_0ca57a5c();
  if (iVar3 == 0) {
    uVar22 = 0xca56dc5;
    uVar26 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar3 = (int)((ulonglong)uVar26 >> 0x20);
    puVar5 = (uint *)uVar26;
    if (cVar24 != cVar25) goto code_r0x0ca56e66;
    uStack_20 = puVar7;
    ppuVar19 = &puStack_28;
    puVar6 = (ushort *)(puVar5[1] & 0xfffffffc);
    puStack_28 = puVar17;
    puStack_24 = puVar2;
    puStack_1c = unaff_r6;
    if ((puVar5[1] & 1) == 0) {
      if ((ushort *)0xf < puVar6) {
        puVar2 = (ushort *)puVar5[3];
        puVar7 = *(uint **)(puVar2 + 4);
        if (puVar7 != puVar5) goto LAB_0ca56e2e;
        puVar2 = *(ushort **)(puVar2 + 2);
        if (puVar6 < (ushort *)((uint)puVar2 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar2 = (ushort *)puVar7[2];
        if (puVar2 != (ushort *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar3 = (int)((ulonglong)uVar26 >> 0x20);
        *(undefined **)(iVar3 + 0x14) = (undefined *)(*(int *)(iVar3 + 0x14) + (int)puVar6);
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        puVar7 = *(uint **)((int)uVar26 + 4);
        if (*(uint **)(iVar3 + 0xc) < puVar7) {
          *(ushort **)(iVar3 + 0xc) = puVar6;
        }
        return puVar7;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((ushort *)0x7 < puVar6) {
      puVar7 = (uint *)(*(int *)(iVar3 + 8) + 1);
      *(uint **)(iVar3 + 8) = puVar7;
      *(undefined **)(iVar3 + 0x10) = (undefined *)(*(int *)(iVar3 + 0x10) + (int)puVar6);
      return puVar7;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar26 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(puVar2 + 6);
      cVar24 = SBORROW4((int)unaff_r6,(int)puVar7);
      if (unaff_r6 == puVar7) {
        if (*(uint *)(puVar2 + 2) < 4) goto LAB_0ca56e04;
        puVar2 = (ushort *)(*(uint *)(puVar2 + 2) & 0xfffffffc);
        cVar24 = SBORROW4((int)puVar2,(int)puVar6);
        if (puVar6 <= puVar2) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar25 = '\0';
      uVar22 = 0xca56e63;
      uVar26 = FUN_0ca3dfe4(0x2ccfdb94);
      ppuVar20 = ppuVar19;
      if (cVar25 != cVar24) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar3 = (int)((ulonglong)uVar26 >> 0x20);
      puVar5 = (uint *)uVar26;
      *(undefined4 *)((int)ppuVar20 + -4) = uVar22;
      *(ushort ***)((int)ppuVar20 + -8) = ppuVar20;
      *(uint **)((int)ppuVar20 + -0xc) = unaff_r6;
      *(uint **)((int)ppuVar20 + -0x10) = puVar7;
      *(ushort **)((int)ppuVar20 + -0x14) = puVar2;
      ppuVar19 = (ushort **)((int)ppuVar20 + -0x50);
      *(undefined4 *)((int)ppuVar20 + -0x4c) = 0;
      *(undefined4 *)((int)ppuVar20 + -0x48) = 0;
      *(undefined4 *)((int)ppuVar20 + -0x44) = 0;
      *(undefined4 *)((int)ppuVar20 + -0x40) = 0;
      *(undefined4 *)((int)ppuVar20 + -0x3c) = 0;
      *(undefined4 *)((int)ppuVar20 + -0x38) = 0;
      *(undefined4 *)((int)ppuVar20 + -0x50) = 0;
      FUN_0ca56f38(iVar3);
      FUN_0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)ppuVar20 + -0x50));
      iVar15 = *(int *)(iVar3 + 0x14);
      *(int *)((int)ppuVar20 + -0x40) = *(int *)((int)ppuVar20 + -0x40) + 0x170;
      iVar16 = *(int *)(iVar3 + 0x18);
      uVar22 = *(undefined4 *)(iVar3 + 0x164);
      *(int *)((int)ppuVar20 + -0x50) = iVar15 + 0x170;
      *(int *)((int)ppuVar20 + -0x38) = iVar16 + 0x170;
      FUN_0ca56148((undefined1 *)((int)ppuVar20 + -0x34),uVar22);
      puVar6 = (ushort *)(*(int *)((int)ppuVar20 + -0x40) + *(int *)((int)ppuVar20 + -0x3c));
      cVar24 = SBORROW4((int)puVar6,(int)*(ushort **)((int)ppuVar20 + -0x50));
      *(int *)((int)ppuVar20 + -0x40) =
           *(int *)((int)ppuVar20 + -0x40) - *(int *)((int)ppuVar20 + -0x20);
      *(int *)((int)ppuVar20 + -0x3c) =
           *(int *)((int)ppuVar20 + -0x20) + *(int *)((int)ppuVar20 + -0x3c);
      if (puVar6 == *(ushort **)((int)ppuVar20 + -0x50)) {
        uVar8 = *(uint *)((int)ppuVar20 + -0x4c);
        uVar11 = *(uint *)((int)ppuVar20 + -0x48);
        uVar21 = *(uint *)((int)ppuVar20 + -0x44);
        *puVar5 = *(uint *)((int)ppuVar20 + -0x50);
        puVar5[1] = uVar8;
        puVar5[2] = uVar11;
        puVar5[3] = uVar21;
        uVar8 = *(uint *)((int)ppuVar20 + -0x3c);
        uVar11 = *(uint *)((int)ppuVar20 + -0x38);
        puVar5[4] = *(uint *)((int)ppuVar20 + -0x40);
        puVar5[5] = uVar8;
        puVar5[6] = uVar11;
        return puVar5;
      }
      uVar23 = 0xca56ef3;
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar7 = (uint *)0x0;
      puVar2 = (ushort *)0x0;
      if (cVar24 == '\0') {
        *(undefined4 *)((int)ppuVar20 + -0x54) = uVar23;
        *(undefined1 **)((int)ppuVar20 + -0x58) = (undefined1 *)((int)ppuVar20 + -0x50);
        *(undefined4 *)((int)ppuVar20 + -0x5c) = 0;
        FUN_0ca5553c(uVar22,(undefined1 *)((int)ppuVar20 + -0x7c));
        *(undefined4 *)((int)ppuVar20 + -0x88) = *(undefined4 *)((int)ppuVar20 + -0x6c);
        *(undefined4 *)((int)ppuVar20 + -0x8c) = *(undefined4 *)((int)ppuVar20 + -0x78);
        *(undefined4 *)((int)ppuVar20 + -0x90) = *(undefined4 *)((int)ppuVar20 + -0x74);
        *(undefined4 *)((int)ppuVar20 + -0x94) = *(undefined4 *)((int)ppuVar20 + -0x7c);
        *(undefined4 *)((int)ppuVar20 + -0x98) = *(undefined4 *)((int)ppuVar20 + -0x70);
        puVar7 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar7;
      }
    } while( true );
  }
  if ((puVar7[0x59] == 0) || (puVar5 = (uint *)FUN_0ca55ee0(), (int)puVar5 < 0)) {
    iVar3 = FUN_0ca42594(puVar7);
    if (iVar3 < 0) {
      puVar2 = (ushort *)0x0;
      puVar6 = (ushort *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar7,puVar2);
      uVar8 = *(uint *)(puVar2 + -2);
      unaff_r6 = (uint *)(uVar8 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        puVar17 = (ushort *)0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar2,uStack_38,uStack_34,uStack_30,uStack_2c,
                     puStack_28,puStack_24,uStack_20,puStack_1c);
        iVar3 = FUN_0ca42720(puVar7);
        if (iVar3 < 0) goto LAB_0ca56cc4;
        puVar7 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar7;
      }
      *(uint *)(puVar2 + -2) = uVar8 & 0xfffffffe;
      uVar8 = uVar8 & 0xfffffffc;
      puVar6 = puVar2 + -4;
      puVar7[7] = puVar7[7] - uVar8;
      puVar5 = (uint *)((int)puVar6 + uVar8);
      puVar17 = (ushort *)puVar5[1];
      if ((int)puVar17 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)((int)puVar17 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar5 = uVar8;
        puVar5[1] = (uint)puVar17 | 2;
      }
      else {
        puVar17 = (ushort *)((uint)puVar17 & 0xfffffffc);
        unaff_r6 = (uint *)((int)puVar5 + (int)puVar17);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(ushort **)((int)puVar5 + (int)puVar17) != puVar17) goto LAB_0ca56cd8;
        uVar11 = puVar5[3];
        if (uVar11 == 0) goto LAB_0ca56d04;
        uVar21 = puVar5[2];
        *(uint *)(uVar11 + 8) = uVar21;
        if (uVar21 != 0) {
          *(uint *)(uVar21 + 0xc) = puVar5[3];
        }
        uVar8 = uVar8 + (int)puVar17;
        *(uint *)(puVar2 + -2) = *(uint *)(puVar2 + -2) & 3 | uVar8;
        *unaff_r6 = uVar8;
        puVar5 = unaff_r6;
      }
      if (*(int *)(puVar2 + -2) << 0x1e < 0) {
        puVar6 = (ushort *)((int)puVar6 - *(uint *)(puVar2 + -4));
        puVar17 = *(ushort **)(puVar6 + 2);
        unaff_r6 = (uint *)((int)puVar17 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(puVar2 + -4) != ((uint)puVar17 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar11 = *(uint *)(puVar6 + 6);
        if (uVar11 == 0) goto LAB_0ca56d0c;
        iVar3 = *(int *)(puVar6 + 4);
        *(int *)(uVar11 + 8) = iVar3;
        if (iVar3 != 0) {
          *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(puVar6 + 6);
        }
        uVar8 = uVar8 + ((uint)puVar17 & 0xfffffffc);
        *(uint *)(puVar6 + 2) = *(uint *)(puVar6 + 2) & 3 | uVar8;
        *puVar5 = uVar8;
      }
      puVar2 = *(ushort **)(puVar6 + 2);
      puVar18 = (ushort *)((uint)puVar2 & 0xfffffffc);
      puVar17 = puVar2;
      if (puVar18 < (ushort *)0x10) goto LAB_0ca56cec;
      puVar17 = (ushort *)((int)puVar2 << 0x1f);
      if ((int)puVar17 < 0) goto LAB_0ca56cf8;
      if (puVar18 < (ushort *)0x400000) {
        iVar15 = (0x1f - LZCOUNT((uint)puVar2 >> 4)) * 0x10;
        iVar3 = iVar15 + 0x2c;
      }
      else {
        iVar3 = 0x14c;
        iVar15 = 0x120;
      }
      puVar17 = (ushort *)(iVar15 + (int)puVar7);
      uVar26 = CONCAT44((ushort *)(iVar3 + (int)puVar7),puVar6);
      puVar12 = (ushort *)(iVar3 + (int)puVar7);
      puVar27 = *(ushort **)(puVar17 + 0x1a);
      if (*(ushort **)(puVar17 + 0x1a) == (ushort *)0x0) {
        uVar11 = 0;
        goto LAB_0ca56d14;
      }
      do {
        puVar2 = puVar27;
        puVar17 = *(ushort **)(puVar2 + 2);
        if ((puVar17 == (ushort *)0x0) ||
           (puVar17 = (ushort *)((uint)puVar17 & 0xfffffffc), puVar18 <= puVar17)) {
          *(ushort **)(puVar12 + 4) = puVar6;
          *(ushort **)(puVar6 + 4) = puVar2;
          *(ushort **)(puVar6 + 6) = puVar12;
          *(ushort **)(puVar2 + 6) = puVar6;
          goto LAB_0ca56be2;
        }
        puVar17 = *(ushort **)(puVar2 + 4);
        puVar12 = puVar2;
        puVar27 = puVar17;
      } while (puVar17 != (ushort *)0x0);
    }
    *(ushort **)(puVar2 + 4) = puVar6;
    *(ushort **)(puVar6 + 4) = puVar17;
    *(ushort **)(puVar6 + 6) = puVar2;
LAB_0ca56be2:
    while (puVar5 = (uint *)FUN_0ca42720(puVar7), (int)puVar5 < 0) {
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
      uVar11 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar26 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar3 = (int)uVar26;
      *(int *)(puVar17 + 0x1a) = iVar3;
      *(uint *)(iVar3 + 8) = uVar11;
      *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar26 >> 0x20);
    }
  }
  return puVar5;
}


