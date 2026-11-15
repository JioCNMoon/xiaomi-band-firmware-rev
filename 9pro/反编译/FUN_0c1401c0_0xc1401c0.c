//  @ 0xc1401c0  (thumb)

undefined4
FUN_0c1401c0(int param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,int param_6,
            uint param_7,int param_8,uint param_9,int param_10)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  int iStack_168;
  undefined4 uStack_164;
  int iStack_160;
  undefined4 uStack_15c;
  undefined1 auStack_154 [40];
  undefined1 auStack_12c [264];
  
  func_0x0c147288(&iStack_168);
  uVar3 = *(uint *)(param_1 + 0x70);
  iVar1 = *(int *)(param_1 + 0x74);
  iVar5 = *(int *)(param_1 + 8);
  if (iVar1 < 0) {
    if ((param_3 == 0 && param_7 == 0) && (param_4 == 0 && param_8 == 0)) {
      uVar9 = 0xffffffff;
      uVar6 = 0x7fffffff;
    }
    else {
      uVar4 = param_3 + param_7;
      uVar10 = param_4 + param_8 + (uint)CARRY4(param_3,param_7);
      uVar9 = param_3 | uVar4;
      uVar6 = param_4 | uVar10;
      if ((param_3 | uVar4) != 0 || (param_4 | uVar10) != 0) {
        uVar9 = param_5 + param_9;
        uVar3 = param_6 + param_10 + (uint)CARRY4(param_5,param_9);
        goto LAB_0c14027a;
      }
    }
  }
  else {
    uVar10 = 0x7fffffff;
    uVar8 = -uVar3 - 1;
    uVar9 = param_3 + param_7;
    iVar11 = param_4 + param_8 + (uint)CARRY4(param_3,param_7);
    iVar13 = 0x7fffffff - iVar1;
    if ((int)((iVar13 - iVar11) - (uint)(uVar8 < uVar9)) < 0 ==
        (SBORROW4(iVar13,iVar11) != SBORROW4(iVar13 - iVar11,(uint)(uVar8 < uVar9)))) {
      uVar4 = uVar3 + uVar9;
      uVar10 = iVar1 + iVar11 + (uint)CARRY4(uVar3,uVar9);
    }
    else {
      uVar4 = 0xffffffff;
    }
    uVar7 = param_5 + param_9;
    param_6 = param_6 + param_10 + (uint)CARRY4(param_5,param_9);
    uVar9 = uVar4;
    uVar6 = uVar10;
    if ((int)((iVar13 - param_6) - (uint)(uVar8 < uVar7)) < 0 ==
        (SBORROW4(iVar13,param_6) != SBORROW4(iVar13 - param_6,(uint)(uVar8 < uVar7)))) {
      uVar9 = uVar3 + uVar7;
      uVar3 = iVar1 + param_6 + (uint)CARRY4(uVar3,uVar7);
      goto LAB_0c14027a;
    }
  }
  uVar10 = uVar6;
  uVar4 = uVar9;
  uVar9 = 0xffffffff;
  uVar3 = 0x7fffffff;
