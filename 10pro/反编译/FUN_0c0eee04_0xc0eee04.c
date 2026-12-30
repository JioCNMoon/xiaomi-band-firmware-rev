// FUN_0c0eee04 @ 0xc0eee04  (thumb)

uint FUN_0c0eee04(uint *param_1,undefined4 *param_2,int param_3)

{
  undefined8 uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined1 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int unaff_r10;
  undefined4 uVar15;
  undefined4 uVar16;
  bool bVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined1 auStack_1d8 [8];
  int iStack_1d0;
  uint uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_188;
  int iStack_184;
  undefined4 uStack_180;
  undefined1 *puStack_17c;
  int iStack_178;
  int *piStack_174;
  int iStack_170;
  undefined4 uStack_16c;
  undefined1 auStack_168 [8];
  int iStack_160;
  uint uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  uint uStack_118;
  int iStack_114;
  int *piStack_110;
  undefined1 *puStack_10c;
  uint uStack_108;
  undefined1 auStack_f8 [8];
  int iStack_f0;
  uint uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  uint uStack_a8;
  int iStack_a4;
  uint uStack_a0;
  undefined1 *puStack_9c;
  uint uStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [4];
  undefined1 auStack_8c [4];
  uint uStack_88;
  undefined4 *puStack_7c;
  int iStack_68;
  ushort uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  
  uVar6 = param_3 + 1;
  uVar11 = *param_1;
  if (uVar6 != 0) {
    if (*(int *)(uVar11 + 0x18) != 0) {
      func_0x0c4c8980(&uStack_60,0,0x48);
      uVar6 = (**(code **)(uVar11 + 0x18))(uVar11,param_3,&uStack_60);
      if (-1 < (int)uVar6) {
        *param_2 = uStack_60;
        param_2[1] = uStack_5c;
        if (uStack_48 == 0) {
          uVar5 = 1;
        }
        else {
          uVar5 = (undefined1)(uStack_48 / uStack_50);
        }
        *(undefined1 *)(param_2 + 2) = uVar5;
        *(undefined1 *)((int)param_2 + 9) = uStack_58._3_1_;
        return 0;
      }
      return uVar6;
    }
    FUN_0c124180(0x2cb25444,0x52b);
    uStack_50 = uVar6;
LAB_0c0eeec4:
    uVar5 = (undefined1)(uStack_50 / uStack_64);
LAB_0c0eeeb0:
    *(undefined1 *)(param_2 + 2) = uVar5;
    *(undefined1 *)((int)param_2 + 9) = uStack_58._3_1_;
    return 0;
  }
  if (uVar11 == 0) {
    uVar3 = uVar11;
    FUN_0c124180(0x2cb25444,0x55e);
  }
  else {
    uVar3 = *(uint *)(uVar11 + 4);
    if (uVar3 != 0) {
      uStack_60 = 0;
      uStack_5c = 0;
      uStack_58 = 0;
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0;
      uVar6 = (**(code **)(uVar11 + 4))(uVar11,(char)param_1[1],&uStack_60);
      if ((int)uVar6 < 0) {
        return uVar6;
      }
      uVar6 = (**(code **)*param_1)((undefined4 *)*param_1,&iStack_68);
      if ((int)uVar6 < 0) {
        return uVar6;
      }
      *param_2 = uStack_60;
      param_2[1] = uStack_5c;
      if (uStack_50 == 0) {
        uVar5 = 1;
        goto LAB_0c0eeeb0;
      }
      goto LAB_0c0eeec4;
    }
  }
  uVar18 = FUN_0c124180(0x2cb25444,0x55f);
  iVar7 = (int)uVar18;
  *(char *)(iVar7 + (int)((ulonglong)uVar18 >> 0x20)) = (char)param_2;
  piVar2 = *(int **)(*(int *)(iVar7 + 0x10) + 0x18);
  puStack_7c = param_2;
  if ((*piVar2 != 0) && (*(int *)(iVar7 + 0x14) != 0)) {
    if (iStack_68 == 1) {
      bVar17 = CARRY4(uVar3,*(uint *)(iVar7 + 8));
      uVar3 = uVar3 + *(uint *)(iVar7 + 8);
      uVar6 = uVar6 + *(int *)(iVar7 + 0xc) + (uint)bVar17;
    }
    else if (iStack_68 == 2) {
      uVar11 = FUN_0c0eee04(piVar2,auStack_8c,*(undefined4 *)(*(int *)(iVar7 + 0x14) + 4));
      if ((int)uVar11 < 0) {
        return uVar11;
      }
      bVar17 = CARRY4(uStack_88,uVar3);
      uVar3 = uStack_88 + uVar3;
      uVar6 = uVar6 + bVar17;
    }
    else if (iStack_68 != 0) {
      return 0xffffffea;
    }
    if (-1 < (int)uVar6) {
      *(uint *)(iVar7 + 8) = uVar3;
      *(uint *)(iVar7 + 0xc) = uVar6;
      return uVar3;
    }
    return 0xffffffea;
  }
  uVar15 = 0xc0eef5d;
  uVar18 = FUN_0c124180(0x2cb25444,0x212,0);
  uVar8 = (uint)((ulonglong)uVar18 >> 0x20);
  iVar4 = (int)uVar18;
  *(char *)(iVar4 + uVar8) = (char)uVar3;
  piVar2 = *(int **)(*(int *)(iVar4 + 0x10) + 0x18);
  iVar9 = *piVar2;
  uStack_a8 = uVar3;
  iStack_a4 = iVar7;
  uStack_a0 = uVar6;
  uStack_98 = uVar11;
  uStack_94 = uVar15;
  if ((iVar9 == 0) || (*(int *)(iVar4 + 0x14) == 0)) {
    puStack_9c = auStack_90;
    FUN_0c124180(0x2cb25444,0x4b7,0);
    uVar8 = uVar3;
    uStack_108 = uVar11;
  }
  else {
    uVar6 = *(uint *)(*(int *)(iVar4 + 0x14) + 4);
    uStack_108 = uVar6;
    puStack_9c = auStack_90;
    if (uVar6 != 0xffffffff) {
      if (*(int *)(iVar9 + 0x18) == 0) {
        puStack_9c = auStack_90;
        FUN_0c124180(0x2cb25444,0x52b);
        return 0xffffffea;
      }
      puStack_9c = auStack_90;
      func_0x0c4c8980(&iStack_f0,0,0x48);
      uVar6 = (**(code **)(iVar9 + 0x18))(iVar9,uVar6,&iStack_f0);
      goto joined_r0x0c0ef012;
    }
  }
  uVar18 = CONCAT44(piVar2,uVar8);
  iVar7 = *(int *)(iVar9 + 4);
  if (iVar7 != 0) {
    iStack_f0 = 0;
    uStack_ec = 0;
    uStack_e8 = 0;
    uStack_e4 = 0;
    uStack_e0 = 0;
    uStack_dc = 0;
    uStack_d8 = 0;
    uVar6 = (**(code **)(*piVar2 + 4))(*piVar2,(char)piVar2[1],&iStack_f0);
    if ((int)uVar6 < 0) {
      return uVar6;
    }
    uVar6 = (**(code **)*piVar2)((undefined4 *)*piVar2,auStack_f8);
joined_r0x0c0ef012:
    if ((int)uVar6 < 0) {
      return uVar6;
    }
    uVar6 = *(uint *)(uVar8 + 0x10);
    iVar7 = *(int *)(uVar8 + 0x14);
    if ((((-1 < iVar7) && (iVar7 < (int)(uint)(uVar6 < uStack_ec))) &&
        (uVar11 = *(uint *)(uVar8 + 8), uVar11 != 0)) &&
       ((int)(uint)(uStack_ec < uVar11 + uVar6) <= (int)-(iVar7 + (uint)CARRY4(uVar11,uVar6)))) {
      *(uint *)(uVar8 + 4) = uVar6 + iStack_f0;
      return 0;
    }
    return 0xffffffea;
  }
  uVar19 = FUN_0c124180(0x2cb25444,0x55f);
  iVar4 = (int)uVar19;
  *(char *)(iVar4 + (int)((ulonglong)uVar19 >> 0x20)) = (char)uVar8;
  piVar14 = *(int **)(*(int *)(iVar4 + 0x10) + 0x18);
  iVar12 = *piVar14;
  uStack_118 = uVar8;
  iStack_114 = iVar9;
  piStack_110 = piVar2;
  if ((iVar12 == 0) || (*(int *)(iVar4 + 0x14) == 0)) {
    puStack_10c = auStack_f8;
    FUN_0c124180(0x2cb25444,0x19b,0);
LAB_0c0ef0d8:
    iVar4 = *(int *)(iVar12 + 4);
    if (iVar4 != 0) {
      iStack_160 = 0;
      uStack_15c = 0;
      uStack_158 = 0;
      uStack_154 = 0;
      uStack_150 = 0;
      uStack_14c = 0;
      uStack_148 = 0;
      uVar6 = (**(code **)(*piVar14 + 4))(*piVar14,(char)piVar14[1],&iStack_160);
      if ((int)uVar6 < 0) {
        return uVar6;
      }
      uVar6 = (**(code **)*piVar14)((undefined4 *)*piVar14,auStack_168);
      uVar19 = uVar18;
joined_r0x0c0ef10e:
      if (-1 < (int)uVar6) {
        iVar4 = (int)uVar19;
        uVar11 = *(uint *)(iVar4 + 8);
        if (uStack_15c <= uVar11) {
          return 0;
        }
        if (uStack_15c < uVar11 + iVar7) {
          uVar6 = uStack_15c - uVar11;
        }
        else {
          uVar6 = (uVar11 + iVar7) - uVar11;
        }
        func_0x0c4c8db0((int)((ulonglong)uVar19 >> 0x20),iStack_160 + uVar11,uVar6);
        uVar11 = *(uint *)(iVar4 + 8);
        *(uint *)(iVar4 + 8) = uVar11 + uVar6;
        *(uint *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + (uint)CARRY4(uVar11,uVar6);
      }
      return uVar6;
    }
  }
  else {
    unaff_r10 = *(int *)(*(int *)(iVar4 + 0x14) + 4);
    puStack_10c = auStack_f8;
    uVar18 = uVar19;
    if (unaff_r10 == -1) goto LAB_0c0ef0d8;
    iVar4 = *(int *)(iVar12 + 0x18);
    if (iVar4 != 0) {
      puStack_10c = auStack_f8;
      func_0x0c4c8980(&iStack_160,0,0x48);
      uVar6 = (**(code **)(iVar12 + 0x18))(iVar12,unaff_r10,&iStack_160);
      goto joined_r0x0c0ef10e;
    }
    puStack_10c = auStack_f8;
    FUN_0c124180(0x2cb25444,0x52b);
  }
  uVar10 = (undefined4)((ulonglong)uVar18 >> 0x20);
  uVar15 = (undefined4)uVar18;
  uVar16 = 0xc0ef127;
  uVar19 = FUN_0c124180(0x2cb25444,0x55f);
  iVar9 = (int)uVar19;
  *(char *)(iVar9 + (int)((ulonglong)uVar19 >> 0x20)) = (char)uVar18;
  piVar2 = *(int **)(*(int *)(iVar9 + 0x10) + 0x18);
  iVar13 = *piVar2;
  uStack_188 = uVar15;
  iStack_184 = iVar7;
  uStack_180 = uVar10;
  iStack_178 = iVar12;
  piStack_174 = piVar14;
  iStack_170 = unaff_r10;
  uStack_16c = uVar16;
  if ((iVar13 == 0) || (*(int *)(iVar9 + 0x14) == 0)) {
    puStack_17c = auStack_168;
    FUN_0c124180(0x2cb25444,0x1d5,0);
    uVar1 = CONCAT44(uStack_180,uStack_188);
    uVar19 = uVar18;
  }
  else {
    iVar7 = *(int *)(*(int *)(iVar9 + 0x14) + 4);
    puStack_17c = auStack_168;
    uVar1 = uVar18;
    if (iVar7 != -1) {
      if (*(int *)(iVar13 + 0x18) == 0) {
        puStack_17c = auStack_168;
        FUN_0c124180(0x2cb25444,0x52b);
        uVar1 = CONCAT44(uStack_180,uStack_188);
        goto LAB_0c0ef208;
      }
      puStack_17c = auStack_168;
      func_0x0c4c8980(&iStack_1d0,0,0x48);
      uVar6 = (**(code **)(iVar13 + 0x18))(iVar13,iVar7,&iStack_1d0);
      goto joined_r0x0c0ef1fa;
    }
  }
  uStack_180 = (undefined4)((ulonglong)uVar1 >> 0x20);
  uStack_188 = (undefined4)uVar1;
  if (*(int *)(iVar13 + 4) == 0) {
LAB_0c0ef208:
    uStack_180 = (undefined4)((ulonglong)uVar1 >> 0x20);
    uStack_188 = (undefined4)uVar1;
    FUN_0c124180(0x2cb25444,0x55f);
    return 0xffffffe5;
  }
  iStack_1d0 = 0;
  uStack_1cc = 0;
  uStack_1c8 = 0;
  uStack_1c4 = 0;
  uStack_1c0 = 0;
  uStack_1bc = 0;
  uStack_1b8 = 0;
  uVar6 = (**(code **)(*piVar2 + 4))(*piVar2,(char)piVar2[1],&iStack_1d0);
  if ((int)uVar6 < 0) {
    return uVar6;
  }
  uVar6 = (**(code **)*piVar2)((undefined4 *)*piVar2,auStack_1d8);
joined_r0x0c0ef1fa:
  if ((int)uVar6 < 0) {
    return uVar6;
  }
  iVar7 = (int)uVar19;
  uVar6 = *(uint *)(iVar7 + 8);
  if (uStack_1cc <= uVar6) {
    return 0xffffffe5;
  }
  if (uStack_1cc < uVar6 + iVar4) {
    uVar11 = uStack_1cc - uVar6;
  }
  else {
    uVar11 = (uVar6 + iVar4) - uVar6;
  }
  func_0x0c4c8db0(iStack_1d0 + uVar6,(int)((ulonglong)uVar19 >> 0x20),uVar11);
  uVar6 = *(uint *)(iVar7 + 8);
  *(uint *)(iVar7 + 8) = uVar6 + uVar11;
  *(uint *)(iVar7 + 0xc) = *(int *)(iVar7 + 0xc) + (uint)CARRY4(uVar6,uVar11);
  return uVar11;
}


