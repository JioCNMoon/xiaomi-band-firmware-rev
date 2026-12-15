// create_default_slot_config @ 0xc5d6f95  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void create_default_slot_config(int *param_1,int param_2,int param_3,uint *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint *puVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  bool bVar22;
  uint uStack_9c;
  uint *puStack_90;
  uint uStack_8c;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  uint uStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint *puStack_28;
  uint uStack_24;
  uint uStack_20;
  uint auStack_1c [2];
  
  uVar1 = _LAB_0c5d6f64;
  if (*_DAT_0c5d70fc == param_2) {
    if (param_3 != 0) {
      return;
    }
    puStack_90 = (uint *)param_1[0x26];
    if (puStack_90 == (uint *)0x0) goto LAB_0c5d6052;
    uVar13 = param_1[0x27];
    uVar7 = param_1[0x28];
    iVar14 = param_1[0x29];
    uVar17 = uVar7 + 1;
    if (uVar7 < iVar14 + uVar13) {
      bVar22 = uVar17 - iVar14 == uVar13;
LAB_0c5d5f9e:
      uVar7 = (uint)bVar22 | (uint)*(byte *)(param_1 + 0x4b) << 1;
      if (uVar7 == 2) {
        *(bool *)(param_1 + 0x4b) = bVar22;
        func_0x0ca4ef40(4,0,_DAT_0c5d6578,param_1[0x4e],0,param_1[0x4a]);
        goto LAB_0c5d600e;
      }
      if (uVar7 == 3) {
LAB_0c5d6540:
        param_1[0x4a] = param_1[0x4a] + 1;
      }
      else if (uVar7 == 1) goto LAB_0c5d5ff2;
      *(bool *)(param_1 + 0x4b) = bVar22;
      param_1[0x28] = uVar17;
      puVar6 = puStack_90 + (uVar17 - uVar13 * (uVar17 / uVar13)) * 10;
LAB_0c5d6032:
      uVar13 = param_4[1];
      uVar7 = param_4[2];
      uVar17 = param_4[3];
      *puVar6 = *param_4;
      puVar6[1] = uVar13;
      puVar6[2] = uVar7;
      puVar6[3] = uVar17;
      uVar13 = param_4[5];
      uVar7 = param_4[6];
      uVar17 = param_4[7];
      puVar6[4] = param_4[4];
      puVar6[5] = uVar13;
      puVar6[6] = uVar7;
      puVar6[7] = uVar17;
      uVar13 = param_4[9];
      puVar6[8] = param_4[8];
      puVar6[9] = uVar13;
      puStack_90 = (uint *)param_1[0x26];
    }
    else {
      if (uVar7 == 0xffffffff) {
        bVar22 = uVar13 + iVar14 == 0;
        goto LAB_0c5d5f9e;
      }
      param_1[0x29] = uVar17 - uVar13;
      bVar22 = true;
      if (((uint)*(byte *)(param_1 + 0x4b) << 1 | 1) == 3) goto LAB_0c5d6540;
LAB_0c5d5ff2:
      *(bool *)(param_1 + 0x4b) = bVar22;
      param_1[0x4a] = 1;
      func_0x0ca4ef40(4,0,_DAT_0c5d62f8,param_1[0x4e],0);
LAB_0c5d600e:
      uVar13 = param_1[0x28] + 1;
      puStack_90 = (uint *)param_1[0x26];
      param_1[0x28] = uVar13;
      puVar6 = puStack_90 + (uVar13 - param_1[0x27] * (uVar13 / (uint)param_1[0x27])) * 10;
      if (puVar6 != (uint *)0x0) goto LAB_0c5d6032;
    }
    param_1[0x3b] = param_1[0x3b] + 1;
LAB_0c5d6052:
    func_0x0c596e18(&uStack_70,0,0x48);
LAB_0c5d605e:
LAB_0c5d6064:
    if (puStack_90 != (uint *)0x0) {
      uVar13 = param_1[0x28];
      iVar14 = param_1[0x29];
      if (((uint)(iVar14 + param_1[0x27]) <= uVar13) && (uVar13 != 0xffffffff)) {
        iVar14 = (uVar13 + 1) - param_1[0x27];
        param_1[0x29] = iVar14;
      }
      if (uVar13 - iVar14 == -1) {
        return;
      }
    }
    puVar6 = (uint *)param_1[0x2b];
    if (puVar6 != (uint *)0x0) {
      uVar13 = param_1[0x2d];
      iVar14 = param_1[0x2e];
      if (((uint)(iVar14 + param_1[0x2c]) <= uVar13) && (uVar13 != 0xffffffff)) {
        iVar14 = (uVar13 + 1) - param_1[0x2c];
        param_1[0x2e] = iVar14;
      }
      if (uVar13 - iVar14 == -1) {
        return;
      }
    }
    uVar13 = param_1[0x27];
    uStack_7c = param_1[0x29];
    uVar7 = param_1[0x28];
    uStack_8c = uStack_7c + uVar13;
    if ((uStack_8c <= uVar7) && (uVar7 != 0xffffffff)) {
      uStack_8c = uVar7 + 1;
      uStack_7c = uStack_8c - uVar13;
      param_1[0x29] = uStack_7c;
    }
    iVar14 = uVar7 - uStack_7c;
    if (iVar14 == -1) {
      puVar15 = puStack_90;
    }
    else {
      puVar15 = puStack_90 + (uStack_7c - uVar13 * (uStack_7c / uVar13)) * 10;
    }
    if (puVar6 != (uint *)0x0) {
      uVar18 = param_1[0x2c];
      uVar21 = param_1[0x2d];
      uVar8 = uVar21 + 1;
      uStack_80 = param_1[0x2e];
      uVar17 = uVar8 - uVar18;
      uVar4 = uVar18 - 1;
      if (uVar21 != 0xffffffff) {
        uVar16 = 0;
        do {
          uVar20 = uVar18 + uStack_80;
          if (uVar21 < uVar20) {
            uVar19 = uVar21 - uStack_80;
          }
          else {
            param_1[0x2e] = uVar17;
            uVar20 = uVar8;
            uStack_80 = uVar17;
            uVar19 = uVar4;
          }
          if (uVar19 == 0xffffffff) goto LAB_0c5d61cc;
          if ((uVar16 == 0) && ((char)param_1[0x46] != '\0')) {
            uVar16 = *(byte *)((int)param_1 + 0x119) ^ 1;
          }
          if (uVar21 < uVar20) {
LAB_0c5d61ec:
            puVar11 = puVar6 + (uStack_80 - uVar18 * (uStack_80 / uVar18)) * 8;
          }
          else {
            param_1[0x2e] = uVar17;
            if (uVar4 != 0xffffffff) {
              uStack_80 = uVar17;
              uVar19 = uVar4;
              uVar20 = uVar8;
              goto LAB_0c5d61ec;
            }
            puVar11 = puVar6;
            uVar19 = uVar4;
            uVar20 = uVar8;
          }
          uVar12 = *puVar15;
          uVar5 = puVar15[1];
          if (uVar5 < puVar11[1] || puVar11[1] - uVar5 < (uint)(uVar12 <= *puVar11))
          goto LAB_0c5d62fc;
          uVar5 = puVar11[1];
          uVar12 = puVar11[2];
          uVar9 = puVar11[3];
          param_1[0x3e] = *puVar11;
          param_1[0x3f] = uVar5;
          param_1[0x40] = uVar12;
          param_1[0x41] = uVar9;
          uVar5 = puVar11[5];
          uVar12 = puVar11[6];
          uVar9 = puVar11[7];
          param_1[0x42] = puVar11[4];
          param_1[0x43] = uVar5;
          param_1[0x44] = uVar12;
          param_1[0x45] = uVar9;
          *(undefined2 *)(param_1 + 0x46) = 1;
          if (uVar21 < uVar20) {
            uStack_80 = param_1[0x2e];
          }
          else {
            param_1[0x2e] = uVar17;
            uStack_80 = uVar17;
            uVar19 = uVar4;
          }
          if (uVar19 != 0xffffffff) {
            uStack_80 = uStack_80 + 1;
            param_1[0x2e] = uStack_80;
          }
          uVar16 = uVar16 + 1;
        } while( true );
      }
      uVar16 = 0;
      do {
        if (uStack_80 == 0) {
LAB_0c5d61cc:
          if (1 < (int)uVar16) {
            param_1[0x48] = param_1[0x48] + (uVar16 - 1);
          }
          return;
        }
        if ((uVar16 == 0) && ((char)param_1[0x46] != '\0')) {
          uVar16 = *(byte *)((int)param_1 + 0x119) ^ 1;
        }
        iVar10 = uStack_80 - uVar18 * (uStack_80 / uVar18);
        uVar12 = *puVar15;
        uVar5 = puVar15[1];
        puVar11 = puVar6 + iVar10 * 8;
        if (uVar5 < puVar11[1] || puVar11[1] - uVar5 < (uint)(uVar12 <= puVar6[iVar10 * 8]))
        goto LAB_0c5d649a;
        uVar8 = puVar11[1];
        uVar20 = puVar11[2];
        uVar19 = puVar11[3];
        param_1[0x3e] = *puVar11;
        param_1[0x3f] = uVar8;
        param_1[0x40] = uVar20;
        param_1[0x41] = uVar19;
        uVar8 = puVar11[5];
        uVar20 = puVar11[6];
        uVar19 = puVar11[7];
        param_1[0x42] = puVar11[4];
        param_1[0x43] = uVar8;
        param_1[0x44] = uVar20;
        param_1[0x45] = uVar19;
        uVar16 = uVar16 + 1;
        uStack_80 = param_1[0x2e] + 1;
        *(undefined2 *)(param_1 + 0x46) = 1;
        param_1[0x2e] = uStack_80;
      } while( true );
    }
    goto LAB_0c5d6210;
  }
  if (param_2 != _DAT_0c5d7100) {
    if (param_2 != _DAT_0c5d7104) {
      if (param_2 != _DAT_0c5d7108) {
        return;
      }
      if ((char)*param_4 == '\x04') {
        *(undefined1 *)((int)param_1 + 0x22) = 1;
        return;
      }
      if ((char)*param_4 == '\x05') {
        *(undefined1 *)((int)param_1 + 0x22) = 0;
        return;
      }
      return;
    }
    uStack_34 = (uint)(byte)param_4[2];
    uStack_38 = (uint)*(byte *)((int)param_1 + 0x21);
    *(byte *)(param_1 + 8) = (byte)param_4[2];
    func_0x0ca4ef40(6,0,_LAB_0c5d6f68,uVar1);
    if (*(char *)((int)param_1 + 0x21) == '\0') {
      return;
    }
    bVar3 = *(byte *)(param_1 + 8);
    uVar13 = (uint)bVar3;
    if (uVar13 == 0) {
      if (*(char *)((int)param_1 + 0x23) != '\x02') {
        return;
      }
      func_0x0ca4ef40(6,0,_LAB_0c5d6f6c,_LAB_0c5d6f64);
      uStack_30 = uVar13;
      puStack_28 = (uint *)uVar13;
      uStack_24 = uVar13;
      uStack_20 = uVar13;
      auStack_1c[0] = uVar13;
      if (*(code **)(*param_1 + 0x1c) != _LAB_0c5d6f70) {
        uStack_2c = uVar13;
        bVar3 = (**(code **)(*param_1 + 0x1c))(param_1);
      }
      uStack_2c = param_1[9];
      uStack_30 = CONCAT31(uStack_30._1_3_,bVar3);
      if ((code *)param_1[2] == (code *)0x0) {
        func_0x0ca4ef40(3,0,_LAB_0c5d6f90,_LAB_0c5d6f64);
      }
      else {
        (*(code *)param_1[2])(param_1[3],&uStack_30);
      }
      func_0x0c5d6960(param_1 + 0x24);
      uVar2 = _LAB_0c5d6f78;
      uVar1 = _DAT_0c5d6f74;
      *(undefined1 *)((int)param_1 + 0x23) = 1;
      uStack_38 = 1;
      func_0x0c54f294(param_1[4],uVar2,0x19,uVar1);
      uStack_38 = 1;
      func_0x0c54f294(param_1[4],*_LAB_0c5d6f7c,0x19,_DAT_0c5d6f80);
      if (*(char *)((int)param_1 + 0x142) == '\0') {
        func_0x0ca4ef40(3,0,_LAB_0c5d6f8c,_LAB_0c5d6f64);
        if (*(char *)((int)param_1 + 0x142) == '\0') {
          return;
        }
      }
      else if ((char)param_1[0x51] != '\0') {
        *(undefined1 *)(param_1 + 0x51) = 0;
      }
      *(undefined1 *)((int)param_1 + 0x142) = 0;
      return;
    }
    if (*(char *)((int)param_1 + 0x23) != '\x01') {
      return;
    }
    func_0x0ca4ef40(6,0,_LAB_0c5d6f84,_LAB_0c5d6f64);
    if ((char)param_1[0x4b] != '\0') {
      uStack_34 = param_1[0x4a];
      *(undefined1 *)(param_1 + 0x4b) = 0;
      uStack_38 = 0;
      func_0x0ca4ef40(4,0,_LAB_0c5d6f88,param_1[0x4e]);
    }
    *(undefined1 *)(param_1 + 0x4b) = 0;
    param_1[0x4a] = 0;
    if ((char)param_1[0x4d] != '\0') {
      uStack_34 = param_1[0x4c];
      *(undefined1 *)(param_1 + 0x4d) = 0;
      uStack_38 = 1;
      func_0x0ca4ef40(4,0,_LAB_0c5d6f88,param_1[0x4e]);
    }
    iVar14 = param_1[0x27];
    uVar7 = param_1[0x28];
    uVar13 = param_1[0x29];
    *(undefined1 *)(param_1 + 0x4d) = 0;
    param_1[0x4c] = 0;
    if (uVar7 == 0xffffffff) {
      while (uVar13 != 0) {
        uVar13 = uVar13 + 1;
        param_1[0x29] = uVar13;
      }
    }
    else {
      uVar17 = (uVar7 + 1) - iVar14;
      if (iVar14 == 0) {
        while (uVar7 < uVar13) {
          bVar22 = uVar7 + 1 == uVar13;
          uVar13 = uVar13 + 1;
          if (bVar22) goto LAB_0c5d6e7a;
          param_1[0x29] = uVar13;
        }
        param_1[0x29] = uVar17;
      }
      else {
        if (uVar13 + iVar14 <= uVar7) goto LAB_0c5d6e58;
        while (uVar7 - uVar13 != -1) {
          while( true ) {
            uVar13 = uVar13 + 1;
            param_1[0x29] = uVar13;
            if (uVar7 < uVar13 + iVar14) break;
LAB_0c5d6e58:
            uVar13 = uVar17;
          }
        }
      }
    }
LAB_0c5d6e7a:
    iVar14 = param_1[0x2c];
    uVar7 = param_1[0x2d];
    uVar13 = param_1[0x2e];
    if (uVar7 == 0xffffffff) {
      while (uVar13 != 0) {
        uVar13 = uVar13 + 1;
        param_1[0x2e] = uVar13;
      }
    }
    else {
      uVar17 = (uVar7 + 1) - iVar14;
      if (iVar14 == 0) {
        while (uVar7 < uVar13) {
          bVar22 = uVar13 == uVar7 + 1;
          uVar13 = uVar13 + 1;
          if (bVar22) goto LAB_0c5d657c;
          param_1[0x2e] = uVar13;
        }
        param_1[0x2e] = uVar17;
      }
      else {
        if (iVar14 + uVar13 <= uVar7) goto LAB_0c5d6eaa;
        while (uVar7 - uVar13 != -1) {
          while( true ) {
            uVar13 = uVar13 + 1;
            param_1[0x2e] = uVar13;
            if (uVar7 < iVar14 + uVar13) break;
LAB_0c5d6eaa:
            uVar13 = uVar17;
          }
        }
      }
    }
LAB_0c5d657c:
    func_0x0c596e18(param_1 + 0x30,0,0x38);
    func_0x0c596e18(param_1 + 0x3e,0,0x30);
    param_1[0x24] = 0;
    uStack_2c = 1;
    puStack_28 = (uint *)0x0;
    uStack_30 = _DAT_0c5d6654;
    *(undefined1 *)((int)param_1 + 0x23) = 2;
    iVar14 = func_0x0c54f14c(param_1[4],_DAT_0c5d665c,0x19,_DAT_0c5d6658);
    if (iVar14 < 0) {
      puVar6 = (uint *)func_0x0ca40254();
      uStack_30 = *puVar6;
      func_0x0ca4ef40(3,0,_DAT_0c5d666c,_DAT_0c5d6668);
    }
    puStack_28 = auStack_1c;
    uStack_30 = _DAT_0c5d6660;
    uStack_2c = 1;
    auStack_1c[0] = 0;
    iVar14 = func_0x0c54f14c(param_1[4],*_DAT_0c5d6664,0x19,_DAT_0c5d6658);
    if (iVar14 < 0) {
      puVar6 = (uint *)func_0x0ca40254();
      uStack_30 = *puVar6;
      func_0x0ca4ef40(3,0,_DAT_0c5d6678,_DAT_0c5d6668);
      return;
    }
    if (*(char *)((int)param_1 + 0x142) == '\0') {
      *(undefined1 *)((int)param_1 + 0x142) = 1;
      if (1 < (ushort)((short)param_1[0x50] - 9U)) {
        return;
      }
    }
    else {
      func_0x0ca4ef40(3,0,_DAT_0c5d6670,_DAT_0c5d6668);
      if (1 < (ushort)((short)param_1[0x50] - 9U)) {
        return;
      }
      if (*(char *)((int)param_1 + 0x142) == '\0') {
        func_0x0ca4ef40(3,0,_DAT_0c5d6674,_DAT_0c5d6668);
        return;
      }
    }
    if ((char)param_1[0x51] == '\0') {
      *(undefined1 *)(param_1 + 0x51) = 1;
    }
    return;
  }
  if ((param_3 != 0) || (param_1[0x2b] == 0)) {
    return;
  }
  iVar14 = param_1[0x2e];
  uVar13 = param_1[0x2c];
  uVar17 = param_1[0x2d];
  uVar7 = uVar17 + 1;
  if (uVar17 < iVar14 + uVar13) {
    bVar22 = uVar7 - iVar14 == uVar13;
LAB_0c5d6fe8:
    uVar17 = (uint)bVar22 | (uint)*(byte *)(param_1 + 0x4d) << 1;
    if (uVar17 == 2) {
      auStack_1c[0] = param_1[0x4c];
      *(bool *)(param_1 + 0x4d) = bVar22;
      uStack_20 = 1;
      func_0x0ca4ef40(4,0,_DAT_0c5d7110,param_1[0x4e]);
      uVar13 = param_1[0x2c];
      iVar14 = param_1[0x2d];
      iVar10 = param_1[0x2b];
      goto LAB_0c5d70a0;
    }
    if (uVar17 == 3) {
LAB_0c5d70ee:
      param_1[0x4c] = param_1[0x4c] + 1;
    }
    else if (uVar17 == 1) goto LAB_0c5d707c;
    *(bool *)(param_1 + 0x4d) = bVar22;
    param_1[0x2d] = uVar7;
    puVar6 = (uint *)(param_1[0x2b] + (uVar7 - uVar13 * (uVar7 / uVar13)) * 0x20);
  }
  else {
    if (uVar17 == 0xffffffff) {
      bVar22 = uVar13 + iVar14 == 0;
      goto LAB_0c5d6fe8;
    }
    param_1[0x2e] = uVar7 - uVar13;
    bVar22 = true;
    if (((uint)*(byte *)(param_1 + 0x4d) << 1 | 1) == 3) goto LAB_0c5d70ee;
LAB_0c5d707c:
    *(bool *)(param_1 + 0x4d) = bVar22;
    param_1[0x4c] = 1;
    uStack_20 = 1;
    func_0x0ca4ef40(4,0,_DAT_0c5d710c,param_1[0x4e]);
    uVar13 = param_1[0x2c];
    iVar14 = param_1[0x2d];
    iVar10 = param_1[0x2b];
LAB_0c5d70a0:
    uVar7 = iVar14 + 1;
    param_1[0x2d] = uVar7;
    puVar6 = (uint *)(iVar10 + (uVar7 - uVar13 * (uVar7 / uVar13)) * 0x20);
    if (puVar6 == (uint *)0x0) goto LAB_0c5d701e;
  }
  uVar13 = param_4[1];
  uVar7 = param_4[2];
  uVar17 = param_4[3];
  *puVar6 = *param_4;
  puVar6[1] = uVar13;
  puVar6[2] = uVar7;
  puVar6[3] = uVar17;
  uVar13 = param_4[5];
  uVar7 = param_4[6];
  uVar17 = param_4[7];
  puVar6[4] = param_4[4];
  puVar6[5] = uVar13;
  puVar6[6] = uVar7;
  puVar6[7] = uVar17;
