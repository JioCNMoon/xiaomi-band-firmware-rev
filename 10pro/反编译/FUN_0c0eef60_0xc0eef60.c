// FUN_0c0eef60 @ 0xc0eef60  (thumb)

uint FUN_0c0eef60(int param_1,int param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int unaff_r4;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  int unaff_r8;
  int iVar11;
  int iVar12;
  int *piVar13;
  int unaff_r10;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined1 auStack_148 [8];
  int iStack_140;
  uint uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_f8;
  int iStack_f4;
  undefined4 uStack_f0;
  undefined1 *puStack_ec;
  int iStack_e8;
  int *piStack_e4;
  int iStack_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [8];
  int iStack_d0;
  uint uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  int iStack_88;
  int iStack_84;
  int *piStack_80;
  undefined1 *puStack_7c;
  int iStack_78;
  undefined1 auStack_68 [8];
  int iStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  
  piVar9 = *(int **)(*(int *)(param_1 + 0x10) + 0x18);
  iVar8 = *piVar9;
  if ((iVar8 == 0) || (*(int *)(param_1 + 0x14) == 0)) {
    FUN_0c124180(0x2cb25444,0x4b7,0);
  }
  else {
    unaff_r8 = *(int *)(*(int *)(param_1 + 0x14) + 4);
    unaff_r4 = param_2;
    if (unaff_r8 != -1) {
      if (*(int *)(iVar8 + 0x18) == 0) {
        FUN_0c124180(0x2cb25444,0x52b);
        return 0xffffffea;
      }
      func_0x0c4c8980(&iStack_60,0,0x48);
      uVar3 = (**(code **)(iVar8 + 0x18))(iVar8,unaff_r8,&iStack_60);
      goto joined_r0x0c0ef012;
    }
  }
  uVar1 = CONCAT44(piVar9,unaff_r4);
  iVar6 = *(int *)(iVar8 + 4);
  if (iVar6 != 0) {
    iStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    uVar3 = (**(code **)(*piVar9 + 4))(*piVar9,(char)piVar9[1],&iStack_60);
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    uVar3 = (**(code **)*piVar9)((undefined4 *)*piVar9,auStack_68);
    param_2 = unaff_r4;
joined_r0x0c0ef012:
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    uVar3 = *(uint *)(param_2 + 0x10);
    iVar8 = *(int *)(param_2 + 0x14);
    if ((((-1 < iVar8) && (iVar8 < (int)(uint)(uVar3 < uStack_5c))) &&
        (uVar5 = *(uint *)(param_2 + 8), uVar5 != 0)) &&
       ((int)(uint)(uStack_5c < uVar5 + uVar3) <= (int)-(iVar8 + (uint)CARRY4(uVar5,uVar3)))) {
      *(uint *)(param_2 + 4) = uVar3 + iStack_60;
      return 0;
    }
    return 0xffffffea;
  }
  uVar15 = FUN_0c124180(0x2cb25444,0x55f);
  iVar4 = (int)uVar15;
  *(char *)(iVar4 + (int)((ulonglong)uVar15 >> 0x20)) = (char)unaff_r4;
  piVar13 = *(int **)(*(int *)(iVar4 + 0x10) + 0x18);
  iVar11 = *piVar13;
  iStack_88 = unaff_r4;
  iStack_84 = iVar8;
  piStack_80 = piVar9;
  iStack_78 = unaff_r8;
  if ((iVar11 == 0) || (*(int *)(iVar4 + 0x14) == 0)) {
    puStack_7c = auStack_68;
    FUN_0c124180(0x2cb25444,0x19b,0);
LAB_0c0ef0d8:
    iVar8 = *(int *)(iVar11 + 4);
    if (iVar8 != 0) {
      iStack_d0 = 0;
      uStack_cc = 0;
      uStack_c8 = 0;
      uStack_c4 = 0;
      uStack_c0 = 0;
      uStack_bc = 0;
      uStack_b8 = 0;
      uVar3 = (**(code **)(*piVar13 + 4))(*piVar13,(char)piVar13[1],&iStack_d0);
      if ((int)uVar3 < 0) {
        return uVar3;
      }
      uVar3 = (**(code **)*piVar13)((undefined4 *)*piVar13,auStack_d8);
      uVar15 = uVar1;
joined_r0x0c0ef10e:
      if (-1 < (int)uVar3) {
        iVar8 = (int)uVar15;
        uVar5 = *(uint *)(iVar8 + 8);
        if (uStack_cc <= uVar5) {
          return 0;
        }
        if (uStack_cc < uVar5 + iVar6) {
          uVar3 = uStack_cc - uVar5;
        }
        else {
          uVar3 = (uVar5 + iVar6) - uVar5;
        }
        func_0x0c4c8db0((int)((ulonglong)uVar15 >> 0x20),iStack_d0 + uVar5,uVar3);
        uVar5 = *(uint *)(iVar8 + 8);
        *(uint *)(iVar8 + 8) = uVar5 + uVar3;
        *(uint *)(iVar8 + 0xc) = *(int *)(iVar8 + 0xc) + (uint)CARRY4(uVar5,uVar3);
      }
      return uVar3;
    }
  }
  else {
    unaff_r10 = *(int *)(*(int *)(iVar4 + 0x14) + 4);
    puStack_7c = auStack_68;
    uVar1 = uVar15;
    if (unaff_r10 == -1) goto LAB_0c0ef0d8;
    iVar8 = *(int *)(iVar11 + 0x18);
    if (iVar8 != 0) {
      puStack_7c = auStack_68;
      func_0x0c4c8980(&iStack_d0,0,0x48);
      uVar3 = (**(code **)(iVar11 + 0x18))(iVar11,unaff_r10,&iStack_d0);
      goto joined_r0x0c0ef10e;
    }
    puStack_7c = auStack_68;
    FUN_0c124180(0x2cb25444,0x52b);
  }
  uVar10 = (undefined4)((ulonglong)uVar1 >> 0x20);
  uVar7 = (undefined4)uVar1;
  uVar14 = 0xc0ef127;
  uVar15 = FUN_0c124180(0x2cb25444,0x55f);
  iVar4 = (int)uVar15;
  *(char *)(iVar4 + (int)((ulonglong)uVar15 >> 0x20)) = (char)uVar1;
  piVar9 = *(int **)(*(int *)(iVar4 + 0x10) + 0x18);
  iVar12 = *piVar9;
  uStack_f8 = uVar7;
  iStack_f4 = iVar6;
  uStack_f0 = uVar10;
  iStack_e8 = iVar11;
  piStack_e4 = piVar13;
  iStack_e0 = unaff_r10;
  uStack_dc = uVar14;
  if ((iVar12 == 0) || (*(int *)(iVar4 + 0x14) == 0)) {
    puStack_ec = auStack_d8;
    FUN_0c124180(0x2cb25444,0x1d5,0);
    uVar2 = CONCAT44(uStack_f0,uStack_f8);
    uVar15 = uVar1;
  }
  else {
    iVar6 = *(int *)(*(int *)(iVar4 + 0x14) + 4);
    puStack_ec = auStack_d8;
    uVar2 = uVar1;
    if (iVar6 != -1) {
      if (*(int *)(iVar12 + 0x18) == 0) {
        puStack_ec = auStack_d8;
        FUN_0c124180(0x2cb25444,0x52b);
        uVar2 = CONCAT44(uStack_f0,uStack_f8);
        goto LAB_0c0ef208;
      }
      puStack_ec = auStack_d8;
      func_0x0c4c8980(&iStack_140,0,0x48);
      uVar3 = (**(code **)(iVar12 + 0x18))(iVar12,iVar6,&iStack_140);
      goto joined_r0x0c0ef1fa;
    }
  }
  uStack_f0 = (undefined4)((ulonglong)uVar2 >> 0x20);
  uStack_f8 = (undefined4)uVar2;
  if (*(int *)(iVar12 + 4) == 0) {
LAB_0c0ef208:
    uStack_f0 = (undefined4)((ulonglong)uVar2 >> 0x20);
    uStack_f8 = (undefined4)uVar2;
    FUN_0c124180(0x2cb25444,0x55f);
    return 0xffffffe5;
  }
  iStack_140 = 0;
  uStack_13c = 0;
  uStack_138 = 0;
  uStack_134 = 0;
  uStack_130 = 0;
  uStack_12c = 0;
  uStack_128 = 0;
  uVar3 = (**(code **)(*piVar9 + 4))(*piVar9,(char)piVar9[1],&iStack_140);
  if ((int)uVar3 < 0) {
    return uVar3;
  }
  uVar3 = (**(code **)*piVar9)((undefined4 *)*piVar9,auStack_148);
joined_r0x0c0ef1fa:
  if ((int)uVar3 < 0) {
    return uVar3;
  }
  iVar6 = (int)uVar15;
  uVar3 = *(uint *)(iVar6 + 8);
  if (uStack_13c <= uVar3) {
    return 0xffffffe5;
  }
  if (uStack_13c < uVar3 + iVar8) {
    uVar5 = uStack_13c - uVar3;
  }
  else {
    uVar5 = (uVar3 + iVar8) - uVar3;
  }
  func_0x0c4c8db0(iStack_140 + uVar3,(int)((ulonglong)uVar15 >> 0x20),uVar5);
  uVar3 = *(uint *)(iVar6 + 8);
  *(uint *)(iVar6 + 8) = uVar3 + uVar5;
  *(uint *)(iVar6 + 0xc) = *(int *)(iVar6 + 0xc) + (uint)CARRY4(uVar3,uVar5);
  return uVar5;
}


