// FUN_0cabf3f0 @ 0xcabf3f0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Removing unreachable block (ram,0x0cab1c2c) */
/* WARNING: Removing unreachable block (ram,0x0cab1c36) */

uint * FUN_0cabf3f0(int param_1,int param_2,int param_3,uint *param_4,ushort param_5)

{
  ushort uVar1;
  undefined2 uVar2;
  bool bVar3;
  ushort *puVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  ushort uVar10;
  undefined2 uVar11;
  uint *puVar12;
  uint *puVar13;
  short *psVar14;
  int iVar15;
  uint uVar16;
  undefined4 uVar17;
  uint *puVar18;
  uint *puVar19;
  uint uVar20;
  short sVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  undefined4 unaff_r4;
  uint *puVar25;
  uint *puVar26;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  uint *puVar27;
  uint *puVar28;
  uint **ppuVar29;
  uint **ppuVar30;
  undefined4 uVar31;
  undefined4 in_lr;
  char cVar32;
  char cVar33;
  undefined8 uVar34;
  ushort uStack_40;
  undefined2 uStack_3e;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined2 uStack_34;
  undefined2 uStack_32;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint *puStack_28;
  uint *puStack_24;
  uint *puStack_20;
  undefined4 uStack_18;
  ushort uStack_14;
  undefined2 uStack_12;
  ushort uStack_10;
  undefined2 uStack_e;
  ushort uStack_c;
  undefined2 uStack_a;
  
  uStack_c = (ushort)unaff_r8;
  uStack_a = (undefined2)((uint)unaff_r8 >> 0x10);
  uStack_10 = (ushort)unaff_r7;
  uStack_e = (undefined2)((uint)unaff_r7 >> 0x10);
  uStack_14 = (ushort)unaff_r6;
  uStack_12 = (undefined2)((uint)unaff_r6 >> 0x10);
  uStack_18._0_2_ = (ushort)unaff_r5;
  uStack_18._2_2_ = (undefined2)((uint)unaff_r5 >> 0x10);
  puVar27 = (uint *)(uint)param_5;
  uVar2 = *(undefined2 *)(param_1 + 0xe);
  puVar18 = (uint *)FUN_0caaf2b4(0x2cd0ea3c);
  if ((uint *)0x4 < puVar18) {
    puStack_28 = puVar27;
    puVar18 = (uint *)FUN_0c1e805c(0x2cd0ea4c,0x2ce4741c,uVar2,param_2);
  }
  uVar1 = uStack_14;
  uStack_3c = SUB42(param_4,0);
  uStack_3a = (undefined2)((uint)param_4 >> 0x10);
  uStack_14 = (ushort)in_lr;
  uVar5 = uStack_14;
  uStack_14 = uVar1;
  if (param_3 == 1) {
    if ((*(ushort *)(param_1 + 0x10) & 0x100) == 0) {
      puVar25 = (uint *)0x4;
    }
    else if (param_2 == 2) {
      puVar25 = (uint *)0x6;
    }
    else {
      puVar25 = (uint *)0x4;
    }
    if (puVar27 <= puVar25) {
      iVar15 = FUN_0caaf2b4(0x2cd0ea3c);
      if (iVar15 == 0) {
        return (uint *)0x0;
      }
      puVar18 = (uint *)0x2ce47404;
      uVar17 = 0x2cd0eacc;
      uStack_18._0_2_ = uStack_10;
      uStack_18._2_2_ = uStack_e;
      goto code_r0x0c1e805c;
    }
    puStack_28 = param_4;
    iVar15 = FUN_0caaf0e0(param_1,param_4,puVar27);
    if (iVar15 != 0) {
      iVar15 = FUN_0caaf2b4(0x2cd0ea3c);
      if (iVar15 == 0) {
        return (uint *)0x0;
      }
      puVar18 = (uint *)0x2ce4741c;
      uVar17 = 0x2cd0eb0c;
      uStack_18._0_2_ = uStack_10;
      uStack_18._2_2_ = uStack_e;
      goto code_r0x0c1e805c;
    }
    puVar18 = (uint *)FUN_0caaf2b4(0x2cd0ea3c);
    if ((uint *)0x4 < puVar18) {
      puVar18 = (uint *)FUN_0c1e805c(0x2cd0eb44,0x2ce4741c,puVar27,0);
    }
    uVar16 = (int)puVar27 - (int)puVar25;
    puVar27 = (uint *)(uVar16 & 0xffff);
    if (param_2 != 5) {
      if (param_2 == 7) {
        uVar20 = FUN_0caaf2b4(0x2cd0ea3c);
        param_5 = (ushort)uVar16;
        if (4 < uVar20) {
          FUN_0c1e805c(0x2cd0ea9c,puVar27);
        }
        goto LAB_0cab1f80;
      }
      goto joined_r0x0cabf4e6;
    }
  }
  else if (param_2 != 5) {
    if (param_2 == 7) {
      uVar16 = FUN_0caaf2b4(0x2cd0ea3c);
      if (4 < uVar16) {
        FUN_0c1e805c(0x2cd0ea9c,puVar27);
      }
LAB_0cab1f80:
      uStack_18._0_2_ = *(undefined2 *)(param_1 + 0xe);
      uStack_18._2_2_ = 0;
      uStack_a = 0;
      uStack_e = 0;
      uStack_c = 0;
      uStack_14 = uStack_3c;
      uStack_12 = uStack_3a;
      uStack_10 = param_5;
      puVar27 = (uint *)FUN_0cab2fac(2,&uStack_18);
      return puVar27;
    }
joined_r0x0cabf4e6:
    if (param_2 != 2) {
      return puVar18;
    }
    uVar1 = *(ushort *)(param_1 + 0xe);
    uStack_3e = 0;
    uStack_32 = 0;
    uStack_36 = 0;
    uStack_34 = 0;
    uStack_38 = SUB42(puVar27,0);
    uStack_40 = uVar1;
    psVar14 = (short *)FUN_0c914ed4(0x160);
    if (psVar14 == (short *)0x0) {
      FUN_0c914ef4();
      puVar27 = (uint *)FUN_0caaf2b4(0x2cd07f80);
      if (puVar27 != (uint *)0x0) {
        puVar27 = (uint *)FUN_0c1e805c(0x2cd0800c);
      }
    }
    else {
      FUN_0caa8730(&uStack_30,param_4,puVar27);
      iVar15 = FUN_0caa9494(&uStack_30,0x2ce42a40,psVar14);
      if (iVar15 == 0) {
        iVar15 = FUN_0caaf2b4(0x2cd07f80);
        if (iVar15 != 0) {
          if (puStack_24 == (uint *)0x0) {
            puStack_24 = (uint *)0x2cbccee8;
          }
          FUN_0c1e805c(0x2cd08038,0x2ce46918,puStack_24);
        }
      }
      else {
        iVar15 = FUN_0cabb2cc(uVar1,psVar14);
        if (iVar15 == 0) {
          uVar16 = FUN_0caaf2b4(0x2cd07f80);
          if (3 < uVar16) {
            FUN_0c1e805c(0x2cd08090);
          }
        }
        else {
          iVar15 = FUN_0cabd6f4(uVar1,psVar14);
          if (iVar15 == 0) {
            uVar16 = FUN_0caaf2b4(0x2cd07f80);
            if (3 < uVar16) {
              FUN_0c1e805c(0x2cd080b8);
            }
          }
          else if ((char)*psVar14 == '\x16') {
            uVar16 = FUN_0caaf2b4(0x2cd07f80);
            if (3 < uVar16) {
              FUN_0c1e805c(0x2cd080dc);
            }
            FUN_0caba4a8(param_1,psVar14);
          }
          else if (((char)*psVar14 == '\x01') && (2 < *(byte *)((int)psVar14 + 1) - 0x1d)) {
            uVar16 = FUN_0caaf2b4(0x2cd07f80);
            if (3 < uVar16) {
              FUN_0c1e805c(0x2cd08100);
            }
            FUN_0caaaa90(uVar1,psVar14);
          }
          else {
            if (*psVar14 == 0xd02) {
              uVar16 = FUN_0caaf2b4(0x2cd07f80);
              if (2 < uVar16) {
                FUN_0c1e805c(0x2cd08124);
              }
              FUN_0cab2c60(uVar1);
            }
            uVar16 = FUN_0caaf2b4(0x2cd07f80);
            if (3 < uVar16) {
              FUN_0c1e805c(0x2cd0815c);
            }
            uStack_34 = SUB42(psVar14,0);
            uStack_32 = (undefined2)((uint)psVar14 >> 0x10);
            FUN_0cab2fac(0,&uStack_40);
          }
        }
        FUN_0caa95fc(0x2ce42a40,psVar14);
      }
      puVar27 = (uint *)FUN_0c914ef4(psVar14);
    }
    return puVar27;
  }
  uVar8 = uStack_e;
  uVar6 = uStack_10;
  uStack_c = uStack_14;
  uStack_a = uStack_12;
  uStack_10 = (ushort)uStack_18;
  uStack_e = uStack_18._2_2_;
  uStack_14 = (ushort)unaff_r4;
  uVar1 = uStack_14;
  uStack_12 = (undefined2)((uint)unaff_r4 >> 0x10);
  uVar2 = uStack_12;
  puVar18 = (uint *)FUN_0caaf5a0(puVar27);
  if (puVar18 == (uint *)0x0) {
    return (uint *)0x0;
  }
  uVar17 = FUN_0caaf644();
  func_0x0cbbb388(uVar17,param_4,puVar27);
  FUN_0caaf654(puVar18,puVar27);
  puStack_20 = puVar27;
  FUN_0cab9fb4(param_1,1,puVar18,0);
  uVar11 = uStack_a;
  uVar10 = uStack_c;
  uVar9 = uStack_e;
  uVar7 = uStack_10;
  puVar27 = (uint *)CONCAT22(uStack_a,uStack_c);
  if (puVar18 == (uint *)0x0) {
    return puVar18;
  }
  uVar16 = puVar18[1];
  puVar18[1] = uVar16 - 1;
  puVar25 = puRam20133f48;
  if (uVar16 == 0) {
    iVar15 = FUN_0caaf2b4(0x2cd07464);
    if (iVar15 == 0) {
      return (uint *)0x0;
    }
    uVar17 = 0x2cd07518;
    uStack_18._0_2_ = uVar6;
    uStack_18._2_2_ = uVar8;
code_r0x0c1e805c:
    uStack_c = (ushort)puVar18;
    uStack_a = (undefined2)((uint)puVar18 >> 0x10);
    uStack_10 = (ushort)uVar17;
    uStack_e = (undefined2)((uint)uVar17 >> 0x10);
    uStack_12 = (undefined2)((uint)in_lr >> 0x10);
    uStack_14 = uVar5;
    puVar27 = (uint *)FUN_0ca4ef74(6,uVar17);
    return puVar27;
  }
  cVar33 = SBORROW4(uVar16,1);
  cVar32 = (int)(uVar16 - 1) < 0;
  if (uVar16 != 1) {
    return puVar18;
  }
  uStack_c = uStack_10;
  uStack_a = uStack_e;
  uStack_10 = uStack_14;
  uStack_e = uStack_12;
  puVar26 = (uint *)puVar18[2];
  if ((char)puVar18[4] == '\0') {
LAB_0caaf4b4:
    if (puVar26 == (uint *)0x0) {
      puVar26 = (uint *)0x20133f48;
      if (puVar18 == (uint *)0x0) {
        return puRam20133f48;
      }
      ppuVar30 = (uint **)&uStack_10;
      iVar15 = FUN_0ca57a5c();
      uVar8 = uStack_e;
      uVar5 = uStack_10;
      if (iVar15 == 0) {
        uVar17 = 0xca56dc5;
        uVar34 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar15 = (int)((ulonglong)uVar34 >> 0x20);
        puVar13 = (uint *)uVar34;
        puVar4 = (ushort *)CONCAT22(uStack_18._2_2_,(ushort)uStack_18);
        if (cVar32 != cVar33) goto code_r0x0ca56e66;
        uStack_14 = (ushort)uVar17;
        uStack_12 = (undefined2)((uint)uVar17 >> 0x10);
        puStack_20 = puVar25;
        ppuVar29 = &puStack_28;
        puVar28 = (uint *)(puVar13[1] & 0xfffffffc);
        puStack_28 = puVar26;
        puStack_24 = puVar18;
        uStack_18 = (ushort *)ppuVar30;
        if ((puVar13[1] & 1) == 0) {
          if ((uint *)0xf < puVar28) {
            puVar18 = (uint *)puVar13[3];
            puVar25 = (uint *)puVar18[2];
            if (puVar25 != puVar13) goto LAB_0ca56e2e;
            puVar18 = (uint *)puVar18[1];
            if (puVar28 < (uint *)((uint)puVar18 & 0xfffffffc)) goto LAB_0ca56e36;
            puVar18 = (uint *)puVar25[2];
            if (puVar18 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar15 = (int)((ulonglong)uVar34 >> 0x20);
            *(int *)(iVar15 + 0x14) = *(int *)(iVar15 + 0x14) + (int)puVar28;
            *(int *)(iVar15 + 4) = *(int *)(iVar15 + 4) + 1;
            puVar27 = *(uint **)((int)uVar34 + 4);
            if (*(uint **)(iVar15 + 0xc) < puVar27) {
              *(uint **)(iVar15 + 0xc) = puVar28;
            }
            return puVar27;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if ((uint *)0x7 < puVar28) {
          puVar27 = (uint *)(*(int *)(iVar15 + 8) + 1);
          *(uint **)(iVar15 + 8) = puVar27;
          *(int *)(iVar15 + 0x10) = *(int *)(iVar15 + 0x10) + (int)puVar28;
          return puVar27;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
          ppuVar30 = (uint **)uStack_18;
LAB_0ca56e2e:
          uStack_18 = (ushort *)ppuVar30;
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
          ppuVar30 = (uint **)uStack_18;
LAB_0ca56e36:
          uStack_18 = (ushort *)ppuVar30;
          uVar34 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
          ppuVar30 = (uint **)uStack_18;
LAB_0ca56e3e:
          puVar27 = (uint *)puVar18[3];
          cVar32 = SBORROW4((int)puVar27,(int)puVar25);
          uStack_18 = (ushort *)ppuVar30;
          if (puVar27 == puVar25) {
            if (puVar18[1] < 4) goto LAB_0ca56e04;
            puVar18 = (uint *)(puVar18[1] & 0xfffffffc);
            cVar32 = SBORROW4((int)puVar18,(int)puVar28);
            if (puVar28 <= puVar18) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar33 = '\0';
          uVar17 = 0xca56e63;
          uVar34 = FUN_0ca3dfe4(0x2ccfdb94);
          ppuVar30 = ppuVar29;
          puVar4 = uStack_18;
          if (cVar33 != cVar32) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar15 = (int)((ulonglong)uVar34 >> 0x20);
          puVar26 = (uint *)uVar34;
          uStack_18._2_2_ = (undefined2)((uint)puVar4 >> 0x10);
          uStack_18._0_2_ = (ushort)puVar4;
          *(undefined4 *)((int)ppuVar30 + -4) = uVar17;
          *(uint ***)((int)ppuVar30 + -8) = ppuVar30;
          *(uint **)((int)ppuVar30 + -0xc) = puVar27;
          *(uint **)((int)ppuVar30 + -0x10) = puVar25;
          *(uint **)((int)ppuVar30 + -0x14) = puVar18;
          ppuVar29 = (uint **)((int)ppuVar30 + -0x50);
          *(ushort *)((int)ppuVar30 + -0x4c) = 0;
          *(ushort *)((int)ppuVar30 + -0x4a) = 0;
          *(ushort *)((int)ppuVar30 + -0x48) = 0;
          *(ushort *)((int)ppuVar30 + -0x46) = 0;
          *(ushort *)((int)ppuVar30 + -0x44) = 0;
          *(ushort *)((int)ppuVar30 + -0x42) = 0;
          *(ushort *)((int)ppuVar30 + -0x40) = 0;
          *(ushort *)((int)ppuVar30 + -0x3e) = 0;
          *(ushort *)((int)ppuVar30 + -0x3c) = 0;
          *(ushort *)((int)ppuVar30 + -0x3a) = 0;
          *(ushort *)((int)ppuVar30 + -0x38) = 0;
          *(ushort *)((int)ppuVar30 + -0x36) = 0;
          *(ushort *)((int)ppuVar30 + -0x50) = 0;
          *(ushort *)((int)ppuVar30 + -0x4e) = 0;
          FUN_0ca56f38(iVar15);
          FUN_0ca572b0(iVar15,0xca56dc9,(ushort *)((int)ppuVar30 + -0x50));
          iVar23 = *(int *)(iVar15 + 0x14);
          *(int *)((int)ppuVar30 + -0x40) = *(int *)((int)ppuVar30 + -0x40) + 0x170;
          iVar24 = *(int *)(iVar15 + 0x18);
          uVar17 = *(undefined4 *)(iVar15 + 0x164);
          *(int *)((int)ppuVar30 + -0x50) = iVar23 + 0x170;
          *(int *)((int)ppuVar30 + -0x38) = iVar24 + 0x170;
          FUN_0ca56148((ushort *)((int)ppuVar30 + -0x34),uVar17);
          puVar28 = (uint *)(*(int *)((int)ppuVar30 + -0x40) + *(int *)((int)ppuVar30 + -0x3c));
          cVar32 = SBORROW4((int)puVar28,(int)*(uint **)((int)ppuVar30 + -0x50));
          *(int *)((int)ppuVar30 + -0x40) =
               *(int *)((int)ppuVar30 + -0x40) - *(int *)((int)ppuVar30 + -0x20);
          *(int *)((int)ppuVar30 + -0x3c) =
               *(int *)((int)ppuVar30 + -0x20) + *(int *)((int)ppuVar30 + -0x3c);
          if (puVar28 == *(uint **)((int)ppuVar30 + -0x50)) {
            uVar16 = *(uint *)((int)ppuVar30 + -0x4c);
            uVar20 = *(uint *)((int)ppuVar30 + -0x48);
            uVar22 = *(uint *)((int)ppuVar30 + -0x44);
            *puVar26 = *(uint *)((int)ppuVar30 + -0x50);
            puVar26[1] = uVar16;
            puVar26[2] = uVar20;
            puVar26[3] = uVar22;
            uVar16 = *(uint *)((int)ppuVar30 + -0x3c);
            uVar20 = *(uint *)((int)ppuVar30 + -0x38);
            puVar26[4] = *(uint *)((int)ppuVar30 + -0x40);
            puVar26[5] = uVar16;
            puVar26[6] = uVar20;
            return puVar26;
          }
          uVar31 = 0xca56ef3;
          uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar25 = (uint *)0x0;
          puVar18 = (uint *)0x0;
          if (cVar32 == '\0') {
            *(undefined4 *)((int)ppuVar30 + -0x54) = uVar31;
            *(ushort **)((int)ppuVar30 + -0x58) = (ushort *)((int)ppuVar30 + -0x50);
            *(ushort *)((int)ppuVar30 + -0x5c) = 0;
            *(ushort *)((int)ppuVar30 + -0x5a) = 0;
            FUN_0ca5553c(uVar17,(ushort *)((int)ppuVar30 + -0x7c));
            *(undefined4 *)((int)ppuVar30 + -0x88) = *(undefined4 *)((int)ppuVar30 + -0x6c);
            *(undefined4 *)((int)ppuVar30 + -0x8c) = *(undefined4 *)((int)ppuVar30 + -0x78);
            *(undefined4 *)((int)ppuVar30 + -0x90) = *(undefined4 *)((int)ppuVar30 + -0x74);
            *(undefined4 *)((int)ppuVar30 + -0x94) = *(undefined4 *)((int)ppuVar30 + -0x7c);
            *(undefined4 *)((int)ppuVar30 + -0x98) = *(undefined4 *)((int)ppuVar30 + -0x70);
            puVar27 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar27;
          }
        } while( true );
      }
      uStack_10 = uStack_c;
      uStack_e = uStack_a;
      uStack_14 = uVar5;
      uStack_12 = uVar8;
      uStack_c = uVar10;
      uStack_a = uVar11;
      if ((puVar25[0x59] == 0) || (puVar13 = (uint *)FUN_0ca55ee0(), (int)puVar13 < 0)) {
        iVar15 = FUN_0ca42594(puVar25);
        if (iVar15 < 0) {
          puVar18 = (uint *)0x0;
          puVar13 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar25,puVar18);
          uVar16 = puVar18[-1];
          puVar27 = (uint *)(uVar16 & 1);
          if (puVar27 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            puVar26 = (uint *)0x2ce28000;
            uStack_40 = uVar1;
            uStack_3e = uVar2;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar18,CONCAT22(uStack_36,uStack_38),
                         CONCAT22(uStack_32,uStack_34),uStack_30,uStack_2c,puStack_28,puStack_24,
                         puStack_20);
            iVar15 = FUN_0ca42720(puVar25);
            if (iVar15 < 0) goto LAB_0ca56cc4;
            puVar27 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar27;
          }
          puVar18[-1] = uVar16 & 0xfffffffe;
          uVar16 = uVar16 & 0xfffffffc;
          puVar13 = puVar18 + -2;
          puVar25[7] = puVar25[7] - uVar16;
          puVar28 = (uint *)((int)puVar13 + uVar16);
          puVar26 = (uint *)puVar28[1];
          if ((int)puVar26 << 0x1e < 0) goto LAB_0ca56cce;
          puVar27 = (uint *)((int)puVar26 << 0x1f);
          if ((int)puVar27 < 0) {
            *puVar28 = uVar16;
            puVar28[1] = (uint)puVar26 | 2;
          }
          else {
            puVar26 = (uint *)((uint)puVar26 & 0xfffffffc);
            puVar27 = (uint *)((int)puVar28 + (int)puVar26);
            if (-1 < (int)(puVar27[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint **)((int)puVar28 + (int)puVar26) != puVar26) goto LAB_0ca56cd8;
            uVar20 = puVar28[3];
            if (uVar20 == 0) goto LAB_0ca56d04;
            uVar22 = puVar28[2];
            *(uint *)(uVar20 + 8) = uVar22;
            if (uVar22 != 0) {
              *(uint *)(uVar22 + 0xc) = puVar28[3];
            }
            uVar16 = uVar16 + (int)puVar26;
            puVar18[-1] = puVar18[-1] & 3 | uVar16;
            *puVar27 = uVar16;
            puVar28 = puVar27;
          }
          if ((int)(puVar18[-1] << 0x1e) < 0) {
            puVar13 = (uint *)((int)puVar13 - puVar18[-2]);
            puVar26 = (uint *)puVar13[1];
            puVar27 = (uint *)((int)puVar26 << 0x1f);
            if ((int)puVar27 < 0) goto LAB_0ca56ce2;
            if (puVar18[-2] != ((uint)puVar26 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar20 = puVar13[3];
            if (uVar20 == 0) goto LAB_0ca56d0c;
            uVar22 = puVar13[2];
            *(uint *)(uVar20 + 8) = uVar22;
            if (uVar22 != 0) {
              *(uint *)(uVar22 + 0xc) = puVar13[3];
            }
            uVar16 = uVar16 + ((uint)puVar26 & 0xfffffffc);
            puVar13[1] = puVar13[1] & 3 | uVar16;
            *puVar28 = uVar16;
          }
          puVar18 = (uint *)puVar13[1];
          puVar28 = (uint *)((uint)puVar18 & 0xfffffffc);
          puVar26 = puVar18;
          if (puVar28 < (uint *)0x10) goto LAB_0ca56cec;
          puVar26 = (uint *)((int)puVar18 << 0x1f);
          if ((int)puVar26 < 0) goto LAB_0ca56cf8;
          if (puVar28 < (uint *)0x400000) {
            iVar23 = (0x1f - LZCOUNT((uint)puVar18 >> 4)) * 0x10;
            iVar15 = iVar23 + 0x2c;
          }
          else {
            iVar15 = 0x14c;
            iVar23 = 0x120;
          }
          puVar26 = (uint *)(iVar23 + (int)puVar25);
          uVar34 = CONCAT44((uint *)(iVar15 + (int)puVar25),puVar13);
          puVar19 = (uint *)(iVar15 + (int)puVar25);
          puVar12 = (uint *)puVar26[0xd];
          if ((uint *)puVar26[0xd] == (uint *)0x0) {
            uVar20 = 0;
            goto LAB_0ca56d14;
          }
          do {
            puVar18 = puVar12;
            puVar26 = (uint *)puVar18[1];
            if ((puVar26 == (uint *)0x0) ||
               (puVar26 = (uint *)((uint)puVar26 & 0xfffffffc), puVar28 <= puVar26)) {
              puVar19[2] = (uint)puVar13;
              puVar13[2] = (uint)puVar18;
              puVar13[3] = (uint)puVar19;
              puVar18[3] = (uint)puVar13;
              goto LAB_0ca56be2;
            }
            puVar26 = (uint *)puVar18[2];
            puVar19 = puVar18;
            puVar12 = puVar26;
          } while (puVar26 != (uint *)0x0);
        }
        puVar18[2] = (uint)puVar13;
        puVar13[2] = (uint)puVar26;
        puVar13[3] = (uint)puVar18;
LAB_0ca56be2:
        while (puVar13 = (uint *)FUN_0ca42720(puVar25), (int)puVar13 < 0) {
          FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
          FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar27);
LAB_0ca56cce:
          FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
          FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
          FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
          FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
          uVar20 = 0;
          FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
          FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
          uVar34 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          uVar16 = (uint)uVar34;
          puVar26[0xd] = uVar16;
          *(uint *)(uVar16 + 8) = uVar20;
          *(int *)(uVar16 + 0xc) = (int)((ulonglong)uVar34 >> 0x20);
        }
      }
      return puVar13;
    }
    bVar3 = false;
  }
  else {
    cVar33 = SBORROW4(iRam2013afb0,1);
    iRam2013afb0 = iRam2013afb0 + -1;
    cVar32 = iRam2013afb0 < 0;
    if (pcRam2013afa4 == (code *)0x0) goto LAB_0caaf4b4;
    cVar32 = iRam2013afac < 0;
    cVar33 = false;
    if (iRam2013afac < 1) goto LAB_0caaf4b4;
    cVar33 = SBORROW4(iRam2013afb0,iRam2013afa8);
    cVar32 = iRam2013afb0 - iRam2013afa8 < 0;
    if (iRam2013afb0 != iRam2013afa8) goto LAB_0caaf4b4;
    if (puVar26 == (uint *)0x0) {
      FUN_0c914ef4();
      goto LAB_0caaf4d6;
    }
    bVar3 = true;
  }
  uVar16 = *puVar26;
  *puVar18 = uVar16;
  sVar21 = (short)puVar26[4] + 1;
  *puVar26 = (uint)puVar18;
  *(short *)(puVar26 + 4) = sVar21;
  if (((char)puVar26[5] == '\0') || ((short)puVar26[3] != sVar21)) {
    if ((uVar16 == 0) && ((code *)puVar26[1] != (code *)0x0)) {
      puVar18 = (uint *)(*(code *)puVar26[1])(puVar26[2]);
    }
  }
  else {
    do {
      puVar27 = (uint *)*puVar18;
      FUN_0c914ef4(puVar18);
      puVar18 = puVar27;
    } while (puVar27 != (uint *)0x0);
    puVar18 = (uint *)FUN_0c914ef4(puVar26);
  }
  if (!bVar3) {
    return puVar18;
  }
LAB_0caaf4d6:
                    /* WARNING: Could not recover jumptable at 0x0caaf4e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar27 = (uint *)(*pcRam2013afa4)(uRam2013afa0);
  return puVar27;
}