LAB_0c5d701e:
  param_1[0x47] = param_1[0x47] + 1;
  return;
LAB_0c5d62fc:
  if ((int)uVar16 < 2) {
    if (uVar21 < uVar20) goto LAB_0c5d6326;
LAB_0c5d64de:
    param_1[0x2e] = uVar17;
    uVar12 = *puVar15;
    uVar5 = puVar15[1];
    uStack_84 = uVar4;
    uStack_80 = uVar17;
  }
  else {
    param_1[0x48] = param_1[0x48] + (uVar16 - 1);
    if (uVar20 <= uVar21) {
      if (uVar21 != 0xffffffff) goto LAB_0c5d64de;
      uStack_80 = param_1[0x2e];
      uVar12 = *puVar15;
      uVar5 = puVar15[1];
      goto LAB_0c5d64bc;
    }
    uVar12 = *puVar15;
    uVar5 = puVar15[1];
LAB_0c5d6326:
    uStack_84 = uVar21 - param_1[0x2e];
    uStack_80 = param_1[0x2e];
  }
  goto LAB_0c5d6332;
LAB_0c5d649a:
  if (1 < (int)uVar16) {
    param_1[0x48] = param_1[0x48] + (uVar16 - 1);
    uVar12 = *puVar15;
    uVar5 = puVar15[1];
  }
