// nfc_ioctl_4 @ 0xc97b434  (thumb)

undefined4 nfc_ioctl_4(int param_1,undefined4 param_2,int param_3,ushort *param_4)

{
  char cVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  byte bVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int iVar11;
  code *pcVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  int iVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined4 uStack_134;
  uint uStack_130;
  byte abStack_126 [2];
  undefined2 uStack_124;
  char cStack_122;
  uint uStack_120;
  undefined2 uStack_11c;
  undefined2 uStack_11a;
  byte *pbStack_118;
  undefined4 uStack_114;
  undefined4 uStack_108;
  undefined2 uStack_104;
  undefined2 uStack_102;
  undefined2 *puStack_100;
  undefined4 uStack_fc;
  undefined2 uStack_f0;
  undefined1 uStack_ed;
  undefined1 uStack_ec;
  byte bStack_eb;
  ushort uStack_ea;
  byte bStack_e8;
  ushort uStack_e7;
  byte bStack_e5;
  ushort uStack_e4;
  byte bStack_e2;
  ushort uStack_e1;
  byte bStack_df;
  ushort uStack_de;
  byte bStack_dc;
  ushort uStack_db;
  byte bStack_d9;
  
  abStack_126[0] = 0;
  if (param_3 == 0xac1) {
    if (*(char *)(param_1 + 0x451) != '\0') {
      param_4[2] = 0;
      param_4[3] = 0;
      return 0;
    }
    *(undefined4 *)(param_4 + 2) = *(undefined4 *)(param_1 + 0x44c);
    return 0;
  }
  if (0xac1 < param_3) {
    if (param_3 == 0xac2) {
      puVar9 = *(undefined4 **)(param_1 + 0x454);
      if (puVar9 != (undefined4 *)0x0) {
        param_4 = param_4 + 2;
        puVar16 = puVar9 + 0xc;
        do {
          uVar15 = *puVar9;
          uVar10 = puVar9[1];
          uVar4 = puVar9[2];
          uVar6 = puVar9[3];
          puVar9 = puVar9 + 4;
          *(undefined4 *)param_4 = uVar15;
          *(undefined4 *)(param_4 + 2) = uVar10;
          *(undefined4 *)(param_4 + 4) = uVar4;
          *(undefined4 *)(param_4 + 6) = uVar6;
          param_4 = param_4 + 8;
        } while (puVar9 != puVar16);
        return 0;
      }
      return 0xffffffea;
    }
    if (param_3 == 0xac4) {
      puVar9 = *(undefined4 **)(**(int **)(param_1 + 0x2c) + 0x50);
      if (puVar9 != (undefined4 *)0x0) {
        uVar10 = puVar9[1];
        *(undefined4 *)(param_4 + 2) = *puVar9;
        *(undefined4 *)(param_4 + 4) = uVar10;
        return 0;
      }
      return 0xffffffea;
    }
    return 0xffffffe7;
  }
  if (param_3 == 0xa1b) {
    FUN_0c979e30(param_1,0,abStack_126);
    *param_4 = (ushort)abStack_126[0];
    return 0;
  }
  if (param_3 != 0xa5f) {
    return 0xffffffe7;
  }
  if ((*(int *)(param_1 + 0x2c) == 0) || (param_4 == (ushort *)0x0)) {
    FUN_0c983d6c(0x2ce0f1b8,0x2cceeddc);
    return 0xffffffea;
  }
  if (*(char *)(param_1 + 0x43a) == '\0') {
    uStack_124 = 0;
    cStack_122 = *(char *)(param_1 + 0x43a);
    func_0x0c596e18(&uStack_f0,0,0xc0);
    FUN_0ca545cc(10000);
    if (*(char *)(param_1 + 0x452) == '\0') {
      iVar11 = 8;
      uStack_134 = 0x18;
      uStack_130 = 8;
    }
    else {
      iVar11 = 4;
      uStack_134 = 0xc;
      uStack_130 = 4;
    }
    iVar17 = 2;
    do {
      iVar3 = *(int *)(param_1 + 0x2c);
      abStack_126[1] = 0xb4;
      uStack_120 = *(uint *)(*(int *)(iVar3 + 4) + 8);
      uStack_11c = *(undefined2 *)(*(int *)(iVar3 + 4) + 4);
      uStack_114 = 1;
      uStack_11a = 0x40;
      uStack_108 = *(undefined4 *)(*(int *)(iVar3 + 4) + 8);
      uStack_104 = *(undefined2 *)(*(int *)(iVar3 + 4) + 4);
      uStack_fc = 2;
      puStack_100 = &uStack_124;
      uStack_102 = 1;
      pbStack_118 = abStack_126 + 1;
      iVar3 = FUN_0c94b950(*(undefined4 *)(iVar3 + 4),&uStack_120);
      if (iVar3 < 0) {
        FUN_0c983d6c(0x2ce0f1b8,0x2cceed98);
      }
      uVar7 = (uint)(byte)uStack_124 | (uStack_124._1_1_ & 1) << 8;
      *(short *)(param_1 + 0x1b2) = (short)uVar7;
      if (uVar7 < uStack_130) {
        FUN_0ca545cc((iVar11 - uVar7) * 800);
      }
      iVar3 = *(int *)(param_1 + 0x2c);
      abStack_126[1] = 0xb8;
      uStack_120 = *(uint *)(*(int *)(iVar3 + 4) + 8);
      uStack_11c = *(undefined2 *)(*(int *)(iVar3 + 4) + 4);
      uStack_114 = 1;
      uStack_11a = 0x40;
      uStack_108 = *(undefined4 *)(*(int *)(iVar3 + 4) + 8);
      uStack_104 = *(undefined2 *)(*(int *)(iVar3 + 4) + 4);
      uStack_102 = 1;
      puStack_100 = &uStack_f0;
      uStack_fc = uStack_134;
      pbStack_118 = abStack_126 + 1;
      iVar3 = FUN_0c94b950(*(undefined4 *)(iVar3 + 4),&uStack_120,2);
      if (iVar3 < 0) {
        FUN_0c983d6c(0x2ce0f1b8,0x2cceed98);
      }
      *(undefined2 *)(param_1 + 0x1b4) = uStack_f0;
      bVar8 = bStack_eb & 7;
      uVar5 = (uint)CONCAT11(uStack_ec,uStack_ed);
      uVar13 = (uint)*(ushort *)(param_1 + 0x3c8);
      uVar7 = (uint)*(ushort *)(param_1 + 0x3d2);
      *(ushort *)(param_1 + 0x1b6) = CONCAT11(uStack_ec,uStack_ed);
      if (bVar8 == 2) {
        uVar14 = uVar7 + 1;
        uVar7 = uVar14 & 0xffff;
        *(short *)(param_1 + 0x3d2) = (short)uVar14;
        *(uint *)(param_1 + 0x3d8) = *(int *)(param_1 + 0x3d8) + uVar5;
      }
      else if (bVar8 == 5) {
        *(short *)(param_1 + 0x3de) = *(short *)(param_1 + 0x3de) + 1;
        *(uint *)(param_1 + 0x3e4) = *(int *)(param_1 + 0x3e4) + uVar5;
      }
      else if (bVar8 == 1) {
        uVar14 = uVar13 + 1;
        uVar13 = uVar14 & 0xffff;
        *(short *)(param_1 + 0x3c8) = (short)uVar14;
        if (1 < uVar13) {
          *(uint *)(param_1 + 0x3cc) = uVar5 + *(int *)(param_1 + 0x3cc);
        }
      }
      bVar8 = bStack_e8 & 7;
      uVar5 = (uint)uStack_ea;
      *(ushort *)(param_1 + 0x1b8) = uStack_ea;
      if (bVar8 == 2) {
        uVar14 = uVar7 + 1;
        uVar7 = uVar14 & 0xffff;
        *(short *)(param_1 + 0x3d2) = (short)uVar14;
        *(uint *)(param_1 + 0x3d8) = *(int *)(param_1 + 0x3d8) + uVar5;
      }
      else if (bVar8 == 5) {
        *(short *)(param_1 + 0x3de) = *(short *)(param_1 + 0x3de) + 1;
        *(uint *)(param_1 + 0x3e4) = *(int *)(param_1 + 0x3e4) + uVar5;
      }
      else if (bVar8 == 1) {
        uVar14 = uVar13 + 1;
        uVar13 = uVar14 & 0xffff;
        *(short *)(param_1 + 0x3c8) = (short)uVar14;
        if (1 < uVar13) {
          *(uint *)(param_1 + 0x3cc) = uVar5 + *(int *)(param_1 + 0x3cc);
        }
      }
      bVar8 = bStack_e5 & 7;
      uVar5 = (uint)uStack_e7;
      *(ushort *)(param_1 + 0x1ba) = uStack_e7;
      if (bVar8 == 2) {
        uVar14 = uVar7 + 1;
        uVar7 = uVar14 & 0xffff;
        *(short *)(param_1 + 0x3d2) = (short)uVar14;
        *(uint *)(param_1 + 0x3d8) = *(int *)(param_1 + 0x3d8) + uVar5;
LAB_0c97b9fa:
        if (iVar11 != 4) {
LAB_0c97b754:
          bVar8 = bStack_e2 & 7;
          uVar5 = (uint)uStack_e4;
          *(ushort *)(param_1 + 0x1bc) = uStack_e4;
          if (bVar8 == 2) {
            uVar14 = uVar7 + 1;
            uVar7 = uVar14 & 0xffff;
            *(short *)(param_1 + 0x3d2) = (short)uVar14;
            *(uint *)(param_1 + 0x3d8) = *(int *)(param_1 + 0x3d8) + uVar5;
          }
          else if (bVar8 == 5) {
            *(short *)(param_1 + 0x3de) = *(short *)(param_1 + 0x3de) + 1;
            *(uint *)(param_1 + 0x3e4) = *(int *)(param_1 + 0x3e4) + uVar5;
          }
          else if (bVar8 == 1) {
            uVar14 = uVar13 + 1;
            uVar13 = uVar14 & 0xffff;
            *(short *)(param_1 + 0x3c8) = (short)uVar14;
            if (1 < uVar13) {
              *(uint *)(param_1 + 0x3cc) = uVar5 + *(int *)(param_1 + 0x3cc);
            }
          }
          bVar8 = bStack_df & 7;
          uVar5 = (uint)uStack_e1;
          *(ushort *)(param_1 + 0x1be) = uStack_e1;
          if (bVar8 == 2) {
            uVar14 = uVar7 + 1;
            uVar7 = uVar14 & 0xffff;
            *(short *)(param_1 + 0x3d2) = (short)uVar14;
            *(uint *)(param_1 + 0x3d8) = *(int *)(param_1 + 0x3d8) + uVar5;
          }
          else if (bVar8 == 5) {
            *(short *)(param_1 + 0x3de) = *(short *)(param_1 + 0x3de) + 1;
            *(uint *)(param_1 + 0x3e4) = *(int *)(param_1 + 0x3e4) + uVar5;
          }
          else if (bVar8 == 1) {
            uVar14 = uVar13 + 1;
            uVar13 = uVar14 & 0xffff;
            *(short *)(param_1 + 0x3c8) = (short)uVar14;
            if (1 < uVar13) {
              *(uint *)(param_1 + 0x3cc) = uVar5 + *(int *)(param_1 + 0x3cc);
            }
          }
          bVar8 = bStack_dc & 7;
          uVar5 = (uint)uStack_de;
          *(ushort *)(param_1 + 0x1c0) = uStack_de;
          if (bVar8 == 2) {
            uVar14 = uVar7 + 1;
            uVar7 = uVar14 & 0xffff;
            *(short *)(param_1 + 0x3d2) = (short)uVar14;
            *(uint *)(param_1 + 0x3d8) = *(int *)(param_1 + 0x3d8) + uVar5;
          }
          else if (bVar8 == 5) {
            *(short *)(param_1 + 0x3de) = *(short *)(param_1 + 0x3de) + 1;
            *(uint *)(param_1 + 0x3e4) = *(int *)(param_1 + 0x3e4) + uVar5;
          }
          else if (bVar8 == 1) {
            uVar14 = uVar13 + 1;
            uVar13 = uVar14 & 0xffff;
            *(short *)(param_1 + 0x3c8) = (short)uVar14;
            if (1 < uVar13) {
              *(uint *)(param_1 + 0x3cc) = uVar5 + *(int *)(param_1 + 0x3cc);
            }
          }
          bVar8 = bStack_d9 & 7;
          uVar5 = (uint)uStack_db;
          *(ushort *)(param_1 + 0x1c2) = uStack_db;
          if (bVar8 == 2) {
            uVar14 = uVar7 + 1;
            uVar7 = uVar14 & 0xffff;
            *(short *)(param_1 + 0x3d2) = (short)uVar14;
            *(uint *)(param_1 + 0x3d8) = *(int *)(param_1 + 0x3d8) + uVar5;
          }
          else if (bVar8 == 5) {
            *(short *)(param_1 + 0x3de) = *(short *)(param_1 + 0x3de) + 1;
            *(uint *)(param_1 + 0x3e4) = *(int *)(param_1 + 0x3e4) + uVar5;
          }
          else if (bVar8 == 1) {
            uVar14 = uVar13 + 1;
            uVar13 = uVar14 & 0xffff;
            *(short *)(param_1 + 0x3c8) = (short)uVar14;
            if (uVar13 < 2) goto LAB_0c97ba14;
            uVar5 = *(int *)(param_1 + 0x3cc) + uVar5;
            *(uint *)(param_1 + 0x3cc) = uVar5;
            goto LAB_0c97b850;
          }
        }
        if (1 < uVar13) {
          uVar5 = *(uint *)(param_1 + 0x3cc);
          goto LAB_0c97b850;
        }
LAB_0c97ba14:
        uVar13 = (uint)*(ushort *)(param_1 + 0x3ca);
      }
      else {
        if (bVar8 == 5) {
          *(short *)(param_1 + 0x3de) = *(short *)(param_1 + 0x3de) + 1;
          *(uint *)(param_1 + 0x3e4) = *(int *)(param_1 + 0x3e4) + uVar5;
          goto LAB_0c97b9fa;
        }
        if (bVar8 != 1) goto LAB_0c97b9fa;
        uVar14 = uVar13 + 1;
        uVar13 = uVar14 & 0xffff;
        *(short *)(param_1 + 0x3c8) = (short)uVar14;
        if (uVar13 < 2) {
          if (iVar11 != 4) goto LAB_0c97b754;
          goto LAB_0c97ba14;
        }
        uVar5 = *(int *)(param_1 + 0x3cc) + uVar5;
        *(uint *)(param_1 + 0x3cc) = uVar5;
        if (iVar11 != 4) goto LAB_0c97b754;
LAB_0c97b850:
        uVar5 = uVar5 / (uVar13 - 1);
        uVar13 = uVar5 & 0xffff;
        *(short *)(param_1 + 0x3ca) = (short)uVar5;
      }
      if (uVar7 != 0) {
        *(short *)(param_1 + 0x3d4) = (short)(*(uint *)(param_1 + 0x3d8) / uVar7);
      }
      if ((uVar13 < 0x7531) || (*(short *)(param_1 + 0x1a6) != *(short *)(param_1 + 0x45a)))
      goto LAB_0c97ba32;
      FUN_0c979e30(param_1,0xb0,&uStack_120);
      uStack_120._0_1_ = (byte)uStack_120 & 0xe0;
      FUN_0c97a014(param_1,0xb0);
      iVar3 = FUN_0c979e30(param_1,0x20,&uStack_120);
      if (iVar3 < 0) {
        FUN_0c983d6c(0x2ce0f1b8,0x2cceecc4);
      }
      else {
        uStack_120._0_1_ = (byte)uStack_120 & 0xfb;
        FUN_0c97a014(param_1,0x20,(byte)uStack_120);
      }
      bVar8 = *(char *)(param_1 + 0xd4) + 1;
      uVar7 = (uint)bVar8;
      *(ushort *)(param_1 + 0xd4) = CONCAT11(bVar8,bVar8);
      iVar3 = *(int *)(**(int **)(param_1 + 0x2c) + 0xc);
      cVar1 = *(char *)(param_1 + 0x452);
      uVar10 = *(undefined4 *)(iVar3 + uVar7 * 8 + 4);
      *(undefined4 *)(param_1 + 0x1a0) = *(undefined4 *)(iVar3 + uVar7 * 8);
      *(undefined4 *)(param_1 + 0x1a4) = uVar10;
      iVar3 = *(int *)(**(int **)(param_1 + 0x2c) + 0x10);
      uVar10 = *(undefined4 *)(iVar3 + uVar7 * 8 + 4);
      *(undefined4 *)(param_1 + 0x1a8) = *(undefined4 *)(iVar3 + uVar7 * 8);
      *(undefined4 *)(param_1 + 0x1ac) = uVar10;
      FUN_0c97a014(param_1,0x42,*(undefined1 *)(param_1 + 0x1a1));
      if (cVar1 == '\0') {
        FUN_0c97a014(param_1,0x4c,*(undefined1 *)(param_1 + 0x1a9));
      }
      FUN_0ca545cc(1000);
      iVar3 = FUN_0c979e30(param_1,0x20,&uStack_120);
      if (iVar3 < 0) {
        FUN_0c983d6c(0x2ce0f1b8,0x2cceecc4);
      }
      else {
        uStack_120._0_1_ = (byte)uStack_120 | 4;
        FUN_0c97a014(param_1,0x20);
      }
      FUN_0c979e30(param_1,0xb0,&uStack_120);
      if (*(char *)(param_1 + 0x452) == '\x01') {
        iVar3 = 3;
      }
      else {
        iVar3 = 2;
      }
      uStack_120 = CONCAT31(uStack_120._1_3_,(byte)uStack_120 & 0x61 | 1 | (byte)(iVar3 << 1));
      FUN_0c97a014(param_1,0xb0);
      *(undefined2 *)(param_1 + 0x1b2) = 0;
      *(undefined2 *)(param_1 + 0x3c0) = 0xffff;
      *(undefined4 *)(param_1 + 0x3b4) = 0xffffffff;
      *(undefined2 *)(param_1 + 0x3b8) = 0xffff;
      *(undefined2 *)(param_1 + 0x3c8) = 0;
      *(undefined4 *)(param_1 + 0x3d0) = 0xffff;
      *(undefined4 *)(param_1 + 0x3dc) = 0xffff;
      *(undefined4 *)(param_1 + 0x3cc) = 0;
      *(undefined4 *)(param_1 + 0x3d8) = 0;
      *(undefined4 *)(param_1 + 0x3e4) = 0;
      *(undefined4 *)(param_1 + 0x3c4) = 0;
      func_0x0c596e18(param_1 + 0x1b4,0,0x100);
      FUN_0ca545cc(15000);
      if (iVar17 == 1) goto LAB_0c97ba2c;
      iVar17 = 1;
    } while( true );
  }
LAB_0c97b4ae:
  fVar19 = *(float *)(param_1 + 0x44c);
  fVar2 = *(float *)(param_1 + 0x43c);
  fVar18 = fVar2;
  if (fVar19 != 0.0 && fVar19 < 0.0 == NAN(fVar19)) {
    iVar11 = (*(int **)(param_1 + 0x2c))[2];
    fVar18 = (fVar19 * fVar2) / *(float *)(**(int **)(param_1 + 0x2c) + 0x30);
    if ((iVar11 != 0) && (pcVar12 = *(code **)(iVar11 + 4), pcVar12 != (code *)0x0)) {
      fVar18 = (float)(*pcVar12)(fVar18);
      fVar19 = *(float *)(param_1 + 0x44c);
      fVar2 = *(float *)(param_1 + 0x43c);
    }
  }
  uVar20 = FUN_0ca9d35c(fVar2);
  uVar21 = FUN_0ca9d35c(fVar19);
  uVar22 = FUN_0ca9d35c(fVar18);
  FUN_0c983d1c(0x2ce0f1b8,0x2cceedf4,(int)uVar20,(int)((ulonglong)uVar20 >> 0x20),uVar22,uVar21);
  *(float *)(param_4 + 2) = fVar18;
  return 0;
LAB_0c97ba2c:
  uVar13 = (uint)*(ushort *)(param_1 + 0x3ca);
LAB_0c97ba32:
  *(uint *)(param_1 + 200) = uVar13 << 1;
  *(short *)(param_1 + 0xd0) = *(short *)(param_1 + 0x3d4) << 1;
  *(short *)(param_1 + 0xd2) = *(short *)(param_1 + 0x3e0) << 1;
  FUN_0c97a8ac(param_1);
  iVar11 = FUN_0c979e30(param_1,0x20,&uStack_120);
  if (iVar11 < 0) {
    FUN_0c983d6c(0x2ce0f1b8,0x2cceecc4);
  }
  else {
    uVar7 = uStack_120 & 0xfb;
    uStack_120 = CONCAT31(uStack_120._1_3_,(char)uVar7);
    FUN_0c97a014(param_1,0x20,uVar7);
  }
  iVar11 = FUN_0c979e30(param_1,0x20,&uStack_120);
  if (iVar11 < 0) {
    FUN_0c983d6c(0x2ce0f1b8,0x2cceecc4);
  }
  else {
    uStack_120 = uStack_120 | 4;
    FUN_0c97a014(param_1,0x20);
  }
  *(undefined2 *)(param_1 + 0x3c0) = 0xffff;
  *(undefined4 *)(param_1 + 0x3d0) = 0xffff;
  *(undefined4 *)(param_1 + 0x3dc) = 0xffff;
  *(undefined2 *)(param_1 + 0x1b2) = 0;
  *(undefined2 *)(param_1 + 0x3c8) = 0;
  *(undefined4 *)(param_1 + 0x3cc) = 0;
  *(undefined4 *)(param_1 + 0x3d8) = 0;
  *(undefined4 *)(param_1 + 0x3e4) = 0;
  *(undefined4 *)(param_1 + 0x3c4) = 0;
  *(undefined4 *)(param_1 + 0x3b4) = 0xffffffff;
  *(undefined2 *)(param_1 + 0x3b8) = 0xffff;
  func_0x0c596e18(param_1 + 0x1b4,0,0x100);
  FUN_0c979e30(param_1,0xb0,&uStack_120);
  uStack_120 = uStack_120 & 0xffffffe0;
  FUN_0c97a014(param_1,0xb0);
  *(undefined1 *)(param_1 + 0x43a) = 1;
  goto LAB_0c97b4ae;
}


