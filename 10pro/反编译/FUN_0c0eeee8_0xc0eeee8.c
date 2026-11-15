// FUN_0c0eeee8 @ 0xc0eeee8  (FUN_0c3a2658)

longlong FUN_0c0eeee8(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  undefined8 uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint extraout_r1_02;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  int unaff_r8;
  int iVar11;
  int iVar12;
  int *piVar13;
  int unaff_r10;
  undefined4 uVar14;
  undefined8 uVar15;
  longlong lVar16;
  undefined8 uVar17;
  undefined1 auStack_170 [8];
  int iStack_168;
  uint uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_120;
  int iStack_11c;
  undefined4 uStack_118;
  undefined1 *puStack_114;
  int iStack_110;
  int *piStack_10c;
  int iStack_108;
  undefined4 uStack_104;
  undefined1 auStack_100 [8];
  uint uStack_f8;
  uint uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  uint uStack_b0;
  int iStack_ac;
  int *piStack_a8;
  undefined1 *puStack_a4;
  int iStack_a0;
  undefined1 auStack_90 [8];
  int iStack_88;
  uint uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  uint uStack_40;
  int iStack_3c;
  int iStack_38;
  undefined1 *puStack_34;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  uint uStack_20;
  
  piVar2 = *(int **)(*(int *)(param_1 + 0x10) + 0x18);
  if ((*piVar2 != 0) && (*(int *)(param_1 + 0x14) != 0)) {
    if (param_5 == 1) {
      uVar3 = param_3 + *(uint *)(param_1 + 8);
      param_4 = param_4 + *(int *)(param_1 + 0xc) + (uint)CARRY4(param_3,*(uint *)(param_1 + 8));
    }
    else if (param_5 == 2) {
      uVar3 = func_0x0c0eee04(piVar2,auStack_24,*(undefined4 *)(*(int *)(param_1 + 0x14) + 4));
      if ((int)uVar3 < 0) goto LAB_0c0eef3a;
      uVar3 = uStack_20 + param_3;
      param_4 = param_4 + (uint)CARRY4(uStack_20,param_3);
    }
    else {
      uVar3 = param_3;
      if (param_5 != 0) {
        return -0x16;
      }
    }
    if (param_4 < 0) {
      return -0x16;
    }
    *(uint *)(param_1 + 8) = uVar3;
    *(int *)(param_1 + 0xc) = param_4;
LAB_0c0eef3a:
    return (longlong)(int)uVar3;
  }
  uVar15 = func_0x0c124180(0x2cb25444,0x212,0);
  uVar3 = (uint)((ulonglong)uVar15 >> 0x20);
  iVar7 = (int)uVar15;
  *(char *)(iVar7 + uVar3) = (char)param_3;
  piVar2 = *(int **)(*(int *)(iVar7 + 0x10) + 0x18);
  iVar9 = *piVar2;
  uStack_40 = param_3;
  iStack_3c = param_1;
  iStack_38 = param_4;
  if ((iVar9 == 0) || (*(int *)(iVar7 + 0x14) == 0)) {
    puStack_34 = auStack_28;
    func_0x0c124180(0x2cb25444,0x4b7,0);
    uVar3 = param_3;
LAB_0c0eefe4:
    uVar15 = CONCAT44(piVar2,uVar3);
    iVar7 = *(int *)(iVar9 + 4);
    if (iVar7 == 0) {
      uVar17 = func_0x0c124180(0x2cb25444,0x55f);
      iVar4 = (int)uVar17;
      *(char *)(iVar4 + (int)((ulonglong)uVar17 >> 0x20)) = (char)uVar3;
      piVar13 = *(int **)(*(int *)(iVar4 + 0x10) + 0x18);
      iVar11 = *piVar13;
      uStack_b0 = uVar3;
      iStack_ac = iVar9;
      piStack_a8 = piVar2;
      iStack_a0 = unaff_r8;
      if ((iVar11 == 0) || (*(int *)(iVar4 + 0x14) == 0)) {
        puStack_a4 = auStack_90;
        func_0x0c124180(0x2cb25444,0x19b,0);
LAB_0c0ef0d8:
        iVar9 = *(int *)(iVar11 + 4);
        if (iVar9 != 0) {
          uStack_f8 = 0;
          uStack_f4 = 0;
          uStack_f0 = 0;
          uStack_ec = 0;
          uStack_e8 = 0;
          uStack_e4 = 0;
          uStack_e0 = 0;
          lVar16 = (**(code **)(*piVar13 + 4))(*piVar13,(char)piVar13[1],&uStack_f8);
          if ((int)lVar16 < 0) {
            return lVar16;
          }
          lVar16 = (**(code **)*piVar13)((undefined4 *)*piVar13,auStack_100);
          iVar9 = (int)lVar16;
          uVar17 = uVar15;
joined_r0x0c0ef10e:
          if (-1 < iVar9) {
            iVar9 = (int)uVar17;
            uVar3 = *(uint *)(iVar9 + 8);
            if (uStack_f4 <= uVar3) {
              return (ulonglong)uStack_f8 << 0x20;
            }
            if (uStack_f4 < uVar3 + iVar7) {
              uVar5 = uStack_f4 - uVar3;
            }
            else {
              uVar5 = (uVar3 + iVar7) - uVar3;
            }
            func_0x0c4c8db0((int)((ulonglong)uVar17 >> 0x20),uStack_f8 + uVar3,uVar5);
            lVar16 = CONCAT44(extraout_r1_00,uVar5);
            uVar3 = *(uint *)(iVar9 + 8);
            *(uint *)(iVar9 + 8) = uVar3 + uVar5;
            *(uint *)(iVar9 + 0xc) = *(int *)(iVar9 + 0xc) + (uint)CARRY4(uVar3,uVar5);
          }
          return lVar16;
        }
      }
      else {
        unaff_r10 = *(int *)(*(int *)(iVar4 + 0x14) + 4);
        puStack_a4 = auStack_90;
        uVar15 = uVar17;
        if (unaff_r10 == -1) goto LAB_0c0ef0d8;
        iVar9 = *(int *)(iVar11 + 0x18);
        if (iVar9 != 0) {
          puStack_a4 = auStack_90;
          func_0x0c4c8980(&uStack_f8,0,0x48);
          lVar16 = (**(code **)(iVar11 + 0x18))(iVar11,unaff_r10,&uStack_f8);
          iVar9 = (int)lVar16;
          goto joined_r0x0c0ef10e;
        }
        puStack_a4 = auStack_90;
        func_0x0c124180(0x2cb25444,0x52b);
      }
      uVar10 = (undefined4)((ulonglong)uVar15 >> 0x20);
      uVar8 = (undefined4)uVar15;
      uVar14 = 0xc0ef127;
      uVar17 = func_0x0c124180(0x2cb25444,0x55f);
      iVar4 = (int)uVar17;
      *(char *)(iVar4 + (int)((ulonglong)uVar17 >> 0x20)) = (char)uVar15;
      piVar2 = *(int **)(*(int *)(iVar4 + 0x10) + 0x18);
      iVar12 = *piVar2;
      uStack_120 = uVar8;
      iStack_11c = iVar7;
      uStack_118 = uVar10;
      iStack_110 = iVar11;
      piStack_10c = piVar13;
      iStack_108 = unaff_r10;
      uStack_104 = uVar14;
      if ((iVar12 == 0) || (*(int *)(iVar4 + 0x14) == 0)) {
        puStack_114 = auStack_100;
        func_0x0c124180(0x2cb25444,0x1d5,0);
        uVar1 = CONCAT44(uStack_118,uStack_120);
        uVar17 = uVar15;
LAB_0c0ef1c4:
        uStack_118 = (undefined4)((ulonglong)uVar1 >> 0x20);
        uStack_120 = (undefined4)uVar1;
        if (*(int *)(iVar12 + 4) == 0) {
LAB_0c0ef208:
          uStack_118 = (undefined4)((ulonglong)uVar1 >> 0x20);
          uStack_120 = (undefined4)uVar1;
          func_0x0c124180(0x2cb25444,0x55f);
          uStack_164 = extraout_r1_02;
          goto LAB_0c0ef212;
        }
        iStack_168 = 0;
        uStack_164 = 0;
        uStack_160 = 0;
        uStack_15c = 0;
        uStack_158 = 0;
        uStack_154 = 0;
        uStack_150 = 0;
        lVar16 = (**(code **)(*piVar2 + 4))(*piVar2,(char)piVar2[1],&iStack_168);
        if ((int)lVar16 < 0) {
          return lVar16;
        }
        lVar16 = (**(code **)*piVar2)((undefined4 *)*piVar2,auStack_170);
        iVar7 = (int)lVar16;
      }
      else {
        iVar7 = *(int *)(*(int *)(iVar4 + 0x14) + 4);
        puStack_114 = auStack_100;
        uVar1 = uVar15;
        if (iVar7 == -1) goto LAB_0c0ef1c4;
        if (*(int *)(iVar12 + 0x18) == 0) {
          puStack_114 = auStack_100;
          func_0x0c124180(0x2cb25444,0x52b);
          uVar1 = CONCAT44(uStack_118,uStack_120);
          goto LAB_0c0ef208;
        }
        puStack_114 = auStack_100;
        func_0x0c4c8980(&iStack_168,0,0x48);
        lVar16 = (**(code **)(iVar12 + 0x18))(iVar12,iVar7,&iStack_168);
        iVar7 = (int)lVar16;
      }
      if (iVar7 < 0) {
        return lVar16;
      }
      iVar7 = (int)uVar17;
      uVar3 = *(uint *)(iVar7 + 8);
      if (uVar3 < uStack_164) {
        if (uStack_164 < uVar3 + iVar9) {
          uVar5 = uStack_164 - uVar3;
        }
        else {
          uVar5 = (uVar3 + iVar9) - uVar3;
        }
        func_0x0c4c8db0(iStack_168 + uVar3,(int)((ulonglong)uVar17 >> 0x20),uVar5);
        uVar3 = *(uint *)(iVar7 + 8);
        *(uint *)(iVar7 + 8) = uVar3 + uVar5;
        *(uint *)(iVar7 + 0xc) = *(int *)(iVar7 + 0xc) + (uint)CARRY4(uVar3,uVar5);
        return CONCAT44(extraout_r1_01,uVar5);
      }
LAB_0c0ef212:
      return CONCAT44(uStack_164,0xffffffe5);
    }
    iStack_88 = 0;
    uStack_84 = 0;
    uStack_80 = 0;
    uStack_7c = 0;
    uStack_78 = 0;
    uStack_74 = 0;
    uStack_70 = 0;
    lVar16 = (**(code **)(*piVar2 + 4))(*piVar2,(char)piVar2[1],&iStack_88);
    if ((int)lVar16 < 0) {
      return lVar16;
    }
    lVar16 = (**(code **)*piVar2)((undefined4 *)*piVar2,auStack_90);
    iVar7 = (int)lVar16;
  }
  else {
    unaff_r8 = *(int *)(*(int *)(iVar7 + 0x14) + 4);
    puStack_34 = auStack_28;
    if (unaff_r8 == -1) goto LAB_0c0eefe4;
    if (*(int *)(iVar9 + 0x18) == 0) {
      puStack_34 = auStack_28;
      func_0x0c124180(0x2cb25444,0x52b);
      uVar5 = extraout_r1;
      goto LAB_0c0ef020;
    }
    puStack_34 = auStack_28;
    func_0x0c4c8980(&iStack_88,0,0x48);
    lVar16 = (**(code **)(iVar9 + 0x18))(iVar9,unaff_r8,&iStack_88);
    iVar7 = (int)lVar16;
  }
  if (iVar7 < 0) {
    return lVar16;
  }
  uVar5 = *(uint *)(uVar3 + 0x10);
  iVar7 = *(int *)(uVar3 + 0x14);
  if ((((-1 < iVar7) && (iVar7 < (int)(uint)(uVar5 < uStack_84))) &&
      (uVar6 = *(uint *)(uVar3 + 8), uVar6 != 0)) &&
     ((int)(uint)(uStack_84 < uVar6 + uVar5) <= (int)-(iVar7 + (uint)CARRY4(uVar6,uVar5)))) {
    *(uint *)(uVar3 + 4) = uVar5 + iStack_88;
    return (ulonglong)(uVar5 + iStack_88) << 0x20;
  }
LAB_0c0ef020:
  return CONCAT44(uVar5,0xffffffea);
}


