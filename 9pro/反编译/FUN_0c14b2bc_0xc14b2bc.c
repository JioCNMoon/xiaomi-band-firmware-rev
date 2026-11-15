//  @ 0xc14b2bc  (thumb)

void FUN_0c14b2bc(int param_1,undefined4 *param_2)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *puVar14;
  int iVar15;
  int iVar16;
  undefined4 *puVar17;
  uint *puVar18;
  int iVar19;
  byte bVar20;
  bool bVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  uint uStack_58;
  int iStack_54;
  undefined8 uStack_50;
  uint uStack_48;
  int iStack_44;
  uint uStack_40;
  int iStack_3c;
  uint uStack_38;
  int iStack_34;
  
  func_0x0c4349c0(&uStack_70,0,0x40);
  func_0x0c4349c0(param_2,0,0xd0);
  param_2[6] = *(undefined4 *)(param_1 + 0x10);
  param_2[7] = 0;
  *param_2 = *(undefined4 *)(param_1 + 0x14);
  param_2[1] = 0;
  uVar7 = *(undefined4 *)(param_1 + 0x18);
  param_2[8] = 2;
  param_2[9] = 0;
  param_2[2] = uVar7;
  param_2[3] = 0;
  param_2[4] = (*(int *)(param_1 + 0x40) + 0x1c) * 8;
  param_2[5] = 0;
  iVar16 = *(int *)(param_1 + 0x4c);
  while( true ) {
    if (iVar16 == param_1 + 0x48) break;
    uVar3 = param_2[8];
    iVar19 = *(int *)(iVar16 + 0x10);
    param_2[8] = uVar3 + 2;
    param_2[9] = param_2[9] + (uint)(0xfffffffd < uVar3);
    uVar3 = param_2[4];
    uVar5 = (*(int *)(param_1 + 0x40) + 0x20) * 8;
    param_2[4] = uVar3 + uVar5;
    param_2[5] = param_2[5] + (uint)CARRY4(uVar3,uVar5);
    uVar3 = param_2[0x30];
    uVar2 = *(ushort *)(iVar16 + 8);
    param_2[0x30] = uVar3 + uVar2;
    param_2[0x31] = param_2[0x31] + (uint)CARRY4(uVar3,(uint)uVar2);
    uVar5 = param_2[0x32];
    uVar3 = *(uint *)(iVar16 + 0xc);
    param_2[0x32] = uVar5 + uVar3;
    param_2[0x33] = param_2[0x33] + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar5,uVar3);
    if ((iVar19 != 0) && (*(char *)(iVar19 + 0x18) == '\0')) {
      uVar3 = param_2[0x1a];
      iVar4 = *(int *)(iVar19 + 0x20);
      param_2[0x1a] = uVar3 + 1;
      param_2[0x1b] = param_2[0x1b] + (uint)(0xfffffffe < uVar3);
      uVar5 = (iVar4 + 0xf + *(int *)(iVar19 + 0x24) * 2) * 4;
      uVar3 = param_2[0x1c];
      param_2[0x1c] = uVar3 + uVar5;
      param_2[0x1d] = param_2[0x1d] + (uint)CARRY4(uVar3,uVar5);
    }
    for (iVar19 = *(int *)(iVar16 + 0xd0); iVar19 != iVar16 + 0xcc; iVar19 = *(int *)(iVar19 + 4)) {
      uVar5 = param_2[8];
      iVar4 = param_2[9];
      param_2[8] = uVar5 + 1;
      param_2[9] = iVar4 + (uint)(0xfffffffe < uVar5);
      uVar3 = param_2[4] + 0x70;
      iVar6 = param_2[5] + (uint)(0xffffff8f < (uint)param_2[4]);
      param_2[4] = uVar3;
      param_2[5] = iVar6;
      if (*(int *)(iVar19 + 8) != 0) {
        param_2[8] = uVar5 + 2;
        param_2[9] = iVar4 + (uint)(0xfffffffd < uVar5);
        uVar5 = *(int *)(iVar19 + 0xc) * 8;
        param_2[4] = uVar5 + uVar3;
        param_2[5] = iVar6 + (uint)CARRY4(uVar5,uVar3);
      }
      if (*(int *)(iVar19 + 0x14) != 0) {
        uVar3 = param_2[8];
        param_2[8] = uVar3 + 1;
        param_2[9] = param_2[9] + (uint)(0xfffffffe < uVar3);
        uVar5 = param_2[4];
        uVar3 = *(int *)(iVar19 + 0x18) * 0x14;
        param_2[4] = uVar5 + uVar3;
        param_2[5] = param_2[5] + (uint)CARRY4(uVar5,uVar3);
        for (iVar4 = 0; iVar4 < *(int *)(iVar19 + 0x18); iVar4 = iVar4 + 1) {
          iVar6 = iVar4 * 0x14 + *(int *)(iVar19 + 0x14);
          if ((*(char *)(iVar6 + 8) == '\0') && (*(int *)(iVar6 + 4) != 0)) {
            uVar3 = param_2[8];
            param_2[8] = uVar3 + 1;
            param_2[9] = param_2[9] + (uint)(0xfffffffe < uVar3);
            FUN_0c14ab10(*(undefined4 *)(*(int *)(iVar6 + 4) + 0x20),
                         *(undefined4 *)(*(int *)(iVar6 + 4) + 0x24),&uStack_70);
          }
        }
      }
      if (*(int *)(iVar19 + 0x20) != 0) {
        uVar3 = param_2[8];
        param_2[8] = uVar3 + 1;
        param_2[9] = param_2[9] + (uint)(0xfffffffe < uVar3);
        uVar5 = param_2[4];
        uVar3 = *(int *)(iVar19 + 0x24) * 4;
        param_2[4] = uVar5 + uVar3;
        param_2[5] = param_2[5] + (uint)CARRY4(uVar5,uVar3);
      }
      if (*(int *)(iVar19 + 0x2c) != 0) {
        uVar3 = param_2[8];
        param_2[8] = uVar3 + 1;
        param_2[9] = param_2[9] + (uint)(0xfffffffe < uVar3);
        uVar3 = *(int *)(iVar19 + 0x30) * 0xc;
        uVar5 = param_2[4];
        param_2[4] = uVar5 + uVar3;
        param_2[5] = param_2[5] + (uint)CARRY4(uVar5,uVar3);
      }
      FUN_0c14ab10(*(undefined4 *)(iVar19 + 0x38),*(undefined4 *)(iVar19 + 0x3c),&uStack_70);
      FUN_0c14ab10(*(undefined4 *)(iVar19 + 0x40),*(undefined4 *)(iVar19 + 0x44),&uStack_70);
    }
    iVar16 = *(int *)(iVar16 + 4);
  }
  iVar16 = *(int *)(param_1 + 0x54);
  do {
    if (iVar16 == param_1 + 0x50) {
      uVar3 = (uint)((ulonglong)(uint)param_2[0x12] * 0x38);
      uVar5 = param_2[0x14];
      param_2[0x14] = uVar5 + uVar3;
      param_2[0x15] =
           param_2[0x13] * 0x38 + (int)((ulonglong)(uint)param_2[0x12] * 0x38 >> 0x20) +
           param_2[0x15] + (uint)CARRY4(uVar5,uVar3);
      uVar8 = param_2[8];
      iVar16 = param_2[9];
      param_2[8] = uVar8 + 1;
      param_2[9] = iVar16 + (uint)(0xfffffffe < uVar8);
      uVar5 = param_2[4];
      uVar3 = *(int *)(param_1 + 0xcc) * 4;
      param_2[4] = uVar5 + uVar3;
      param_2[5] = param_2[5] + (uint)CARRY4(uVar5,uVar3);
      for (iVar19 = 0; iVar19 < *(int *)(param_1 + 0xcc); iVar19 = iVar19 + 1) {
        for (iVar4 = *(int *)(*(int *)(param_1 + 0xd4) + iVar19 * 4); iVar4 != 0;
            iVar4 = *(int *)(iVar4 + 0x30)) {
          uVar3 = param_2[0x1a];
          iVar6 = *(int *)(iVar4 + 0x20);
          param_2[0x1a] = uVar3 + 1;
          param_2[0x1b] = param_2[0x1b] + (uint)(0xfffffffe < uVar3);
          uVar5 = (iVar6 + 0xf + *(int *)(iVar4 + 0x24) * 2) * 4;
          uVar3 = param_2[0x1c];
          param_2[0x1c] = uVar3 + uVar5;
          param_2[0x1d] = param_2[0x1d] + (uint)CARRY4(uVar3,uVar5);
        }
      }
      param_2[8] = uVar8 + 3;
      param_2[9] = iVar16 + (uint)(0xfffffffc < uVar8);
      iVar16 = *(int *)(param_1 + 0x28);
      param_2[10] = iVar16;
      param_2[0xb] = iVar16 >> 0x1f;
      param_2[0xc] = (*(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x24)) * 4;
      param_2[0xd] = 0;
      for (iVar16 = 0; iVar16 < *(int *)(param_1 + 0x2c); iVar16 = iVar16 + 1) {
        iVar19 = *(int *)(*(int *)(param_1 + 0x38) + iVar16 * 4);
        if (-1 < iVar19 << 0x1f) {
          uVar3 = (uint)(*(byte *)(iVar19 + 7) >> 7);
          uVar5 = ((*(uint *)(iVar19 + 4) & 0x7fffffff) << uVar3) + (0x11 - uVar3);
          uVar3 = param_2[0xc];
          param_2[0xc] = uVar3 + uVar5;
          param_2[0xd] = param_2[0xd] + (uint)CARRY4(uVar3,uVar5);
        }
      }
      uVar22 = func_0x0c48d444((int)uStack_68);
      uVar22 = func_0x0c486aa4((int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
      *(undefined8 *)(param_2 + 0xe) = uVar22;
      uVar22 = func_0x0c48d444(uStack_60);
      uVar22 = func_0x0c486aa4((int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
      *(undefined8 *)(param_2 + 0x10) = uVar22;
      param_2[0x1e] = uStack_58;
      param_2[0x1f] = iStack_54;
      uVar22 = func_0x0c48d444((undefined4)uStack_50);
      uVar22 = func_0x0c486aa4((int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
      *(undefined8 *)(param_2 + 0x20) = uVar22;
      param_2[0x22] = uStack_48;
      param_2[0x23] = iStack_44;
      param_2[0x24] = uStack_40;
      param_2[0x25] = iStack_3c;
      param_2[0x26] = uStack_38;
      param_2[0x27] = iStack_34;
      uVar22 = func_0x0c48d444((undefined4)uStack_70);
      uVar23 = func_0x0c48607c(param_2[10],param_2[0xb]);
      uVar22 = func_0x0c485d6c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar22,
                               (int)((ulonglong)uVar22 >> 0x20));
      uVar23 = func_0x0c48607c(param_2[0xe],param_2[0xf]);
      uVar22 = func_0x0c485d6c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar23,
                               (int)((ulonglong)uVar23 >> 0x20));
      uVar23 = func_0x0c48607c(param_2[0x12],param_2[0x13]);
      uVar22 = func_0x0c485d6c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar23,
                               (int)((ulonglong)uVar23 >> 0x20));
      uVar23 = func_0x0c48607c(param_2[0x1a],param_2[0x1b]);
      uVar22 = func_0x0c485d6c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar23,
                               (int)((ulonglong)uVar23 >> 0x20));
      uVar23 = func_0x0c48607c(param_2[0x1e],param_2[0x1f]);
      uVar22 = func_0x0c485d6c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar23,
                               (int)((ulonglong)uVar23 >> 0x20));
      uVar23 = func_0x0c48607c(param_2[0x24],param_2[0x25]);
      uVar22 = func_0x0c485d6c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar23,
                               (int)((ulonglong)uVar23 >> 0x20));
      uVar23 = func_0x0c48607c(param_2[8],param_2[9]);
      func_0x0c485d6c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar23,
                      (int)((ulonglong)uVar23 >> 0x20));
      uVar22 = func_0x0c486aa4();
      *(undefined8 *)(param_2 + 8) = uVar22;
      uVar5 = param_2[0xc] + param_2[0x10];
      uVar8 = uVar5 + param_2[0x14];
      uVar9 = uVar8 + param_2[0x18];
      uVar10 = uVar9 + param_2[0x1c];
      uVar11 = uVar10 + param_2[0x20];
      uVar12 = uVar11 + param_2[0x22];
      uVar13 = uVar12 + param_2[0x26];
      uVar3 = param_2[4];
      param_2[4] = uVar3 + uVar13;
      param_2[5] = param_2[0xd] + param_2[0x11] + (uint)CARRY4(param_2[0xc],param_2[0x10]) +
                   param_2[0x15] + (uint)CARRY4(uVar5,param_2[0x14]) +
                   param_2[0x19] + (uint)CARRY4(uVar8,param_2[0x18]) +
                   param_2[0x1d] + (uint)CARRY4(uVar9,param_2[0x1c]) +
                   param_2[0x21] + (uint)CARRY4(uVar10,param_2[0x20]) +
                   param_2[0x23] + (uint)CARRY4(uVar11,param_2[0x22]) +
                   param_2[0x27] + (uint)CARRY4(uVar12,param_2[0x26]) +
                   param_2[5] + (uint)CARRY4(uVar3,uVar13);
      return;
    }
    uVar3 = *(byte *)(iVar16 + -4) & 0xf;
    if (uVar3 == 1) {
      if (*(int *)(iVar16 + 0x20) == 0) {
        iVar19 = 0x48;
      }
      else {
        iVar19 = ((uint)*(ushort *)(iVar16 + 0x28) + (uint)*(ushort *)(iVar16 + 0x2a)) * 0x10 + 0x48
        ;
      }
      if (*(int *)(iVar16 + 0x34) != 0) {
        iVar6 = *(int *)(iVar16 + 0x38);
        iVar19 = iVar19 + iVar6 * 8;
        puVar14 = (undefined4 *)(*(int *)(iVar16 + 0x34) + -8);
        for (iVar4 = 0; iVar4 < iVar6; iVar4 = iVar4 + 1) {
          FUN_0c14ab10(puVar14[2],puVar14[3],&uStack_70);
          puVar14 = puVar14 + 2;
        }
      }
      if (*(int *)(iVar16 + 0x24) != 0) {
        iVar19 = iVar19 + *(int *)(iVar16 + 0x3c) * 8;
      }
      bVar1 = *(byte *)(iVar16 + 0x12);
      if (((bVar1 & 0x10) == 0) && (*(int *)(iVar16 + 0x14) != 0)) {
        uVar3 = *(uint *)(iVar16 + 0x18);
        bVar21 = CARRY4(uStack_48,uVar3);
        uStack_48 = uStack_48 + uVar3;
        iStack_44 = iStack_44 + ((int)uVar3 >> 0x1f) + (uint)bVar21;
      }
      bVar20 = bVar1 & 4;
      if ((bVar1 & 4) != 0) {
        iVar19 = iVar19 + 0x18;
        bVar20 = *(int *)(iVar16 + 0x54) != 0;
        if ((bool)bVar20) {
          iVar19 = iVar19 + *(int *)(iVar16 + 0x48) + 1;
        }
        uVar3 = *(uint *)(iVar16 + 0x4c);
        if (uVar3 != 0) {
          bVar21 = 0xfffffffe < uStack_40;
          uStack_40 = uStack_40 + 1;
          iStack_3c = iStack_3c + (uint)bVar21;
          bVar21 = CARRY4(uVar3,uStack_38);
          uStack_38 = uVar3 + uStack_38;
          iStack_34 = iStack_34 + ((int)uVar3 >> 0x1f) + (uint)bVar21;
          bVar20 = bVar20 + 1;
        }
      }
      uVar22 = func_0x0c486004(iVar19);
      uVar22 = func_0x0c485d6c((undefined4)uStack_50,uStack_50._4_4_,(int)uVar22,
                               (int)((ulonglong)uVar22 >> 0x20));
      bVar21 = 0xfffffffe < uStack_58;
      uStack_58 = uStack_58 + 1;
      iStack_54 = iStack_54 + (uint)bVar21;
      uStack_50 = uVar22;
      uVar22 = func_0x0c486004(bVar20);
      uVar22 = func_0x0c485d6c((undefined4)uStack_70,uStack_70._4_4_,(int)uVar22,
                               (int)((ulonglong)uVar22 >> 0x20));
      uStack_70 = uVar22;
    }
    else if ((*(byte *)(iVar16 + -4) & 0xf) == 0) {
      uVar5 = param_2[0x12];
      iVar19 = *(int *)(iVar16 + 0x10);
      param_2[0x12] = uVar5 + 1;
      param_2[0x13] = param_2[0x13] + (uint)(0xfffffffe < uVar5);
      if (*(int *)(iVar16 + 0x14) != 0) {
        uVar5 = param_2[8];
        param_2[8] = uVar5 + 1;
        param_2[9] = param_2[9] + (uint)(0xfffffffe < uVar5);
        uVar8 = param_2[0x18];
        iVar4 = iVar19 + 0x38;
        uVar5 = *(int *)(iVar19 + 0x24) * 8;
        param_2[0x18] = uVar8 + uVar5;
        param_2[0x19] = param_2[0x19] + (uint)CARRY4(uVar8,uVar5);
        uVar8 = param_2[0x16];
        uVar5 = *(uint *)(iVar19 + 0x28);
        param_2[0x16] = uVar8 + uVar5;
        param_2[0x17] = param_2[0x17] + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar8,uVar5);
        for (; (int)uVar3 < *(int *)(iVar19 + 0x28); uVar3 = uVar3 + 1) {
          if ((*(int *)(iVar4 + 4) != 0) &&
             ((((uint)*(byte *)(iVar4 + 3) << 0x18) >> 0x1a & 0x30) == 0)) {
            puVar14 = (undefined4 *)(*(int *)(iVar16 + 0x14) + uVar3 * 8);
            FUN_0c14ab10(*puVar14,puVar14[1],&uStack_70);
          }
          iVar4 = iVar4 + 8;
        }
      }
      if (*(char *)(iVar19 + 0x18) == '\0') {
        uVar3 = param_2[0x1a];
        iVar4 = *(int *)(iVar19 + 0x20);
        param_2[0x1a] = uVar3 + 1;
        param_2[0x1b] = param_2[0x1b] + (uint)(0xfffffffe < uVar3);
        uVar5 = (iVar4 + 0xf + *(int *)(iVar19 + 0x24) * 2) * 4;
        uVar3 = param_2[0x1c];
        param_2[0x1c] = uVar3 + uVar5;
        param_2[0x1d] = param_2[0x1d] + (uint)CARRY4(uVar3,uVar5);
      }
      switch(*(undefined2 *)(iVar16 + -2)) {
      case 2:
      case 8:
        uVar3 = param_2[0x2a];
        param_2[0x2a] = uVar3 + 1;
        param_2[0x2b] = param_2[0x2b] + (uint)(0xfffffffe < uVar3);
        if ((int)((uint)*(byte *)(iVar16 + -3) << 0x1c) < 0) {
          uVar3 = param_2[0x2c];
          param_2[0x2c] = uVar3 + 1;
          param_2[0x2d] = param_2[0x2d] + (uint)(0xfffffffe < uVar3);
          if (*(int *)(iVar16 + 0x24) != 0) {
            uVar3 = param_2[8];
            param_2[8] = uVar3 + 1;
            param_2[9] = param_2[9] + (uint)(0xfffffffe < uVar3);
            uVar5 = param_2[4];
            uVar3 = *(int *)(iVar16 + 0x28) * 8;
            param_2[4] = uVar5 + uVar3;
            param_2[5] = param_2[5] + (uint)CARRY4(uVar5,uVar3);
            uVar5 = param_2[0x2e];
            uVar3 = *(uint *)(iVar16 + 0x28);
            param_2[0x2e] = uVar5 + uVar3;
            param_2[0x2f] = param_2[0x2f] + (uint)CARRY4(uVar5,uVar3);
            for (uVar3 = 0; uVar3 < *(uint *)(iVar16 + 0x28); uVar3 = uVar3 + 1) {
              puVar14 = (undefined4 *)(*(int *)(iVar16 + 0x24) + uVar3 * 8);
              FUN_0c14ab10(*puVar14,puVar14[1],&uStack_70);
            }
          }
        }
        break;
      default:
        if (*(int *)(iVar16 + 0x20) != 0) {
          uVar3 = param_2[8];
          param_2[8] = uVar3 + 1;
          param_2[9] = param_2[9] + (uint)(0xfffffffe < uVar3);
        }
        break;
      case 4:
      case 5:
      case 6:
      case 7:
      case 10:
        FUN_0c14ab10(*(undefined4 *)(iVar16 + 0x20),*(undefined4 *)(iVar16 + 0x24),&uStack_70);
        break;
      case 0xc:
        uVar3 = param_2[0x28];
        param_2[0x28] = uVar3 + 1;
        param_2[0x29] = param_2[0x29] + (uint)(0xfffffffe < uVar3);
        break;
      case 0xd:
        iVar19 = *(int *)(iVar16 + 0x24);
        if (iVar19 != 0) {
          uVar3 = param_2[8];
          iVar6 = *(int *)(iVar16 + 0x20);
          param_2[8] = uVar3 + 1;
          param_2[9] = param_2[9] + (uint)(0xfffffffe < uVar3);
          uVar5 = param_2[0x20];
          uVar3 = *(int *)(iVar6 + 0x44) * 4;
          param_2[0x20] = uVar5 + uVar3;
          param_2[0x21] = param_2[0x21] + (uint)CARRY4(uVar5,uVar3);
          for (iVar4 = 0; iVar4 < *(int *)(iVar6 + 0x44); iVar4 = iVar4 + 1) {
            puVar14 = *(undefined4 **)(iVar19 + iVar4 * 4);
            if (puVar14 != (undefined4 *)0x0) {
              uVar22 = func_0x0c486004(*puVar14);
              uVar7 = (undefined4)((ulonglong)uVar22 >> 0x20);
              uVar23 = func_0x0c48607c(param_2[8],param_2[9]);
              uVar24 = func_0x0c48632c(0,0x3ff00000,(int)uVar22,uVar7);
              func_0x0c485d6c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar24,
                              (int)((ulonglong)uVar24 >> 0x20));
              uVar23 = func_0x0c486aa4();
              *(undefined8 *)(param_2 + 8) = uVar23;
              uVar23 = func_0x0c48607c(param_2[0x20],param_2[0x21]);
              uVar22 = func_0x0c48632c(0,0x40440000,(int)uVar22,uVar7);
              func_0x0c485d6c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar22,
                              (int)((ulonglong)uVar22 >> 0x20));
              uVar22 = func_0x0c486aa4();
              *(undefined8 *)(param_2 + 0x20) = uVar22;
              iVar15 = *(int *)(iVar19 + iVar4 * 4);
              if (*(int *)(iVar15 + 0x18) == iVar15 + 0x20) {
                FUN_0c14ab10(*(undefined4 *)(iVar15 + 0x20),*(undefined4 *)(iVar15 + 0x24),
                             &uStack_70);
              }
            }
          }
        }
        break;
      case 0xe:
        iVar19 = *(int *)(iVar16 + 0x20);
        puVar14 = (undefined4 *)(iVar19 + 0x10);
        for (iVar4 = 0; iVar4 < *(int *)(iVar19 + 0x10); iVar4 = iVar4 + 1) {
          FUN_0c14ab10(puVar14[2],puVar14[3],&uStack_70);
          puVar14 = puVar14 + 2;
        }
        uVar3 = param_2[8];
        param_2[8] = uVar3 + 1;
        param_2[9] = param_2[9] + (uint)(0xfffffffe < uVar3);
        iVar19 = *(int *)(iVar19 + 0x10) + 3;
