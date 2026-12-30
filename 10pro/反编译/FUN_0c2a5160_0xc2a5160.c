// FUN_0c2a5160 @ 0xc2a5160  (thumb)

/* WARNING (jumptable): Heritage AFTER dead removal. Revisit: 0xfffffecc */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_0c2a5160(int *param_1,int param_2,int param_3,uint param_4)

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
  undefined *puVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  undefined4 *puVar27;
  int iVar28;
  bool bVar29;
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
    iVar25 = param_1[4];
    iVar28 = param_1[5];
    uVar10 = (**(code **)(*(int *)(iVar9 + 0x21c) + 0x48))
                       (iVar9,param_1[0x1d],param_3,param_4,*(undefined4 *)(iVar9 + 0x68),
                        param_2 + 0x4c,&uStack_fc);
    if (uVar10 == 0) {
      *(undefined4 *)(param_2 + 0x6c) = 0;
      bVar29 = (param_4 & 0x10) == 0;
      iVar9 = (int)uStack_f4._2_2_;
      if (bVar29) {
        iVar9 = (int)(short)uStack_f8;
      }
      *(int *)(param_2 + 100) = iVar9;
      iVar9 = (int)(short)uStack_f0;
      if (bVar29) {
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
      func_0x0c4c8980(&uStack_f0,0,200);
      puVar17 = *(undefined4 **)(*(int *)(iVar9 + 0x80) + 0x34);
      uStack_fc = iVar9;
      uStack_ec = param_4;
      iStack_e8 = param_3;
      puStack_e4 = puVar16;
      if (puVar17 == (undefined4 *)0x0) {
        uStack_f8 = param_1;
        uStack_f4 = param_2;
        iVar11 = FUN_0c29b60c(iVar9,param_3,&iStack_e0);
        bVar29 = false;
      }
      else {
        uStack_f8 = param_1;
        uStack_f4 = param_2;
        iVar11 = (**(code **)*puVar17)(puVar17[1],param_3,&uStack_134);
        if (iVar11 != 0) goto LAB_0c2a53b8;
        iStack_e0 = iStack_130;
        func_0x0c4c8980(&uStack_124,0,0x28);
        FUN_0c280818(&uStack_124,uStack_134,iStack_130);
        bVar29 = true;
        iVar11 = 0;
        puStack_e4 = &uStack_124;
      }
      if (iStack_e0 < 1) {
LAB_0c2a52fc:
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
        uVar12 = FUN_0c280898(puStack_e4);
        (**(code **)(*(int *)(iVar11 + 0x21c) + 0x9c))(iVar11,0,param_3,&sStack_13c,&uStack_138);
        if (*(char *)(iVar11 + 0x124) == '\0') {
          if (*(short *)(iVar11 + 0x174) == -1) {
            sVar7 = *(short *)(iVar11 + 0xdc);
            sStack_13a = sVar7 - (short)iStack_cc;
            sVar14 = *(short *)(iVar11 + 0xde);
            if (*(short *)(iVar11 + 0xdc) < *(short *)(iVar11 + 0xde)) goto LAB_0c2a616c;
          }
          else {
            sVar7 = *(short *)(iVar11 + 0x1ba);
            sStack_13a = sVar7 - (short)iStack_cc;
            sVar14 = *(short *)(iVar11 + 0x1bc);
            if (*(short *)(iVar11 + 0x1ba) < *(short *)(iVar11 + 0x1bc)) {
LAB_0c2a616c:
              uStack_136 = sVar14 - sVar7;
              goto LAB_0c2a5370;
            }
          }
          uStack_136 = sVar7 - sVar14;
        }
        else {
          (**(code **)(*(int *)(iVar11 + 0x21c) + 0x9c))(iVar11,1,param_3,&sStack_13a,&uStack_136);
        }
LAB_0c2a5370:
        iVar13 = FUN_0c280844(puVar16,uVar12);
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
        if (iVar11 == 0) goto LAB_0c2a52fc;
      }
      if (bVar29) {
        piVar18 = *(int **)(*(int *)(iVar9 + 0x80) + 0x34);
        (**(code **)(*piVar18 + 4))(piVar18[1],&uStack_134);
      }
LAB_0c2a53b8:
      FUN_0c281388(&uStack_30,0,*(undefined4 *)(uStack_fc + 100));
      *(uint *)(param_2 + 0x38) = uStack_c0;
      *(uint *)(param_2 + 0x3c) = uStack_4c;
      if ((*(int *)(param_2 + 0x28) == 0) && (uStack_c0 != 0)) {
        lVar4 = (longlong)iVar25 * (longlong)(int)uStack_c0 +
                (ulonglong)((int)((longlong)iVar25 * (longlong)(int)uStack_c0 >> 0x3f) + 0x8000);
        *(uint *)(param_2 + 0x28) = (uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000;
      }
      if (*(int *)(param_2 + 0x34) != 0) {
        return 0;
      }
      if (uStack_4c == 0) {
        return 0;
      }
      lVar4 = (longlong)iVar28 * (longlong)(int)uStack_4c +
              (ulonglong)((int)((longlong)iVar28 * (longlong)(int)uStack_4c >> 0x3f) + 0x8000);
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
          goto LAB_0c2a5a12;
        }
        if (*(short *)(iVar9 + 0x174) == -1) {
          iVar11 = (int)*(short *)(iVar9 + 0xdc);
          uVar24 = (uint)*(ushort *)(iVar9 + 0xdc);
          uVar10 = (uint)*(ushort *)(iVar9 + 0xde);
          if (iVar11 < *(short *)(iVar9 + 0xde)) goto LAB_0c2a6086;
        }
        else {
          iVar11 = (int)(short)*(ushort *)(iVar9 + 0x1ba);
          uVar24 = (uint)*(ushort *)(iVar9 + 0x1ba);
          uVar10 = (uint)*(ushort *)(iVar9 + 0x1bc);
          if (iVar11 < (short)*(ushort *)(iVar9 + 0x1bc)) {
LAB_0c2a6086:
            uStack_fc = uVar10 - uVar24 & 0xffff;
            goto LAB_0c2a5a12;
          }
        }
        uStack_fc = uVar24 - uVar10 & 0xffff;
LAB_0c2a5a12:
        *(undefined4 *)(param_2 + 0x18) = 0;
        *(undefined4 *)(param_2 + 0x1c) = 0;
        *(undefined4 *)(param_2 + 0x6c) = 0;
        lVar4 = (longlong)iVar25 * (longlong)(int)(short)uStack_136 +
                (ulonglong)
                ((int)((longlong)iVar25 * (longlong)(int)(short)uStack_136 >> 0x3f) + 0x8000);
        *(uint *)(param_2 + 0x20) = (uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000;
        *(undefined4 *)(param_2 + 0x24) = 0;
        lVar4 = (longlong)iVar25 * (longlong)(int)(uStack_124 & 0xffff);
        lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x8000);
        *(uint *)(param_2 + 0x28) = (uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000;
        *(undefined4 *)(param_2 + 0x2c) = 0;
        lVar4 = (longlong)iVar28 * (longlong)iVar11 +
                (ulonglong)((int)((longlong)iVar28 * (longlong)iVar11 >> 0x3f) + 0x8000);
        *(uint *)(param_2 + 0x30) = (uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000;
        lVar4 = (longlong)iVar28 * (longlong)(int)uStack_fc +
                (ulonglong)((int)((longlong)iVar28 * (longlong)(int)uStack_fc >> 0x3f) + 0x8000);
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
  iVar25 = *(int *)(param_2 + 4);
  puVar17 = &uStack_fc;
  iVar9 = *(int *)(iVar25 + 0x60);
  uVar12 = *(undefined4 *)(iVar25 + 0x68);
  func_0x0c4c8980(puVar17,0,0xd4);
  uVar24 = param_4 & 2;
  if (uVar24 == 0) {
    uVar26 = param_1[0x4c];
    uVar19 = (param_4 << 0x18) >> 0x1f;
    if ((int)uVar26 < 0) {
      iVar28 = *param_1;
      iVar11 = *(int *)(iVar28 + 100);
      FUN_0c2812cc(iVar11,param_1[0x21]);
      param_1[0x21] = 0;
      FUN_0c2812cc(iVar11,param_1[0x24]);
      param_1[0x24] = 0;
      FUN_0c2812cc(iVar11,param_1[0x3f]);
      param_1[0x3f] = 0;
      FUN_0c2812cc(iVar11,param_1[0x41]);
      puVar27 = (undefined4 *)param_1[0x4b];
      param_1[0x41] = 0;
      if (puVar27 != (undefined4 *)0x0) {
        puVar27[0x6f] = 0;
        uVar15 = puVar27[2];
        FUN_0c2812cc(uVar15,puVar27[6]);
        puVar27[5] = 0;
        puVar27[6] = 0;
        FUN_0c2812cc(uVar15,puVar27[0x6e]);
        puVar27[0x6d] = 0;
        puVar27[0x6e] = 0;
        puVar27[0x6c] = 0;
        FUN_0c2812cc(uVar15,puVar27[99]);
        puVar27[0x62] = 0;
        puVar27[99] = 0;
        *puVar27 = 0;
        puVar27[1] = 0;
        FUN_0c2812cc(uVar15,puVar27);
      }
      iVar13 = param_1[0x42];
      if (iVar13 != 0) {
        FUN_0c2812cc(iVar13,param_1[0x49]);
        param_1[0x49] = 0;
        FUN_0c2812cc(iVar13,param_1[0x48]);
        param_1[0x48] = 0;
        FUN_0c2812cc(iVar13,param_1[0x46]);
        param_1[0x46] = 0;
        FUN_0c2812cc(iVar13,param_1[0x45]);
        param_1[0x45] = 0;
        FUN_0c2812cc(iVar13,param_1[0x47]);
        param_1[0x42] = 0;
        param_1[0x43] = 0;
        param_1[0x47] = 0;
        param_1[0x44] = 0;
      }
      param_1[0x4c] = -1;
      param_1[0x4d] = -1;
      if (*(int *)(iVar28 + 0x60) == 0) {
LAB_0c2a5f7a:
        puVar27 = (undefined4 *)0x0;
      }
      else {
        uVar15 = *(undefined4 *)(*(int *)(iVar28 + 0x60) + 8);
        puVar27 = (undefined4 *)FUN_0c280d98(uVar15,0x27c);
        if (uStack_134 != 0) goto LAB_0c2a5f7a;
        puVar27[2] = uVar15;
        puVar27[0x6d] = 0x20;
        uVar15 = FUN_0c280dfc(uVar15,0x10,0,0x20,0,&uStack_124);
        puVar27[0x6e] = uVar15;
        if (uStack_124 == 0) {
          *puVar27 = 0;
          puVar27[1] = 0;
          puVar27[0x6f] = 0;
          puVar27[5] = 0;
          puVar27[0x62] = 0;
          puVar27[6] = 0;
          puVar27[99] = 0;
        }
        else {
          uVar15 = puVar27[2];
          puVar27[0x6f] = 0;
          FUN_0c2812cc(uVar15,puVar27[6]);
          puVar27[5] = 0;
          puVar27[6] = 0;
          FUN_0c2812cc(uVar15,puVar27[0x6e]);
          puVar27[0x6d] = 0;
          puVar27[0x6e] = 0;
          puVar27[0x6c] = 0;
          FUN_0c2812cc(uVar15,puVar27[99]);
          puVar27[0x62] = 0;
          puVar27[99] = 0;
          *puVar27 = 0;
          puVar27[1] = 0;
          FUN_0c2812cc(uVar15,puVar27);
          if (uStack_124 != 0) goto LAB_0c2a5f7a;
        }
      }
      puStack_158 = &uStack_134;
      param_1[0x4b] = (int)puVar27;
      uVar8 = *(ushort *)(iVar28 + 0x118);
      param_1[0x20] = (uint)uVar8;
      uVar2 = *(ushort *)(iVar28 + 0x11a);
      param_1[0x25] = 0;
      param_1[0x26] = 0;
      param_1[0x23] = (uint)uVar2;
      param_1[0x1f] = 0;
      param_1[0x22] = 0;
      param_1[0x3e] = *(int *)(iVar28 + 700);
      uVar3 = *(undefined2 *)(iVar28 + 0x116);
      param_1[0x18] = 0;
      param_1[0x19] = 0;
      *(undefined2 *)(param_1 + 0x40) = uVar3;
      param_1[0x1a] = 0;
      param_1[0x1b] = 0;
      *(undefined2 *)((int)param_1 + 0x71) = 0;
      iVar13 = FUN_0c280dfc(iVar11,0x18,0,(uint)uVar8,0,puStack_158);
      param_1[0x21] = iVar13;
      if (uStack_134 != 0) {
LAB_0c2a5808:
        uVar15 = *(undefined4 *)(*param_1 + 100);
        puVar27 = (undefined4 *)param_1[0x4b];
        if (puVar27 != (undefined4 *)0x0) {
          uVar21 = puVar27[2];
          puVar27[0x6f] = 0;
          FUN_0c2812cc(uVar21,puVar27[6]);
          puVar27[5] = 0;
          puVar27[6] = 0;
          FUN_0c2812cc(uVar21,puVar27[0x6e]);
          puVar27[0x6d] = 0;
          puVar27[0x6e] = 0;
          puVar27[0x6c] = 0;
          FUN_0c2812cc(uVar21,puVar27[99]);
          puVar27[0x62] = 0;
          puVar27[99] = 0;
          *puVar27 = 0;
          puVar27[1] = 0;
          FUN_0c2812cc(uVar21,puVar27);
          param_1[0x4b] = 0;
        }
        FUN_0c2812cc(uVar15,param_1[0x3f]);
        param_1[0x3e] = 0;
        param_1[0x3f] = 0;
        FUN_0c2812cc(uVar15,param_1[0x41]);
        iVar28 = param_1[0x42];
        param_1[0x41] = 0;
        *(undefined2 *)(param_1 + 0x40) = 0;
        if (iVar28 != 0) {
          FUN_0c2812cc(iVar28,param_1[0x49]);
          param_1[0x49] = 0;
          FUN_0c2812cc(iVar28,param_1[0x48]);
          param_1[0x48] = 0;
          FUN_0c2812cc(iVar28,param_1[0x46]);
          param_1[0x46] = 0;
          FUN_0c2812cc(iVar28,param_1[0x45]);
          param_1[0x45] = 0;
          FUN_0c2812cc(iVar28,param_1[0x47]);
          param_1[0x42] = 0;
          param_1[0x43] = 0;
          param_1[0x47] = 0;
          param_1[0x44] = 0;
        }
        FUN_0c2812cc(uVar15,param_1[0x21]);
        param_1[0x21] = 0;
        FUN_0c2812cc(uVar15,param_1[0x24]);
        param_1[0x1f] = 0;
        param_1[0x20] = 0;
        param_1[0x22] = 0;
        param_1[0x23] = 0;
        param_1[0x25] = 0;
        param_1[0x26] = 0;
        param_1[0x4c] = -1;
        param_1[0x4d] = -1;
        param_1[0x24] = 0;
        uVar26 = uStack_134;
        goto LAB_0c2a5912;
      }
      iVar13 = FUN_0c280dfc(iVar11,0x18,0,param_1[0x23],0,puStack_158);
      param_1[0x24] = iVar13;
      if (uStack_134 != 0) goto LAB_0c2a5808;
      iVar13 = FUN_0c280dfc(iVar11,4,0,param_1[0x3e],0,puStack_158);
      param_1[0x3f] = iVar13;
      if (uStack_134 != 0) goto LAB_0c2a5808;
      iVar13 = FUN_0c280dfc(iVar11,4,0,(short)param_1[0x40],0,puStack_158);
      param_1[0x41] = iVar13;
      if (uStack_134 != 0) goto LAB_0c2a5808;
      sVar7 = *(short *)(iVar28 + 0x114) + 4;
      sVar14 = *(short *)(iVar28 + 0x114) + 4;
      func_0x0c4c8980(param_1 + 0x43,0,0x20);
      param_1[0x42] = iVar11;
      iVar13 = FUN_0c280dfc(iVar11,8,0,sVar14,0,&uStack_124);
      param_1[0x45] = iVar13;
      if (uStack_124 == 0) {
        iVar13 = FUN_0c280dfc(iVar11,8,0,sVar14,0,&uStack_124);
        param_1[0x46] = iVar13;
        if (uStack_124 != 0) {
LAB_0c2a6060:
          iVar11 = param_1[0x42];
          if (iVar11 == 0) {
            uStack_134 = uStack_124;
            goto LAB_0c2a5808;
          }
          goto LAB_0c2a5da0;
        }
        iVar13 = FUN_0c280dfc(iVar11,8,0,sVar14,0,&uStack_124);
        param_1[0x47] = iVar13;
        if (uStack_124 != 0) goto LAB_0c2a6060;
        iVar13 = FUN_0c280dfc(iVar11,1,0,sVar14,0,&uStack_124);
        param_1[0x48] = iVar13;
        if (uStack_124 != 0) {
LAB_0c2a612a:
          iVar11 = param_1[0x42];
          if (iVar11 == 0) {
            uStack_134 = uStack_124;
            goto LAB_0c2a5808;
          }
          goto LAB_0c2a5da0;
        }
        iVar11 = FUN_0c280dfc(iVar11,2,0,0,0,&uStack_124);
        param_1[0x49] = iVar11;
        if (uStack_124 != 0) goto LAB_0c2a612a;
        *(undefined2 *)((int)param_1 + 0x10e) = 0;
        uStack_134 = 0;
        *(short *)(param_1 + 0x43) = sVar7;
      }
      else {
        iVar11 = param_1[0x42];
        if (iVar11 == 0) {
          uStack_134 = uStack_124;
          goto LAB_0c2a5808;
        }
LAB_0c2a5da0:
        FUN_0c2812cc(iVar11,param_1[0x49]);
        param_1[0x49] = 0;
        FUN_0c2812cc(iVar11,param_1[0x48]);
        param_1[0x48] = 0;
        FUN_0c2812cc(iVar11,param_1[0x46]);
        param_1[0x46] = 0;
        FUN_0c2812cc(iVar11,param_1[0x45]);
        param_1[0x45] = 0;
        FUN_0c2812cc(iVar11,param_1[0x47]);
        param_1[0x42] = 0;
        param_1[0x43] = 0;
        param_1[0x47] = 0;
        param_1[0x44] = 0;
        uStack_134 = uStack_124;
        if (uStack_124 != 0) goto LAB_0c2a5808;
      }
      *(short *)(param_1 + 0x44) = sVar7;
      func_0x0c4c8db0(param_1 + 0x2d,0x2ccfc628,0x44);
      puVar23 = *(undefined **)(*(int *)(*(int *)(iVar28 + 0x60) + 4) + 0xa4);
      if (puVar23 == (undefined *)0x0) {
        puVar23 = &UNK_0c362da1;
      }
      *(undefined **)(iVar28 + 0x2c4) = puVar23;
      iVar11 = param_1[0x4b];
      iVar28 = *param_1;
      uVar26 = FUN_0c2a02cc(iVar11,iVar28,param_1);
      if (uVar26 != 0) {
        return uVar26;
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
      uVar21 = *(undefined4 *)(iVar28 + 0x2ac);
      uVar15 = *(undefined4 *)(iVar28 + 0x2b0);
      *(undefined4 *)(iVar11 + 0x1c8) = 0;
      *(undefined4 *)(iVar11 + 0x1cc) = 0;
      *(undefined4 *)(iVar11 + 0x1c0) = uVar15;
      *(undefined4 *)(iVar11 + 0x1c4) = uVar21;
      *(undefined4 *)(iVar11 + 0x1d0) = 0;
      *(undefined4 *)(iVar11 + 0x1d4) = 0;
      if (*(int *)(iVar28 + 0x2ac) == 0) {
        param_1[0x4c] = 0;
      }
      else {
        *(undefined4 *)(iVar11 + 0x16c) = 0;
        *(undefined4 *)(iVar11 + 0x170) = uVar21;
        *(undefined4 *)(iVar11 + 0x168) = uVar15;
        *(undefined4 *)(iVar11 + 0x164) = 1;
        uVar26 = (**(code **)(iVar28 + 0x2c4))(iVar11);
        param_1[0x4c] = uVar26;
        if (uVar26 != 0) {
          return uVar26;
        }
      }
      param_1[0x1f] = *(int *)(iVar11 + 400);
      param_1[0x22] = *(int *)(iVar11 + 0x19c);
      param_1[0x25] = *(int *)(iVar11 + 0x1a8);
      param_1[0x26] = *(int *)(iVar11 + 0x1ac);
      iVar28 = *(int *)(iVar11 + 0x1c4);
      param_1[0x27] = *(int *)(iVar11 + 0x1c0);
      param_1[0x28] = iVar28;
      iVar28 = *(int *)(iVar11 + 0x1cc);
      param_1[0x29] = *(int *)(iVar11 + 0x1c8);
      param_1[0x2a] = iVar28;
      iVar28 = *(int *)(iVar11 + 0x1d4);
      param_1[0x2b] = *(int *)(iVar11 + 0x1d0);
      param_1[0x2c] = iVar28;
      uVar20 = param_1[0x4d];
      if (-1 < (int)uVar20) goto joined_r0x0c2a5988;
LAB_0c2a591e:
      puStack_158 = (uint *)(param_1 + 0x2d);
      if ((short)param_1[0x44] != 0) {
        uVar26 = 0;
        do {
          *(undefined4 *)(param_1[0x45] + uVar26 * 8) = 0;
          *(undefined4 *)(param_1[0x45] + uVar26 * 8 + 4) = 0;
          *(undefined4 *)(param_1[0x46] + uVar26 * 8) = 0;
          *(undefined4 *)(param_1[0x46] + uVar26 * 8 + 4) = 0;
          uVar26 = uVar26 + 1;
        } while (uVar26 < *(ushort *)(param_1 + 0x44));
      }
      if ((short)param_1[0x40] != 0) {
        uVar26 = 0;
        do {
          *(undefined4 *)(param_1[0x41] + uVar26 * 4) = 0;
          uVar26 = uVar26 + 1;
        } while (uVar26 < *(ushort *)(param_1 + 0x40));
      }
      func_0x0c4c8db0(puStack_158,0x2ccfc628,0x44);
      uVar20 = FUN_0c2a0500(param_1,uVar19);
    }
    else {
      uVar20 = param_1[0x4d];
      if ((int)uVar20 < 0) {
LAB_0c2a5912:
        if (uVar26 != 0) {
          return uVar26;
        }
        goto LAB_0c2a591e;
      }
      if (uVar26 != 0) {
        return uVar26;
      }
    }
joined_r0x0c2a5988:
    if (uVar20 != 0) {
      return uVar20;
    }
    iVar28 = param_1[0x4b];
    if (iVar28 == 0) {
      return 0x99;
    }
    uVar26 = param_4 & 0xf0000;
    if ((*(int *)(iVar9 + 0x40) == 0x28) && (uVar26 != 0x20000)) {
      if ((param_4 & 0x70000) == 0) {
        cVar6 = '\x01';
      }
      else {
        if ((param_4 & 0x40000) != 0) {
          *(undefined1 *)(iVar28 + 0x266) = 1;
          cVar5 = '\x01';
          if (*(int *)(iVar9 + 0x40) != 0x28) {
            cVar6 = '\0';
            goto LAB_0c2a54ca;
          }
          puStack_158 = (uint *)0x0;
          cVar6 = '\0';
          goto LAB_0c2a54d4;
        }
        cVar6 = '\0';
      }
      *(undefined1 *)(iVar28 + 0x266) = 0;
      if (*(int *)(iVar9 + 0x40) == 0x28) {
        puStack_158 = (uint *)0x0;
        cVar5 = '\x01';
      }
      else {
        cVar5 = '\x01';
LAB_0c2a54ca:
        puStack_158 = (uint *)(uVar26 - 0x20000);
        if (puStack_158 != (uint *)0x0) {
          puStack_158 = (uint *)0x1;
        }
      }
    }
    else {
      *(undefined1 *)(iVar28 + 0x266) = 0;
      if (*(int *)(iVar9 + 0x40) != 0x28) {
        cVar5 = '\0';
        cVar6 = '\0';
        goto LAB_0c2a54ca;
      }
      puStack_158 = (uint *)(uVar26 - 0x20000);
      if (puStack_158 != (uint *)0x0) {
        puStack_158 = (uint *)0x1;
      }
      cVar5 = '\0';
      cVar6 = '\0';
    }
LAB_0c2a54d4:
    uVar26 = FUN_0c2a02cc(iVar28,iVar25,param_1);
    if (uVar26 != 0) {
      return uVar26;
    }
    uVar26 = (uint)*(byte *)(iVar28 + 0x264);
    if (*(int *)(iVar9 + 0x40) == 0x28) {
      if (*(char *)(iVar28 + 0x265) == cVar5) {
        if (cVar6 != *(char *)(iVar28 + 0x26a)) goto LAB_0c2a5f2e;
        goto LAB_0c2a54f4;
      }
      *(char *)(iVar28 + 0x265) = cVar5;
      if (cVar6 != *(char *)(iVar28 + 0x26a)) {
LAB_0c2a5f2e:
        *(char *)(iVar28 + 0x26a) = cVar6;
        if ((uint *)uVar26 == puStack_158) goto LAB_0c2a5500;
        goto LAB_0c2a54fa;
      }
      if ((uint *)uVar26 != puStack_158) goto LAB_0c2a54fa;
LAB_0c2a5500:
      uVar26 = FUN_0c2a0500(param_1,uVar19);
      if (uVar26 != 0) {
        return uVar26;
      }
    }
    else {
LAB_0c2a54f4:
      if ((uint *)uVar26 != puStack_158) {
LAB_0c2a54fa:
        *(char *)(iVar28 + 0x264) = (char)puStack_158;
        goto LAB_0c2a5500;
      }
    }
    param_4 = param_4 | (*(byte *)(iVar28 + 0x154) & 1) << 1;
    if ((int)((uint)*(byte *)(iVar28 + 0x154) << 0x1e) < 0) {
      func_0x0c4c8db0(iVar28 + 0x120,0x2ccfc628,0x44);
    }
    *(byte *)(iVar28 + 0x235) = (byte)param_4 >> 7;
    uStack_5c = *(undefined4 *)(iVar28 + 0x18c);
    iStack_60 = iVar28;
  }
  uVar26 = **(uint **)(param_2 + 0x9c);
  FUN_0c27dc44(uVar26);
  *(undefined4 *)(param_2 + 0x48) = 0x6f75746c;
  *(undefined4 *)(param_2 + 0x7c) = 0;
  *(undefined4 *)(param_2 + 0x80) = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_fc = iVar25;
  uStack_f8 = param_1;
  uStack_f4 = param_2;
  uStack_f0 = uVar26;
  uStack_ec = param_4;
  puStack_e4 = (uint *)uVar12;
  uVar19 = FUN_0c2a1928(puVar17,param_3,0);
  uVar26 = uVar19;
  if (uVar19 != 0) goto LAB_0c2a57b0;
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
      FUN_0c27fbc0((undefined4 *)(param_2 + 0x6c),-iStack_b8,0);
    }
  }
  iVar25 = uStack_f4;
  piVar18 = uStack_f8;
  iVar9 = uStack_fc;
  if (uVar24 != 0) goto LAB_0c2a55fc;
  if (*(char *)(iStack_60 + 0x155) == '\0') {
LAB_0c2a55f0:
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
      goto LAB_0c2a55f0;
    case 4:
      *(uint *)(param_2 + 0x7c) = *(uint *)(param_2 + 0x7c) | 0x30;
      break;
    case 5:
      *(uint *)(param_2 + 0x7c) = *(uint *)(param_2 + 0x7c) | 0x10;
    }
  }
LAB_0c2a55fc:
  iVar28 = *(int *)(uStack_fc + 0x60);
  bVar29 = -1 < (int)(uStack_ec << 0x1f);
  if (bVar29) {
    puVar17 = *(undefined4 **)(uStack_f8[0xb] + 8);
  }
  if (!bVar29) {
    puVar17 = (undefined4 *)0x10000;
  }
  if (*(int *)(uStack_f4 + 0x48) == 0x636f6d70) {
    uStack_134 = uStack_d8;
    iStack_130 = iStack_d4;
    iStack_12c = iStack_d0;
    iStack_128 = iStack_cc;
  }
  else {
    FUN_0c27fb44(uStack_f4 + 0x6c,&uStack_134);
  }
  *(uint *)(iVar25 + 0x38) = uStack_c0;
  *(uint *)(iVar25 + 0x20) = uStack_134;
  *(int *)(iVar25 + 0x24) = iStack_128;
  *(int *)(iVar25 + 0x28) = iStack_b0 - iStack_b8;
  if ((((*(int *)(iVar28 + 0x40) != 0x28) || (iStack_60 == 0)) ||
      (*(char *)(iStack_60 + 0x267) == '\0')) &&
     ((uStack_ec & 0x200002) == 0 && *(int *)(iVar9 + 0x1e8) == 0)) {
    iVar28 = *(int *)(iVar9 + 0x300);
    if (iVar28 != 0) {
      iVar28 = iVar28 + 8;
    }
    if (*(int *)(iVar9 + 0x308) != 0) {
      iVar11 = *(int *)(iVar9 + 0x310);
      pbVar22 = (byte *)(iVar11 + -1);
      do {
        pbVar1 = pbVar22 + 1;
        if ((ushort)*pbVar1 == *(ushort *)piVar18[0xb]) {
          uVar24 = *(uint *)(iVar9 + 0x30c);
          if ((param_3 + 2U < uVar24) &&
             (iVar11 = ((int)pbVar22 - iVar11) * uVar24 + uVar24 + param_3 + 2U,
             iVar28 + iVar11 != 0)) {
            *(uint *)(iVar25 + 0x28) = (uint)*(byte *)(iVar28 + iVar11) << 6;
          }
          break;
        }
        pbVar22 = pbVar1;
      } while (pbVar1 != (byte *)(*(int *)(iVar9 + 0x308) + -1 + iVar11));
    }
  }
  *(uint *)(iVar25 + 0x18) = iStack_12c - uStack_134;
  *(int *)(iVar25 + 0x1c) = iStack_128 - iStack_130;
  if ((*(char *)(iVar9 + 0x124) == '\0') || (*(short *)(iVar9 + 0x14a) == 0)) {
    sVar7 = FUN_0c27d8e4(iStack_128 - iStack_130,puVar17);
    iVar28 = 0xffff;
    uVar24 = (uint)*(ushort *)(iVar9 + 0x174);
    bVar29 = uVar24 != 0xffff;
    if (bVar29) {
      iVar28 = (int)*(short *)(iVar9 + 0x1ba);
    }
    if (bVar29) {
      uVar24 = (uint)*(short *)(iVar9 + 0x1bc);
    }
    if (!bVar29) {
      iVar28 = (int)*(short *)(iVar9 + 0xdc);
    }
    if (!bVar29) {
      uVar24 = (uint)*(short *)(iVar9 + 0xde);
    }
    uVar24 = iVar28 - uVar24;
    uVar20 = (int)(uVar24 - (int)sVar7) / 2;
  }
  else {
    sVar7 = FUN_0c27d8e4(iStack_44 - iStack_128,puVar17);
    uVar20 = (uint)sVar7;
    if (iStack_3c < iStack_44) {
      uVar8 = FUN_0c27d8e4(iStack_44 - iStack_3c,puVar17);
      uVar24 = (uint)uVar8;
    }
    else {
      uVar24 = 0;
    }
  }
  piVar18 = *(int **)(*(int *)(iVar9 + 0x80) + 0x34);
  if ((piVar18 != (int *)0x0) && (*(int *)(*piVar18 + 8) != 0)) {
    uStack_124 = 0;
    uStack_120 = uVar20;
    uStack_11c = uVar24;
    uVar26 = (**(code **)(*piVar18 + 8))(piVar18[1],param_3,1,&uStack_124);
    uVar24 = uStack_11c;
    uVar20 = uStack_120;
    if (uVar26 != 0) goto LAB_0c2a57b0;
  }
  *(uint *)(iVar25 + 0x3c) = uVar24;
  if (-1 < (int)(uStack_ec << 0x1f)) {
    lVar4 = (longlong)(int)puVar17 * (longlong)(int)uVar20 +
            (ulonglong)((int)((longlong)(int)puVar17 * (longlong)(int)uVar20 >> 0x3f) + 0x8000);
    uVar20 = (uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000;
    lVar4 = (longlong)(int)puVar17 * (longlong)(int)uVar24 +
            (ulonglong)((int)((longlong)(int)puVar17 * (longlong)(int)uVar24 >> 0x3f) + 0x8000);
    uVar24 = (uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000;
  }
  *(uint *)(iVar25 + 0x30) = uVar20;
  *(uint *)(iVar25 + 0x34) = uVar24;
  *(int *)(iVar25 + 0x2c) = *(int *)(iVar25 + 0x20) - *(int *)(iVar25 + 0x28) / 2;
  uVar26 = uVar19;
LAB_0c2a57b0:
  if ((uVar10 == 0) && (*(ushort *)(param_1[0xb] + 2) < 0x18)) {
    *(uint *)(param_2 + 0x7c) = *(uint *)(param_2 + 0x7c) | 0x100;
  }
  FUN_0c281388(&uStack_30,0,*(undefined4 *)(uStack_fc + 100));
  return uVar26;
}


