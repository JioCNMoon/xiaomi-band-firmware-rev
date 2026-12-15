// create_default_slot_config @ 0xc5d6f94  (thumb)

void create_default_slot_config(int *param_1,int param_2,int param_3,uint *param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  bool bVar20;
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
  
  if (iRam2cdbc564 == param_2) {
    if (param_3 != 0) {
      return;
    }
    puStack_90 = (uint *)param_1[0x26];
    if (puStack_90 == (uint *)0x0) goto LAB_0c5d6052;
    uVar11 = param_1[0x27];
    uVar5 = param_1[0x28];
    iVar12 = param_1[0x29];
    uVar15 = uVar5 + 1;
    if (uVar5 < iVar12 + uVar11) {
      bVar20 = uVar15 - iVar12 == uVar11;
LAB_0c5d5f9e:
      uVar5 = (uint)bVar20 | (uint)*(byte *)(param_1 + 0x4b) << 1;
      if (uVar5 == 2) {
        *(bool *)(param_1 + 0x4b) = bVar20;
        FUN_0ca4ef40(4,0,0x2cc342cc,param_1[0x4e],0,param_1[0x4a]);
        goto LAB_0c5d600e;
      }
      if (uVar5 == 3) {
LAB_0c5d6540:
        param_1[0x4a] = param_1[0x4a] + 1;
      }
      else if (uVar5 == 1) goto LAB_0c5d5ff2;
      *(bool *)(param_1 + 0x4b) = bVar20;
      param_1[0x28] = uVar15;
      puVar4 = puStack_90 + (uVar15 - uVar11 * (uVar15 / uVar11)) * 10;
LAB_0c5d6032:
      uVar11 = param_4[1];
      uVar5 = param_4[2];
      uVar15 = param_4[3];
      *puVar4 = *param_4;
      puVar4[1] = uVar11;
      puVar4[2] = uVar5;
      puVar4[3] = uVar15;
      uVar11 = param_4[5];
      uVar5 = param_4[6];
      uVar15 = param_4[7];
      puVar4[4] = param_4[4];
      puVar4[5] = uVar11;
      puVar4[6] = uVar5;
      puVar4[7] = uVar15;
      uVar11 = param_4[9];
      puVar4[8] = param_4[8];
      puVar4[9] = uVar11;
      puStack_90 = (uint *)param_1[0x26];
    }
    else {
      if (uVar5 == 0xffffffff) {
        bVar20 = uVar11 + iVar12 == 0;
        goto LAB_0c5d5f9e;
      }
      param_1[0x29] = uVar15 - uVar11;
      bVar20 = true;
      if (((uint)*(byte *)(param_1 + 0x4b) << 1 | 1) == 3) goto LAB_0c5d6540;
LAB_0c5d5ff2:
      *(bool *)(param_1 + 0x4b) = bVar20;
      param_1[0x4a] = 1;
      FUN_0ca4ef40(4,0,0x2cc35168,param_1[0x4e],0);
LAB_0c5d600e:
      uVar11 = param_1[0x28] + 1;
      puStack_90 = (uint *)param_1[0x26];
      param_1[0x28] = uVar11;
      puVar4 = puStack_90 + (uVar11 - param_1[0x27] * (uVar11 / (uint)param_1[0x27])) * 10;
      if (puVar4 != (uint *)0x0) goto LAB_0c5d6032;
    }
    param_1[0x3b] = param_1[0x3b] + 1;
LAB_0c5d6052:
    func_0x0c596e18(&uStack_70,0,0x48);
LAB_0c5d605e:
LAB_0c5d6064:
    if (puStack_90 != (uint *)0x0) {
      uVar11 = param_1[0x28];
      iVar12 = param_1[0x29];
      if (((uint)(iVar12 + param_1[0x27]) <= uVar11) && (uVar11 != 0xffffffff)) {
        iVar12 = (uVar11 + 1) - param_1[0x27];
        param_1[0x29] = iVar12;
      }
      if (uVar11 - iVar12 == -1) {
        return;
      }
    }
    puVar4 = (uint *)param_1[0x2b];
    if (puVar4 != (uint *)0x0) {
      uVar11 = param_1[0x2d];
      iVar12 = param_1[0x2e];
      if (((uint)(iVar12 + param_1[0x2c]) <= uVar11) && (uVar11 != 0xffffffff)) {
        iVar12 = (uVar11 + 1) - param_1[0x2c];
        param_1[0x2e] = iVar12;
      }
      if (uVar11 - iVar12 == -1) {
        return;
      }
    }
    uVar11 = param_1[0x27];
    uStack_7c = param_1[0x29];
    uVar5 = param_1[0x28];
    uStack_8c = uStack_7c + uVar11;
    if ((uStack_8c <= uVar5) && (uVar5 != 0xffffffff)) {
      uStack_8c = uVar5 + 1;
      uStack_7c = uStack_8c - uVar11;
      param_1[0x29] = uStack_7c;
    }
    iVar12 = uVar5 - uStack_7c;
    puVar13 = puStack_90;
    if (iVar12 != -1) {
      puVar13 = puStack_90 + (uStack_7c - uVar11 * (uStack_7c / uVar11)) * 10;
    }
    if (puVar4 != (uint *)0x0) {
      uVar16 = param_1[0x2c];
      uVar19 = param_1[0x2d];
      uVar6 = uVar19 + 1;
      uStack_80 = param_1[0x2e];
      uVar15 = uVar6 - uVar16;
      uVar2 = uVar16 - 1;
      if (uVar19 == 0xffffffff) {
        uVar14 = 0;
        do {
          if (uStack_80 == 0) {
LAB_0c5d61cc:
            if (1 < (int)uVar14) {
              param_1[0x48] = param_1[0x48] + (uVar14 - 1);
            }
            return;
          }
          if ((uVar14 == 0) && ((char)param_1[0x46] != '\0')) {
            uVar14 = *(byte *)((int)param_1 + 0x119) ^ 1;
          }
          iVar8 = uStack_80 - uVar16 * (uStack_80 / uVar16);
          uVar10 = *puVar13;
          uVar3 = puVar13[1];
          puVar9 = puVar4 + iVar8 * 8;
          if (uVar3 < puVar9[1] || puVar9[1] - uVar3 < (uint)(uVar10 <= puVar4[iVar8 * 8]))
          goto LAB_0c5d649a;
          uVar6 = puVar9[1];
          uVar18 = puVar9[2];
          uVar17 = puVar9[3];
          param_1[0x3e] = *puVar9;
          param_1[0x3f] = uVar6;
          param_1[0x40] = uVar18;
          param_1[0x41] = uVar17;
          uVar6 = puVar9[5];
          uVar18 = puVar9[6];
          uVar17 = puVar9[7];
          param_1[0x42] = puVar9[4];
          param_1[0x43] = uVar6;
          param_1[0x44] = uVar18;
          param_1[0x45] = uVar17;
          uVar14 = uVar14 + 1;
          uStack_80 = param_1[0x2e] + 1;
          *(undefined2 *)(param_1 + 0x46) = 1;
          param_1[0x2e] = uStack_80;
        } while( true );
      }
      uVar14 = 0;
      while( true ) {
        uVar18 = uVar16 + uStack_80;
        if (uVar19 < uVar18) {
          uVar17 = uVar19 - uStack_80;
        }
        else {
          param_1[0x2e] = uVar15;
          uVar18 = uVar6;
          uStack_80 = uVar15;
          uVar17 = uVar2;
        }
        if (uVar17 == 0xffffffff) goto LAB_0c5d61cc;
        if ((uVar14 == 0) && ((char)param_1[0x46] != '\0')) {
          uVar14 = *(byte *)((int)param_1 + 0x119) ^ 1;
        }
        if ((uVar19 < uVar18) ||
           (param_1[0x2e] = uVar15, uStack_80 = uVar15, puVar9 = puVar4, uVar17 = uVar2,
           uVar18 = uVar6, uVar2 != 0xffffffff)) {
          puVar9 = puVar4 + (uStack_80 - uVar16 * (uStack_80 / uVar16)) * 8;
        }
        uVar10 = *puVar13;
        uVar3 = puVar13[1];
        if (uVar3 < puVar9[1] || puVar9[1] - uVar3 < (uint)(uVar10 <= *puVar9)) break;
        uVar3 = puVar9[1];
        uVar10 = puVar9[2];
        uVar7 = puVar9[3];
        param_1[0x3e] = *puVar9;
        param_1[0x3f] = uVar3;
        param_1[0x40] = uVar10;
        param_1[0x41] = uVar7;
        uVar3 = puVar9[5];
        uVar10 = puVar9[6];
        uVar7 = puVar9[7];
        param_1[0x42] = puVar9[4];
        param_1[0x43] = uVar3;
        param_1[0x44] = uVar10;
        param_1[0x45] = uVar7;
        *(undefined2 *)(param_1 + 0x46) = 1;
        if (uVar19 < uVar18) {
          uStack_80 = param_1[0x2e];
        }
        else {
          param_1[0x2e] = uVar15;
          uStack_80 = uVar15;
          uVar17 = uVar2;
        }
        if (uVar17 != 0xffffffff) {
          uStack_80 = uStack_80 + 1;
          param_1[0x2e] = uStack_80;
        }
        uVar14 = uVar14 + 1;
      }
      if (1 < (int)uVar14) {
        param_1[0x48] = param_1[0x48] + (uVar14 - 1);
        if (uVar19 < uVar18) {
          uVar10 = *puVar13;
          uVar3 = puVar13[1];
LAB_0c5d6326:
          uStack_84 = uVar19 - param_1[0x2e];
          uStack_80 = param_1[0x2e];
          goto LAB_0c5d6332;
        }
        if (uVar19 != 0xffffffff) goto LAB_0c5d64de;
        uStack_80 = param_1[0x2e];
        uVar10 = *puVar13;
        uVar3 = puVar13[1];
        goto LAB_0c5d64bc;
      }
      if (uVar19 < uVar18) goto LAB_0c5d6326;
LAB_0c5d64de:
      param_1[0x2e] = uVar15;
      uVar10 = *puVar13;
      uVar3 = puVar13[1];
      uStack_84 = uVar2;
      uStack_80 = uVar15;
      goto LAB_0c5d6332;
    }
    goto LAB_0c5d6210;
  }
  if (param_2 != 0x2cd93e0c) {
    if (param_2 != 0x2cd80e50) {
      if (param_2 != 0x2ce0a778) {
        return;
      }
      if ((char)*param_4 != '\x04') {
        if ((char)*param_4 != '\x05') {
          return;
        }
        *(undefined1 *)((int)param_1 + 0x22) = 0;
        return;
      }
      *(undefined1 *)((int)param_1 + 0x22) = 1;
      return;
    }
    uStack_34 = (uint)(byte)param_4[2];
    uStack_38 = (uint)*(byte *)((int)param_1 + 0x21);
    *(byte *)(param_1 + 8) = (byte)param_4[2];
    FUN_0ca4ef40(6,0,0x2cc3d010,0x2cc3ccc8);
    if (*(char *)((int)param_1 + 0x21) == '\0') {
      return;
    }
    bVar1 = *(byte *)(param_1 + 8);
    uVar11 = (uint)bVar1;
    if (uVar11 == 0) {
      if (*(char *)((int)param_1 + 0x23) != '\x02') {
        return;
      }
      FUN_0ca4ef40(6,0,0x2cc3d044,0x2cc3ccc8);
      uStack_30 = uVar11;
      puStack_28 = (uint *)uVar11;
      uStack_24 = uVar11;
      uStack_20 = uVar11;
      auStack_1c[0] = uVar11;
      if (*(code **)(*param_1 + 0x1c) != (code *)0xc5d53fd) {
        uStack_2c = uVar11;
        bVar1 = (**(code **)(*param_1 + 0x1c))(param_1);
      }
      uStack_2c = param_1[9];
      uStack_30 = CONCAT31(uStack_30._1_3_,bVar1);
      if ((code *)param_1[2] == (code *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc3d058,0x2cc3ccc8);
      }
      else {
        (*(code *)param_1[2])(param_1[3],&uStack_30);
      }
      FUN_0c5d6960(param_1 + 0x24);
      *(undefined1 *)((int)param_1 + 0x23) = 1;
      uStack_38 = 1;
      FUN_0c54f294(param_1[4],0x2cd93e0c,0x19,0x2cdbf21c);
      uStack_38 = 1;
      FUN_0c54f294(param_1[4],iRam2cdbc564,0x19,0x2cdbf218);
      if (*(char *)((int)param_1 + 0x142) == '\0') {
        FUN_0ca4ef40(3,0,0x2cc3ce6c,0x2cc3ccc8);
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
    FUN_0ca4ef40(6,0,0x2cc3d030,0x2cc3ccc8);
    if ((char)param_1[0x4b] != '\0') {
      uStack_34 = param_1[0x4a];
      *(undefined1 *)(param_1 + 0x4b) = 0;
      uStack_38 = 0;
      FUN_0ca4ef40(4,0,0x2cc342cc,param_1[0x4e]);
    }
    *(undefined1 *)(param_1 + 0x4b) = 0;
    param_1[0x4a] = 0;
    if ((char)param_1[0x4d] != '\0') {
      uStack_34 = param_1[0x4c];
      *(undefined1 *)(param_1 + 0x4d) = 0;
      uStack_38 = 1;
      FUN_0ca4ef40(4,0,0x2cc342cc,param_1[0x4e]);
    }
    iVar12 = param_1[0x27];
    uVar5 = param_1[0x28];
    uVar11 = param_1[0x29];
    *(undefined1 *)(param_1 + 0x4d) = 0;
    param_1[0x4c] = 0;
    if (uVar5 == 0xffffffff) {
      while (uVar11 != 0) {
        uVar11 = uVar11 + 1;
        param_1[0x29] = uVar11;
      }
    }
    else {
      uVar15 = (uVar5 + 1) - iVar12;
      if (iVar12 == 0) {
        while (uVar5 < uVar11) {
          bVar20 = uVar5 + 1 == uVar11;
          uVar11 = uVar11 + 1;
          if (bVar20) goto LAB_0c5d6e7a;
          param_1[0x29] = uVar11;
        }
        param_1[0x29] = uVar15;
      }
      else {
        while ((uVar2 = uVar15, uVar11 + iVar12 <= uVar5 || (uVar2 = uVar11, uVar5 - uVar11 != -1)))
        {
          uVar11 = uVar2 + 1;
          param_1[0x29] = uVar11;
        }
      }
    }
LAB_0c5d6e7a:
    iVar12 = param_1[0x2c];
    uVar5 = param_1[0x2d];
    uVar11 = param_1[0x2e];
    if (uVar5 == 0xffffffff) {
      while (uVar11 != 0) {
        uVar11 = uVar11 + 1;
        param_1[0x2e] = uVar11;
      }
    }
    else {
      uVar15 = (uVar5 + 1) - iVar12;
      if (iVar12 == 0) {
        while (uVar5 < uVar11) {
          bVar20 = uVar11 == uVar5 + 1;
          uVar11 = uVar11 + 1;
          if (bVar20) goto FUN_0c5d657c;
          param_1[0x2e] = uVar11;
        }
        param_1[0x2e] = uVar15;
      }
      else {
        while ((uVar2 = uVar15, iVar12 + uVar11 <= uVar5 || (uVar2 = uVar11, uVar5 - uVar11 != -1)))
        {
          uVar11 = uVar2 + 1;
          param_1[0x2e] = uVar11;
        }
      }
    }
FUN_0c5d657c:
    func_0x0c596e18(param_1 + 0x30,0,0x38);
    func_0x0c596e18(param_1 + 0x3e,0,0x30);
    param_1[0x24] = 0;
    uStack_2c = 1;
    puStack_28 = (uint *)0x0;
    uStack_30 = 0x2cdbf21c;
    *(undefined1 *)((int)param_1 + 0x23) = 2;
    iVar12 = FUN_0c54f14c(param_1[4],0x2cd93e0c,0x19,400000);
    if (iVar12 < 0) {
      puVar4 = (uint *)FUN_0ca40254();
      uStack_30 = *puVar4;
      FUN_0ca4ef40(3,0,0x2cc3cf08,0x2cc3ccc8);
    }
    puStack_28 = auStack_1c;
    uStack_30 = 0x2cdbf218;
    uStack_2c = 1;
    auStack_1c[0] = 0;
    iVar12 = FUN_0c54f14c(param_1[4],iRam2cdbc564,0x19,400000);
    if (iVar12 < 0) {
      puVar4 = (uint *)FUN_0ca40254();
      uStack_30 = *puVar4;
      FUN_0ca4ef40(3,0,0x2cc3cf20,0x2cc3ccc8);
      return;
    }
    if (*(char *)((int)param_1 + 0x142) == '\0') {
      *(undefined1 *)((int)param_1 + 0x142) = 1;
      if (1 < (ushort)((short)param_1[0x50] - 9U)) {
        return;
      }
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc3cf38,0x2cc3ccc8);
      if (1 < (ushort)((short)param_1[0x50] - 9U)) {
        return;
      }
      if (*(char *)((int)param_1 + 0x142) == '\0') {
        FUN_0ca4ef40(3,0,0x2cc3ce6c,0x2cc3ccc8);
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
  iVar12 = param_1[0x2e];
  uVar11 = param_1[0x2c];
  uVar15 = param_1[0x2d];
  uVar5 = uVar15 + 1;
  if (uVar15 < iVar12 + uVar11) {
    bVar20 = uVar5 - iVar12 == uVar11;
LAB_0c5d6fe8:
    uVar15 = (uint)bVar20 | (uint)*(byte *)(param_1 + 0x4d) << 1;
    if (uVar15 == 2) {
      auStack_1c[0] = param_1[0x4c];
      *(bool *)(param_1 + 0x4d) = bVar20;
      uStack_20 = 1;
      FUN_0ca4ef40(4,0,0x2cc342cc,param_1[0x4e]);
      uVar11 = param_1[0x2c];
      iVar12 = param_1[0x2d];
      iVar8 = param_1[0x2b];
      goto LAB_0c5d70a0;
    }
    if (uVar15 == 3) {
LAB_0c5d70ee:
      param_1[0x4c] = param_1[0x4c] + 1;
    }
    else if (uVar15 == 1) goto LAB_0c5d707c;
    *(bool *)(param_1 + 0x4d) = bVar20;
    param_1[0x2d] = uVar5;
    puVar4 = (uint *)(param_1[0x2b] + (uVar5 - uVar11 * (uVar5 / uVar11)) * 0x20);
  }
  else {
    if (uVar15 == 0xffffffff) {
      bVar20 = uVar11 + iVar12 == 0;
      goto LAB_0c5d6fe8;
    }
    param_1[0x2e] = uVar5 - uVar11;
    bVar20 = true;
    if (((uint)*(byte *)(param_1 + 0x4d) << 1 | 1) == 3) goto LAB_0c5d70ee;
LAB_0c5d707c:
    *(bool *)(param_1 + 0x4d) = bVar20;
    param_1[0x4c] = 1;
    uStack_20 = 1;
    FUN_0ca4ef40(4,0,0x2cc35168,param_1[0x4e]);
    uVar11 = param_1[0x2c];
    iVar12 = param_1[0x2d];
    iVar8 = param_1[0x2b];
LAB_0c5d70a0:
    uVar5 = iVar12 + 1;
    param_1[0x2d] = uVar5;
    puVar4 = (uint *)(iVar8 + (uVar5 - uVar11 * (uVar5 / uVar11)) * 0x20);
    if (puVar4 == (uint *)0x0) goto LAB_0c5d701e;
  }
  uVar11 = param_4[1];
  uVar5 = param_4[2];
  uVar15 = param_4[3];
  *puVar4 = *param_4;
  puVar4[1] = uVar11;
  puVar4[2] = uVar5;
  puVar4[3] = uVar15;
  uVar11 = param_4[5];
  uVar5 = param_4[6];
  uVar15 = param_4[7];
  puVar4[4] = param_4[4];
  puVar4[5] = uVar11;
  puVar4[6] = uVar5;
  puVar4[7] = uVar15;
LAB_0c5d701e:
  param_1[0x47] = param_1[0x47] + 1;
  return;
LAB_0c5d649a:
  if (1 < (int)uVar14) {
    param_1[0x48] = param_1[0x48] + (uVar14 - 1);
    uVar10 = *puVar13;
    uVar3 = puVar13[1];
  }
LAB_0c5d64bc:
  uStack_84 = ~uStack_80;
LAB_0c5d6332:
  if (uStack_84 != 0xffffffff) {
    puVar4 = puVar4 + (uStack_80 - uVar16 * (uStack_80 / uVar16)) * 8;
  }
  uVar18 = *puVar4;
  uVar6 = puVar4[1];
  if (uVar3 < uVar6 || uVar6 - uVar3 < (uint)(uVar10 <= uVar18)) {
    if (uVar3 <= uVar6 && (uint)(uVar18 <= uVar10) <= uVar3 - uVar6) {
      uVar17 = uVar18 - uVar10;
      uStack_9c = (uVar6 - uVar3) - (uint)(uVar18 < uVar10);
      goto LAB_0c5d63e4;
    }
    if ((char)param_1[0x46] != '\0') {
LAB_0c5d63c8:
      if (uVar14 != 0) {
        param_1[0x48] = param_1[0x48] + 1;
      }
    }
LAB_0c5d6366:
    uVar6 = puVar4[1];
    uVar14 = puVar4[2];
    uVar18 = puVar4[3];
    param_1[0x3e] = *puVar4;
    param_1[0x3f] = uVar6;
    param_1[0x40] = uVar14;
    param_1[0x41] = uVar18;
    uVar6 = puVar4[5];
    uVar14 = puVar4[6];
    uVar18 = puVar4[7];
    param_1[0x42] = puVar4[4];
    param_1[0x43] = uVar6;
    param_1[0x44] = uVar14;
    param_1[0x45] = uVar18;
    *(undefined2 *)(param_1 + 0x46) = 1;
    if (uVar16 + uStack_80 <= uVar19) {
      if (uVar19 == 0xffffffff) {
        if (uStack_80 == 0) goto LAB_0c5d63ae;
        goto LAB_0c5d63a6;
      }
      param_1[0x2e] = uVar15;
      uStack_80 = uVar15;
      uStack_84 = uVar2;
    }
    if (uStack_84 == 0xffffffff) goto LAB_0c5d63ae;
LAB_0c5d63a6:
    param_1[0x2e] = uStack_80 + 1;
    goto LAB_0c5d63ae;
  }
  uVar17 = uVar10 - uVar18;
  uStack_9c = (uVar3 - uVar6) - (uint)(uVar10 < uVar18);
LAB_0c5d63e4:
  if ((char)param_1[0x46] == '\0') {
    if (-uStack_9c < (uint)(uVar17 < 0x13881)) goto LAB_0c5d6366;
  }
  else {
    uVar6 = param_1[0x3e];
    uVar18 = param_1[0x3f];
    if (uVar3 < uVar18 || uVar18 - uVar3 < (uint)(uVar10 <= uVar6)) {
      if (uVar18 < uVar3 || uVar3 - uVar18 < (uint)(uVar6 <= uVar10)) goto LAB_0c5d6416;
      uVar7 = uVar6 - uVar10;
      uVar6 = (uVar18 - uVar3) - (uint)(uVar6 < uVar10);
    }
    else {
      uVar7 = uVar10 - uVar6;
      uVar6 = (uVar3 - uVar18) - (uint)(uVar10 < uVar6);
    }
    if (uStack_9c < uVar6 || uVar6 - uStack_9c < (uint)(uVar17 <= uVar7)) {
      if (-uStack_9c < (uint)(uVar17 < 0x13881)) goto LAB_0c5d63c8;
    }
    else if (-uVar6 < (uint)(uVar7 < 0x13881)) goto LAB_0c5d6416;
  }
  uVar15 = puVar13[1];
  uVar2 = puVar13[2];
  uVar6 = puVar13[3];
  param_1[0x30] = *puVar13;
  param_1[0x31] = uVar15;
  param_1[0x32] = uVar2;
  param_1[0x33] = uVar6;
  uVar15 = puVar13[5];
  uVar2 = puVar13[6];
  uVar6 = puVar13[7];
  param_1[0x34] = puVar13[4];
  param_1[0x35] = uVar15;
  param_1[0x36] = uVar2;
  param_1[0x37] = uVar6;
  uVar15 = puVar13[9];
  param_1[0x38] = puVar13[8];
  param_1[0x39] = uVar15;
  *(undefined2 *)(param_1 + 0x3a) = 1;
  if (uVar5 < uStack_8c) {
    if (iVar12 == -1) goto LAB_0c5d647e;
  }
  else {
    uVar15 = uStack_7c;
    if (uVar5 != 0xffffffff) {
      uStack_7c = (uVar5 + 1) - uVar11;
      param_1[0x29] = uStack_7c;
      uVar15 = uVar11;
    }
    if (uVar15 == 0) goto LAB_0c5d647e;
  }
  param_1[0x29] = uStack_7c + 1;
LAB_0c5d647e:
  param_1[0x3c] = param_1[0x3c] + 1;
  goto LAB_0c5d6064;
LAB_0c5d6416:
  if ((uVar14 == 0) && (*(char *)((int)param_1 + 0x119) != '\0')) {
    param_1[0x49] = param_1[0x49] + 1;
  }
LAB_0c5d63ae:
  *(undefined1 *)((int)param_1 + 0x119) = 1;
LAB_0c5d6210:
  uVar15 = puVar13[1];
  uVar2 = puVar13[2];
  uVar6 = puVar13[3];
  param_1[0x30] = *puVar13;
  param_1[0x31] = uVar15;
  param_1[0x32] = uVar2;
  param_1[0x33] = uVar6;
  uVar15 = puVar13[5];
  uVar2 = puVar13[6];
  uVar6 = puVar13[7];
  param_1[0x34] = puVar13[4];
  param_1[0x35] = uVar15;
  param_1[0x36] = uVar2;
  param_1[0x37] = uVar6;
  uVar15 = puVar13[9];
  param_1[0x38] = puVar13[8];
  param_1[0x39] = uVar15;
  *(undefined2 *)(param_1 + 0x3a) = 0x101;
  param_1[0x24] = param_1[0x24] + 1;
  if (uVar5 < uStack_8c) {
    if (iVar12 == -1) goto LAB_0c5d6254;
  }
  else {
    uVar15 = uStack_7c;
    if (uVar5 != 0xffffffff) {
      uStack_7c = (uVar5 + 1) - uVar11;
      param_1[0x29] = uStack_7c;
      uVar15 = uVar11;
    }
    if (uVar15 == 0) goto LAB_0c5d6254;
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
  FUN_0c5d59b4(param_1,&uStack_70);
  puStack_90 = (uint *)param_1[0x26];
  goto LAB_0c5d605e;
}