LAB_0c5d64bc:
  uStack_84 = ~uStack_80;
LAB_0c5d6332:
  if (uStack_84 != 0xffffffff) {
    puVar6 = puVar6 + (uStack_80 - uVar18 * (uStack_80 / uVar18)) * 8;
  }
  uVar20 = *puVar6;
  uVar8 = puVar6[1];
  if (uVar5 < uVar8 || uVar8 - uVar5 < (uint)(uVar12 <= uVar20)) {
    if (uVar5 <= uVar8 && (uint)(uVar20 <= uVar12) <= uVar5 - uVar8) {
      uVar19 = uVar20 - uVar12;
      uStack_9c = (uVar8 - uVar5) - (uint)(uVar20 < uVar12);
      goto LAB_0c5d63e4;
    }
    if ((char)param_1[0x46] == '\0') goto LAB_0c5d6366;
LAB_0c5d63c8:
    if (uVar16 != 0) {
      param_1[0x48] = param_1[0x48] + 1;
    }
LAB_0c5d6366:
    uVar8 = puVar6[1];
    uVar16 = puVar6[2];
    uVar20 = puVar6[3];
    param_1[0x3e] = *puVar6;
    param_1[0x3f] = uVar8;
    param_1[0x40] = uVar16;
    param_1[0x41] = uVar20;
    uVar8 = puVar6[5];
    uVar16 = puVar6[6];
    uVar20 = puVar6[7];
    param_1[0x42] = puVar6[4];
    param_1[0x43] = uVar8;
    param_1[0x44] = uVar16;
    param_1[0x45] = uVar20;
    *(undefined2 *)(param_1 + 0x46) = 1;
    if (uVar21 < uVar18 + uStack_80) {
      if (uStack_84 == 0xffffffff) goto LAB_0c5d63ae;
    }
    else if (uVar21 == 0xffffffff) {
      if (uStack_80 == 0) goto LAB_0c5d63ae;
    }
    else {
      param_1[0x2e] = uVar17;
      if (uVar4 == 0xffffffff) goto LAB_0c5d63ae;
      uStack_80 = uVar17;
    }
    param_1[0x2e] = uStack_80 + 1;
    goto LAB_0c5d63ae;
  }
  uVar19 = uVar12 - uVar20;
  uStack_9c = (uVar5 - uVar8) - (uint)(uVar12 < uVar20);
