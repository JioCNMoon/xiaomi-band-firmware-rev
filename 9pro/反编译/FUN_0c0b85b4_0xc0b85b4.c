// FUN_0c0b85b4 @ 0xc0b85b4  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c0b85b4(int *param_1,int param_2,uint param_3,uint param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint uVar10;
  ushort uVar11;
  int iVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int *piVar16;
  int iVar17;
  int *piVar18;
  uint uVar19;
  int iVar20;
  undefined4 *puVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  bool bVar28;
  uint uStack_ec;
  int iStack_e4;
  int iStack_e0;
  int iStack_d8;
  uint auStack_cc [3];
  int iStack_c0;
  uint auStack_bc [2];
  uint uStack_b4;
  undefined4 *puStack_b0;
  uint *puStack_ac;
  uint *puStack_a8;
  undefined4 uStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_90;
  int iStack_88;
  undefined4 uStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_40;
  
  iVar27 = *param_1;
  auStack_cc[0] = 0;
  iVar12 = param_1[3];
  uVar11 = *(ushort *)(iVar27 + 0x122);
  uVar13 = (uint)uVar11;
  if (uVar13 < param_3) {
    uVar11 = (ushort)param_3;
  }
  if (uVar13 < param_3) {
    *(ushort *)(iVar27 + 0x122) = uVar11;
  }
  param_1[5] = param_2;
  if (param_1[4] << 0x1f < 0) {
    uVar14 = 0x10000;
    uVar8 = 0x10000;
  }
  else {
    uVar8 = *(undefined4 *)(*(int *)(param_1[1] + 0x2c) + 4);
    uVar14 = *(undefined4 *)(*(int *)(param_1[1] + 0x2c) + 8);
  }
  puVar21 = *(undefined4 **)(*(int *)(iVar27 + 0x80) + 0x34);
  if (puVar21 == (undefined4 *)0x0) {
    iVar6 = font_utils_json_obj_create(iVar27,param_2,param_1 + 7);
    bVar4 = false;
  }
  else {
    auStack_cc[0] = (**(code **)*puVar21)(puVar21[1],param_2,auStack_cc + 2);
    if (auStack_cc[0] != 0) {
      return auStack_cc[0];
    }
    param_1[7] = iStack_c0;
    func_0x0c4349c0(&uStack_60,0,0x28);
    uStack_60 = auStack_cc[2];
    iStack_5c = iStack_c0;
    param_1[6] = (int)&uStack_60;
    bVar4 = true;
    iVar6 = 0;
    uStack_58 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_40 = 0;
  }
  if (0 < param_1[7]) {
    if ((*(int *)(iVar27 + 0x2d8) == 0) && (*(int *)(*(int *)(iVar27 + 0x80) + 0x34) == 0)) {
      auStack_cc[0] = 8;
      goto LAB_0c0b88d0;
    }
    auStack_cc[0] = (**(code **)(iVar27 + 0x208))(param_1,param_2,*(int *)(iVar27 + 0x2d8) + iVar6);
    if (auStack_cc[0] != 0) goto LAB_0c0b88d0;
    auStack_cc[0] = (**(code **)(iVar27 + 0x210))(param_1);
    (**(code **)(iVar27 + 0x20c))(param_1);
    if (auStack_cc[0] != 0) goto LAB_0c0b88d0;
  }
  if ((param_1[7] == 0) || ((short)param_1[8] == 0)) {
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[9] = 0;
    param_1[0xc] = 0;
  }
  iVar22 = param_1[6];
  auStack_bc[0] = auStack_bc[0] & 0xffff0000;
  uStack_b4 = uStack_b4 & 0xffff0000;
  uStack_a0 = uStack_a0 & 0xffff0000;
  uStack_80 = uStack_80 & 0xffff0000;
  uVar15 = *(undefined4 *)(iVar22 + 8);
  iVar26 = *param_1;
  FUN_0c0b4108(iVar26,param_2,auStack_bc,&uStack_a0);
  FUN_0c0b4126(iVar26,param_2,param_1[0xc],&uStack_b4,&uStack_80);
  auStack_cc[0] = FUN_0c0b61a8(iVar22,uVar15);
  if (auStack_cc[0] != 0) goto LAB_0c0b88d0;
  param_1[0xd] = (int)(short)auStack_bc[0];
  param_1[0x2b] = (int)(short)uStack_b4;
  param_1[0xe] = uStack_a0 & 0xffff;
  param_1[0x2c] = uStack_80 & 0xffff;
  if ((*(int *)(*(int *)(iVar26 + 0x80) + 0x34) == 0) && ((char)param_1[0x10] == '\0')) {
    param_1[0xf] = uStack_a0 & 0xffff;
    *(undefined1 *)(param_1 + 0x10) = 1;
  }
  auStack_cc[0] = 0;
  if (param_4 != 0) goto LAB_0c0b88d0;
  if ((param_1[7] == 0) || ((short)param_1[8] == 0)) {
    FUN_0c0b4224(param_1,param_2);
    FUN_0c0b42b6(param_1);
    if (((*(uint *)(iVar27 + 4) & 0x7fff0000) != 0) || (*(int *)(iVar27 + 8) << 0x10 < 0)) {
      auStack_cc[1] = 0x1010101;
      auStack_bc[0] = 0x10000;
      auStack_bc[1] = 0x30002;
      func_0x0c4349c0(&uStack_a0,0,0x20);
      uStack_80 = param_1[0x11];
      iStack_7c = param_1[0x12];
      iStack_78 = param_1[0x13];
      iStack_74 = param_1[0x14];
      iStack_70 = param_1[0x2d];
      iStack_6c = param_1[0x2e];
      iStack_68 = param_1[0x2f];
      iStack_64 = param_1[0x30];
      uStack_b4 = 0x40004;
      puStack_b0 = &uStack_80;
      puStack_ac = auStack_cc + 1;
      puStack_a8 = auStack_bc;
      auStack_cc[0] = lv_img_buf_set_palette(*param_1,param_2,&uStack_b4,&uStack_a0,4);
      if (auStack_cc[0] != 0) goto LAB_0c0b88d0;
      param_1[0x11] = uStack_80;
      param_1[0x12] = iStack_7c;
      param_1[0x13] = iStack_78;
      param_1[0x14] = iStack_74;
      param_1[0x2d] = iStack_70;
      param_1[0x2e] = iStack_6c;
      param_1[0x2f] = iStack_68;
      param_1[0x30] = iStack_64;
      if (-1 < *(int *)(*param_1 + 0x2e4) << 0x1e) {
        param_1[0xf] = (int)((iStack_98 - uStack_a0) + 0x20) >> 6;
      }
      auStack_cc[0] = 0;
      if (-1 < *(int *)(*param_1 + 0x2e4) << 0x1b) {
        param_1[0x2c] = (iStack_88 - iStack_90) + 0x20 >> 6;
      }
    }
    if (-1 < param_1[4] << 0x1f) {
      iVar12 = FUN_0c0b50c8(param_1[0x11],uVar8);
      param_1[0x11] = iVar12;
      iVar12 = FUN_0c0b50c8(param_1[0x13]);
      param_1[0x13] = iVar12;
      iVar12 = FUN_0c0b50c8(param_1[0x2d]);
      param_1[0x2d] = iVar12;
      iVar12 = FUN_0c0b50c8(param_1[0x2e],uVar14);
      param_1[0x2e] = iVar12;
      iVar12 = FUN_0c0b50c8(param_1[0x2f],uVar8);
      param_1[0x2f] = iVar12;
      iVar12 = FUN_0c0b50c8(param_1[0x30],uVar14);
      param_1[0x30] = iVar12;
    }
    auStack_cc[0] = 0;
    goto LAB_0c0b88d0;
  }
  FUN_0c0b4224(param_1,param_2);
  uVar15 = FUN_0c0b42b6(param_1);
  auStack_cc[0] =
       (**(code **)(iVar27 + 0x208))
                 (uVar15,param_2,*(int *)(iVar27 + 0x2d8) + 10 + iVar6,param_1[7] + -10);
  if (auStack_cc[0] != 0) goto LAB_0c0b88d0;
  if ((short)param_1[8] < 1) {
    if ((short)param_1[8] != 0) {
      uVar15 = *(undefined4 *)(iVar27 + 100);
      *(undefined2 *)(param_1 + 8) = 0xffff;
      iVar6 = param_1[0x33];
      uVar13 = param_3;
      while (iVar6 != 0) {
        iVar22 = iVar6;
        if (uVar13 == 0) goto LAB_0c0b8c62;
        uVar13 = uVar13 - 1;
        iVar6 = *(int *)(iVar6 + 4);
      }
      goto LAB_0c0b8c38;
    }
  }
  else {
    auStack_cc[0] = (**(code **)(iVar27 + 0x214))(param_1);
    if (auStack_cc[0] == 0) {
      (**(code **)(iVar27 + 0x20c))(param_1);
      iVar20 = param_1[3];
      iVar23 = (int)*(short *)(iVar20 + 0x3a);
      uVar8 = *(undefined4 *)(*param_1 + 100);
      iVar6 = param_1[0x12];
      piVar16 = (int *)(*(int *)(iVar20 + 0x3c) + iVar23 * 8);
      *piVar16 = param_1[0x11];
      piVar16[1] = iVar6;
      iVar22 = iVar23 * 8 + 8;
      iVar6 = param_1[0x14];
      piVar16 = (int *)(*(int *)(iVar20 + 0x3c) + iVar22);
      *piVar16 = param_1[0x13];
      piVar16[1] = iVar6;
      iVar26 = iVar23 * 8 + 0x10;
      iVar6 = param_1[0x2e];
      piVar16 = (int *)(*(int *)(iVar20 + 0x3c) + iVar26);
      *piVar16 = param_1[0x2d];
      piVar16[1] = iVar6;
      iVar17 = iVar23 * 8 + 0x18;
      iVar6 = param_1[0x30];
      piVar16 = (int *)(*(int *)(iVar20 + 0x3c) + iVar17);
      *piVar16 = param_1[0x2f];
      piVar16[1] = iVar6;
      *(undefined1 *)(*(int *)(iVar20 + 0x40) + iVar23) = 0;
      *(undefined1 *)(*(int *)(iVar20 + 0x40) + iVar23 + 1) = 0;
      *(undefined1 *)(*(int *)(iVar20 + 0x40) + iVar23 + 2) = 0;
      *(undefined1 *)(*(int *)(iVar20 + 0x40) + iVar23 + 3) = 0;
      uStack_80 = param_4;
      if (((*(uint *)(*param_1 + 4) & 0x7fff0000) == 0) && (-1 < *(int *)(*param_1 + 8) << 0x10)) {
        puVar21 = (undefined4 *)0x0;
LAB_0c0b8a70:
        if ((param_1[4] & 2U) == 0) {
          uVar11 = *(ushort *)(iVar20 + 0x3a);
          *(ushort *)(param_1 + 0x20) = uVar11;
          *(undefined2 *)((int)param_1 + 0x82) = *(undefined2 *)(iVar20 + 0x38);
          param_1[0x21] = *(int *)(iVar20 + 0x4c);
          iVar7 = *(int *)(iVar20 + 0x3c);
          param_1[0x22] = iVar7;
          iVar6 = *(int *)(iVar20 + 0x50);
          param_1[0x23] = iVar6;
          param_1[0x24] = *(int *)(iVar20 + 0x40);
          iVar24 = *(int *)(iVar20 + 0x44);
          *(undefined2 *)(param_1 + 0x26) = 0;
          param_1[0x25] = iVar24;
          func_0x0c4349f0(iVar6,iVar7,(uVar11 + 4) * 8);
        }
        if (param_1[4] << 0x1f < 0) {
          uVar15 = 0;
          uVar14 = 0;
        }
        else {
          piVar16 = *(int **)(iVar20 + 0x3c);
          uVar14 = *(undefined4 *)(*(int *)(param_1[1] + 0x2c) + 4);
          uVar15 = *(undefined4 *)(*(int *)(param_1[1] + 0x2c) + 8);
          piVar18 = piVar16 + iVar23 * 2 + 8;
          puVar9 = puVar21;
          if (((*(uint *)(*param_1 + 4) & 0x7fff0000) == 0) && (-1 < *(int *)(*param_1 + 8) << 0x10)
             ) {
            while (piVar16 < piVar18) {
              iVar6 = FUN_0c0b50c8(*piVar16,uVar14);
              *piVar16 = iVar6;
              iVar6 = FUN_0c0b50c8(piVar16[1],uVar15);
              piVar16[1] = iVar6;
              piVar16 = piVar16 + 2;
            }
          }
          else {
            for (; piVar16 < piVar18; piVar16 = piVar16 + 2) {
              iVar6 = FUN_0c0b50c8(*puVar9,uVar14);
              *piVar16 = iVar6 + 0x20 >> 6;
              iVar6 = FUN_0c0b50c8(puVar9[1],uVar15);
              piVar16[1] = iVar6 + 0x20 >> 6;
              puVar9 = puVar9 + 2;
            }
          }
        }
        iVar6 = *param_1;
        uVar13 = param_1[4] & 2;
        if ((*(int *)(iVar6 + 0x2e4) << 0x1e < 0) && (uVar13 == 0)) {
          iVar22 = FUN_0c0b50c8(param_1[0x11],uVar14);
          param_1[0x11] = iVar22;
          iVar22 = FUN_0c0b50c8(param_1[0x13]);
          param_1[0x13] = iVar22;
        }
        else {
          piVar16 = (int *)(*(int *)(iVar20 + 0x3c) + iVar23 * 8);
          iVar23 = piVar16[1];
          param_1[0x11] = *piVar16;
          param_1[0x12] = iVar23;
          piVar16 = (int *)(*(int *)(iVar20 + 0x3c) + iVar22);
          iVar22 = piVar16[1];
          param_1[0x13] = *piVar16;
          param_1[0x14] = iVar22;
        }
        if ((*(int *)(iVar6 + 0x2e4) << 0x1b < 0) && (uVar13 == 0)) {
          iVar6 = FUN_0c0b50c8(param_1[0x2d],uVar14);
          param_1[0x2d] = iVar6;
          iVar6 = FUN_0c0b50c8(param_1[0x2e],uVar15);
          param_1[0x2e] = iVar6;
          iVar6 = FUN_0c0b50c8(param_1[0x2f],uVar14);
          param_1[0x2f] = iVar6;
          iVar6 = FUN_0c0b50c8(param_1[0x30],uVar15);
          param_1[0x30] = iVar6;
        }
        else {
          piVar16 = (int *)(*(int *)(iVar20 + 0x3c) + iVar26);
          iVar6 = piVar16[1];
          param_1[0x2d] = *piVar16;
          param_1[0x2e] = iVar6;
          piVar16 = (int *)(*(int *)(iVar20 + 0x3c) + iVar17);
          iVar6 = piVar16[1];
          param_1[0x2f] = *piVar16;
          param_1[0x30] = iVar6;
          if (uVar13 != 0) goto LAB_0c0b8a50;
        }
        *(short *)(param_1 + 0x20) = (short)param_1[0x20] + 4;
        uStack_80 = FUN_0c0b45fe(param_1,0);
      }
      else {
        puVar21 = (undefined4 *)FUN_0c0b6396(uVar8,8,0,iVar23 + 4,0,&uStack_80);
        if (uStack_80 == 0) {
          uStack_80 = lv_img_buf_set_palette(*param_1,param_1[5],iVar20 + 0x38,puVar21,iVar23 + 4);
          if (-1 < *(int *)(*param_1 + 0x2e4) << 0x1e) {
            param_1[0xf] = (puVar21[iVar23 * 2 + 2] - puVar21[iVar23 * 2]) + 0x20 >> 6;
          }
          if (-1 < *(int *)(*param_1 + 0x2e4) << 0x1b) {
            param_1[0x2c] =
                 (puVar21[(iVar23 + 0x20000003) * 2] - puVar21[(iVar23 + 0x20000003) * 2 + -2]) +
                 0x20 >> 6;
          }
          if (uStack_80 == 0) goto LAB_0c0b8a70;
        }
      }
LAB_0c0b8a50:
      FUN_0c0b66ba(uVar8,puVar21);
      auStack_cc[0] = uStack_80;
      if (uStack_80 == 0) {
        FUN_0c0b409e(iVar12);
      }
      goto LAB_0c0b88d0;
    }
  }