code_r0x0c14ba2a:
        iVar4 = param_2[5] + (uint)CARRY4(param_2[4],iVar19 * 8);
        param_2[4] = param_2[4] + iVar19 * 8;
code_r0x0c14ba38:
        param_2[5] = iVar4;
        break;
      case 0xf:
        puVar14 = *(undefined4 **)(iVar16 + 0x20);
        if (puVar14 != (undefined4 *)0x0) {
          puVar17 = puVar14;
          for (iVar19 = 0; iVar19 < (int)(uint)*(byte *)((int)puVar14 + 5); iVar19 = iVar19 + 1) {
            FUN_0c14ab10(puVar17[2],puVar17[3],&uStack_70);
            puVar17 = puVar17 + 2;
          }
          uVar3 = param_2[8];
          param_2[8] = uVar3 + 1;
          param_2[9] = param_2[9] + (uint)(0xfffffffe < uVar3);
          iVar19 = *(byte *)((int)puVar14 + 5) + 1;
          goto code_r0x0c14ba2a;
        }
        break;
      case 0x11:
        puVar14 = *(undefined4 **)(iVar16 + 0x20);
        if (puVar14 != (undefined4 *)0x0) {
          FUN_0c14ab10(*puVar14,puVar14[1],&uStack_70);
          uVar3 = param_2[8];
          param_2[8] = uVar3 + 1;
          param_2[9] = param_2[9] + (uint)(0xfffffffe < uVar3);
          uVar3 = param_2[4];
          param_2[4] = uVar3 + 0x18;
          param_2[5] = param_2[5] + (uint)(0xffffffe7 < uVar3);
        }
        break;
      case 0x12:
        FUN_0c14aaa0(*(undefined4 *)(iVar16 + 0x20),&uStack_70);
        FUN_0c14aaa0(*(undefined4 *)(iVar16 + 0x24),&uStack_70);
        break;
      case 0x13:
      case 0x14:
        puVar18 = *(uint **)(iVar16 + 0x20);
        if (puVar18 != (uint *)0x0) {
          uVar3 = param_2[8];
          iVar19 = param_2[9];
          param_2[8] = uVar3 + 1;
          param_2[9] = iVar19 + (uint)(0xfffffffe < uVar3);
          uVar5 = param_2[4] + 0x1c;
          iVar4 = param_2[5] + (uint)(0xffffffe3 < (uint)param_2[4]);
          param_2[4] = uVar5;
          param_2[5] = iVar4;
          if (puVar18[2] == 0) break;
          param_2[8] = uVar3 + 2;
          param_2[9] = iVar19 + (uint)(0xfffffffd < uVar3);
          uVar3 = *puVar18;
          iVar4 = iVar4 + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar3,uVar5);
          param_2[4] = uVar3 + uVar5;
          goto code_r0x0c14ba38;
        }
      }
    }
    iVar16 = *(int *)(iVar16 + 4);
  } while( true );
}