LAB_0c5d63e4:
  if ((char)param_1[0x46] == '\0') {
    if (-uStack_9c < (uint)(uVar19 <= _DAT_0c5d6574)) goto LAB_0c5d6366;
  }
  else {
    uVar8 = param_1[0x3e];
    uVar20 = param_1[0x3f];
    if (uVar5 < uVar20 || uVar20 - uVar5 < (uint)(uVar12 <= uVar8)) {
      if (uVar20 < uVar5 || uVar5 - uVar20 < (uint)(uVar8 <= uVar12)) goto LAB_0c5d6416;
      uVar9 = uVar8 - uVar12;
      uVar8 = (uVar20 - uVar5) - (uint)(uVar8 < uVar12);
    }
    else {
      uVar9 = uVar12 - uVar8;
      uVar8 = (uVar5 - uVar20) - (uint)(uVar12 < uVar8);
    }
    if (uStack_9c < uVar8 || uVar8 - uStack_9c < (uint)(uVar19 <= uVar9)) {
      if (-uStack_9c < (uint)(uVar19 <= _DAT_0c5d6574)) goto LAB_0c5d63c8;
    }
    else if (-uVar8 < (uint)(uVar9 <= _DAT_0c5d6574)) goto LAB_0c5d6416;
  }
  uVar17 = puVar15[1];
  uVar4 = puVar15[2];
  uVar8 = puVar15[3];
  param_1[0x30] = *puVar15;
  param_1[0x31] = uVar17;
  param_1[0x32] = uVar4;
  param_1[0x33] = uVar8;
  uVar17 = puVar15[5];
  uVar4 = puVar15[6];
  uVar8 = puVar15[7];
  param_1[0x34] = puVar15[4];
  param_1[0x35] = uVar17;
  param_1[0x36] = uVar4;
  param_1[0x37] = uVar8;
  uVar17 = puVar15[9];
  param_1[0x38] = puVar15[8];
  param_1[0x39] = uVar17;
  *(undefined2 *)(param_1 + 0x3a) = 1;
  if (uVar7 < uStack_8c) {
    if (iVar14 == -1) goto LAB_0c5d647e;
  }
  else {
    uVar17 = uStack_7c;
    if (uVar7 != 0xffffffff) {
      uStack_7c = (uVar7 + 1) - uVar13;
      param_1[0x29] = uStack_7c;
      uVar17 = uVar13;
    }
    if (uVar17 == 0) goto LAB_0c5d647e;
  }
  param_1[0x29] = uStack_7c + 1;