LAB_0c0b8c48:
  (**(code **)(iVar27 + 0x20c))(param_1);
LAB_0c0b88d0:
  if (bVar4) {
    piVar16 = *(int **)(*(int *)(iVar27 + 0x80) + 0x34);
    (**(code **)(*piVar16 + 4))(piVar16[1],auStack_cc + 2);
  }
  return auStack_cc[0];
LAB_0c0b8c62:
  do {
    *(undefined4 *)(iVar22 + 8) = 0xffffffff;
    piVar16 = (int *)(iVar22 + 4);
    iVar22 = *piVar16;
  } while (*piVar16 != 0);
LAB_0c0b8c38:
  iVar22 = FUN_0c0b8582(param_1 + 0x33,param_2);
  if (iVar22 == 0) {
    if (iVar6 == 0) {
      iVar6 = lv_chart_get_point_pos_by_id(uVar15,0xc,auStack_cc);
      if (auStack_cc[0] != 0) goto LAB_0c0b8c48;
      *(int *)(iVar6 + 8) = param_2;
      lv_fs_open(param_1 + 0x33,iVar6);
    }
    else {
      *(int *)(iVar6 + 8) = param_2;
    }
    sVar1 = *(short *)(iVar12 + 0x16);
    uVar13 = (uint)sVar1;
    sVar2 = *(short *)(iVar12 + 0x14);
    auStack_cc[0] = (**(code **)(iVar27 + 0x218))(param_1);
    if (auStack_cc[0] == 0) {
      iVar6 = param_1[0x29];
      (**(code **)(iVar27 + 0x20c))(param_1);
      if (((*(uint *)(iVar27 + 4) & 0x7fff0000) != 0) || (*(int *)(iVar27 + 8) << 0x10 < 0)) {
        uVar19 = *(uint *)(iVar12 + 0x54);
        uStack_ec._0_2_ = (short)uVar19;
        sVar3 = (short)uStack_ec + 4;
        iStack_7c = 0;
        iStack_78 = 0;
        iStack_74 = 0;
        uStack_80 = CONCAT22(sVar3,sVar3);
        iVar22 = FUN_0c0b6396(uVar15,8,0,(int)sVar3,0,auStack_cc);
        if (auStack_cc[0] == 0) {
          iVar26 = FUN_0c0b6396(uVar15,1,0,(int)uStack_80._2_2_,0,auStack_cc);
          if (auStack_cc[0] != 0) goto LAB_0c0b8cee;
          iVar17 = FUN_0c0b6396(uVar15,2,0,(int)uStack_80._2_2_,0,auStack_cc);
          if (auStack_cc[0] != 0) goto LAB_0c0b8cee;
          iVar20 = FUN_0c0b6396(uVar15,8,0,(int)uStack_80._2_2_,0,auStack_cc);
          if (auStack_cc[0] == 0) {
            uVar5 = (uint)(short)uStack_ec;
            iVar7 = *(int *)(iVar12 + 0x58);
            for (iVar23 = 0; (int)(short)iVar23 < (int)uVar5; iVar23 = iVar23 + 1) {
              *(undefined4 *)(iVar22 + iVar23 * 8) = *(undefined4 *)(iVar7 + 8);
              *(undefined4 *)(iVar22 + 4 + iVar23 * 8) = *(undefined4 *)(iVar7 + 0xc);
              *(undefined1 *)(iVar26 + iVar23) = 1;
              *(short *)(iVar17 + iVar23 * 2) = (short)iVar23;
              iVar7 = iVar7 + 0x20;
            }
            bVar28 = (int)uVar5 < 0;
            uVar19 = uVar19 & 0xffff;
            if (bVar28) {
              uStack_ec._0_2_ = 0;
            }
            iVar23 = uVar19 << 3;
            if (bVar28) {
              iVar23 = 0;
            }
            *(int *)(iVar22 + iVar23) = param_1[0x11];
            uVar10 = uVar5 & ~((int)uVar5 >> 0x1f);
            *(int *)(iVar22 + iVar23 + 4) = param_1[0x12];
            uVar25 = uVar19;
            if (bVar28) {
              uVar25 = 0;
            }
            iVar23 = uVar19 << 1;
            if (bVar28) {
              iVar23 = 0;
            }
            sVar3 = (short)uVar10 + 1;
            *(undefined1 *)(iVar26 + uVar25) = 1;
            *(short *)(iVar17 + iVar23) = (short)uVar10;
            iVar23 = (int)sVar3;
            *(int *)(iVar22 + iVar23 * 8) = param_1[0x13];
            *(int *)(iVar22 + iVar23 * 8 + 4) = param_1[0x14];
            *(undefined1 *)(iVar26 + iVar23) = 1;
            *(short *)(iVar17 + iVar23 * 2) = sVar3;
            iVar23 = (int)(short)((short)uStack_ec + 2);
            *(int *)(iVar22 + iVar23 * 8) = param_1[0x2d];
            *(int *)(iVar22 + iVar23 * 8 + 4) = param_1[0x2e];
            *(undefined1 *)(iVar26 + iVar23) = 1;
            *(short *)(iVar17 + iVar23 * 2) = (short)uStack_ec + 2;
            iVar23 = (int)(short)((short)uStack_ec + 3);
            *(int *)(iVar22 + iVar23 * 8) = param_1[0x2f];
            *(int *)(iVar22 + iVar23 * 8 + 4) = param_1[0x30];
            *(undefined1 *)(iVar26 + iVar23) = 1;
            *(short *)(iVar17 + iVar23 * 2) = (short)uStack_ec + 3;
            iStack_7c = iVar22;
            iStack_78 = iVar26;
            iStack_74 = iVar17;
            auStack_cc[0] =
                 lv_img_buf_set_palette(iVar27,param_2,&uStack_80,iVar20,(int)uStack_80._2_2_);
            if (auStack_cc[0] == 0) {
              iVar26 = 0;
              iVar17 = *(int *)(iVar12 + 0x58);
              while (iVar23 = iVar17, (int)(short)iVar26 < (int)uVar5) {
                iVar7 = (uint)*(ushort *)(iVar23 + 4) << 0x1e;
                bVar28 = iVar7 < 0;
                if (bVar28) {
                  *(int *)(iVar23 + 8) = (int)*(short *)(iVar22 + iVar26 * 8);
                  iVar7 = (int)*(short *)(iVar22 + 4 + iVar26 * 8);
                }
                iVar26 = iVar26 + 1;
                iVar17 = iVar23 + 0x20;
                if (bVar28) {
                  *(int *)(iVar23 + 0xc) = iVar7;
                }
              }
              param_1[0x11] = *(int *)(iVar22 + uVar10 * 8);
              iVar26 = uVar10 * 8;
              param_1[0x12] = *(int *)(iVar22 + uVar10 * 8 + 4);
              param_1[0x13] = *(int *)(iVar22 + iVar26 + 8);
              param_1[0x14] = *(int *)(iVar22 + iVar26 + 8 + 4);
              param_1[0x2d] = *(int *)(iVar22 + iVar26 + 0x10);
              param_1[0x2e] = *(int *)(iVar22 + iVar26 + 0x10 + 4);
              param_1[0x2f] = *(int *)(iVar22 + iVar26 + 0x18);
              param_1[0x30] = *(int *)(iVar22 + iVar26 + 0x18 + 4);
              if (-1 < *(int *)(iVar27 + 0x2e4) << 0x1e) {
                param_1[0xf] = (*(int *)(iVar20 + (uStack_80._2_2_ + 0x1ffffffd) * 8) -
                               *(int *)(iVar20 + (uStack_80._2_2_ + 0x1ffffffd) * 8 + -8)) + 0x20 >>
                               6;
              }
              if (-1 < *(int *)(iVar27 + 0x2e4) << 0x1b) {
                param_1[0x2c] =
                     (*(int *)(iVar20 + (uStack_80._2_2_ + 0x1fffffff) * 8) -
                     *(int *)(iVar20 + (uStack_80._2_2_ + 0x1fffffff) * 8 + -8)) + 0x20 >> 6;
              }
            }
          }
        }
        else {
LAB_0c0b8cee:
          iVar20 = 0;
        }
        FUN_0c0b66ba(uVar15,iStack_7c);
        iStack_7c = 0;
        FUN_0c0b66ba(uVar15,iStack_78);
        iStack_78 = 0;
        FUN_0c0b66ba(uVar15,iStack_74);
        iStack_74 = 0;
        FUN_0c0b66ba(uVar15,iVar20);
        if (auStack_cc[0] != 0) goto LAB_0c0b88d0;
      }
      uVar19 = param_1[4];
      if (-1 < (int)(uVar19 << 0x1f)) {
        iVar22 = FUN_0c0b50c8(param_1[0x11],uVar8);
        param_1[0x11] = iVar22;
        iVar22 = FUN_0c0b50c8(param_1[0x13]);
        param_1[0x13] = iVar22;
        iVar22 = FUN_0c0b50c8(param_1[0x2d]);
        param_1[0x2d] = iVar22;
        iVar22 = FUN_0c0b50c8(param_1[0x2e],uVar14);
        param_1[0x2e] = iVar22;
        iVar22 = FUN_0c0b50c8(param_1[0x2f],uVar8);
        param_1[0x2f] = iVar22;
        iVar22 = FUN_0c0b50c8(param_1[0x30],uVar14);
        param_1[0x30] = iVar22;
      }
      if ((uVar19 & 0x400) != 0) {
        FUN_0c0b409e(iVar12);
        *(undefined4 *)(param_1[2] + 0x48) = 0x636f6d70;
        goto LAB_0c0b88d0;
      }
      iVar22 = *(int *)(iVar12 + 0x54);
      iStack_e0 = *(int *)(iVar12 + 0x30);
      iVar26 = param_1[6];
      iVar17 = param_1[7];
      FUN_0c0b409e(iVar12);
      iStack_e0 = iStack_e0 << 5;
      iStack_d8 = 0;
      uStack_ec = uVar13;
      for (iStack_e4 = 0; iStack_e4 != iVar22; iStack_e4 = iStack_e4 + 1) {
        uStack_80 = param_1[0x11];
        iStack_7c = param_1[0x12];
        iStack_78 = param_1[0x13];
        iStack_74 = param_1[0x14];
        iStack_70 = param_1[0x2d];
        iStack_6c = param_1[0x2e];
        iVar20 = param_1[0xf];
        iVar23 = param_1[0x2c];
        iStack_68 = param_1[0x2f];
        iStack_64 = param_1[0x30];
        sVar3 = *(short *)(iVar12 + 0x16);
        uVar19 = (uint)sVar3;
        auStack_cc[0] =
             FUN_0c0b85b4(param_1,*(undefined4 *)(*(int *)(iVar12 + 0x34) + iStack_e0),param_3 + 1,0
                         );
        if (auStack_cc[0] != 0) goto LAB_0c0b88d0;
        iStack_d8 = *(int *)(iVar12 + 0x34) + iStack_e0;
        if (-1 < (int)((uint)*(ushort *)(iStack_d8 + 4) << 0x16)) {
          param_1[0x11] = uStack_80;
          param_1[0x12] = iStack_7c;
          param_1[0x13] = iStack_78;
          param_1[0x14] = iStack_74;
          param_1[0x2d] = iStack_70;
          param_1[0x2e] = iStack_6c;
          param_1[0x2f] = iStack_68;
          param_1[0x30] = iStack_64;
          param_1[0xf] = iVar20;
          param_1[0x2c] = iVar23;
        }
        uStack_ec = (uint)*(short *)(iVar12 + 0x16);
        if (uVar19 != uStack_ec) {
          iVar20 = param_1[3];
          iStack_9c = *(int *)(iVar20 + 0x18) + uVar19 * 8;
          uStack_a0 = CONCAT22(*(short *)(iVar20 + 0x16) - sVar3,(undefined2)uStack_a0);
          uVar11 = *(ushort *)(iStack_d8 + 4);
          if ((uVar11 & 200) != 0) {
            FUN_0c0b6174(&uStack_a0,iStack_d8 + 0x10);
          }
          uVar10 = (uint)*(ushort *)(iStack_d8 + 4);
          uVar5 = *(uint *)(iStack_d8 + 8);
          uVar25 = *(uint *)(iStack_d8 + 0xc);
          if ((int)(uVar10 << 0x1e) < 0) {
            if (uVar5 != 0 || uVar25 != 0) {
              if (((uVar11 & 200) != 0) && ((int)(uVar10 << 0x14) < 0)) {
                uVar8 = FUN_0c0b517a(*(undefined4 *)(iStack_d8 + 0x10),
                                     *(undefined4 *)(iStack_d8 + 0x14));
                uVar14 = FUN_0c0b517a(*(undefined4 *)(iStack_d8 + 0x1c),
                                      *(undefined4 *)(iStack_d8 + 0x18));
                uVar5 = FUN_0c0b50c8(uVar5,uVar8);
                uVar25 = FUN_0c0b50c8(uVar25,uVar14);
              }
              iVar20 = param_1[4];
              if (-1 < iVar20 << 0x1f) {
                uVar8 = *(undefined4 *)(*(int *)(param_1[1] + 0x2c) + 8);
                uVar5 = FUN_0c0b50c8(uVar5,*(undefined4 *)(*(int *)(param_1[1] + 0x2c) + 4));
                uVar25 = FUN_0c0b50c8(uVar25,uVar8);
                if ((((int)(uVar10 << 0x1d) < 0) && (-1 < iVar20 << 0x1e)) &&
                   (uVar25 = uVar25 + 0x20 & 0xffffffc0,
                   *(int *)(*(int *)(*param_1 + 0x60) + 0x40) == 0x23)) {
                  uVar5 = uVar5 + 0x20 & 0xffffffc0;
                }
              }
              goto LAB_0c0b918a;
            }
          }
          else {
            uVar10 = uVar5 + uVar13;
            uVar25 = uVar25 + uVar19;
            if ((uVar19 <= uVar10) || ((uint)(int)*(short *)(iVar20 + 0x16) <= uVar25)) {
              auStack_cc[0] = 0x15;
              goto LAB_0c0b88d0;
            }
            iVar20 = *(int *)(iVar20 + 0x18);
            uVar5 = *(int *)(iVar20 + uVar10 * 8) - *(int *)(iVar20 + uVar25 * 8);
            uVar25 = *(int *)(iVar20 + uVar10 * 8 + 4) - *(int *)(iVar20 + uVar25 * 8 + 4);
LAB_0c0b918a:
            if (uVar5 != 0 || uVar25 != 0) {
              FUN_0c0b6140(&uStack_a0,uVar5,uVar25);
            }
          }
          auStack_cc[0] = 0;
        }
        iStack_e0 = iStack_e0 + 0x20;
      }
      param_1[6] = iVar26;
      param_1[7] = iVar17;
      param_1[0x29] = iVar6;
      if ((((param_1[4] & 2U) == 0) && (iStack_d8 != 0)) &&
         (((int)((uint)*(ushort *)(iStack_d8 + 4) << 0x17) < 0 && (uVar13 < uStack_ec)))) {
        iVar22 = param_1[3];
        iVar6 = (int)*(short *)(iVar22 + 0x16);
        if ((iVar6 == -4) ||
           ((uint)(*(short *)(iVar22 + 0x3a) + 4 + iVar6 * 2) <= *(uint *)(iVar22 + 4))) {
          uStack_a0 = 0;
LAB_0c0b9256:
          iVar6 = param_1[0x12];
          piVar16 = (int *)(*(int *)(iVar22 + 0x18) + *(short *)(iVar22 + 0x16) * 8);
          *piVar16 = param_1[0x11];
          piVar16[1] = iVar6;
          piVar16 = (int *)(*(int *)(iVar22 + 0x18) + (*(short *)(iVar22 + 0x16) + 1) * 8);
          iVar6 = param_1[0x14];
          *piVar16 = param_1[0x13];
          piVar16[1] = iVar6;
          piVar16 = (int *)(*(int *)(iVar22 + 0x18) + (*(short *)(iVar22 + 0x16) + 2) * 8);
          iVar6 = param_1[0x2e];
          *piVar16 = param_1[0x2d];
          piVar16[1] = iVar6;
          piVar16 = (int *)(*(int *)(iVar22 + 0x18) + (*(short *)(iVar22 + 0x16) + 3) * 8);
          iVar6 = param_1[0x30];
          *piVar16 = param_1[0x2f];
          piVar16[1] = iVar6;
          *(undefined1 *)(*(int *)(iVar22 + 0x1c) + (int)*(short *)(iVar22 + 0x16)) = 0;
          *(undefined1 *)(*(int *)(iVar22 + 0x1c) + (int)*(short *)(iVar22 + 0x16) + 1) = 0;
          *(undefined1 *)(*(int *)(iVar22 + 0x1c) + (int)*(short *)(iVar22 + 0x16) + 2) = 0;
          *(undefined1 *)(*(int *)(iVar22 + 0x1c) + (int)*(short *)(iVar22 + 0x16) + 3) = 0;
          iVar6 = param_1[6];
          uStack_a0 = FUN_0c0b61a8(iVar6,param_1[0x29]);
          uVar19 = uStack_a0;
          if ((uStack_a0 == 0) &&
             (uVar5 = FUN_0c0b62d2(iVar6,&uStack_a0), uVar19 = uStack_a0, uStack_a0 == 0)) {
            if (*(ushort *)(*param_1 + 0x11e) < uVar5) {
              if (param_1[7] < (int)uVar5) {
                uVar19 = 0x16;
              }
              else {
                iVar22 = param_1[0x27];
                uStack_80 = *(uint *)(iVar22 + 0x188);
                uStack_a0 = FUN_0c0bfbf4(*(undefined4 *)(iVar22 + 8),&uStack_80,1,iVar22 + 0x18c,
                                         uVar5);
                *(uint *)(param_1[0x27] + 0x188) = uStack_80 & 0xffff;
                uVar19 = uStack_a0;
                if (uStack_a0 == 0) goto LAB_0c0b9360;
              }
            }
            else if (uVar5 != 0) {
LAB_0c0b9360:
              uStack_a0 = FUN_0c0b6224(iVar6,*(undefined4 *)(param_1[0x27] + 0x18c),uVar5);
              uVar19 = uStack_a0;
              if (uStack_a0 == 0) {
                *(undefined4 *)(param_1[2] + 0x88) = *(undefined4 *)(param_1[0x27] + 0x18c);
                *(uint *)(param_1[2] + 0x8c) = uVar5;
                iVar6 = param_1[3];
                *(short *)(param_1 + 0x20) = *(short *)(iVar6 + 0x16) - sVar1;
                *(short *)((int)param_1 + 0x82) = *(short *)(iVar6 + 0x14) - sVar2;
                param_1[0x21] = *(int *)(iVar6 + 0x28) + uVar13 * 8;
                param_1[0x22] = *(int *)(iVar6 + 0x18) + uVar13 * 8;
                param_1[0x23] = *(int *)(iVar6 + 0x2c) + uVar13 * 8;
                param_1[0x24] = *(int *)(iVar6 + 0x1c) + uVar13;
                iVar6 = *(int *)(iVar6 + 0x20);
                *(short *)(param_1 + 0x26) = sVar1;
                param_1[0x25] = iVar6 + sVar2 * 2;
                for (uVar13 = 0; uVar13 < *(ushort *)(param_1 + 0x20); uVar13 = uVar13 + 1) {
                  *(byte *)(param_1[0x24] + uVar13) = *(byte *)(param_1[0x24] + uVar13) & 0xe7;
                }
                *(ushort *)(param_1 + 0x20) = *(ushort *)(param_1 + 0x20) + 4;
                uVar19 = FUN_0c0b45fe(param_1,1);
              }
            }
          }
        }
        else {
          uStack_a0 = FUN_0c0b672a(iVar22,iVar6 + 4,0);
          uVar19 = uStack_a0;
          if (uStack_a0 == 0) goto LAB_0c0b9256;
        }
        auStack_cc[0] = uVar19;
        if (uVar19 != 0) goto LAB_0c0b88d0;
      }
      if ((*(int *)(iVar12 + 0x30) != 0) &&
         ((int)((uint)*(ushort *)(*(int *)(iVar12 + 0x34) + 4) << 0x15) < 0)) {
        *(uint *)(iVar12 + 0x24) = *(uint *)(iVar12 + 0x24) | 0x40;
      }
      goto LAB_0c0b88d0;
    }
  }
  else {
    auStack_cc[0] = 0x15;
  }
  goto LAB_0c0b8c48;
}


