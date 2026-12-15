// FUN_0c3026a8 @ 0xc3026a8  (thumb)

/* WARNING (jumptable): Heritage AFTER dead removal. Revisit: 0xfffffecc */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_0c3026a8(int *param_1,int param_2,int param_3,uint param_4)

{
  byte *pbVar1;
  ushort uVar2;
  undefined2 uVar3;
  longlong lVar4;
  char cVar5;
  char cVar6;
  short sVar7;
  ushort uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  short sVar14;
  undefined4 uVar15;
  uint *puVar16;
  undefined4 *puVar17;
  int *piVar18;
  uint uVar19;
  uint uVar20;
  undefined4 uVar21;
  byte *pbVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  undefined4 *puVar26;
  int iVar27;
  bool bVar28;
  uint *puStack_158;
  short sStack_13c;
  short sStack_13a;
  ushort uStack_138;
  ushort uStack_136;
  uint uStack_134;
  int iStack_130;
  int iStack_12c;
  int iStack_128;
  uint uStack_124;
  uint uStack_120;
  uint uStack_11c;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  uint uStack_f0;
  uint uStack_ec;
  int iStack_e8;
  uint *puStack_e4;
  int iStack_e0;
  short sStack_dc;
  uint uStack_d8;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  uint uStack_c4;
  uint uStack_c0;
  char cStack_bc;
  int iStack_b8;
  int iStack_b0;
  int iStack_60;
  undefined4 uStack_5c;
  int iStack_50;
  uint uStack_4c;
  int iStack_44;
  int iStack_3c;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if ((((param_1[0x1d] != -1) && (-1 < (int)(param_4 << 0x1c))) &&
      (iVar9 = *(int *)(param_2 + 4), (*(uint *)(iVar9 + 4) & 0x7fff0000) == 0)) &&
     (-1 < *(int *)(iVar9 + 8) << 0x10)) {
    iVar24 = param_1[4];
    iVar27 = param_1[5];
    uVar10 = (**(code **)(*(int *)(iVar9 + 0x21c) + 0x48))
                       (iVar9,param_1[0x1d],param_3,param_4,*(undefined4 *)(iVar9 + 0x68),
                        param_2 + 0x4c,&uStack_fc);
    if (uVar10 == 0) {
      *(undefined4 *)(param_2 + 0x6c) = 0;
      bVar28 = (param_4 & 0x10) == 0;
      iVar9 = (int)uStack_f4._2_2_;
      if (bVar28) {
        iVar9 = (int)(short)uStack_f8;
      }
      *(int *)(param_2 + 100) = iVar9;
      iVar9 = (int)(short)uStack_f0;
      if (bVar28) {
        iVar9 = (int)uStack_f8._2_2_;
      }
      *(int *)(param_2 + 0x68) = iVar9;
      *(uint *)(param_2 + 0x18) = (uint)uStack_fc._2_2_ << 6;
      iVar9 = *(int *)(param_2 + 4);
      *(uint *)(param_2 + 0x1c) = (uStack_fc & 0xffff) << 6;
      *(uint *)(param_2 + 0x28) = (uStack_f4 & 0xffff) << 6;
      *(int *)(param_2 + 0x20) = (int)(short)uStack_f8 << 6;
      *(uint *)(param_2 + 0x34) = (uStack_f0 >> 0x10) << 6;
      *(int *)(param_2 + 0x2c) = (int)uStack_f4._2_2_ << 6;
      *(int *)(param_2 + 0x30) = (int)(short)uStack_f0 << 6;
      *(int *)(param_2 + 0x24) = (int)uStack_f8._2_2_ << 6;
      *(undefined4 *)(param_2 + 0x48) = 0x62697473;
      if (-1 < *(int *)(iVar9 + 8) << 0x1f) {
        return 0;
      }
      puVar16 = *(uint **)(iVar9 + 0x68);
      func_0x0c596e18(&uStack_f0,0,200);
      puVar17 = *(undefined4 **)(*(int *)(iVar9 + 0x80) + 0x34);
      uStack_fc = iVar9;
      uStack_ec = param_4;
      iStack_e8 = param_3;
      puStack_e4 = puVar16;
      if (puVar17 == (undefined4 *)0x0) {
        uStack_f8 = param_1;
        uStack_f4 = param_2;
        iVar11 = FUN_0c2f8b40(iVar9,param_3,&iStack_e0);
        bVar28 = false;
      }
      else {
        uStack_f8 = param_1;
        uStack_f4 = param_2;
        iVar11 = (**(code **)*puVar17)(puVar17[1],param_3,&uStack_134);
        if (iVar11 != 0) goto LAB_0c302900;
        iStack_e0 = iStack_130;
        func_0x0c596e18(&uStack_124,0,0x28);
        FUN_0c2dda98(&uStack_124,uStack_134,iStack_130);
        bVar28 = true;
        iVar11 = 0;
        puStack_e4 = &uStack_124;
      }
      if (iStack_e0 < 1) {
LAB_0c302844:
        puVar16 = puStack_e4;
        iVar11 = uStack_fc;
        if ((iStack_e0 == 0) || (sStack_dc == 0)) {
          iStack_d4 = 0;
          iStack_d0 = 0;
          uStack_d8 = 0;
          iStack_cc = 0;
        }
        uStack_136 = 0;
        sStack_13c = 0;
        sStack_13a = 0;
        uStack_138 = 0;
        uVar12 = FUN_0c2ddb24(puStack_e4);
        (**(code **)(*(int *)(iVar11 + 0x21c) + 0x9c))(iVar11,0,param_3,&sStack_13c,&uStack_138);
        if (*(char *)(iVar11 + 0x124) == '\0') {
          if (*(short *)(iVar11 + 0x174) == -1) {
            sVar7 = *(short *)(iVar11 + 0xdc);
            sStack_13a = sVar7 - (short)iStack_cc;
            sVar14 = *(short *)(iVar11 + 0xde);
            if (*(short *)(iVar11 + 0xdc) < *(short *)(iVar11 + 0xde)) goto LAB_0c3036b4;
          }
          else {
            sVar7 = *(short *)(iVar11 + 0x1ba);
            sStack_13a = sVar7 - (short)iStack_cc;
            sVar14 = *(short *)(iVar11 + 0x1bc);
            if (*(short *)(iVar11 + 0x1ba) < *(short *)(iVar11 + 0x1bc)) {
LAB_0c3036b4:
              uStack_136 = sVar14 - sVar7;
              goto LAB_0c3028b8;
            }
          }
          uStack_136 = sVar7 - sVar14;
        }
        else {
          (**(code **)(*(int *)(iVar11 + 0x21c) + 0x9c))(iVar11,1,param_3,&sStack_13a,&uStack_136);
        }
LAB_0c3028b8:
        iVar13 = FUN_0c2ddad0(puVar16,uVar12);
        if (iVar13 == 0) {
          iStack_c8 = (int)sStack_13c;
          iStack_50 = (int)sStack_13a;
          uStack_c4 = (uint)uStack_138;
          uStack_4c = (uint)uStack_136;
          if ((*(int *)(*(int *)(iVar11 + 0x80) + 0x34) == 0) && (cStack_bc == '\0')) {
            cStack_bc = '\x01';
            uStack_c0 = uStack_c4;
          }
        }
      }
      else if (((*(int *)(iVar9 + 0x2d8) != 0) || (*(int *)(*(int *)(iVar9 + 0x80) + 0x34) != 0)) &&
              (iVar11 = (**(code **)(iVar9 + 0x208))
                                  (&uStack_fc,param_3,iVar11 + *(int *)(iVar9 + 0x2d8)), iVar11 == 0
              )) {
        iVar11 = (**(code **)(iVar9 + 0x210))(&uStack_fc);
        (**(code **)(iVar9 + 0x20c))(&uStack_fc);
        if (iVar11 == 0) goto LAB_0c302844;
      }
      if (bVar28) {
        piVar18 = *(int **)(*(int *)(iVar9 + 0x80) + 0x34);
        (**(code **)(*piVar18 + 4))(piVar18[1],&uStack_134);
      }
LAB_0c302900:
      FUN_0c2de61c(&uStack_30,0,*(undefined4 *)(uStack_fc + 100));
      *(uint *)(param_2 + 0x38) = uStack_c0;
      *(uint *)(param_2 + 0x3c) = uStack_4c;
      if ((*(int *)(param_2 + 0x28) == 0) && (uStack_c0 != 0)) {
        lVar4 = (longlong)iVar24 * (longlong)(int)uStack_c0 +
                (ulonglong)((int)((longlong)iVar24 * (longlong)(int)uStack_c0 >> 0x3f) + 0x8000);
        *(uint *)(param_2 + 0x28) = (uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000;
      }
      if (*(int *)(param_2 + 0x34) != 0) {
        return 0;
      }
      if (uStack_4c == 0) {
        return 0;
      }
      lVar4 = (longlong)iVar27 * (longlong)(int)uStack_4c +
              (ulonglong)((int)((longlong)iVar27 * (longlong)(int)uStack_4c >> 0x3f) + 0x8000);
      *(uint *)(param_2 + 0x34) = (uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000;
      return 0;
    }
    iVar9 = *(int *)(param_2 + 4);
    if ((uVar10 & 0xff) == 0x9d) {
      if ((*(uint *)(iVar9 + 8) & 1) == 0) {
        uStack_124 = uStack_124 & 0xffff0000;
        uStack_fc = (uint)uStack_fc._2_2_ << 0x10;
        uStack_134 = uStack_134 & 0xffff0000;
        uStack_136 = 0;
        if (*(int *)(iVar9 + 0x2f0) == 0) {
          return uVar10;
        }
        (**(code **)(*(int *)(iVar9 + 0x21c) + 0x9c))(iVar9,0,param_3,&uStack_136,&uStack_124);
        if (*(char *)(iVar9 + 0x124) != '\0') {
          (**(code **)(*(int *)(iVar9 + 0x21c) + 0x9c))(iVar9,1,param_3,&uStack_134,&uStack_fc);
          iVar11 = (int)(short)uStack_134;
          uStack_fc = uStack_fc & 0xffff;
          goto LAB_0c302f5a;
        }
        if (*(short *)(iVar9 + 0x174) == -1) {
          iVar11 = (int)*(short *)(iVar9 + 0xdc);
          uVar23 = (uint)*(ushort *)(iVar9 + 0xdc);
          uVar10 = (uint)*(ushort *)(iVar9 + 0xde);
          if (iVar11 < *(short *)(iVar9 + 0xde)) goto LAB_0c3035ce;
        }
        else {
          iVar11 = (int)(short)*(ushort *)(iVar9 + 0x1ba);
          uVar23 = (uint)*(ushort *)(iVar9 + 0x1ba);
          uVar10 = (uint)*(ushort *)(iVar9 + 0x1bc);
          if (iVar11 < (short)*(ushort *)(iVar9 + 0x1bc)) {
LAB_0c3035ce:
            uStack_fc = uVar10 - uVar23 & 0xffff;
            goto LAB_0c302f5a;
          }
        }
        uStack_fc = uVar23 - uVar10 & 0xffff;
LAB_0c302f5a:
        *(undefined4 *)(param_2 + 0x18) = 0;
        *(undefined4 *)(param_2 + 0x1c) = 0;
        *(undefined4 *)(param_2 + 0x6c) = 0;
        lVar4 = (longlong)iVar24 * (longlong)(int)(short)uStack_136 +
                (ulonglong)
                ((int)((longlong)iVar24 * (longlong)(int)(short)uStack_136 >> 0x3f) + 0x8000);
        *(uint *)(param_2 + 0x20) = (uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000;
        *(undefined4 *)(param_2 + 0x24) = 0;
        lVar4 = (longlong)iVar24 * (longlong)(int)(uStack_124 & 0xffff);
        lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x8000);
        *(uint *)(param_2 + 0x28) = (uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000;
        *(undefined4 *)(param_2 + 0x2c) = 0;
        lVar4 = (longlong)iVar27 * (longlong)iVar11 +
                (ulonglong)((int)((longlong)iVar27 * (longlong)iVar11 >> 0x3f) + 0x8000);
        *(uint *)(param_2 + 0x30) = (uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000;
        lVar4 = (longlong)iVar27 * (longlong)(int)uStack_fc +
                (ulonglong)((int)((longlong)iVar27 * (longlong)(int)uStack_fc >> 0x3f) + 0x8000);
        *(undefined4 *)(param_2 + 100) = 0;
        *(undefined4 *)(param_2 + 0x68) = 0;
        *(uint *)(param_2 + 0x34) = (uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000;
        *(undefined4 *)(param_2 + 0x48) = 0x62697473;
        *(undefined1 *)(param_2 + 0x5e) = 1;
        return 0;
      }
    }
    else if (-1 < *(int *)(iVar9 + 8) << 0x1f) {
      return uVar10;
    }
  }
  uVar10 = param_4 & 1;
  if ((uVar10 == 0) && ((char)param_1[0x1c] == '\0')) {
    return 0x24;
  }
  if ((param_4 & 0x4000) != 0) {
    return 6;
  }
  iVar24 = *(int *)(param_2 + 4);
  puVar17 = &uStack_fc;
  iVar9 = *(int *)(iVar24 + 0x60);
  uVar12 = *(undefined4 *)(iVar24 + 0x68);
  func_0x0c596e18(puVar17,0,0xd4);
  uVar23 = param_4 & 2;
  if (uVar23 == 0) {
    uVar25 = param_1[0x4c];
    uVar19 = (param_4 << 0x18) >> 0x1f;
    if ((int)uVar25 < 0) {
      iVar27 = *param_1;
      iVar11 = *(int *)(iVar27 + 100);
      FUN_0c2de558(iVar11,param_1[0x21]);
      param_1[0x21] = 0;
      FUN_0c2de558(iVar11,param_1[0x24]);
      param_1[0x24] = 0;
      FUN_0c2de558(iVar11,param_1[0x3f]);
      param_1[0x3f] = 0;
      FUN_0c2de558(iVar11,param_1[0x41]);
      puVar26 = (undefined4 *)param_1[0x4b];
      param_1[0x41] = 0;
      if (puVar26 != (undefined4 *)0x0) {
        puVar26[0x6f] = 0;
        uVar15 = puVar26[2];
        FUN_0c2de558(uVar15,puVar26[6]);
        puVar26[5] = 0;
        puVar26[6] = 0;
        FUN_0c2de558(uVar15,puVar26[0x6e]);
        puVar26[0x6d] = 0;
        puVar26[0x6e] = 0;
        puVar26[0x6c] = 0;
        FUN_0c2de558(uVar15,puVar26[99]);
        puVar26[0x62] = 0;
        puVar26[99] = 0;
        *puVar26 = 0;
        puVar26[1] = 0;
        FUN_0c2de558(uVar15,puVar26);
      }
      iVar13 = param_1[0x42];
      if (iVar13 != 0) {
        FUN_0c2de558(iVar13,param_1[0x49]);
        param_1[0x49] = 0;
        FUN_0c2de558(iVar13,param_1[0x48]);
        param_1[0x48] = 0;
        FUN_0c2de558(iVar13,param_1[0x46]);
        param_1[0x46] = 0;
        FUN_0c2de558(iVar13,param_1[0x45]);
        param_1[0x45] = 0;
        FUN_0c2de558(iVar13,param_1[0x47]);
        param_1[0x42] = 0;
        param_1[0x43] = 0;
        param_1[0x47] = 0;
        param_1[0x44] = 0;
      }
      param_1[0x4c] = -1;
      param_1[0x4d] = -1;
      if (*(int *)(iVar27 + 0x60) == 0) {
LAB_0c3034c2:
        puVar26 = (undefined4 *)0x0;
      }
      else {
        uVar15 = *(undefined4 *)(*(int *)(iVar27 + 0x60) + 8);
        puVar26 = (undefined4 *)FUN_0c2de024(uVar15,0x27c);
        if (uStack_134 != 0) goto LAB_0c3034c2;
        puVar26[2] = uVar15;
        puVar26[0x6d] = 0x20;
        uVar15 = FUN_0c2de088(uVar15,0x10,0,0x20,0,&uStack_124);
        puVar26[0x6e] = uVar15;
        if (uStack_124 == 0) {
          *puVar26 = 0;
          puVar26[1] = 0;
          puVar26[0x6f] = 0;
          puVar26[5] = 0;
          puVar26[0x62] = 0;
          puVar26[6] = 0;
          puVar26[99] = 0;
        }
        else {
          uVar15 = puVar26[2];
          puVar26[0x6f] = 0;
          FUN_0c2de558(uVar15,puVar26[6]);
          puVar26[5] = 0;
          puVar26[6] = 0;
          FUN_0c2de558(uVar15,puVar26[0x6e]);
          puVar26[0x6d] = 0;
          puVar26[0x6e] = 0;
          puVar26[0x6c] = 0;
          FUN_0c2de558(uVar15,puVar26[99]);
          puVar26[0x62] = 0;
          puVar26[99] = 0;
          *puVar26 = 0;
          puVar26[1] = 0;
          FUN_0c2de558(uVar15,puVar26);
          if (uStack_124 != 0) goto LAB_0c3034c2;
        }
      }
      puStack_158 = &uStack_134;
      param_1[0x4b] = (int)puVar26;
      uVar8 = *(ushort *)(iVar27 + 0x118);
      param_1[0x20] = (uint)uVar8;
      uVar2 = *(ushort *)(iVar27 + 0x11a);
      param_1[0x25] = 0;
      param_1[0x26] = 0;
      param_1[0x23] = (uint)uVar2;
      param_1[0x1f] = 0;
      param_1[0x22] = 0;
      param_1[0x3e] = *(int *)(iVar27 + 700);
      uVar3 = *(undefined2 *)(iVar27 + 0x116);
      param_1[0x18] = 0;
      param_1[0x19] = 0;
      *(undefined2 *)(param_1 + 0x40) = uVar3;
      param_1[0x1a] = 0;
      param_1[0x1b] = 0;
      *(undefined2 *)((int)param_1 + 0x71) = 0;
      iVar13 = FUN_0c2de088(iVar11,0x18,0,(uint)uVar8,0,puStack_158);
      param_1[0x21] = iVar13;
      if (uStack_134 != 0) {
LAB_0c302d50:
        uVar15 = *(undefined4 *)(*param_1 + 100);
        puVar26 = (undefined4 *)param_1[0x4b];
        if (puVar26 != (undefined4 *)0x0) {
          uVar21 = puVar26[2];
          puVar26[0x6f] = 0;
          FUN_0c2de558(uVar21,puVar26[6]);
          puVar26[5] = 0;
          puVar26[6] = 0;
          FUN_0c2de558(uVar21,puVar26[0x6e]);
          puVar26[0x6d] = 0;
          puVar26[0x6e] = 0;
          puVar26[0x6c] = 0;
          FUN_0c2de558(uVar21,puVar26[99]);
          puVar26[0x62] = 0;
          puVar26[99] = 0;
          *puVar26 = 0;
          puVar26[1] = 0;
          FUN_0c2de558(uVar21,puVar26);
          param_1[0x4b] = 0;
        }
        FUN_0c2de558(uVar15,param_1[0x3f]);
        param_1[0x3e] = 0;
        param_1[0x3f] = 0;
        FUN_0c2de558(uVar15,param_1[0x41]);
        iVar27 = param_1[0x42];
        param_1[0x41] = 0;
        *(undefined2 *)(param_1 + 0x40) = 0;
        if (iVar27 != 0) {
          FUN_0c2de558(iVar27,param_1[0x49]);
          param_1[0x49] = 0;
          FUN_0c2de558(iVar27,param_1[0x48]);
          param_1[0x48] = 0;
          FUN_0c2de558(iVar27,param_1[0x46]);
          param_1[0x46] = 0;
          FUN_0c2de558(iVar27,param_1[0x45]);
          param_1[0x45] = 0;
          FUN_0c2de558(iVar27,param_1[0x47]);
          param_1[0x42] = 0;
          param_1[0x43] = 0;
          param_1[0x47] = 0;
          param_1[0x44] = 0;
        }
        FUN_0c2de558(uVar15,param_1[0x21]);
        param_1[0x21] = 0;
        FUN_0c2de558(uVar15,param_1[0x24]);
        param_1[0x1f] = 0;
        param_1[0x20] = 0;
        param_1[0x22] = 0;
        param_1[0x23] = 0;
        param_1[0x25] = 0;
        param_1[0x26] = 0;
        param_1[0x4c] = -1;
        param_1[0x4d] = -1;
        param_1[0x24] = 0;
        uVar25 = uStack_134;
        goto LAB_0c302e5a;
      }
      iVar13 = FUN_0c2de088(iVar11,0x18,0,param_1[0x23],0,puStack_158);
      param_1[0x24] = iVar13;
      if (uStack_134 != 0) goto LAB_0c302d50;
      iVar13 = FUN_0c2de088(iVar11,4,0,param_1[0x3e],0,puStack_158);
      param_1[0x3f] = iVar13;
      if (uStack_134 != 0) goto LAB_0c302d50;
      iVar13 = FUN_0c2de088(iVar11,4,0,(short)param_1[0x40],0,puStack_158);
      param_1[0x41] = iVar13;
      if (uStack_134 != 0) goto LAB_0c302d50;
      sVar7 = *(short *)(iVar27 + 0x114) + 4;
      sVar14 = *(short *)(iVar27 + 0x114) + 4;
      func_0x0c596e18(param_1 + 0x43,0,0x20);
      param_1[0x42] = iVar11;
      iVar13 = FUN_0c2de088(iVar11,8,0,sVar14,0,&uStack_124);
      param_1[0x45] = iVar13;
      if (uStack_124 == 0) {
        iVar13 = FUN_0c2de088(iVar11,8,0,sVar14,0,&uStack_124);
        param_1[0x46] = iVar13;
        if (uStack_124 != 0) {
LAB_0c3035a8:
          iVar11 = param_1[0x42];
          if (iVar11 == 0) {
            uStack_134 = uStack_124;
            goto LAB_0c302d50;
          }
          goto LAB_0c3032e8;
        }
        iVar13 = FUN_0c2de088(iVar11,8,0,sVar14,0,&uStack_124);
        param_1[0x47] = iVar13;
        if (uStack_124 != 0) goto LAB_0c3035a8;
        iVar13 = FUN_0c2de088(iVar11,1,0,sVar14,0,&uStack_124);
        param_1[0x48] = iVar13;
        if (uStack_124 != 0) {
LAB_0c303672:
          iVar11 = param_1[0x42];
          if (iVar11 == 0) {
            uStack_134 = uStack_124;
            goto LAB_0c302d50;
          }
          goto LAB_0c3032e8;
        }
        iVar11 = FUN_0c2de088(iVar11,2,0,0,0,&uStack_124);
        param_1[0x49] = iVar11;
        if (uStack_124 != 0) goto LAB_0c303672;
        *(undefined2 *)((int)param_1 + 0x10e) = 0;
        uStack_134 = 0;
        *(short *)(param_1 + 0x43) = sVar7;
      }
      else {
        iVar11 = param_1[0x42];
        if (iVar11 == 0) {
          uStack_134 = uStack_124;
          goto LAB_0c302d50;
        }
LAB_0c3032e8:
        FUN_0c2de558(iVar11,param_1[0x49]);
        param_1[0x49] = 0;
        FUN_0c2de558(iVar11,param_1[0x48]);
        param_1[0x48] = 0;
        FUN_0c2de558(iVar11,param_1[0x46]);
        param_1[0x46] = 0;
        FUN_0c2de558(iVar11,param_1[0x45]);
        param_1[0x45] = 0;
        FUN_0c2de558(iVar11,param_1[0x47]);
        param_1[0x42] = 0;
        param_1[0x43] = 0;
        param_1[0x47] = 0;
        param_1[0x44] = 0;
        uStack_134 = uStack_124;
        if (uStack_124 != 0) goto LAB_0c302d50;
      }
      *(short *)(param_1 + 0x44) = sVar7;
      func_0x0c595e30(param_1 + 0x2d,0x2cd9d60c,0x44);
      iVar11 = *(int *)(*(int *)(*(int *)(iVar27 + 0x60) + 4) + 0xa4);
      if (iVar11 == 0) {
        iVar11 = 0xc3002e9;
      }
      *(int *)(iVar27 + 0x2c4) = iVar11;
      iVar11 = param_1[0x4b];
      iVar27 = *param_1;
      uVar25 = FUN_0c2fdb20(iVar11,iVar27,param_1);
      if (uVar25 != 0) {
        return uVar25;
      }
      *(undefined4 *)(iVar11 + 0x1e4) = 0;
      *(undefined4 *)(iVar11 + 0x1e8) = 0;
      *(byte *)(iVar11 + 0x235) = (byte)param_4 >> 7;
      *(undefined4 *)(iVar11 + 0x1e0) = 0x40;
      *(undefined4 *)(iVar11 + 0x238) = 0x4000;
      *(undefined4 *)(iVar11 + 0xdc) = 0;
      *(undefined4 *)(iVar11 + 0xe0) = 0;
      *(undefined4 *)(iVar11 + 0x1b0) = 0;
      *(undefined4 *)(iVar11 + 0x10) = 0;
      *(undefined1 *)(iVar11 + 0x1ec) = 0;
      *(undefined4 *)(iVar11 + 0xe4) = 0;
      *(undefined2 *)(iVar11 + 0x100) = 0;
      *(undefined4 *)(iVar11 + 0x108) = 0;
      *(undefined4 *)(iVar11 + 0x104) = 0x10000;
      uVar21 = *(undefined4 *)(iVar27 + 0x2ac);
      uVar15 = *(undefined4 *)(iVar27 + 0x2b0);
      *(undefined4 *)(iVar11 + 0x1c8) = 0;
      *(undefined4 *)(iVar11 + 0x1cc) = 0;
      *(undefined4 *)(iVar11 + 0x1c0) = uVar15;
      *(undefined4 *)(iVar11 + 0x1c4) = uVar21;
      *(undefined4 *)(iVar11 + 0x1d0) = 0;
      *(undefined4 *)(iVar11 + 0x1d4) = 0;
      if (*(int *)(iVar27 + 0x2ac) == 0) {
        param_1[0x4c] = 0;
      }
      else {
        *(undefined4 *)(iVar11 + 0x16c) = 0;
        *(undefined4 *)(iVar11 + 0x170) = uVar21;
        *(undefined4 *)(iVar11 + 0x168) = uVar15;
        *(undefined4 *)(iVar11 + 0x164) = 1;
        uVar25 = (**(code **)(iVar27 + 0x2c4))(iVar11);
        param_1[0x4c] = uVar25;
        if (uVar25 != 0) {
          return uVar25;
        }
      }
      param_1[0x1f] = *(int *)(iVar11 + 400);
      param_1[0x22] = *(int *)(iVar11 + 0x19c);
      param_1[0x25] = *(int *)(iVar11 + 0x1a8);
      param_1[0x26] = *(int *)(iVar11 + 0x1ac);
      iVar27 = *(int *)(iVar11 + 0x1c4);
      param_1[0x27] = *(int *)(iVar11 + 0x1c0);
      param_1[0x28] = iVar27;
      iVar27 = *(int *)(iVar11 + 0x1cc);
      param_1[0x29] = *(int *)(iVar11 + 0x1c8);
      param_1[0x2a] = iVar27;
      iVar27 = *(int *)(iVar11 + 0x1d4);
      param_1[0x2b] = *(int *)(iVar11 + 0x1d0);
      param_1[0x2c] = iVar27;
      uVar20 = param_1[0x4d];
      if (-1 < (int)uVar20) goto joined_r0x0c302ed0;
LAB_0c302e66:
      puStack_158 = (uint *)(param_1 + 0x2d);
      if ((short)param_1[0x44] != 0) {
        uVar25 = 0;
        do {
          *(undefined4 *)(param_1[0x45] + uVar25 * 8) = 0;
          *(undefined4 *)(param_1[0x45] + uVar25 * 8 + 4) = 0;
          *(undefined4 *)(param_1[0x46] + uVar25 * 8) = 0;
          *(undefined4 *)(param_1[0x46] + uVar25 * 8 + 4) = 0;
          uVar25 = uVar25 + 1;
        } while (uVar25 < *(ushort *)(param_1 + 0x44));
      }
      if ((short)param_1[0x40] != 0) {
        uVar25 = 0;
        do {
          *(undefined4 *)(param_1[0x41] + uVar25 * 4) = 0;
          uVar25 = uVar25 + 1;
        } while (uVar25 < *(ushort *)(param_1 + 0x40));
      }
      func_0x0c595e30(puStack_158,0x2cd9d60c,0x44);
      uVar20 = FUN_0c2fdd54(param_1,uVar19);
    }
    else {
      uVar20 = param_1[0x4d];
      if ((int)uVar20 < 0) {
LAB_0c302e5a:
        if (uVar25 != 0) {
          return uVar25;
        }
        goto LAB_0c302e66;
      }
      if (uVar25 != 0) {
        return uVar25;
      }
    }
joined_r0x0c302ed0:
    if (uVar20 != 0) {
      return uVar20;
    }
    iVar27 = param_1[0x4b];
    if (iVar27 == 0) {
      return 0x99;
    }
    uVar25 = param_4 & 0xf0000;
    if ((*(int *)(iVar9 + 0x40) == 0x28) && (uVar25 != 0x20000)) {
      if ((param_4 & 0x70000) == 0) {
        cVar6 = '\x01';
      }
      else {
        if ((param_4 & 0x40000) != 0) {
          *(undefined1 *)(iVar27 + 0x266) = 1;
          cVar5 = '\x01';
          if (*(int *)(iVar9 + 0x40) != 0x28) {
            cVar6 = '\0';
            goto LAB_0c302a12;
          }
          puStack_158 = (uint *)0x0;
          cVar6 = '\0';
          goto LAB_0c302a1c;
        }
        cVar6 = '\0';
      }
      *(undefined1 *)(iVar27 + 0x266) = 0;
      if (*(int *)(iVar9 + 0x40) == 0x28) {
        puStack_158 = (uint *)0x0;
        cVar5 = '\x01';
      }
      else {
        cVar5 = '\x01';
LAB_0c302a12:
        puStack_158 = (uint *)(uVar25 - 0x20000);
        if (puStack_158 != (uint *)0x0) {
          puStack_158 = (uint *)0x1;
        }
      }
    }
    else {
      *(undefined1 *)(iVar27 + 0x266) = 0;
      if (*(int *)(iVar9 + 0x40) != 0x28) {
        cVar5 = '\0';
        cVar6 = '\0';
        goto LAB_0c302a12;
      }
      puStack_158 = (uint *)(uVar25 - 0x20000);
      if (puStack_158 != (uint *)0x0) {
        puStack_158 = (uint *)0x1;
      }
      cVar5 = '\0';
      cVar6 = '\0';
    }
LAB_0c302a1c:
    uVar25 = FUN_0c2fdb20(iVar27,iVar24,param_1);
    if (uVar25 != 0) {
      return uVar25;
    }
    uVar25 = (uint)*(byte *)(iVar27 + 0x264);
    if (*(int *)(iVar9 + 0x40) == 0x28) {
      if (*(char *)(iVar27 + 0x265) == cVar5) {
        if (cVar6 != *(char *)(iVar27 + 0x26a)) goto LAB_0c303476;
        goto LAB_0c302a3c;
      }
      *(char *)(iVar27 + 0x265) = cVar5;
      if (cVar6 != *(char *)(iVar27 + 0x26a)) {
LAB_0c303476:
        *(char *)(iVar27 + 0x26a) = cVar6;
        if ((uint *)uVar25 == puStack_158) goto LAB_0c302a48;
        goto LAB_0c302a42;
      }
      if ((uint *)uVar25 != puStack_158) goto LAB_0c302a42;
LAB_0c302a48:
      uVar25 = FUN_0c2fdd54(param_1,uVar19);
      if (uVar25 != 0) {
        return uVar25;
      }
    }
    else {
LAB_0c302a3c:
      if ((uint *)uVar25 != puStack_158) {
LAB_0c302a42:
        *(char *)(iVar27 + 0x264) = (char)puStack_158;
        goto LAB_0c302a48;
      }
    }
    param_4 = param_4 | (*(byte *)(iVar27 + 0x154) & 1) << 1;
    if ((int)((uint)*(byte *)(iVar27 + 0x154) << 0x1e) < 0) {
      func_0x0c595e30(iVar27 + 0x120,0x2cd9d60c,0x44);
    }
    *(byte *)(iVar27 + 0x235) = (byte)param_4 >> 7;
    uStack_5c = *(undefined4 *)(iVar27 + 0x18c);
    iStack_60 = iVar27;
  }
  uVar25 = **(uint **)(param_2 + 0x9c);
  FUN_0c2daff0(uVar25);
  *(undefined4 *)(param_2 + 0x48) = 0x6f75746c;
  *(undefined4 *)(param_2 + 0x7c) = 0;
  *(undefined4 *)(param_2 + 0x80) = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_fc = iVar24;
  uStack_f8 = param_1;
  uStack_f4 = param_2;
  uStack_f0 = uVar25;
  uStack_ec = param_4;
  puStack_e4 = (uint *)uVar12;
  uVar19 = FUN_0c2fee74(puVar17,param_3,0);
  uVar25 = uVar19;
  if (uVar19 != 0) goto LAB_0c302cf8;
  if (*(int *)(param_2 + 0x48) == 0x636f6d70) {
    *(undefined4 *)(param_2 + 0x80) = *(undefined4 *)(uStack_f0 + 0x30);
    *(undefined4 *)(param_2 + 0x84) = *(undefined4 *)(uStack_f0 + 0x34);
  }
  else {
    uVar12 = *(undefined4 *)(uStack_f0 + 0x18);
    uVar15 = *(undefined4 *)(uStack_f0 + 0x1c);
    uVar21 = *(undefined4 *)(uStack_f0 + 0x20);
    *(undefined4 *)(param_2 + 0x6c) = *(undefined4 *)(uStack_f0 + 0x14);
    *(undefined4 *)(param_2 + 0x70) = uVar12;
    *(undefined4 *)(param_2 + 0x74) = uVar15;
    *(undefined4 *)(param_2 + 0x78) = uVar21;
    *(uint *)(param_2 + 0x7c) = *(uint *)(uStack_f0 + 0x24) & 0xfffffdff;
    if (iStack_b8 != 0) {
      FUN_0c2dce34((undefined4 *)(param_2 + 0x6c),-iStack_b8,0);
    }
  }
  iVar24 = uStack_f4;
  piVar18 = uStack_f8;
  iVar9 = uStack_fc;
  if (uVar23 != 0) goto LAB_0c302b44;
  if (*(char *)(iStack_60 + 0x155) == '\0') {
LAB_0c302b38:
    *(uint *)(param_2 + 0x7c) = *(uint *)(param_2 + 0x7c) | 8;
  }
  else {
    switch(*(undefined4 *)(iStack_60 + 0x158)) {
    case 0:
      *(uint *)(param_2 + 0x7c) = *(uint *)(param_2 + 0x7c) | 0x20;
      break;
    case 1:
      break;
    default:
      goto LAB_0c302b38;
    case 4:
      *(uint *)(param_2 + 0x7c) = *(uint *)(param_2 + 0x7c) | 0x30;
      break;
    case 5:
      *(uint *)(param_2 + 0x7c) = *(uint *)(param_2 + 0x7c) | 0x10;
    }
  }
LAB_0c302b44:
  iVar27 = *(int *)(uStack_fc + 0x60);
  bVar28 = -1 < (int)(uStack_ec << 0x1f);
  if (bVar28) {
    puVar17 = *(undefined4 **)(uStack_f8[0xb] + 8);
  }
  if (!bVar28) {
    puVar17 = (undefined4 *)0x10000;
  }
  if (*(int *)(uStack_f4 + 0x48) == 0x636f6d70) {
    uStack_134 = uStack_d8;
    iStack_130 = iStack_d4;
    iStack_12c = iStack_d0;
    iStack_128 = iStack_cc;
  }
  else {
    FUN_0c2dcdb8(uStack_f4 + 0x6c,&uStack_134);
  }
  *(uint *)(iVar24 + 0x38) = uStack_c0;
  *(uint *)(iVar24 + 0x20) = uStack_134;
  *(int *)(iVar24 + 0x24) = iStack_128;
  *(int *)(iVar24 + 0x28) = iStack_b0 - iStack_b8;
  if ((((*(int *)(iVar27 + 0x40) != 0x28) || (iStack_60 == 0)) ||
      (*(char *)(iStack_60 + 0x267) == '\0')) &&
     ((uStack_ec & 0x200002) == 0 && *(int *)(iVar9 + 0x1e8) == 0)) {
    iVar27 = *(int *)(iVar9 + 0x300);
    if (iVar27 != 0) {
      iVar27 = iVar27 + 8;
    }
    if (*(int *)(iVar9 + 0x308) != 0) {
      iVar11 = *(int *)(iVar9 + 0x310);
      pbVar22 = (byte *)(iVar11 + -1);
      do {
        pbVar1 = pbVar22 + 1;
        if ((ushort)*pbVar1 == *(ushort *)piVar18[0xb]) {
          uVar23 = *(uint *)(iVar9 + 0x30c);
          if ((param_3 + 2U < uVar23) &&
             (iVar11 = ((int)pbVar22 - iVar11) * uVar23 + uVar23 + param_3 + 2U,
             iVar27 + iVar11 != 0)) {
            *(uint *)(iVar24 + 0x28) = (uint)*(byte *)(iVar27 + iVar11) << 6;
          }
          break;
        }
        pbVar22 = pbVar1;
      } while (pbVar1 != (byte *)(*(int *)(iVar9 + 0x308) + -1 + iVar11));
    }
  }
  *(uint *)(iVar24 + 0x18) = iStack_12c - uStack_134;
  *(int *)(iVar24 + 0x1c) = iStack_128 - iStack_130;
  if ((*(char *)(iVar9 + 0x124) == '\0') || (*(short *)(iVar9 + 0x14a) == 0)) {
    sVar7 = FUN_0c2dac90(iStack_128 - iStack_130,puVar17);
    iVar27 = 0xffff;
    uVar23 = (uint)*(ushort *)(iVar9 + 0x174);
    bVar28 = uVar23 != 0xffff;
    if (bVar28) {
      iVar27 = (int)*(short *)(iVar9 + 0x1ba);
    }
    if (bVar28) {
      uVar23 = (uint)*(short *)(iVar9 + 0x1bc);
    }
    if (!bVar28) {
      iVar27 = (int)*(short *)(iVar9 + 0xdc);
    }
    if (!bVar28) {
      uVar23 = (uint)*(short *)(iVar9 + 0xde);
    }
    uVar23 = iVar27 - uVar23;
    uVar20 = (int)(uVar23 - (int)sVar7) / 2;
  }
  else {
    sVar7 = FUN_0c2dac90(iStack_44 - iStack_128,puVar17);
    uVar20 = (uint)sVar7;
    if (iStack_3c < iStack_44) {
      uVar8 = FUN_0c2dac90(iStack_44 - iStack_3c,puVar17);
      uVar23 = (uint)uVar8;
    }
    else {
      uVar23 = 0;
    }
  }
  piVar18 = *(int **)(*(int *)(iVar9 + 0x80) + 0x34);
  if ((piVar18 != (int *)0x0) && (*(int *)(*piVar18 + 8) != 0)) {
    uStack_124 = 0;
    uStack_120 = uVar20;
    uStack_11c = uVar23;
    uVar25 = (**(code **)(*piVar18 + 8))(piVar18[1],param_3,1,&uStack_124);
    uVar23 = uStack_11c;
    uVar20 = uStack_120;
    if (uVar25 != 0) goto LAB_0c302cf8;
  }
  *(uint *)(iVar24 + 0x3c) = uVar23;
  if (-1 < (int)(uStack_ec << 0x1f)) {
    lVar4 = (longlong)(int)puVar17 * (longlong)(int)uVar20 +
            (ulonglong)((int)((longlong)(int)puVar17 * (longlong)(int)uVar20 >> 0x3f) + 0x8000);
    uVar20 = (uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000;
    lVar4 = (longlong)(int)puVar17 * (longlong)(int)uVar23 +
            (ulonglong)((int)((longlong)(int)puVar17 * (longlong)(int)uVar23 >> 0x3f) + 0x8000);
    uVar23 = (uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000;
  }
  *(uint *)(iVar24 + 0x30) = uVar20;
  *(uint *)(iVar24 + 0x34) = uVar23;
  *(int *)(iVar24 + 0x2c) = *(int *)(iVar24 + 0x20) - *(int *)(iVar24 + 0x28) / 2;
  uVar25 = uVar19;
LAB_0c302cf8:
  if ((uVar10 == 0) && (*(ushort *)(param_1[0xb] + 2) < 0x18)) {
    *(uint *)(param_2 + 0x7c) = *(uint *)(param_2 + 0x7c) | 0x100;
  }
  FUN_0c2de61c(&uStack_30,0,*(undefined4 *)(uStack_fc + 100));
  return uVar25;
}