LAB_0c14027a:
  if (*(int *)(param_1 + 0x48) != 0) {
    if (uVar4 == 0 && uVar10 == 0) {
      if ((iStack_168 - *(int *)(param_1 + 0x58)) * 1000 +
          (iStack_160 - *(int *)(param_1 + 0x60)) / 1000 < 100) {
        return 0;
      }
      uVar6 = *(uint *)(param_1 + 0x50);
      iVar1 = *(int *)(param_1 + 0x68);
      uVar7 = *(uint *)(param_1 + 0x54);
      FUN_0c13665c(auStack_12c,0x100,0x2c6580d8,iVar1 + -1,0x2c6ba5dc);
      func_0x0c4349f0(auStack_12c + *(int *)(param_1 + 0x7c),0x2c6580dd,5);
      uVar12 = 1000000 / (iVar1 + -2);
      uVar8 = *(uint *)(param_1 + 0x78);
      auStack_12c[*(uint *)((uVar8 % 200) * 4 + 0x2c6590cc) / uVar12] = 0x23;
      auStack_12c[*(uint *)(((uVar8 + 5) % 200) * 4 + 0x2c6590cc) / uVar12] = 0x23;
      auStack_12c[*(uint *)(((uVar8 + 10) % 200) * 4 + 0x2c6590cc) / uVar12] = 0x23;
      auStack_12c[*(uint *)(((uVar8 + 0xf) % 200) * 4 + 0x2c6590cc) / uVar12] = 0x23;
      func_0x0c06b98e(auStack_12c,*(undefined4 *)(param_1 + 0x6c));
      iVar1 = *(int *)(param_1 + 0x78);
      uVar8 = iVar1 + 2;
      if (199 < uVar8) {
        iVar1 = iVar1 + -0xc6;
      }
      if (uVar8 < 200) {
        *(uint *)(param_1 + 0x78) = uVar8;
      }
      if (199 < uVar8) {
        *(int *)(param_1 + 0x78) = iVar1;
      }
      if (uVar7 == uVar3 && uVar6 == uVar9) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(param_1 + 0x80);
      }
      iVar1 = *(int *)(param_1 + 0x7c) + iVar1;
      *(int *)(param_1 + 0x7c) = iVar1;
      iVar13 = *(int *)(param_1 + 0x68) + -6;
      if (iVar1 < iVar13) {
        if (iVar1 < 0) {
          *(undefined4 *)(param_1 + 0x7c) = 0;
          *(undefined4 *)(param_1 + 0x80) = 1;
        }
      }
      else {
        *(int *)(param_1 + 0x7c) = iVar13;
        *(undefined4 *)(param_1 + 0x80) = 0xffffffff;
      }
    }
    else {
      if (*(uint *)(param_1 + 0x54) == uVar3 && *(uint *)(param_1 + 0x50) == uVar9) {
        return 0;
      }
      if (((iStack_168 - *(int *)(param_1 + 0x58)) * 1000 +
           (iStack_160 - *(int *)(param_1 + 0x60)) / 1000 < 100) &&
         ((int)((uVar3 - uVar10) - (uint)(uVar9 < uVar4)) < 0 !=
          (SBORROW4(uVar3,uVar10) != SBORROW4(uVar3 - uVar10,(uint)(uVar9 < uVar4))))) {
        return 0;
      }
    }
  }
  *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
  if (((int)(uint)(uVar4 == 0) <= (int)uVar10) &&
     (*(uint *)(param_1 + 0x54) != uVar3 || *(uint *)(param_1 + 0x50) != uVar9)) {
    uVar14 = func_0x0c48607c(uVar9,uVar3);
    uVar6 = uVar3;
    uVar8 = uVar9;
    if ((int)((uVar3 - uVar10) - (uint)(uVar9 < uVar4)) < 0 !=
        (SBORROW4(uVar3,uVar10) != SBORROW4(uVar3 - uVar10,(uint)(uVar9 < uVar4)))) {
      uVar6 = uVar10;
      uVar8 = uVar4;
    }
    uVar15 = func_0x0c48607c(uVar8,uVar6);
    uVar14 = func_0x0c48632c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                             (int)((ulonglong)uVar15 >> 0x20));
    uVar2 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar13 = *(int *)(param_1 + 0x68) + -7;
    uVar15 = func_0x0c486004(iVar13);
    func_0x0c4860d8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,uVar2);
    iVar1 = func_0x0c486638();
    if (0xff < iVar1) {
      iVar1 = 0x100;
    }
    func_0x0c4349c0(auStack_12c,0x23);
    auStack_12c[iVar1] = 0;
    FUN_0c13665c(auStack_154,0x28,0x2c6580e3,iVar13);
    func_0x0c4860d8((int)uVar14,uVar2,0,0x40590000);
    FUN_0c1386ec(*(undefined4 *)(param_1 + 0x6c),auStack_154,auStack_12c);
  }
  func_0x0c06a2d0(*(undefined4 *)(param_1 + 0x6c));
  *(uint *)(param_1 + 0x50) = uVar9;
  *(uint *)(param_1 + 0x54) = uVar3;
  *(int *)(param_1 + 0x58) = iStack_168;
  *(undefined4 *)(param_1 + 0x5c) = uStack_164;
  *(int *)(param_1 + 0x60) = iStack_160;
  *(undefined4 *)(param_1 + 100) = uStack_15c;
  if (*(char *)(iVar5 + 0x1b2) != '\0') {
    *(undefined1 *)(iVar5 + 0x1b2) = 0;
    func_0x0c45cb84(*(undefined4 *)(param_1 + 0xc));
  }
  return 0;
}


