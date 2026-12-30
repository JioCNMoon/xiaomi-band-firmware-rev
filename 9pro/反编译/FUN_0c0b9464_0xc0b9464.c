// FUN_0c0b9464 @ 0xc0b9464  (thumb)

uint FUN_0c0b9464(int param_1,int *param_2,uint param_3,uint param_4)

{
  undefined2 uVar1;
  byte bVar2;
  short sVar3;
  ushort uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined *puVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  undefined4 *puVar20;
  char cVar21;
  int *piVar22;
  bool bVar23;
  bool bVar24;
  short sStack_12e;
  uint uStack_12c;
  int iStack_128;
  int iStack_124;
  int iStack_120;
  uint uStack_11c;
  int iStack_118;
  uint uStack_114;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  uint uStack_100;
  uint uStack_fc;
  undefined4 uStack_f4;
  uint uStack_e8;
  int iStack_e4;
  int iStack_e0;
  int iStack_dc;
  int iStack_d0;
  int iStack_c8;
  int iStack_c0;
  int iStack_70;
  undefined4 uStack_6c;
  int iStack_5c;
  int iStack_54;
  int iStack_4c;
  uint uStack_40;
  uint uStack_3c;
  
  iVar8 = *(int *)(param_1 + 4);
  if (param_2 == (int *)0x0) {
    return 0x24;
  }
  if (iVar8 == 0) {
    return 0x23;
  }
  if ((*(uint *)(iVar8 + 0x10) <= param_3) && (*(int *)(*(int *)(iVar8 + 0x80) + 0x34) == 0)) {
    return 6;
  }
  if ((param_4 & 2) != 0) {
    if (*(int *)(iVar8 + 8) << 0x12 < 0) {
      param_4 = param_4 & 0xfffffffd;
    }
    if ((param_4 & 0x8000) != 0) {
      param_4 = param_4 | 2;
    }
  }
  if ((param_4 & 0x401) != 0) {
    if (*(int *)(iVar8 + 8) << 0x12 < 0) {
      param_4 = param_4 | 9;
    }
    else {
      param_4 = param_4 | 0xb;
    }
  }
  uVar9 = param_4 & 2;
  if (uVar9 == 0) {
    piVar22 = param_2 + 0xc;
  }
  else {
    piVar22 = param_2 + 3;
  }
  param_2[0xb] = (int)piVar22;
  if ((((param_2[0x1d] != -1) && ((param_4 & 8) == 0)) &&
      (iVar8 = *(int *)(param_1 + 4), (*(uint *)(iVar8 + 4) & 0x7fff0000) == 0)) &&
     (-1 < *(int *)(iVar8 + 8) << 0x10)) {
    iVar10 = param_2[4];
    iVar11 = param_2[5];
    uStack_40 = (**(code **)(*(int *)(iVar8 + 0x21c) + 0x48))
                          (iVar8,param_2[0x1d],param_3,param_4,*(undefined4 *)(iVar8 + 0x68),
                           param_1 + 0x4c,&uStack_10c);
    if (uStack_40 == 0) {
      *(uint *)(param_1 + 0x18) = (uint)uStack_10c._2_2_ << 6;
      *(uint *)(param_1 + 0x1c) = (uStack_10c & 0xffff) << 6;
      *(int *)(param_1 + 0x20) = (int)(short)uStack_108 << 6;
      *(int *)(param_1 + 0x24) = (int)uStack_108._2_2_ << 6;
      *(undefined4 *)(param_1 + 0x6c) = 0;
      *(uint *)(param_1 + 0x28) = (uStack_104 & 0xffff) << 6;
      *(int *)(param_1 + 0x2c) = (int)uStack_104._2_2_ << 6;
      *(int *)(param_1 + 0x30) = (int)(short)uStack_100 << 6;
      *(uint *)(param_1 + 0x34) = (uStack_100 >> 0x10) << 6;
      if ((param_4 & 0x10) == 0) {
        *(int *)(param_1 + 100) = (int)(short)uStack_108;
        *(int *)(param_1 + 0x68) = (int)uStack_108._2_2_;
      }
      else {
        *(int *)(param_1 + 100) = (int)uStack_104._2_2_;
        *(int *)(param_1 + 0x68) = (int)(short)uStack_100;
      }
      *(undefined4 *)(param_1 + 0x48) = 0x62697473;
    }
    iVar8 = *(int *)(param_1 + 4);
    if ((uStack_40 & 0xff) == 0x9d) {
      if ((*(uint *)(iVar8 + 8) & 1) == 0) {
        uStack_12c = uStack_12c & 0xffff0000;
        uStack_11c = uStack_11c & 0xffff0000;
        uStack_10c = (uint)uStack_10c._2_2_ << 0x10;
        sStack_12e = 0;
        if (*(int *)(iVar8 + 0x2f0) != 0) {
          FUN_0c0b4108(iVar8,param_3,&sStack_12e,&uStack_11c);
          FUN_0c0b4126(iVar8,param_3,0,&uStack_12c,&uStack_10c);
          *(undefined4 *)(param_1 + 0x18) = 0;
          *(undefined4 *)(param_1 + 0x1c) = 0;
          uVar5 = FUN_0c0b50c8((int)sStack_12e,iVar10);
          *(undefined4 *)(param_1 + 0x20) = uVar5;
          *(undefined4 *)(param_1 + 0x24) = 0;
          uVar5 = FUN_0c0b50c8(uStack_11c & 0xffff);
          *(undefined4 *)(param_1 + 0x28) = uVar5;
          *(undefined4 *)(param_1 + 0x2c) = 0;
          uVar5 = FUN_0c0b50c8((int)(short)uStack_12c,iVar11);
          *(undefined4 *)(param_1 + 0x30) = uVar5;
          uVar5 = FUN_0c0b50c8(uStack_10c & 0xffff);
          *(undefined4 *)(param_1 + 100) = 0;
          *(undefined4 *)(param_1 + 0x68) = 0;
          *(undefined4 *)(param_1 + 0x48) = 0x62697473;
          *(undefined4 *)(param_1 + 0x34) = uVar5;
          *(undefined1 *)(param_1 + 0x5e) = 1;
          *(undefined4 *)(param_1 + 0x6c) = 0;
          return 0;
        }
        return uStack_40;
      }
    }
    else {
      uVar12 = *(uint *)(iVar8 + 8) & 1;
      if (uStack_40 == 0) {
        if (uVar12 == 0) {
          return 0;
        }
        uVar5 = *(undefined4 *)(iVar8 + 0x68);
        func_0x0c4349c0(&uStack_10c,0,0xd4);
        uStack_10c = iVar8;
        uStack_108 = param_2;
        uStack_104 = param_1;
        uStack_fc = param_4;
        uStack_f4 = uVar5;
        uStack_3c = uStack_40;
        FUN_0c0b85b4(&uStack_10c,param_3,0,1);
        FUN_0c0b942a(&uStack_40,0,*(undefined4 *)(uStack_10c + 100),0);
        *(int *)(param_1 + 0x38) = iStack_d0;
        *(int *)(param_1 + 0x3c) = iStack_5c;
        if ((*(int *)(param_1 + 0x28) == 0) && (iStack_d0 != 0)) {
          uVar5 = FUN_0c0b50c8(iStack_d0,iVar10);
          *(undefined4 *)(param_1 + 0x28) = uVar5;
        }
        if (*(int *)(param_1 + 0x34) == 0) {
          if (iStack_5c != 0) {
            uVar5 = FUN_0c0b50c8(iStack_5c,iVar11);
            *(undefined4 *)(param_1 + 0x34) = uVar5;
            return 0;
          }
          return 0;
        }
        return 0;
      }
      if (uVar12 == 0) {
        return uStack_40;
      }
    }
  }
  uVar12 = param_4 & 1;
  if ((uVar12 == 0) && ((char)param_2[0x1c] == '\0')) {
    return 0x24;
  }
  if ((param_4 & 0x4000) != 0) {
    return 6;
  }
  iVar8 = *(int *)(param_1 + 4);
  iVar10 = *(int *)(iVar8 + 0x60);
  uVar5 = *(undefined4 *)(iVar8 + 0x68);
  func_0x0c4349c0(&uStack_10c,0,0xd4);
  if (uVar9 == 0) {
    uVar19 = param_2[0x4c];
    uVar13 = (param_4 << 0x18) >> 0x1f;
    bVar2 = (byte)param_4 >> 7;
    if ((int)uVar19 < 0) {
      iVar17 = *param_2;
      iVar11 = *(int *)(iVar17 + 100);
      FUN_0c0b66ba(iVar11,param_2[0x21]);
      param_2[0x21] = 0;
      FUN_0c0b66ba(iVar11,param_2[0x24]);
      param_2[0x24] = 0;
      FUN_0c0b66ba(iVar11,param_2[0x3f]);
      param_2[0x3f] = 0;
      FUN_0c0b66ba(iVar11,param_2[0x41]);
      param_2[0x41] = 0;
      if (param_2[0x4b] != 0) {
        FUN_0c0bfba6();
      }
      piVar22 = param_2 + 0x42;
      lv_freetype_on_font_create(piVar22);
      param_2[0x4c] = -1;
      param_2[0x4d] = -1;
      if (*(int *)(iVar17 + 0x60) == 0) {
LAB_0c0b97c2:
        puVar20 = (undefined4 *)0x0;
      }
      else {
        uVar6 = *(undefined4 *)(*(int *)(iVar17 + 0x60) + 8);
        puVar20 = (undefined4 *)lv_chart_get_point_pos_by_id(uVar6,0x27c,&uStack_12c);
        if (uStack_12c != 0) goto LAB_0c0b97c2;
        puVar20[0x6d] = 0x20;
        puVar20[2] = uVar6;
        uVar6 = FUN_0c0b6396(uVar6,0x10,0,0x20,0,&uStack_11c);
        puVar20[0x6e] = uVar6;
        if (uStack_11c == 0) {
          *puVar20 = 0;
          puVar20[1] = 0;
          puVar20[0x6f] = 0;
          puVar20[5] = 0;
          puVar20[0x62] = 0;
          puVar20[6] = 0;
          puVar20[99] = 0;
        }
        else {
          FUN_0c0bfba6(puVar20);
          if (uStack_11c != 0) goto LAB_0c0b97c2;
        }
      }
      param_2[0x4b] = (int)puVar20;
      uVar4 = *(ushort *)(iVar17 + 0x118);
      param_2[0x20] = (uint)uVar4;
      param_2[0x23] = (uint)*(ushort *)(iVar17 + 0x11a);
      param_2[0x25] = 0;
      param_2[0x26] = 0;
      param_2[0x1f] = 0;
      param_2[0x22] = 0;
      param_2[0x3e] = *(int *)(iVar17 + 700);
      uVar1 = *(undefined2 *)(iVar17 + 0x116);
      param_2[0x18] = 0;
      param_2[0x19] = 0;
      param_2[0x1a] = 0;
      param_2[0x1b] = 0;
      *(undefined2 *)(param_2 + 0x40) = uVar1;
      *(undefined1 *)((int)param_2 + 0x71) = 0;
      *(undefined1 *)((int)param_2 + 0x72) = 0;
      iVar18 = FUN_0c0b6396(iVar11,0x18,0,(uint)uVar4,0,&uStack_12c);
      param_2[0x21] = iVar18;
      if (uStack_12c != 0) {
LAB_0c0b9f1c:
        FUN_0c0bfe56(param_2);
        uVar19 = uStack_12c;
        goto LAB_0c0b973e;
      }
      iVar18 = FUN_0c0b6396(iVar11,0x18,0,param_2[0x23],0,&uStack_12c);
      param_2[0x24] = iVar18;
      if (uStack_12c != 0) goto LAB_0c0b9f1c;
      iVar18 = FUN_0c0b6396(iVar11,4,0,param_2[0x3e],0,&uStack_12c);
      param_2[0x3f] = iVar18;
      if (uStack_12c != 0) goto LAB_0c0b9f1c;
      iVar18 = FUN_0c0b6396(iVar11,4,0,(short)param_2[0x40],0,&uStack_12c);
      param_2[0x41] = iVar18;
      if (uStack_12c != 0) goto LAB_0c0b9f1c;
      sVar3 = *(short *)(iVar17 + 0x114) + 4;
      func_0x0c4349c0(piVar22,0,0x24);
      param_2[0x42] = iVar11;
      iVar18 = FUN_0c0b6396(iVar11,8,0,sVar3,0,&uStack_11c);
      param_2[0x45] = iVar18;
      if (uStack_11c == 0) {
        iVar18 = FUN_0c0b6396(iVar11,8,0,sVar3,0,&uStack_11c);
        param_2[0x46] = iVar18;
        if (uStack_11c != 0) goto LAB_0c0b98b0;
        iVar18 = FUN_0c0b6396(iVar11,8,0,sVar3,0,&uStack_11c);
        param_2[0x47] = iVar18;
        if (uStack_11c != 0) goto LAB_0c0b98b0;
        iVar18 = FUN_0c0b6396(iVar11,1,0,sVar3,0,&uStack_11c);
        param_2[0x48] = iVar18;
        if (uStack_11c != 0) goto LAB_0c0b98b0;
        iVar11 = FUN_0c0b6396(iVar11,2,0,0,0,&uStack_11c);
        param_2[0x49] = iVar11;
        if (uStack_11c != 0) goto LAB_0c0b98b0;
        *(short *)(param_2 + 0x43) = sVar3;
        *(undefined2 *)((int)param_2 + 0x10e) = 0;
      }
      else {
LAB_0c0b98b0:
        lv_freetype_on_font_create(piVar22);
      }
      uStack_12c = uStack_11c;
      if (uStack_11c != 0) goto LAB_0c0b9f1c;
      *(short *)(param_2 + 0x44) = sVar3;
      func_0x0c4349f0(param_2 + 0x2d,0x2c636e78,0x44);
      puVar15 = *(undefined **)(*(int *)(*(int *)(iVar17 + 0x60) + 4) + 0xa4);
      if (puVar15 == (undefined *)0x0) {
        puVar15 = &UNK_0c144795;
      }
      *(undefined **)(iVar17 + 0x2c4) = puVar15;
      iVar17 = *param_2;
      iVar11 = param_2[0x4b];
      uVar19 = FUN_0c0bfc2c(iVar11,iVar17,param_2);
      if (uVar19 != 0) {
        return uVar19;
      }
      *(undefined4 *)(iVar11 + 0x1e0) = 0x40;
      *(undefined4 *)(iVar11 + 0x1e4) = 0;
      *(undefined4 *)(iVar11 + 0x238) = 0x4000;
      *(undefined4 *)(iVar11 + 0xdc) = 0;
      *(undefined4 *)(iVar11 + 0xe0) = 0;
      *(byte *)(iVar11 + 0x235) = bVar2;
      *(undefined4 *)(iVar11 + 0x1b0) = 0;
      *(undefined4 *)(iVar11 + 0x10) = 0;
      *(undefined4 *)(iVar11 + 0x1e8) = 0;
      *(undefined1 *)(iVar11 + 0x1ec) = 0;
      *(undefined4 *)(iVar11 + 0xe4) = 0;
      *(undefined2 *)(iVar11 + 0x100) = 0;
      *(undefined4 *)(iVar11 + 0x108) = 0;
      *(undefined4 *)(iVar11 + 0x104) = 0x10000;
      uVar16 = *(undefined4 *)(iVar17 + 0x2ac);
      uVar6 = *(undefined4 *)(iVar17 + 0x2b0);
      *(undefined4 *)(iVar11 + 0x1c8) = 0;
      *(undefined4 *)(iVar11 + 0x1cc) = 0;
      *(undefined4 *)(iVar11 + 0x1c0) = uVar6;
      *(undefined4 *)(iVar11 + 0x1c4) = uVar16;
      *(undefined4 *)(iVar11 + 0x1d0) = 0;
      *(undefined4 *)(iVar11 + 0x1d4) = 0;
      if (*(int *)(iVar17 + 0x2ac) == 0) {
        param_2[0x4c] = 0;
      }
      else {
        *(undefined4 *)(iVar11 + 0x16c) = 0;
        *(undefined4 *)(iVar11 + 0x170) = uVar16;
        *(undefined4 *)(iVar11 + 0x168) = uVar6;
        *(undefined4 *)(iVar11 + 0x164) = 1;
        uVar19 = (**(code **)(iVar17 + 0x2c4))(iVar11);
        param_2[0x4c] = uVar19;
        if (uVar19 != 0) {
          return uVar19;
        }
      }
      param_2[0x1f] = *(int *)(iVar11 + 400);
      param_2[0x22] = *(int *)(iVar11 + 0x19c);
      param_2[0x25] = *(int *)(iVar11 + 0x1a8);
      param_2[0x26] = *(int *)(iVar11 + 0x1ac);
      iVar17 = *(int *)(iVar11 + 0x1c4);
      param_2[0x27] = *(int *)(iVar11 + 0x1c0);
      param_2[0x28] = iVar17;
      iVar17 = *(int *)(iVar11 + 0x1cc);
      param_2[0x29] = *(int *)(iVar11 + 0x1c8);
      param_2[0x2a] = iVar17;
      iVar17 = *(int *)(iVar11 + 0x1d4);
      param_2[0x2b] = *(int *)(iVar11 + 0x1d0);
      param_2[0x2c] = iVar17;
LAB_0c0b999e:
      uVar14 = param_2[0x4d];
      if ((int)uVar14 < 0) {
        for (uVar19 = 0; uVar19 < *(ushort *)(param_2 + 0x44); uVar19 = uVar19 + 1) {
          *(undefined4 *)(param_2[0x45] + uVar19 * 8) = 0;
          *(undefined4 *)(param_2[0x45] + uVar19 * 8 + 4) = 0;
          *(undefined4 *)(param_2[0x46] + uVar19 * 8) = 0;
          *(undefined4 *)(param_2[0x46] + uVar19 * 8 + 4) = 0;
        }
        for (uVar19 = 0; uVar19 < *(ushort *)(param_2 + 0x40); uVar19 = uVar19 + 1) {
          *(undefined4 *)(param_2[0x41] + uVar19 * 4) = 0;
        }
        func_0x0c4349f0(param_2 + 0x2d,0x2c636e78,0x44);
        uVar14 = FUN_0c0c65a8(param_2,uVar13);
      }
    }
    else {
      uVar14 = param_2[0x4d];
      if ((int)uVar14 < 0) {
LAB_0c0b973e:
        if (uVar19 != 0) {
          return uVar19;
        }
        goto LAB_0c0b999e;
      }
      if (uVar19 != 0) {
        return uVar19;
      }
    }
    if (uVar14 != 0) {
      return uVar14;
    }
    iVar11 = param_2[0x4b];
    if (iVar11 == 0) {
      return 0x99;
    }
    if (*(int *)(iVar10 + 0x40) == 0x28) {
      if ((param_4 << 0xc) >> 0x1c == 2) {
        cVar21 = '\0';
        bVar7 = 0;
        bVar23 = false;
      }
      else {
        bVar23 = (param_4 & 0x70000) == 0;
        cVar21 = '\x01';
        bVar7 = (byte)((param_4 << 0xd) >> 0x1f);
      }
    }
    else {
      cVar21 = '\0';
      bVar7 = 0;
      bVar23 = false;
    }
    *(byte *)(iVar11 + 0x266) = bVar7;
    if (*(int *)(iVar10 + 0x40) == 0x28) {
      if (cVar21 == '\0') {
        uVar19 = ((param_4 << 0xc) >> 0x1c) - 2;
        if (uVar19 != 0) {
          uVar19 = 1;
        }
      }
      else {
        uVar19 = 0;
      }
      uVar19 = uVar19 & 0xff;
    }
    else {
      uVar19 = ((param_4 << 0xc) >> 0x1c) - 2;
      if (uVar19 != 0) {
        uVar19 = 1;
      }
    }
    uVar14 = FUN_0c0bfc2c(iVar11,iVar8,param_2);
    if (uVar14 != 0) {
      return uVar14;
    }
    bVar24 = false;
    if (*(int *)(iVar10 + 0x40) == 0x28) {
      bVar24 = *(char *)(iVar11 + 0x265) != cVar21;
      if (bVar24) {
        *(char *)(iVar11 + 0x265) = cVar21;
      }
      if ((bool)*(char *)(iVar11 + 0x26a) != bVar23) {
        bVar24 = true;
        *(bool *)(iVar11 + 0x26a) = bVar23;
      }
    }
    if (*(byte *)(iVar11 + 0x264) == uVar19) {
      if (bVar24) goto LAB_0c0b9ba8;
    }
    else {
      *(char *)(iVar11 + 0x264) = (char)uVar19;
LAB_0c0b9ba8:
      uVar19 = FUN_0c0c65a8(param_2,uVar13);
      if (uVar19 != 0) {
        return uVar19;
      }
    }
    if ((int)((uint)*(byte *)(iVar11 + 0x154) << 0x1f) < 0) {
      param_4 = param_4 | 2;
    }
    if ((int)((uint)*(byte *)(iVar11 + 0x154) << 0x1e) < 0) {
      func_0x0c4349f0(iVar11 + 0x120,0x2c636e78,0x44);
    }
    *(byte *)(iVar11 + 0x235) = bVar2;
    uStack_6c = *(undefined4 *)(iVar11 + 0x18c);
    iStack_70 = iVar11;
  }
  iVar10 = 0;
  uStack_100 = **(int **)(param_1 + 0x9c);
  *(undefined4 *)(uStack_100 + 0x14) = 0;
  *(undefined4 *)(uStack_100 + 0x24) = 0;
  *(undefined4 *)(uStack_100 + 0x30) = 0;
  *(undefined4 *)(uStack_100 + 0x38) = *(undefined4 *)(uStack_100 + 0x14);
  *(undefined4 *)(uStack_100 + 0x3c) = *(undefined4 *)(uStack_100 + 0x18);
  *(undefined4 *)(uStack_100 + 0x40) = *(undefined4 *)(uStack_100 + 0x1c);
  *(undefined4 *)(uStack_100 + 0x44) = *(undefined4 *)(uStack_100 + 0x20);
  *(undefined4 *)(uStack_100 + 0x48) = *(undefined4 *)(uStack_100 + 0x24);
  *(undefined4 *)(uStack_100 + 0x4c) = *(undefined4 *)(uStack_100 + 0x28);
  *(undefined4 *)(uStack_100 + 0x50) = *(undefined4 *)(uStack_100 + 0x2c);
  *(undefined4 *)(uStack_100 + 0x54) = *(undefined4 *)(uStack_100 + 0x30);
  *(undefined4 *)(uStack_100 + 0x58) = *(undefined4 *)(uStack_100 + 0x34);
  uStack_40 = 0;
  uStack_3c = 0;
  *(undefined4 *)(param_1 + 0x48) = 0x6f75746c;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  uStack_10c = iVar8;
  uStack_108 = param_2;
  uStack_104 = param_1;
  uStack_fc = param_4;
  uStack_f4 = uVar5;
  uVar19 = FUN_0c0b85b4(&uStack_10c,param_3,0,0);
  if (uVar19 != 0) goto LAB_0c0b9e56;
  if (*(int *)(param_1 + 0x48) == 0x636f6d70) {
    *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(uStack_100 + 0x30);
    *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(uStack_100 + 0x34);
  }
  else {
    uVar5 = *(undefined4 *)(uStack_100 + 0x18);
    uVar6 = *(undefined4 *)(uStack_100 + 0x1c);
    uVar16 = *(undefined4 *)(uStack_100 + 0x20);
    *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(uStack_100 + 0x14);
    *(undefined4 *)(param_1 + 0x70) = uVar5;
    *(undefined4 *)(param_1 + 0x74) = uVar6;
    *(undefined4 *)(param_1 + 0x78) = uVar16;
    iVar10 = param_1 + 0x7c;
    *(uint *)(param_1 + 0x7c) = *(uint *)(uStack_100 + 0x24) & 0xfffffdff;
    if (iStack_c8 != 0) {
      FUN_0c0b6140(param_1 + 0x6c,-iStack_c8,0);
    }
  }
  uVar19 = uStack_fc;
  iVar11 = uStack_104;
  piVar22 = uStack_108;
  iVar8 = uStack_10c;
  if (uVar9 == 0) {
    if (*(char *)(iStack_70 + 0x155) == '\0') {
LAB_0c0b9e98:
      uVar9 = *(uint *)(param_1 + 0x7c) | 8;
    }
    else {
      switch(*(undefined4 *)(iStack_70 + 0x158)) {
      case 0:
        uVar9 = *(uint *)(param_1 + 0x7c) | 0x20;
        break;
      case 1:
        goto LAB_0c0b9cf0;
      default:
        goto LAB_0c0b9e98;
      case 4:
        uVar9 = *(uint *)(param_1 + 0x7c) | 0x30;
        break;
      case 5:
        uVar9 = *(uint *)(param_1 + 0x7c) | 0x10;
      }
    }
    *(uint *)(param_1 + 0x7c) = uVar9;
  }
LAB_0c0b9cf0:
  iVar17 = *(int *)(uStack_10c + 0x60);
  bVar23 = (uStack_fc & 1) == 0;
  if (bVar23) {
    iVar10 = *(int *)(uStack_108[0xb] + 8);
  }
  if (!bVar23) {
    iVar10 = 0x10000;
  }
  if (*(int *)(uStack_104 + 0x48) == 0x636f6d70) {
    uStack_12c = uStack_e8;
    iStack_128 = iStack_e4;
    iStack_124 = iStack_e0;
    iStack_120 = iStack_dc;
  }
  else {
    FUN_0c0b5e96(uStack_104 + 0x6c,&uStack_12c);
  }
  *(int *)(iVar11 + 0x38) = iStack_d0;
  *(uint *)(iVar11 + 0x20) = uStack_12c;
  *(int *)(iVar11 + 0x24) = iStack_120;
  *(int *)(iVar11 + 0x28) = iStack_c0 - iStack_c8;
  if ((((*(int *)(iVar17 + 0x40) != 0x28) || (iStack_70 == 0)) ||
      (*(char *)(iStack_70 + 0x267) == '\0')) &&
     ((uVar19 & 0x200002) == 0 && *(int *)(iVar8 + 0x1e8) == 0)) {
    piVar22 = (int *)(uint)*(ushort *)piVar22[0xb];
    iVar17 = *(int *)(iVar8 + 0x300);
    if (iVar17 != 0) {
      iVar17 = iVar17 + 8;
    }
    for (iVar18 = 0; iVar18 != *(int *)(iVar8 + 0x308); iVar18 = iVar18 + 1) {
      if ((int *)(uint)*(byte *)(*(int *)(iVar8 + 0x310) + iVar18) == piVar22) {
        if ((param_3 + 2 < *(uint *)(iVar8 + 0x30c)) &&
           (iVar18 = iVar18 * *(uint *)(iVar8 + 0x30c) + param_3 + 2, iVar17 + iVar18 != 0)) {
          *(uint *)(iVar11 + 0x28) = (uint)*(byte *)(iVar17 + iVar18) << 6;
        }
        break;
      }
    }
  }
  *(uint *)(iVar11 + 0x18) = iStack_124 - uStack_12c;
  *(int *)(iVar11 + 0x1c) = iStack_120 - iStack_128;
  if ((*(char *)(iVar8 + 0x124) == '\0') || (*(short *)(iVar8 + 0x14a) == 0)) {
    sVar3 = FUN_0c0b5594(iStack_120 - iStack_128,iVar10);
    iVar17 = 0xffff;
    bVar23 = *(short *)(iVar8 + 0x174) != -1;
    if (bVar23) {
      piVar22 = (int *)(int)*(short *)(iVar8 + 0x1ba);
    }
    if (bVar23) {
      iVar17 = (int)*(short *)(iVar8 + 0x1bc);
    }
    if (!bVar23) {
      piVar22 = (int *)(int)*(short *)(iVar8 + 0xdc);
    }
    if (!bVar23) {
      iVar17 = (int)*(short *)(iVar8 + 0xde);
    }
    uVar9 = (int)piVar22 - iVar17;
    iVar17 = (int)(uVar9 - (int)sVar3) / 2;
  }
  else {
    sVar3 = FUN_0c0b5594(iStack_54 - iStack_120,iVar10);
    iVar17 = (int)sVar3;
    if (iStack_4c < iStack_54) {
      uVar4 = FUN_0c0b5594(iStack_54 - iStack_4c,iVar10);
      uVar9 = (uint)uVar4;
    }
    else {
      uVar9 = 0;
    }
  }
  piVar22 = *(int **)(*(int *)(iVar8 + 0x80) + 0x34);
  if ((piVar22 != (int *)0x0) && (*(int *)(*piVar22 + 8) != 0)) {
    uStack_11c = 0;
    iStack_118 = iVar17;
    uStack_114 = uVar9;
    uVar19 = (**(code **)(*piVar22 + 8))(piVar22[1],param_3,1,&uStack_11c);
    uVar9 = uStack_114;
    iVar17 = iStack_118;
    if (uVar19 != 0) goto LAB_0c0b9e56;
  }
  *(uint *)(iVar11 + 0x3c) = uVar9;
  if (-1 < (int)(uStack_fc << 0x1f)) {
    iVar17 = FUN_0c0b50c8(iVar17,iVar10);
    uVar9 = FUN_0c0b50c8(uVar9);
  }
  uVar19 = 0;
  *(int *)(iVar11 + 0x2c) = *(int *)(iVar11 + 0x20) - *(int *)(iVar11 + 0x28) / 2;
  *(int *)(iVar11 + 0x30) = iVar17;
  *(uint *)(iVar11 + 0x34) = uVar9;
LAB_0c0b9e56:
  if (uVar12 == 0) {
    uVar12 = (uint)*(ushort *)(param_2[0xb] + 2);
    uVar9 = uVar12;
    if (uVar12 < 0x18) {
      uVar9 = *(uint *)(param_1 + 0x7c) | 0x100;
    }
    if (uVar12 < 0x18) {
      *(uint *)(param_1 + 0x7c) = uVar9;
    }
  }
  FUN_0c0b942a(&uStack_40,0,*(undefined4 *)(uStack_10c + 100));
  return uVar19;
}


