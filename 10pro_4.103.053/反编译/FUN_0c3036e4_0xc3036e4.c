// FUN_0c3036e4 @ 0xc3036e4  (thumb)

/* WARNING (jumptable): Heritage AFTER dead removal. Revisit: 0xfffffecc */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_0c3036e4(int param_1,int *param_2,uint param_3,uint param_4)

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
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  short sVar13;
  undefined4 uVar14;
  uint *puVar15;
  undefined4 *puVar16;
  int *piVar17;
  uint uVar18;
  uint uVar19;
  undefined4 uVar20;
  byte *pbVar21;
  uint uVar22;
  int iVar23;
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
  uint uStack_e8;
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
  
  iVar23 = *(int *)(param_1 + 4);
  if (param_2 == (int *)0x0) {
    return 0x24;
  }
  if (iVar23 == 0) {
    return 0x23;
  }
  if ((*(uint *)(iVar23 + 0x10) <= param_3) && (*(int *)(*(int *)(iVar23 + 0x80) + 0x34) == 0)) {
    return 6;
  }
  if ((int)(param_4 << 0x1e) < 0) {
    uVar12 = *(uint *)(iVar23 + 8) & 0x2000;
    if (uVar12 != 0) {
      param_4 = param_4 & 0xfffffffd;
    }
    if ((int)(param_4 << 0x10) < 0) {
      param_4 = param_4 | 2;
    }
    if ((param_4 & 0x401) != 0) {
      if (uVar12 == 0) {
LAB_0c303764:
        param_4 = param_4 | 0xb;
      }
      else {
        param_4 = param_4 | 9;
      }
    }
    if (-1 < (int)(param_4 << 0x1e)) goto LAB_0c30374c;
    param_2[0xb] = (int)(param_2 + 3);
  }
  else {
    if ((param_4 & 0x401) != 0) {
      if (-1 < *(int *)(iVar23 + 8) << 0x12) goto LAB_0c303764;
      param_4 = param_4 | 9;
    }
LAB_0c30374c:
    param_2[0xb] = (int)(param_2 + 0xc);
  }
  if ((((param_2[0x1d] != -1) && (-1 < (int)(param_4 << 0x1c))) &&
      (iVar23 = *(int *)(param_1 + 4), (*(uint *)(iVar23 + 4) & 0x7fff0000) == 0)) &&
     (-1 < *(int *)(iVar23 + 8) << 0x10)) {
    iVar24 = param_2[4];
    iVar27 = param_2[5];
    uVar12 = (**(code **)(*(int *)(iVar23 + 0x21c) + 0x48))
                       (iVar23,param_2[0x1d],param_3,param_4,*(undefined4 *)(iVar23 + 0x68),
                        param_1 + 0x4c,&uStack_fc);
    if (uVar12 == 0) {
      *(undefined4 *)(param_1 + 0x6c) = 0;
      bVar28 = (param_4 & 0x10) == 0;
      iVar23 = (int)uStack_f4._2_2_;
      if (bVar28) {
        iVar23 = (int)(short)uStack_f8;
      }
      *(int *)(param_1 + 100) = iVar23;
      iVar23 = (int)(short)uStack_f0;
      if (bVar28) {
        iVar23 = (int)uStack_f8._2_2_;
      }
      *(int *)(param_1 + 0x68) = iVar23;
      *(uint *)(param_1 + 0x18) = (uint)uStack_fc._2_2_ << 6;
      iVar23 = *(int *)(param_1 + 4);
      *(uint *)(param_1 + 0x1c) = (uStack_fc & 0xffff) << 6;
      *(uint *)(param_1 + 0x28) = (uStack_f4 & 0xffff) << 6;
      *(int *)(param_1 + 0x20) = (int)(short)uStack_f8 << 6;
      *(uint *)(param_1 + 0x34) = (uStack_f0 >> 0x10) << 6;
      *(int *)(param_1 + 0x2c) = (int)uStack_f4._2_2_ << 6;
      *(int *)(param_1 + 0x30) = (int)(short)uStack_f0 << 6;
      *(int *)(param_1 + 0x24) = (int)uStack_f8._2_2_ << 6;
      *(undefined4 *)(param_1 + 0x48) = 0x62697473;
      if (-1 < *(int *)(iVar23 + 8) << 0x1f) {
        return 0;
      }
      puVar15 = *(uint **)(iVar23 + 0x68);
      func_0x0c596e18(&uStack_f0,0,200);
      puVar16 = *(undefined4 **)(*(int *)(iVar23 + 0x80) + 0x34);
      uStack_fc = iVar23;
      uStack_ec = param_4;
      uStack_e8 = param_3;
      puStack_e4 = puVar15;
      if (puVar16 == (undefined4 *)0x0) {
        uStack_f8 = param_2;
        uStack_f4 = param_1;
        iVar9 = FUN_0c2f8b40(iVar23,param_3,&iStack_e0);
        bVar28 = false;
      }
      else {
        uStack_f8 = param_2;
        uStack_f4 = param_1;
        iVar9 = (**(code **)*puVar16)(puVar16[1],param_3,&uStack_134);
        if (iVar9 != 0) goto LAB_0c302900;
        iStack_e0 = iStack_130;
        func_0x0c596e18(&uStack_124,0,0x28);
        FUN_0c2dda98(&uStack_124,uStack_134,iStack_130);
        bVar28 = true;
        iVar9 = 0;
        puStack_e4 = &uStack_124;
      }
      if (iStack_e0 < 1) {
LAB_0c302844:
        puVar15 = puStack_e4;
        iVar9 = uStack_fc;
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
        uVar10 = FUN_0c2ddb24(puStack_e4);
        (**(code **)(*(int *)(iVar9 + 0x21c) + 0x9c))(iVar9,0,param_3,&sStack_13c,&uStack_138);
        if (*(char *)(iVar9 + 0x124) == '\0') {
          if (*(short *)(iVar9 + 0x174) == -1) {
            sVar7 = *(short *)(iVar9 + 0xdc);
            sStack_13a = sVar7 - (short)iStack_cc;
            sVar13 = *(short *)(iVar9 + 0xde);
            if (*(short *)(iVar9 + 0xdc) < *(short *)(iVar9 + 0xde)) goto LAB_0c3036b4;
          }
          else {
            sVar7 = *(short *)(iVar9 + 0x1ba);
            sStack_13a = sVar7 - (short)iStack_cc;
            sVar13 = *(short *)(iVar9 + 0x1bc);
            if (*(short *)(iVar9 + 0x1ba) < *(short *)(iVar9 + 0x1bc)) {
LAB_0c3036b4:
              uStack_136 = sVar13 - sVar7;
              goto LAB_0c3028b8;
            }
          }
          uStack_136 = sVar7 - sVar13;
        }
        else {
          (**(code **)(*(int *)(iVar9 + 0x21c) + 0x9c))(iVar9,1,param_3,&sStack_13a,&uStack_136);
        }
LAB_0c3028b8:
        iVar11 = FUN_0c2ddad0(puVar15,uVar10);
        if (iVar11 == 0) {
          iStack_c8 = (int)sStack_13c;
          iStack_50 = (int)sStack_13a;
          uStack_c4 = (uint)uStack_138;
          uStack_4c = (uint)uStack_136;
          if ((*(int *)(*(int *)(iVar9 + 0x80) + 0x34) == 0) && (cStack_bc == '\0')) {
            cStack_bc = '\x01';
            uStack_c0 = uStack_c4;
          }
        }
      }
      else if (((*(int *)(iVar23 + 0x2d8) != 0) || (*(int *)(*(int *)(iVar23 + 0x80) + 0x34) != 0))
              && (iVar9 = (**(code **)(iVar23 + 0x208))
                                    (&uStack_fc,param_3,iVar9 + *(int *)(iVar23 + 0x2d8)),
                 iVar9 == 0)) {
        iVar9 = (**(code **)(iVar23 + 0x210))(&uStack_fc);
        (**(code **)(iVar23 + 0x20c))(&uStack_fc);
        if (iVar9 == 0) goto LAB_0c302844;
      }
      if (bVar28) {
        piVar17 = *(int **)(*(int *)(iVar23 + 0x80) + 0x34);
        (**(code **)(*piVar17 + 4))(piVar17[1],&uStack_134);
      }
LAB_0c302900:
      FUN_0c2de61c(&uStack_30,0,*(undefined4 *)(uStack_fc + 100));
      *(uint *)(param_1 + 0x38) = uStack_c0;
      *(uint *)(param_1 + 0x3c) = uStack_4c;
      if ((*(int *)(param_1 + 0x28) == 0) && (uStack_c0 != 0)) {
        lVar4 = (longlong)iVar24 * (longlong)(int)uStack_c0 +
                (ulonglong)((int)((longlong)iVar24 * (longlong)(int)uStack_c0 >> 0x3f) + 0x8000);
        *(uint *)(param_1 + 0x28) = (uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000;
      }
      if (*(int *)(param_1 + 0x34) != 0) {
        return 0;
      }
      if (uStack_4c == 0) {
        return 0;
      }
      lVar4 = (longlong)iVar27 * (longlong)(int)uStack_4c +
              (ulonglong)((int)((longlong)iVar27 * (longlong)(int)uStack_4c >> 0x3f) + 0x8000);
      *(uint *)(param_1 + 0x34) = (uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000;
      return 0;
    }
    iVar23 = *(int *)(param_1 + 4);
    if ((uVar12 & 0xff) == 0x9d) {
      if ((*(uint *)(iVar23 + 8) & 1) == 0) {
        uStack_124 = uStack_124 & 0xffff0000;
        uStack_fc = (uint)uStack_fc._2_2_ << 0x10;
        uStack_134 = uStack_134 & 0xffff0000;
        uStack_136 = 0;
        if (*(int *)(iVar23 + 0x2f0) == 0) {
          return uVar12;
        }
        (**(code **)(*(int *)(iVar23 + 0x21c) + 0x9c))(iVar23,0,param_3,&uStack_136,&uStack_124);
        if (*(char *)(iVar23 + 0x124) != '\0') {
          (**(code **)(*(int *)(iVar23 + 0x21c) + 0x9c))(iVar23,1,param_3,&uStack_134,&uStack_fc);
          iVar9 = (int)(short)uStack_134;
          uStack_fc = uStack_fc & 0xffff;
          goto LAB_0c302f5a;
        }
        if (*(short *)(iVar23 + 0x174) == -1) {
          iVar9 = (int)*(short *)(iVar23 + 0xdc);
          uVar22 = (uint)*(ushort *)(iVar23 + 0xdc);
          uVar12 = (uint)*(ushort *)(iVar23 + 0xde);
          if (iVar9 < *(short *)(iVar23 + 0xde)) goto LAB_0c3035ce;
        }
        else {
          iVar9 = (int)(short)*(ushort *)(iVar23 + 0x1ba);
          uVar22 = (uint)*(ushort *)(iVar23 + 0x1ba);
          uVar12 = (uint)*(ushort *)(iVar23 + 0x1bc);
          if (iVar9 < (short)*(ushort *)(iVar23 + 0x1bc)) {
LAB_0c3035ce:
            uStack_fc = uVar12 - uVar22 & 0xffff;
            goto LAB_0c302f5a;
          }
        }
        uStack_fc = uVar22 - uVar12 & 0xffff;
LAB_0c302f5a:
        *(undefined4 *)(param_1 + 0x18) = 0;
        *(undefined4 *)(param_1 + 0x1c) = 0;
        *(undefined4 *)(param_1 + 0x6c) = 0;
        lVar4 = (longlong)iVar24 * (longlong)(int)(short)uStack_136 +
                (ulonglong)
                ((int)((longlong)iVar24 * (longlong)(int)(short)uStack_136 >> 0x3f) + 0x8000);
        *(uint *)(param_1 + 0x20) = (uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000;
        *(undefined4 *)(param_1 + 0x24) = 0;
        lVar4 = (longlong)iVar24 * (longlong)(int)(uStack_124 & 0xffff);
        lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x8000);
        *(uint *)(param_1 + 0x28) = (uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000;
        *(undefined4 *)(param_1 + 0x2c) = 0;
        lVar4 = (longlong)iVar27 * (longlong)iVar9 +
                (ulonglong)((int)((longlong)iVar27 * (longlong)iVar9 >> 0x3f) + 0x8000);
        *(uint *)(param_1 + 0x30) = (uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000;
        lVar4 = (longlong)iVar27 * (longlong)(int)uStack_fc +
                (ulonglong)((int)((longlong)iVar27 * (longlong)(int)uStack_fc >> 0x3f) + 0x8000);
        *(undefined4 *)(param_1 + 100) = 0;
        *(undefined4 *)(param_1 + 0x68) = 0;
        *(uint *)(param_1 + 0x34) = (uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000;
        *(undefined4 *)(param_1 + 0x48) = 0x62697473;
        *(undefined1 *)(param_1 + 0x5e) = 1;
        return 0;
      }
    }
    else if (-1 < *(int *)(iVar23 + 8) << 0x1f) {
      return uVar12;
    }
  }
  uVar12 = param_4 & 1;
  if ((uVar12 == 0) && ((char)param_2[0x1c] == '\0')) {
    return 0x24;
  }
  if ((param_4 & 0x4000) != 0) {
    return 6;
  }
  iVar24 = *(int *)(param_1 + 4);
  puVar16 = &uStack_fc;
  iVar23 = *(int *)(iVar24 + 0x60);
  uVar10 = *(undefined4 *)(iVar24 + 0x68);
  func_0x0c596e18(puVar16,0,0xd4);
  uVar22 = param_4 & 2;
  if (uVar22 == 0) {
    uVar25 = param_2[0x4c];
    uVar18 = (param_4 << 0x18) >> 0x1f;
    if ((int)uVar25 < 0) {
      iVar27 = *param_2;
      iVar9 = *(int *)(iVar27 + 100);
      FUN_0c2de558(iVar9,param_2[0x21]);
      param_2[0x21] = 0;
      FUN_0c2de558(iVar9,param_2[0x24]);
      param_2[0x24] = 0;
      FUN_0c2de558(iVar9,param_2[0x3f]);
      param_2[0x3f] = 0;
      FUN_0c2de558(iVar9,param_2[0x41]);
      puVar26 = (undefined4 *)param_2[0x4b];
      param_2[0x41] = 0;
      if (puVar26 != (undefined4 *)0x0) {
        puVar26[0x6f] = 0;
        uVar14 = puVar26[2];
        FUN_0c2de558(uVar14,puVar26[6]);
        puVar26[5] = 0;
        puVar26[6] = 0;
        FUN_0c2de558(uVar14,puVar26[0x6e]);
        puVar26[0x6d] = 0;
        puVar26[0x6e] = 0;
        puVar26[0x6c] = 0;
        FUN_0c2de558(uVar14,puVar26[99]);
        puVar26[0x62] = 0;
        puVar26[99] = 0;
        *puVar26 = 0;
        puVar26[1] = 0;
        FUN_0c2de558(uVar14,puVar26);
      }
      iVar11 = param_2[0x42];
      if (iVar11 != 0) {
        FUN_0c2de558(iVar11,param_2[0x49]);
        param_2[0x49] = 0;
        FUN_0c2de558(iVar11,param_2[0x48]);
        param_2[0x48] = 0;
        FUN_0c2de558(iVar11,param_2[0x46]);
        param_2[0x46] = 0;
        FUN_0c2de558(iVar11,param_2[0x45]);
        param_2[0x45] = 0;
        FUN_0c2de558(iVar11,param_2[0x47]);
        param_2[0x42] = 0;
        param_2[0x43] = 0;
        param_2[0x47] = 0;
        param_2[0x44] = 0;
      }
      param_2[0x4c] = -1;
      param_2[0x4d] = -1;
      if (*(int *)(iVar27 + 0x60) == 0) {
LAB_0c3034c2:
        puVar26 = (undefined4 *)0x0;
      }
      else {
        uVar14 = *(undefined4 *)(*(int *)(iVar27 + 0x60) + 8);
        puVar26 = (undefined4 *)FUN_0c2de024(uVar14,0x27c);
        if (uStack_134 != 0) goto LAB_0c3034c2;
        puVar26[2] = uVar14;
        puVar26[0x6d] = 0x20;
        uVar14 = FUN_0c2de088(uVar14,0x10,0,0x20,0,&uStack_124);
        puVar26[0x6e] = uVar14;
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
          uVar14 = puVar26[2];
          puVar26[0x6f] = 0;
          FUN_0c2de558(uVar14,puVar26[6]);
          puVar26[5] = 0;
          puVar26[6] = 0;
          FUN_0c2de558(uVar14,puVar26[0x6e]);
          puVar26[0x6d] = 0;
          puVar26[0x6e] = 0;
          puVar26[0x6c] = 0;
          FUN_0c2de558(uVar14,puVar26[99]);
          puVar26[0x62] = 0;
          puVar26[99] = 0;
          *puVar26 = 0;
          puVar26[1] = 0;
          FUN_0c2de558(uVar14,puVar26);
          if (uStack_124 != 0) goto LAB_0c3034c2;
        }
      }
      puStack_158 = &uStack_134;
      param_2[0x4b] = (int)puVar26;
      uVar8 = *(ushort *)(iVar27 + 0x118);
      param_2[0x20] = (uint)uVar8;
      uVar2 = *(ushort *)(iVar27 + 0x11a);
      param_2[0x25] = 0;
      param_2[0x26] = 0;
      param_2[0x23] = (uint)uVar2;
      param_2[0x1f] = 0;
      param_2[0x22] = 0;
      param_2[0x3e] = *(int *)(iVar27 + 700);
      uVar3 = *(undefined2 *)(iVar27 + 0x116);
      param_2[0x18] = 0;
      param_2[0x19] = 0;
      *(undefined2 *)(param_2 + 0x40) = uVar3;
      param_2[0x1a] = 0;
      param_2[0x1b] = 0;
      *(undefined2 *)((int)param_2 + 0x71) = 0;
      iVar11 = FUN_0c2de088(iVar9,0x18,0,(uint)uVar8,0,puStack_158);
      param_2[0x21] = iVar11;
      if (uStack_134 != 0) {
LAB_0c302d50:
        uVar14 = *(undefined4 *)(*param_2 + 100);
        puVar26 = (undefined4 *)param_2[0x4b];
        if (puVar26 != (undefined4 *)0x0) {
          uVar20 = puVar26[2];
          puVar26[0x6f] = 0;
          FUN_0c2de558(uVar20,puVar26[6]);
          puVar26[5] = 0;
          puVar26[6] = 0;
          FUN_0c2de558(uVar20,puVar26[0x6e]);
          puVar26[0x6d] = 0;
          puVar26[0x6e] = 0;
          puVar26[0x6c] = 0;
          FUN_0c2de558(uVar20,puVar26[99]);
          puVar26[0x62] = 0;
          puVar26[99] = 0;
          *puVar26 = 0;
          puVar26[1] = 0;
          FUN_0c2de558(uVar20,puVar26);
          param_2[0x4b] = 0;
        }
        FUN_0c2de558(uVar14,param_2[0x3f]);
        param_2[0x3e] = 0;
        param_2[0x3f] = 0;
        FUN_0c2de558(uVar14,param_2[0x41]);
        iVar27 = param_2[0x42];
        param_2[0x41] = 0;
        *(undefined2 *)(param_2 + 0x40) = 0;
        if (iVar27 != 0) {
          FUN_0c2de558(iVar27,param_2[0x49]);
          param_2[0x49] = 0;
          FUN_0c2de558(iVar27,param_2[0x48]);
          param_2[0x48] = 0;
          FUN_0c2de558(iVar27,param_2[0x46]);
          param_2[0x46] = 0;
          FUN_0c2de558(iVar27,param_2[0x45]);
          param_2[0x45] = 0;
          FUN_0c2de558(iVar27,param_2[0x47]);
          param_2[0x42] = 0;
          param_2[0x43] = 0;
          param_2[0x47] = 0;
          param_2[0x44] = 0;
        }
        FUN_0c2de558(uVar14,param_2[0x21]);
        param_2[0x21] = 0;
        FUN_0c2de558(uVar14,param_2[0x24]);
        param_2[0x1f] = 0;
        param_2[0x20] = 0;
        param_2[0x22] = 0;
        param_2[0x23] = 0;
        param_2[0x25] = 0;
        param_2[0x26] = 0;
        param_2[0x4c] = -1;
        param_2[0x4d] = -1;
        param_2[0x24] = 0;
        uVar25 = uStack_134;
        goto LAB_0c302e5a;
      }
      iVar11 = FUN_0c2de088(iVar9,0x18,0,param_2[0x23],0,puStack_158);
      param_2[0x24] = iVar11;
      if (uStack_134 != 0) goto LAB_0c302d50;
      iVar11 = FUN_0c2de088(iVar9,4,0,param_2[0x3e],0,puStack_158);
      param_2[0x3f] = iVar11;
      if (uStack_134 != 0) goto LAB_0c302d50;
      iVar11 = FUN_0c2de088(iVar9,4,0,(short)param_2[0x40],0,puStack_158);
      param_2[0x41] = iVar11;
      if (uStack_134 != 0) goto LAB_0c302d50;
      sVar7 = *(short *)(iVar27 + 0x114) + 4;
      sVar13 = *(short *)(iVar27 + 0x114) + 4;
      func_0x0c596e18(param_2 + 0x43,0,0x20);
      param_2[0x42] = iVar9;
      iVar11 = FUN_0c2de088(iVar9,8,0,sVar13,0,&uStack_124);
      param_2[0x45] = iVar11;
      if (uStack_124 == 0) {
        iVar11 = FUN_0c2de088(iVar9,8,0,sVar13,0,&uStack_124);
        param_2[0x46] = iVar11;
        if (uStack_124 != 0) {
LAB_0c3035a8:
          iVar9 = param_2[0x42];
          if (iVar9 == 0) {
            uStack_134 = uStack_124;
            goto LAB_0c302d50;
          }
          goto LAB_0c3032e8;
        }
        iVar11 = FUN_0c2de088(iVar9,8,0,sVar13,0,&uStack_124);
        param_2[0x47] = iVar11;
        if (uStack_124 != 0) goto LAB_0c3035a8;
        iVar11 = FUN_0c2de088(iVar9,1,0,sVar13,0,&uStack_124);
        param_2[0x48] = iVar11;
        if (uStack_124 != 0) {
LAB_0c303672:
          iVar9 = param_2[0x42];
          if (iVar9 == 0) {
            uStack_134 = uStack_124;
            goto LAB_0c302d50;
          }
          goto LAB_0c3032e8;
        }
        iVar9 = FUN_0c2de088(iVar9,2,0,0,0,&uStack_124);
        param_2[0x49] = iVar9;
        if (uStack_124 != 0) goto LAB_0c303672;
        *(undefined2 *)((int)param_2 + 0x10e) = 0;
        uStack_134 = 0;
        *(short *)(param_2 + 0x43) = sVar7;
      }
      else {
        iVar9 = param_2[0x42];
        if (iVar9 == 0) {
          uStack_134 = uStack_124;
          goto LAB_0c302d50;
        }
LAB_0c3032e8:
        FUN_0c2de558(iVar9,param_2[0x49]);
        param_2[0x49] = 0;
        FUN_0c2de558(iVar9,param_2[0x48]);
        param_2[0x48] = 0;
        FUN_0c2de558(iVar9,param_2[0x46]);
        param_2[0x46] = 0;
        FUN_0c2de558(iVar9,param_2[0x45]);
        param_2[0x45] = 0;
        FUN_0c2de558(iVar9,param_2[0x47]);
        param_2[0x42] = 0;
        param_2[0x43] = 0;
        param_2[0x47] = 0;
        param_2[0x44] = 0;
        uStack_134 = uStack_124;
        if (uStack_124 != 0) goto LAB_0c302d50;
      }
      *(short *)(param_2 + 0x44) = sVar7;
      func_0x0c595e30(param_2 + 0x2d,0x2cd9d60c,0x44);
      iVar9 = *(int *)(*(int *)(*(int *)(iVar27 + 0x60) + 4) + 0xa4);
      if (iVar9 == 0) {
        iVar9 = 0xc3002e9;
      }
      *(int *)(iVar27 + 0x2c4) = iVar9;
      iVar9 = param_2[0x4b];
      iVar27 = *param_2;
      uVar25 = FUN_0c2fdb20(iVar9,iVar27,param_2);
      if (uVar25 != 0) {
        return uVar25;
      }
      *(undefined4 *)(iVar9 + 0x1e4) = 0;
      *(undefined4 *)(iVar9 + 0x1e8) = 0;
      *(byte *)(iVar9 + 0x235) = (byte)param_4 >> 7;
      *(undefined4 *)(iVar9 + 0x1e0) = 0x40;
      *(undefined4 *)(iVar9 + 0x238) = 0x4000;
      *(undefined4 *)(iVar9 + 0xdc) = 0;
      *(undefined4 *)(iVar9 + 0xe0) = 0;
      *(undefined4 *)(iVar9 + 0x1b0) = 0;
      *(undefined4 *)(iVar9 + 0x10) = 0;
      *(undefined1 *)(iVar9 + 0x1ec) = 0;
      *(undefined4 *)(iVar9 + 0xe4) = 0;
      *(undefined2 *)(iVar9 + 0x100) = 0;
      *(undefined4 *)(iVar9 + 0x108) = 0;
      *(undefined4 *)(iVar9 + 0x104) = 0x10000;
      uVar20 = *(undefined4 *)(iVar27 + 0x2ac);
      uVar14 = *(undefined4 *)(iVar27 + 0x2b0);
      *(undefined4 *)(iVar9 + 0x1c8) = 0;
      *(undefined4 *)(iVar9 + 0x1cc) = 0;
      *(undefined4 *)(iVar9 + 0x1c0) = uVar14;
      *(undefined4 *)(iVar9 + 0x1c4) = uVar20;
      *(undefined4 *)(iVar9 + 0x1d0) = 0;
      *(undefined4 *)(iVar9 + 0x1d4) = 0;
      if (*(int *)(iVar27 + 0x2ac) == 0) {
        param_2[0x4c] = 0;
      }
      else {
        *(undefined4 *)(iVar9 + 0x16c) = 0;
        *(undefined4 *)(iVar9 + 0x170) = uVar20;
        *(undefined4 *)(iVar9 + 0x168) = uVar14;
        *(undefined4 *)(iVar9 + 0x164) = 1;
        uVar25 = (**(code **)(iVar27 + 0x2c4))(iVar9);
        param_2[0x4c] = uVar25;
        if (uVar25 != 0) {
          return uVar25;
        }
      }
      param_2[0x1f] = *(int *)(iVar9 + 400);
      param_2[0x22] = *(int *)(iVar9 + 0x19c);
      param_2[0x25] = *(int *)(iVar9 + 0x1a8);
      param_2[0x26] = *(int *)(iVar9 + 0x1ac);
      iVar27 = *(int *)(iVar9 + 0x1c4);
      param_2[0x27] = *(int *)(iVar9 + 0x1c0);
      param_2[0x28] = iVar27;
      iVar27 = *(int *)(iVar9 + 0x1cc);
      param_2[0x29] = *(int *)(iVar9 + 0x1c8);
      param_2[0x2a] = iVar27;
      iVar27 = *(int *)(iVar9 + 0x1d4);
      param_2[0x2b] = *(int *)(iVar9 + 0x1d0);
      param_2[0x2c] = iVar27;
      uVar19 = param_2[0x4d];
      if (-1 < (int)uVar19) goto joined_r0x0c302ed0;
LAB_0c302e66:
      puStack_158 = (uint *)(param_2 + 0x2d);
      if ((short)param_2[0x44] != 0) {
        uVar25 = 0;
        do {
          *(undefined4 *)(param_2[0x45] + uVar25 * 8) = 0;
          *(undefined4 *)(param_2[0x45] + uVar25 * 8 + 4) = 0;
          *(undefined4 *)(param_2[0x46] + uVar25 * 8) = 0;
          *(undefined4 *)(param_2[0x46] + uVar25 * 8 + 4) = 0;
          uVar25 = uVar25 + 1;
        } while (uVar25 < *(ushort *)(param_2 + 0x44));
      }
      if ((short)param_2[0x40] != 0) {
        uVar25 = 0;
        do {
          *(undefined4 *)(param_2[0x41] + uVar25 * 4) = 0;
          uVar25 = uVar25 + 1;
        } while (uVar25 < *(ushort *)(param_2 + 0x40));
      }
      func_0x0c595e30(puStack_158,0x2cd9d60c,0x44);
      uVar19 = FUN_0c2fdd54(param_2,uVar18);
    }
    else {
      uVar19 = param_2[0x4d];
      if ((int)uVar19 < 0) {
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
    if (uVar19 != 0) {
      return uVar19;
    }
    iVar27 = param_2[0x4b];
    if (iVar27 == 0) {
      return 0x99;
    }
    uVar25 = param_4 & 0xf0000;
    if ((*(int *)(iVar23 + 0x40) == 0x28) && (uVar25 != 0x20000)) {
      if ((param_4 & 0x70000) == 0) {
        cVar6 = '\x01';
      }
      else {
        if ((param_4 & 0x40000) != 0) {
          *(undefined1 *)(iVar27 + 0x266) = 1;
          cVar5 = '\x01';
          if (*(int *)(iVar23 + 0x40) != 0x28) {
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
      if (*(int *)(iVar23 + 0x40) == 0x28) {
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
      if (*(int *)(iVar23 + 0x40) != 0x28) {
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
    uVar25 = FUN_0c2fdb20(iVar27,iVar24,param_2);
    if (uVar25 != 0) {
      return uVar25;
    }
    uVar25 = (uint)*(byte *)(iVar27 + 0x264);
    if (*(int *)(iVar23 + 0x40) == 0x28) {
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
      uVar25 = FUN_0c2fdd54(param_2,uVar18);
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
  uVar25 = **(uint **)(param_1 + 0x9c);
  FUN_0c2daff0(uVar25);
  *(undefined4 *)(param_1 + 0x48) = 0x6f75746c;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_fc = iVar24;
  uStack_f8 = param_2;
  uStack_f4 = param_1;
  uStack_f0 = uVar25;
  uStack_ec = param_4;
  puStack_e4 = (uint *)uVar10;
  uVar18 = FUN_0c2fee74(puVar16,param_3,0);
  uVar25 = uVar18;
  if (uVar18 != 0) goto LAB_0c302cf8;
  if (*(int *)(param_1 + 0x48) == 0x636f6d70) {
    *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(uStack_f0 + 0x30);
    *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(uStack_f0 + 0x34);
  }
  else {
    uVar10 = *(undefined4 *)(uStack_f0 + 0x18);
    uVar14 = *(undefined4 *)(uStack_f0 + 0x1c);
    uVar20 = *(undefined4 *)(uStack_f0 + 0x20);
    *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(uStack_f0 + 0x14);
    *(undefined4 *)(param_1 + 0x70) = uVar10;
    *(undefined4 *)(param_1 + 0x74) = uVar14;
    *(undefined4 *)(param_1 + 0x78) = uVar20;
    *(uint *)(param_1 + 0x7c) = *(uint *)(uStack_f0 + 0x24) & 0xfffffdff;
    if (iStack_b8 != 0) {
      FUN_0c2dce34((undefined4 *)(param_1 + 0x6c),-iStack_b8,0);
    }
  }
  iVar24 = uStack_f4;
  piVar17 = uStack_f8;
  iVar23 = uStack_fc;
  if (uVar22 != 0) goto LAB_0c302b44;
  if (*(char *)(iStack_60 + 0x155) == '\0') {
LAB_0c302b38:
    *(uint *)(param_1 + 0x7c) = *(uint *)(param_1 + 0x7c) | 8;
  }
  else {
    switch(*(undefined4 *)(iStack_60 + 0x158)) {
    case 0:
      *(uint *)(param_1 + 0x7c) = *(uint *)(param_1 + 0x7c) | 0x20;
      break;
    case 1:
      break;
    default:
      goto LAB_0c302b38;
    case 4:
      *(uint *)(param_1 + 0x7c) = *(uint *)(param_1 + 0x7c) | 0x30;
      break;
    case 5:
      *(uint *)(param_1 + 0x7c) = *(uint *)(param_1 + 0x7c) | 0x10;
    }
  }
LAB_0c302b44:
  iVar27 = *(int *)(uStack_fc + 0x60);
  bVar28 = -1 < (int)(uStack_ec << 0x1f);
  if (bVar28) {
    puVar16 = *(undefined4 **)(uStack_f8[0xb] + 8);
  }
  if (!bVar28) {
    puVar16 = (undefined4 *)0x10000;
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
     ((uStack_ec & 0x200002) == 0 && *(int *)(iVar23 + 0x1e8) == 0)) {
    iVar27 = *(int *)(iVar23 + 0x300);
    if (iVar27 != 0) {
      iVar27 = iVar27 + 8;
    }
    if (*(int *)(iVar23 + 0x308) != 0) {
      iVar9 = *(int *)(iVar23 + 0x310);
      pbVar21 = (byte *)(iVar9 + -1);
      do {
        pbVar1 = pbVar21 + 1;
        if ((ushort)*pbVar1 == *(ushort *)piVar17[0xb]) {
          uVar22 = *(uint *)(iVar23 + 0x30c);
          if ((param_3 + 2 < uVar22) &&
             (iVar9 = ((int)pbVar21 - iVar9) * uVar22 + uVar22 + param_3 + 2, iVar27 + iVar9 != 0))
          {
            *(uint *)(iVar24 + 0x28) = (uint)*(byte *)(iVar27 + iVar9) << 6;
          }
          break;
        }
        pbVar21 = pbVar1;
      } while (pbVar1 != (byte *)(*(int *)(iVar23 + 0x308) + -1 + iVar9));
    }
  }
  *(uint *)(iVar24 + 0x18) = iStack_12c - uStack_134;
  *(int *)(iVar24 + 0x1c) = iStack_128 - iStack_130;
  if ((*(char *)(iVar23 + 0x124) == '\0') || (*(short *)(iVar23 + 0x14a) == 0)) {
    sVar7 = FUN_0c2dac90(iStack_128 - iStack_130,puVar16);
    iVar27 = 0xffff;
    uVar22 = (uint)*(ushort *)(iVar23 + 0x174);
    bVar28 = uVar22 != 0xffff;
    if (bVar28) {
      iVar27 = (int)*(short *)(iVar23 + 0x1ba);
    }
    if (bVar28) {
      uVar22 = (uint)*(short *)(iVar23 + 0x1bc);
    }
    if (!bVar28) {
      iVar27 = (int)*(short *)(iVar23 + 0xdc);
    }
    if (!bVar28) {
      uVar22 = (uint)*(short *)(iVar23 + 0xde);
    }
    uVar22 = iVar27 - uVar22;
    uVar19 = (int)(uVar22 - (int)sVar7) / 2;
  }
  else {
    sVar7 = FUN_0c2dac90(iStack_44 - iStack_128,puVar16);
    uVar19 = (uint)sVar7;
    if (iStack_3c < iStack_44) {
      uVar8 = FUN_0c2dac90(iStack_44 - iStack_3c,puVar16);
      uVar22 = (uint)uVar8;
    }
    else {
      uVar22 = 0;
    }
  }
  piVar17 = *(int **)(*(int *)(iVar23 + 0x80) + 0x34);
  if ((piVar17 != (int *)0x0) && (*(int *)(*piVar17 + 8) != 0)) {
    uStack_124 = 0;
    uStack_120 = uVar19;
    uStack_11c = uVar22;
    uVar25 = (**(code **)(*piVar17 + 8))(piVar17[1],param_3,1,&uStack_124);
    uVar22 = uStack_11c;
    uVar19 = uStack_120;
    if (uVar25 != 0) goto LAB_0c302cf8;
  }
  *(uint *)(iVar24 + 0x3c) = uVar22;
  if (-1 < (int)(uStack_ec << 0x1f)) {
    lVar4 = (longlong)(int)puVar16 * (longlong)(int)uVar19 +
            (ulonglong)((int)((longlong)(int)puVar16 * (longlong)(int)uVar19 >> 0x3f) + 0x8000);
    uVar19 = (uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000;
    lVar4 = (longlong)(int)puVar16 * (longlong)(int)uVar22 +
            (ulonglong)((int)((longlong)(int)puVar16 * (longlong)(int)uVar22 >> 0x3f) + 0x8000);
    uVar22 = (uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000;
  }
  *(uint *)(iVar24 + 0x30) = uVar19;
  *(uint *)(iVar24 + 0x34) = uVar22;
  *(int *)(iVar24 + 0x2c) = *(int *)(iVar24 + 0x20) - *(int *)(iVar24 + 0x28) / 2;
  uVar25 = uVar18;
LAB_0c302cf8:
  if ((uVar12 == 0) && (*(ushort *)(param_2[0xb] + 2) < 0x18)) {
    *(uint *)(param_1 + 0x7c) = *(uint *)(param_1 + 0x7c) | 0x100;
  }
  FUN_0c2de61c(&uStack_30,0,*(undefined4 *)(uStack_fc + 100));
  return uVar25;
}


