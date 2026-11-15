//  @ 0xc1cf3b4  (thumb)

undefined4 FUN_0c1cf3b4(undefined4 *param_1,int param_2)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined4 uVar21;
  int iStack_c0;
  uint uStack_bc;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_94;
  int iStack_90;
  int iStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  int iStack_4c;
  uint uStack_48;
  int iStack_44;
  
  iVar10 = *(int *)(param_2 + 0x28);
  uVar1 = *(ushort *)(param_2 + 0x24);
  iVar11 = *(int *)(*(int *)(param_2 + 0x2c) + 0x10);
  iVar3 = func_0x0c0bc140(iVar11,*param_1,0x8008);
  if (iVar3 != 0) {
    uVar8 = 0x265;
    uVar21 = 0x2c6818dd;
    goto LAB_0c1cf3ea;
  }
  iVar3 = *(int *)(iVar11 + 0x54);
  if ((int)((uint)uVar1 << 0x1e) < 0) {
    func_0x0c4349c0(&uStack_50,0,0x10);
    if (*(short *)(iVar3 + 0x6e) < 1) {
LAB_0c1cf54c:
      bVar2 = false;
LAB_0c1cf54e:
      iVar13 = *(int *)(iVar3 + 0x70);
      iStack_94 = 0;
      for (iVar14 = 0; iVar14 < *(short *)(iVar3 + 0x6c); iVar14 = iVar14 + 1) {
        iVar15 = (int)*(short *)(*(int *)(iVar3 + 0x78) + iVar14 * 2);
        iVar18 = 0;
        uVar9 = 0;
        iStack_90 = 0;
        uStack_bc = 0;
        iStack_c0 = 0;
        iStack_ac = 0;
        iStack_a4 = -1;
        iVar16 = iVar15;
        iVar20 = iStack_94;
        while ((iVar19 = iVar20, iVar19 != iVar16 && (iStack_a4 != iVar16))) {
          if (iVar19 == iStack_a4) {
            uStack_50 = uStack_bc;
            iStack_4c = iStack_90;
            iStack_a8 = iStack_c0;
LAB_0c1cf608:
            uVar12 = uStack_50;
            iVar20 = iVar19;
            if (iStack_ac != 0) {
              if (iStack_a4 < 0) {
                iStack_c0 = iStack_ac;
                uStack_bc = uVar9;
                iStack_a4 = iVar16;
                iStack_90 = iVar18;
              }
              iVar4 = func_0x0c0b50c8(uVar9,uStack_50);
              iVar20 = iStack_4c;
              iVar5 = func_0x0c0b50c8(iVar18,iStack_4c);
              if (iVar4 + iVar5 < -0xefff) {
                iVar4 = 0;
                iVar18 = 0;
              }
              else {
                iStack_b0 = uVar12 + uVar9;
                iVar5 = iVar4 + iVar5 + 0x10000;
                iVar4 = iVar20 + iVar18;
                if (bVar2) {
                  iStack_b0 = -iStack_b0;
                }
                else {
                  iVar4 = -iVar4;
                }
                iVar6 = func_0x0c0b50c8(uVar12,iVar18);
                iVar20 = func_0x0c0b50c8(iVar20,uVar9);
                if (bVar2) {
                  iVar6 = iVar6 - iVar20;
                }
                else {
                  iVar6 = iVar20 - iVar6;
                }
                if (iStack_a8 <= iStack_ac) {
                  iStack_ac = iStack_a8;
                }
                iVar18 = func_0x0c0b50c8(0x20,iVar6);
                iVar7 = func_0x0c0b50c8(iStack_ac,iVar5);
                iVar20 = iStack_ac;
                if (iVar18 <= iVar7) {
                  iVar20 = 0x20;
                }
                iVar18 = func_0x0c0b52e8(iVar4,iVar20);
                iVar20 = func_0x0c0b50c8(0x20,iVar6);
                iVar4 = func_0x0c0b50c8(iStack_ac,iVar5);
                if (iVar20 <= iVar4) {
                  iStack_ac = 0x20;
                }
                iVar4 = func_0x0c0b52e8(iStack_b0,iStack_ac);
              }
              do {
                iVar20 = iVar13 + iVar16 * 8;
                *(int *)(iVar13 + iVar16 * 8) = *(int *)(iVar13 + iVar16 * 8) + iVar18 + 0x20;
                *(int *)(iVar20 + 4) = *(int *)(iVar20 + 4) + iVar4 + 0x20;
                iVar20 = iStack_94;
                if (iVar16 < iVar15) {
                  iVar20 = iVar16 + 1;
                }
                iVar16 = iVar20;
              } while (iVar19 != iVar20);
            }
            iStack_ac = iStack_a8;
            uVar9 = uStack_50;
            iVar18 = iStack_4c;
          }
          else {
            uStack_50 = *(int *)(iVar13 + iVar19 * 8) - *(int *)(iVar13 + iVar16 * 8);
            iStack_4c = *(int *)(iVar13 + iVar19 * 8 + 4) - *(int *)(iVar13 + iVar16 * 8 + 4);
            iStack_a8 = func_0x0c0b56a6(&uStack_50);
            iVar20 = iVar16;
            if (iStack_a8 != 0) goto LAB_0c1cf608;
          }
          iVar16 = iVar20;
          iVar20 = iStack_94;
          if (iVar19 < iVar15) {
            iVar20 = iVar19 + 1;
          }
        }
        iStack_94 = iVar15 + 1;
      }
    }
    else {
      func_0x0c0b5e96(iVar3 + 0x6c,&uStack_50);
      if (((((uStack_50 != uStack_48) && (iStack_4c != iStack_44)) && (-0x1000001 < (int)uStack_50))
          && ((-0x1000001 < iStack_4c && ((int)uStack_48 < 0x1000001)))) && (iStack_44 < 0x1000001))
      {
        if ((int)uStack_48 < 0) {
          uStack_48 = -uStack_48;
        }
        uVar9 = uStack_50;
        if ((int)uStack_50 < 0) {
          uVar9 = -uStack_50;
        }
        uVar12 = 0x11 - LZCOUNT(uStack_48 | uVar9);
        uVar12 = uVar12 & ~((int)uVar12 >> 0x1f);
        uVar9 = 0x11 - LZCOUNT(iStack_44 - iStack_4c);
        iVar20 = *(int *)(iVar3 + 0x70);
        uVar9 = uVar9 & ~((int)uVar9 >> 0x1f);
        iVar13 = 0;
        iVar14 = 0;
        for (iVar16 = 0; iVar16 < *(short *)(iVar3 + 0x6c); iVar16 = iVar16 + 1) {
          iVar19 = (int)*(short *)(*(int *)(iVar3 + 0x78) + iVar16 * 2);
          iVar18 = *(int *)(iVar20 + iVar19 * 8 + 4) >> (uVar9 & 0xff);
          iVar15 = *(int *)(iVar20 + iVar19 * 8) >> (uVar12 & 0xff);
          piVar17 = (int *)(iVar20 + iVar14 * 8);
          for (; iVar14 <= iVar19; iVar14 = iVar14 + 1) {
            iVar4 = *piVar17 >> (uVar12 & 0xff);
            iVar5 = piVar17[1] >> (uVar9 & 0xff);
            iVar13 = (iVar15 + iVar4) * (iVar5 - iVar18) + iVar13;
            iVar18 = iVar5;
            iVar15 = iVar4;
            piVar17 = piVar17 + 2;
          }
          iVar14 = iVar19 + 1;
        }
        if (0 < iVar13) {
          bVar2 = true;
          goto LAB_0c1cf54e;
        }
        if (iVar13 != 0) goto LAB_0c1cf54c;
      }
      if (*(short *)(iVar3 + 0x6c) != 0) {
        func_0x0c1d97ec(3,0x2c6818aa,0x26c,0x2c682218,0x2c681e5c,6);
      }
    }
  }
  uStack_80 = uRam2c681ee8;
  uStack_7c = uRam2c681eec;
  uStack_78 = uRam2c681ef0;
  uStack_74 = uRam2c681ef4;
  uStack_70 = uRam2c681ef8;
  uStack_6c = uRam2c681efc;
  iStack_88 = 0;
  uStack_84 = 0;
  iVar3 = func_0x0c0b5c24(*(int *)(iVar11 + 0x54) + 0x6c,&uStack_80,&iStack_88);
  if (iVar3 == 0) {
    iStack_88 = iStack_88 + 1;
    uVar8 = *(undefined4 *)(iVar10 + 0xc);
    func_0x0c066740(&uStack_50,0x28);
    iStack_4c = iStack_88;
    uStack_48 = uStack_84;
    iVar3 = zh_HK(uVar8,0x22,&uStack_50);
    uVar9 = uStack_50;
    if ((iVar3 == 1) && (uStack_50 != 0)) {
      uStack_68 = uRam2c681f00;
      uStack_64 = uRam2c681f04;
      uStack_60 = uRam2c681f08;
      uStack_5c = uRam2c681f0c;
      uStack_58 = uRam2c681f10;
      uStack_54 = uRam2c681f14;
      iVar3 = func_0x0c0b5c24(*(int *)(iVar11 + 0x54) + 0x6c,&uStack_68,uStack_50);
      if (iVar3 == 0) {
        iVar3 = FUN_0c1cf344(uVar9,0,0,0,0);
        if (iVar3 == 1) {
          param_1[1] = uVar9;
          return 1;
        }
        func_0x0c1d97ec(3,0x2c6818aa,0x2aa,0x2c682218,0x2c681eba);
      }
      else {
        func_0x0c1d97ec(3,0x2c6818aa,0x2a2,0x2c682218,0x2c681e7c,iVar3);
      }
      func_0x0c481a10(*(undefined4 *)(iVar10 + 0xc),uVar9);
      return 0;
    }
    func_0x0c1d97ec(3,0x2c6818aa,0x292,0x2c682218,0x2c681e9d);
    return 0;
  }
  uVar8 = 0x27e;
  uVar21 = 0x2c681e7c;
LAB_0c1cf3ea:
  func_0x0c1d97ec(3,0x2c6818aa,uVar8,0x2c682218,uVar21,iVar3);
  return 0;
}