LAB_0c5d647e:
  param_1[0x3c] = param_1[0x3c] + 1;
  goto LAB_0c5d6064;
LAB_0c5d6416:
  if ((uVar16 == 0) && (*(char *)((int)param_1 + 0x119) != '\0')) {
    param_1[0x49] = param_1[0x49] + 1;
  }
LAB_0c5d63ae:
  *(undefined1 *)((int)param_1 + 0x119) = 1;
LAB_0c5d6210:
  uVar17 = puVar15[1];
  uVar4 = puVar15[2];
  uVar8 = puVar15[3];
  param_1[0x30] = *puVar15;
  param_1[0x31] = uVar17;
  param_1[0x32] = uVar4;
  param_1[0x33] = uVar8;
  uVar17 = puVar15[5];
  uVar4 = puVar15[6];
  uVar8 = puVar15[7];
  param_1[0x34] = puVar15[4];
  param_1[0x35] = uVar17;
  param_1[0x36] = uVar4;
  param_1[0x37] = uVar8;
  uVar17 = puVar15[9];
  param_1[0x38] = puVar15[8];
  param_1[0x39] = uVar17;
  *(undefined2 *)(param_1 + 0x3a) = 0x101;
  param_1[0x24] = param_1[0x24] + 1;
  if (uVar7 < uStack_8c) {
    if (iVar14 == -1) goto LAB_0c5d6254;
  }
  else {
    uVar17 = uStack_7c;
    if (uVar7 != 0xffffffff) {
      uStack_7c = (uVar7 + 1) - uVar13;
      param_1[0x29] = uStack_7c;
      uVar17 = uVar13;
    }
    if (uVar17 == 0) goto LAB_0c5d6254;
  }
  param_1[0x29] = uStack_7c + 1;
LAB_0c5d6254:
  uStack_70 = param_1[0x30];
  iStack_6c = param_1[0x31];
  iStack_68 = param_1[0x32];
  iStack_64 = param_1[0x33];
  iStack_60 = param_1[0x34];
  iStack_5c = param_1[0x35];
  iStack_58 = param_1[0x36];
  iStack_54 = param_1[0x37];
  iStack_50 = param_1[0x38];
  iStack_4c = param_1[0x39];
  iStack_48 = param_1[0x3e];
  iStack_44 = param_1[0x3f];
  iStack_40 = param_1[0x40];
  iStack_3c = param_1[0x41];
  uStack_38 = param_1[0x42];
  uStack_34 = param_1[0x43];
  uStack_30 = param_1[0x44];
  uStack_2c = param_1[0x45];
  func_0x0c5d59b4(param_1,&uStack_70);
  puStack_90 = (uint *)param_1[0x26];
  goto LAB_0c5d605e;
}


