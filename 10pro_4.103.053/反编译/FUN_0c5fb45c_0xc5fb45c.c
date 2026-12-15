// FUN_0c5fb45c @ 0xc5fb45c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c5fb45c(uint *param_1)

{
  byte bVar1;
  undefined2 uVar2;
  byte bVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  uint *unaff_r4;
  int iVar14;
  uint uVar15;
  undefined4 unaff_r5;
  char *pcVar16;
  int iVar17;
  uint *unaff_r6;
  int iVar18;
  uint uVar19;
  uint *puVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  char cVar23;
  char cVar24;
  bool bVar25;
  float fVar26;
  float fVar27;
  undefined8 uVar28;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  
  pcVar16 = (char *)param_1[0x45];
  if (pcVar16 == (char *)0x0) {
    puVar5 = (uint *)FUN_0ca4ef40(3,0,0x2cc45938,0x2cc454b0,0x2cdc4acc);
    return puVar5;
  }
  uVar11 = param_1[1];
  if (uVar11 == 0x2ce06874) {
    iVar6 = FUN_0c901054();
    if (*(char *)(iVar6 + 0x120) == '\0') {
      uStack_40 = FUN_0ca9dd58(*(undefined4 *)pcVar16,*(undefined4 *)(pcVar16 + 4),1000000,0);
      iVar6 = FUN_0ca52f6c(&uStack_40);
      uVar11 = *(uint *)(pcVar16 + 8);
      if (uRam200d7c94 == uVar11) {
        fVar26 = *(float *)(pcVar16 + 0x10);
        if ((uRam200d7c2c != ((uint)(0.0 < fVar26) * (int)fVar26 & 0xffff)) ||
           (uRam200d7d64 != *(ushort *)(pcVar16 + 0x14))) goto LAB_0c5fb6a4;
        puVar5 = (uint *)(uint)*(ushort *)(pcVar16 + 0x16);
        if (puRam200d7cfc == puVar5) {
          return puRam200d7cfc;
        }
        fVar27 = (float)(longlong)(int)uRam200d7c2c;
        if (fVar27 != fVar26 && fVar27 < fVar26 == (NAN(fVar27) || NAN(fVar26))) goto LAB_0c5fb698;
LAB_0c5fb6c4:
        if (((puRam200d7cfc <= puVar5) &&
            (uRam2010505c <=
             (uint)(0.0 < *(float *)(pcVar16 + 0xc)) * (int)*(float *)(pcVar16 + 0xc))) &&
           (uRam20105058 <= *(ushort *)(pcVar16 + 0x18))) {
          iVar6 = *(int *)(iVar6 + 4) / 0x1e + *(int *)(iVar6 + 8) * 2;
          *(short *)((iVar6 + 0x38) * 2 + 0x200d7c28) =
               ((short)uVar11 - (short)uRam200d7c94) + *(short *)((iVar6 + 0x38) * 2 + 0x200d7c28);
          uRam200d7c94 = *(uint *)(pcVar16 + 8);
          fVar26 = (float)*(ushort *)((iVar6 + 4) * 2 + 0x200d7c28) +
                   (*(float *)(pcVar16 + 0x10) - fVar27);
          *(ushort *)((iVar6 + 4) * 2 + 0x200d7c28) = (ushort)(0.0 < fVar26) * (short)(int)fVar26;
          fVar26 = *(float *)(pcVar16 + 0x10);
          *(short *)((iVar6 + 0xa0) * 2 + 0x200d7c28) =
               (*(short *)(pcVar16 + 0x14) - (short)uRam200d7d64) +
               *(short *)((iVar6 + 0xa0) * 2 + 0x200d7c28);
          uRam200d7d64 = (uint)*(ushort *)(pcVar16 + 0x14);
          iVar6 = iVar6 / 2 + 0x6c;
          *(short *)(iVar6 * 2 + 0x200d7c28) =
               (*(short *)(pcVar16 + 0x16) - (short)puRam200d7cfc) +
               *(short *)(iVar6 * 2 + 0x200d7c28);
          puRam200d7cfc = (uint *)(uint)*(ushort *)(pcVar16 + 0x16);
          uRam200d7c2c = (uint)(0.0 < fVar26) * (int)fVar26;
          uRam2010505c = (uint)(0.0 < *(float *)(pcVar16 + 0xc)) * (int)*(float *)(pcVar16 + 0xc);
          uRam20105058 = *(ushort *)(pcVar16 + 0x18);
          goto LAB_0c5fb566;
        }
      }
      else if (uRam200d7c94 <= uVar11) {
        fVar26 = *(float *)(pcVar16 + 0x10);
LAB_0c5fb6a4:
        fVar27 = (float)uRam200d7c2c;
        if ((fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) &&
           (uRam200d7d64 <= *(ushort *)(pcVar16 + 0x14))) {
          puVar5 = (uint *)(uint)*(ushort *)(pcVar16 + 0x16);
          goto LAB_0c5fb6c4;
        }
      }
LAB_0c5fb698:
      FUN_0c5fa930();
    }
    else {
      FUN_0c5fa804();
    }
LAB_0c5fb566:
    uRam20105050 = FUN_0ca4fa14(0);
    FUN_0c5fcc00();
  }
  else {
    if (uVar11 != 0x2ce0a7e0) {
      if (uVar11 == 0x2ce0a7c0) {
        iVar6 = FUN_0c8a68b8();
        if (iVar6 != 0) {
          puVar5 = (uint *)FUN_0ca4ef40(6,0,0x2cc45950,0x2cc454b0,0x2cdc4acc);
          return puVar5;
        }
        func_0x0c596e18(&uStack_40,0,0x20);
        uVar11 = param_1[0x46];
        if (0x1f < uVar11) {
          uVar11 = 0x20;
        }
        func_0x0c595e30(&uStack_40,param_1[0x45],uVar11);
        uVar2 = (undefined2)uStack_38;
        if (((uint)uStack_40 & 0xff) == 1) {
          bVar3 = uStack_38._1_1_;
          uVar11 = (uint)uStack_38._1_1_;
          bVar1 = (byte)uStack_38;
          uVar19 = uStack_38 & 0xff;
          uStack_38._0_2_ = uVar2;
          puVar7 = (undefined4 *)FUN_0c5fa790();
          if (puVar7 != (undefined4 *)0x0) {
            iVar6 = (*(code *)*puVar7)(2);
            if ((iVar6 == 0) || (iVar6 = (*(code *)*puVar7)(3), iVar6 != 0)) {
              uVar12 = 7;
            }
            else {
              uVar12 = 0xb;
            }
            if (((uVar12 & ~uVar11) != 0) && ((uVar12 & ~(uint)(bVar3 | bVar1)) == 0)) {
              FUN_0ca4ef40(6,0,0x2cc45970,0x2cc454b0,0x2cdc4aac,uVar11,uVar19,uVar12);
              if (iRam200d7de8 < 0) {
                FUN_0ca4ef40(4,0,0x2cc459a4,0x2cc454b0,0x2cdc4a8c,uVar11,uVar19,uVar12);
              }
              else {
                uVar15 = (uint)uRam2ce0a7dc;
                uStack_44 = (uint *)CONCAT31(uStack_44._1_3_,1);
                uVar8 = FUN_0c287554(iRam200d7de8,&uStack_44,uVar15);
                if (uVar8 != uVar15) {
                  FUN_0ca4ef40(4,0,0x2cc459c8,0x2cc454b0,0x2cdc4a8c,uVar11,uVar19,uVar12);
                }
              }
            }
          }
          FUN_0c5fc4e8(0);
        }
        iVar6 = FUN_0c8f3078();
        if (iVar6 == 0) {
          switch((uint)uStack_40 & 0xff) {
          case 1:
            goto FUN_0c5fb7ee;
          case 2:
            puVar5 = (uint *)FUN_0c5fc50c(2,0);
            return puVar5;
          default:
            return (uint *)0x0;
          case 10:
            puVar5 = (uint *)FUN_0c5fc50c(7,0);
            return puVar5;
          case 0xb:
            puVar5 = (uint *)FUN_0c5fc50c(6,0);
            return puVar5;
          }
        }
        FUN_0ca4ef40(6,0,0x2cc459dc,0x2cc454b0,0x2cdc4acc);
        iVar6 = FUN_0c5fa790();
        iVar6 = (**(code **)(iVar6 + 0x1c))();
        uStack_44 = (uint *)CONCAT13(*(undefined1 *)(iVar6 + 0xe),
                                     CONCAT12(uStack_38._1_1_,
                                              CONCAT11((byte)uStack_38,(char)uStack_40)));
        puVar5 = (uint *)FUN_0c5fc50c(4,&uStack_44);
        return puVar5;
      }
      if (uVar11 == 0x2ce0a798) {
        uVar11 = param_1[0x46];
        if (7 < uVar11) {
          uVar11 = 8;
        }
        uStack_40._0_4_ = 0;
        uStack_40._4_4_ = 0;
        puVar5 = (uint *)func_0x0c595e30(&uStack_40,pcVar16,uVar11);
        if ((char)uStack_40 != '\v') {
          return puVar5;
        }
        FUN_0ca4ef40(6,0,0x2cc459f8,0x2cc454b0,0x2cdc4acc);
        FUN_0c5fa930();
        iVar6 = FUN_0c901054();
        cVar23 = *(char *)(iVar6 + 0x120);
      }
      else {
        if (uVar11 != 0x2ce0684c) {
          return param_1;
        }
        if (*pcVar16 != '\x02') {
          return param_1;
        }
        if (-1 < (int)((uint)(byte)pcVar16[4] << 0x1e)) {
          return param_1;
        }
        uStack_40 = FUN_0ca4fa14(0);
        iVar6 = FUN_0ca52f6c(&uStack_40);
        iVar14 = *(int *)(iVar6 + 0xc);
        iVar18 = *(int *)(iVar6 + 0x10);
        iVar17 = *(int *)(iVar6 + 0x14);
        iVar6 = FUN_0ca52f6c(0x20105050);
        if (((*(int *)(iVar6 + 0xc) == iVar14) && (*(int *)(iVar6 + 0x14) == iVar17)) &&
           (*(int *)(iVar6 + 0x10) == iVar18)) {
          FUN_0c5fcd78();
          puVar5 = (uint *)FUN_0c5fc4e8(0);
          return puVar5;
        }
        iVar6 = 0x200d7c30;
        do {
          *(undefined4 *)(iVar6 + -4) = 0;
          iVar14 = iVar6 + 0x68;
          func_0x0c595e00(iVar6,0,0x60);
          iVar6 = iVar14;
        } while (iVar14 != 0x200d7dd0);
        FUN_0c5fa930();
        FUN_0c5fcd78();
        iVar6 = FUN_0c901054();
        cVar23 = *(char *)(iVar6 + 0x120);
      }
      if (cVar23 != '\0') {
        FUN_0c5fa804();
      }
      FUN_0c8f7474(0x130001,2,1);
      puVar5 = (uint *)FUN_0c5fc4e8(0);
      return puVar5;
    }
    if (pcVar16[8] != '\x04') {
      return param_1;
    }
    FUN_0c5fccf4((undefined4)uRam20105050,uRam20105050._4_4_);
    iVar6 = 0x200d7c30;
    do {
      *(undefined4 *)(iVar6 + -4) = 0;
      iVar14 = iVar6 + 0x68;
      func_0x0c595e00(iVar6,0,0x60);
      iVar6 = iVar14;
    } while (iVar14 != 0x200d7dd0);
    func_0x0c595e00(0x20105058,0,8);
    FUN_0c5fcd78();
    FUN_0c5fceac();
  }
  FUN_0c8f7474(0x130001,2,1);
  puVar5 = puRam2010525c;
  if (puRam2010525c == (uint *)0x0) {
    return (uint *)0x0;
  }
  if (puRam2010525c == (uint *)0x0) {
    return puRam2010525c;
  }
  uVar11 = puRam2010525c[5];
  puRam2010525c[5] = uVar11 + 1;
  puVar9 = puVar5 + 3;
  puVar10 = (uint *)*puVar9;
  puVar4 = puVar5;
  puVar13 = (uint *)*puVar10;
  puStack_20 = unaff_r4;
  if (puVar10 != puVar9) {
    do {
      if (((char)puVar10[4] == '\0') && ((code *)puVar10[2] != (code *)0x0)) {
        puVar4 = (uint *)(*(code *)puVar10[2])(0,0,puVar10[3]);
      }
      bVar25 = puVar13 != puVar9;
      puVar10 = puVar13;
      puVar13 = (uint *)*puVar13;
    } while (bVar25);
    uVar11 = puVar5[5] - 1;
  }
  puVar5[5] = uVar11;
  uVar28 = uRam20105050;
  if (0 < (int)uVar11) {
LAB_0c5f5874:
    uRam20105050._4_4_ = (undefined4)((ulonglong)uVar28 >> 0x20);
    uRam20105050._0_4_ = (undefined4)uVar28;
    return puVar4;
  }
  if ((char)puVar5[6] != '\0') {
    puVar4 = (uint *)puVar5[3];
    puVar13 = (uint *)*puVar4;
    puVar10 = puVar4;
    while (puVar20 = puVar13, puVar10 != puVar9) {
      if ((char)puVar10[4] == '\0') {
        puVar4 = puVar10;
        puVar13 = (uint *)*puVar20;
        puVar10 = puVar20;
      }
      else {
        puVar4 = (uint *)puVar10[1];
        puVar20[1] = (uint)puVar4;
        *puVar4 = *puVar10;
        puVar4 = (uint *)FUN_0ca57f88();
        puVar13 = (uint *)*puVar20;
        puVar10 = puVar20;
      }
    }
    *(undefined1 *)(puVar5 + 6) = 0;
    uVar28 = uRam20105050;
  }
  if (*(char *)((int)puVar5 + 0x19) == '\0') goto LAB_0c5f5874;
  uRam20105050 = uVar28;
  if ((code *)puVar5[2] != (code *)0x0) {
    (*(code *)puVar5[2])(puVar5);
  }
  puVar10 = (uint *)puVar5[3];
  iVar6 = (int)puVar10 - (int)puVar9;
  puVar13 = (uint *)*puVar10;
  puVar4 = puRam20133f48;
  while (puVar20 = puVar13, puRam20133f48 = puVar4, puVar10 != puVar9) {
    puVar4 = (uint *)puVar10[1];
    puVar20[1] = (uint)puVar4;
    *puVar4 = *puVar10;
    FUN_0ca57f88();
    iVar6 = (int)puVar20 - (int)puVar9;
    puVar13 = (uint *)*puVar20;
    puVar4 = puRam20133f48;
    puVar10 = puVar20;
  }
  cVar24 = SBORROW4((int)puVar10,(int)puVar9);
  cVar23 = iVar6 < 0;
  uVar11 = 0x20133f48;
  if (puVar5 == (uint *)0x0) {
    return puVar4;
  }
  puVar9 = (uint *)&stack0xfffffff0;
  iVar6 = FUN_0ca57a5c();
  if (iVar6 == 0) {
    uVar21 = 0xca56dc5;
    uVar28 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar6 = (int)((ulonglong)uVar28 >> 0x20);
    puVar10 = (uint *)uVar28;
    if (cVar23 != cVar24) goto code_r0x0ca56e66;
    puStack_24 = puVar5;
    puVar20 = &uStack_28;
    puVar13 = (uint *)(puVar10[1] & 0xfffffffc);
    uStack_28 = uVar11;
    puStack_20 = puVar4;
    if ((puVar10[1] & 1) == 0) {
      if ((uint *)0xf < puVar13) {
        puVar5 = (uint *)puVar10[3];
        puVar4 = (uint *)puVar5[2];
        if (puVar4 != puVar10) goto LAB_0ca56e2e;
        puVar5 = (uint *)puVar5[1];
        if (puVar13 < (uint *)((uint)puVar5 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar5 = (uint *)puVar4[2];
        if (puVar5 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar6 = (int)((ulonglong)uVar28 >> 0x20);
        *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + (int)puVar13;
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        puVar5 = *(uint **)((int)uVar28 + 4);
        uVar28 = uRam20105050;
        if (*(uint **)(iVar6 + 0xc) < puVar5) {
          *(uint **)(iVar6 + 0xc) = puVar13;
          uVar28 = uRam20105050;
        }
        uRam20105050._4_4_ = (undefined4)((ulonglong)uVar28 >> 0x20);
        uRam20105050._0_4_ = (undefined4)uVar28;
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar13) {
      puVar5 = (uint *)(*(int *)(iVar6 + 8) + 1);
      *(uint **)(iVar6 + 8) = puVar5;
      *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + (int)puVar13;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar28 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar5[3];
      cVar23 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if (puVar5[1] < 4) goto LAB_0ca56e04;
        puVar5 = (uint *)(puVar5[1] & 0xfffffffc);
        cVar23 = SBORROW4((int)puVar5,(int)puVar13);
        if (puVar13 <= puVar5) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar24 = '\0';
      uVar21 = 0xca56e63;
      uVar28 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar9 = puVar20;
      if (cVar24 != cVar23) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar6 = (int)((ulonglong)uVar28 >> 0x20);
      puVar10 = (uint *)uVar28;
      *(undefined4 *)((int)puVar9 + -4) = uVar21;
      *(uint **)((int)puVar9 + -8) = puVar9;
      *(uint **)((int)puVar9 + -0xc) = unaff_r6;
      *(uint **)((int)puVar9 + -0x10) = puVar4;
      *(uint **)((int)puVar9 + -0x14) = puVar5;
      puVar5 = (uint *)0x0;
      puVar20 = (uint *)((int)puVar9 + -0x50);
      *(undefined4 *)((int)puVar9 + -0x4c) = 0;
      *(undefined4 *)((int)puVar9 + -0x48) = 0;
      *(undefined4 *)((int)puVar9 + -0x44) = 0;
      *(undefined4 *)((int)puVar9 + -0x40) = 0;
      *(undefined4 *)((int)puVar9 + -0x3c) = 0;
      *(undefined4 *)((int)puVar9 + -0x38) = 0;
      *(undefined4 *)((int)puVar9 + -0x50) = 0;
      FUN_0ca56f38(iVar6);
      FUN_0ca572b0(iVar6,0xca56dc9,(undefined1 *)((int)puVar9 + -0x50));
      iVar14 = *(int *)(iVar6 + 0x14);
      *(int *)((int)puVar9 + -0x40) = *(int *)((int)puVar9 + -0x40) + 0x170;
      iVar17 = *(int *)(iVar6 + 0x18);
      uVar21 = *(undefined4 *)(iVar6 + 0x164);
      *(int *)((int)puVar9 + -0x50) = iVar14 + 0x170;
      *(int *)((int)puVar9 + -0x38) = iVar17 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar9 + -0x34),uVar21);
      puVar13 = (uint *)(*(int *)((int)puVar9 + -0x40) + *(int *)((int)puVar9 + -0x3c));
      cVar23 = SBORROW4((int)puVar13,(int)*(uint **)((int)puVar9 + -0x50));
      *(int *)((int)puVar9 + -0x40) = *(int *)((int)puVar9 + -0x40) - *(int *)((int)puVar9 + -0x20);
      *(int *)((int)puVar9 + -0x3c) = *(int *)((int)puVar9 + -0x20) + *(int *)((int)puVar9 + -0x3c);
      if (puVar13 == *(uint **)((int)puVar9 + -0x50)) {
        uVar11 = *(uint *)((int)puVar9 + -0x4c);
        uVar19 = *(uint *)((int)puVar9 + -0x48);
        uVar12 = *(uint *)((int)puVar9 + -0x44);
        *puVar10 = *(uint *)((int)puVar9 + -0x50);
        puVar10[1] = uVar11;
        puVar10[2] = uVar19;
        puVar10[3] = uVar12;
        uVar11 = *(uint *)((int)puVar9 + -0x3c);
        uVar19 = *(uint *)((int)puVar9 + -0x38);
        puVar10[4] = *(uint *)((int)puVar9 + -0x40);
        puVar10[5] = uVar11;
        puVar10[6] = uVar19;
        return puVar10;
      }
      uVar22 = 0xca56ef3;
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      if (cVar23 == '\0') {
        *(undefined4 *)((int)puVar9 + -0x54) = uVar22;
        *(undefined1 **)((int)puVar9 + -0x58) = (undefined1 *)((int)puVar9 + -0x50);
        *(undefined4 *)((int)puVar9 + -0x5c) = 0;
        FUN_0ca5553c(uVar21,(undefined1 *)((int)puVar9 + -0x7c));
        *(undefined4 *)((int)puVar9 + -0x88) = *(undefined4 *)((int)puVar9 + -0x6c);
        *(undefined4 *)((int)puVar9 + -0x8c) = *(undefined4 *)((int)puVar9 + -0x78);
        *(undefined4 *)((int)puVar9 + -0x90) = *(undefined4 *)((int)puVar9 + -0x74);
        *(undefined4 *)((int)puVar9 + -0x94) = *(undefined4 *)((int)puVar9 + -0x7c);
        *(undefined4 *)((int)puVar9 + -0x98) = *(undefined4 *)((int)puVar9 + -0x70);
        puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar5;
      }
    } while( true );
  }
  if (puVar4[0x59] != 0) {
    puVar9 = (uint *)FUN_0ca55ee0();
    uVar28 = uRam20105050;
    if (-1 < (int)puVar9) goto LAB_0ca56bec;
  }
  iVar6 = FUN_0ca42594(puVar4);
  if (iVar6 < 0) {
    uVar19 = 0;
    puVar9 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
  }
  else {
    FUN_0ca5690c(puVar4,puVar5);
    uVar19 = puVar5[-1];
    unaff_r6 = (uint *)(uVar19 & 1);
    if (unaff_r6 == (uint *)0x0) {
      func_0x0cbbb510(&uStack_38,0,0x20);
      FUN_0c9e8620(0,&uStack_38,8,0);
      uStack_44 = puStack_20;
      uVar11 = 0x2ce28000;
      uStack_40._0_4_ = unaff_r5;
      FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar5,uStack_38,uStack_34,uStack_30,uStack_2c,
                   uStack_28,puStack_24);
      iVar6 = FUN_0ca42720(puVar4);
      if (iVar6 < 0) goto LAB_0ca56cc4;
      puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
      return puVar5;
    }
    puVar5[-1] = uVar19 & 0xfffffffe;
    uVar19 = uVar19 & 0xfffffffc;
    puVar9 = puVar5 + -2;
    puVar4[7] = puVar4[7] - uVar19;
    puVar10 = (uint *)((int)puVar9 + uVar19);
    uVar11 = puVar10[1];
    if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
    unaff_r6 = (uint *)(uVar11 << 0x1f);
    if ((int)unaff_r6 < 0) {
      *puVar10 = uVar19;
      puVar10[1] = uVar11 | 2;
    }
    else {
      uVar11 = uVar11 & 0xfffffffc;
      unaff_r6 = (uint *)((int)puVar10 + uVar11);
      if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
      if (*(uint *)((int)puVar10 + uVar11) != uVar11) goto LAB_0ca56cd8;
      uVar12 = puVar10[3];
      if (uVar12 == 0) goto LAB_0ca56d04;
      uVar8 = puVar10[2];
      *(uint *)(uVar12 + 8) = uVar8;
      if (uVar8 != 0) {
        *(uint *)(uVar8 + 0xc) = puVar10[3];
      }
      uVar19 = uVar19 + uVar11;
      puVar5[-1] = puVar5[-1] & 3 | uVar19;
      *unaff_r6 = uVar19;
      puVar10 = unaff_r6;
    }
    if ((int)(puVar5[-1] << 0x1e) < 0) {
      puVar9 = (uint *)((int)puVar9 - puVar5[-2]);
      uVar11 = puVar9[1];
      unaff_r6 = (uint *)(uVar11 << 0x1f);
      if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
      if (puVar5[-2] != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
      uVar12 = puVar9[3];
      if (uVar12 == 0) goto LAB_0ca56d0c;
      uVar8 = puVar9[2];
      *(uint *)(uVar12 + 8) = uVar8;
      if (uVar8 != 0) {
        *(uint *)(uVar8 + 0xc) = puVar9[3];
      }
      uVar19 = uVar19 + (uVar11 & 0xfffffffc);
      puVar9[1] = puVar9[1] & 3 | uVar19;
      *puVar10 = uVar19;
    }
    uVar19 = puVar9[1];
    uVar12 = uVar19 & 0xfffffffc;
    uVar11 = uVar19;
    if (uVar12 < 0x10) goto LAB_0ca56cec;
    uVar11 = uVar19 << 0x1f;
    if ((int)uVar11 < 0) goto LAB_0ca56cf8;
    if (uVar12 < 0x400000) {
      iVar14 = (0x1f - LZCOUNT(uVar19 >> 4)) * 0x10;
      iVar6 = iVar14 + 0x2c;
    }
    else {
      iVar6 = 0x14c;
      iVar14 = 0x120;
    }
    uVar11 = iVar14 + (int)puVar4;
    uVar28 = CONCAT44(iVar6 + (int)puVar4,puVar9);
    uVar8 = iVar6 + (int)puVar4;
    uVar15 = *(uint *)(uVar11 + 0x34);
    if (*(uint *)(uVar11 + 0x34) == 0) {
      uVar12 = 0;
      goto LAB_0ca56d14;
    }
    do {
      uVar19 = uVar15;
      uVar11 = *(uint *)(uVar19 + 4);
      if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar12 <= uVar11)) {
        *(uint **)(uVar8 + 8) = puVar9;
        puVar9[2] = uVar19;
        puVar9[3] = uVar8;
        *(uint **)(uVar19 + 0xc) = puVar9;
        goto LAB_0ca56be2;
      }
      uVar11 = *(uint *)(uVar19 + 8);
      uVar8 = uVar19;
      uVar15 = uVar11;
    } while (uVar11 != 0);
  }
  *(uint **)(uVar19 + 8) = puVar9;
  puVar9[2] = uVar11;
  puVar9[3] = uVar19;
LAB_0ca56be2:
  while( true ) {
    puVar9 = (uint *)FUN_0ca42720(puVar4);
    uVar28 = uRam20105050;
    if (-1 < (int)puVar9) break;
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
    uVar12 = 0;
    FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
    FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
    uVar28 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
    iVar6 = (int)uVar28;
    *(int *)(uVar11 + 0x34) = iVar6;
    *(uint *)(iVar6 + 8) = uVar12;
    *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar28 >> 0x20);
  }
LAB_0ca56bec:
  uRam20105050._4_4_ = (undefined4)((ulonglong)uVar28 >> 0x20);
  uRam20105050._0_4_ = (undefined4)uVar28;
  return puVar9;
FUN_0c5fb7ee:
  iVar6 = FUN_0c5fa790();
  puVar5 = (uint *)(**(code **)(iVar6 + 0x1c))();
  if (*(char *)((int)puVar5 + 0xe) == '\0') {
    return puVar5;
  }
  uStack_44 = (uint *)CONCAT22(uStack_44._2_2_,(undefined2)uStack_38);
  puVar5 = (uint *)FUN_0c5fc50c(3,&uStack_44);
  return puVar5;
}


