// FUN_0c0c7074 @ 0xc0c7074  (thumb)

void FUN_0c0c7074(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  undefined4 uStack_28;
  uint uStack_24;
  
  if (param_3 == (undefined4 *)0x0) {
    FUN_0c0a9fa0(3,0x2cca9e50,0xce,0x2cdb9610,0x2cbd90b4);
    return;
  }
  uVar3 = FUN_0c0b1174(uRam2013ddd0);
  if (uVar3 < 8) {
    return;
  }
  uRam2013ddd0 = FUN_0c0b114c();
  uRam2013dde0 = *param_3;
  uRam2013dde4 = param_3[1];
  iVar6 = param_3[2];
  uRam2013ddec = param_3[3];
  iRam2013dde8 = iVar6;
  if (*(char *)(iRam2013dddc + 8) == '\0') {
    iVar4 = func_0x0c0c7ac8();
    iVar11 = iRam2013ddc8;
    iVar5 = func_0x0c0c7ac8();
    lVar1 = (longlong)iVar11 * (longlong)iVar5;
    uVar7 = (uint)((ulonglong)lVar1 >> 0x20);
    uVar3 = (((uint)(lVar1 * 0x1000) >> 0xc) +
             ((uint)((ulonglong)(lVar1 * 0x1000) >> 0x20) & 0xfffff) + ((uVar7 << 4) >> 0xc) +
             (uVar7 >> 0x1c) + ((int)uVar7 >> 0x1f & 0x21U)) % 0x19 +
            ((int)uVar7 >> 0x1f & 0xffffffe8U);
    uVar8 = (uint)lVar1 - uVar3;
    lVar2 = (ulonglong)uVar8 * 0xc28f5c29;
    uVar9 = (uint)lVar2;
    iVar11 = ((uVar7 - ((int)uVar3 >> 0x1f)) - (uint)((uint)lVar1 < uVar3)) * -0x3d70a3d7 +
             uVar8 * -0x70a3d70b + (int)((ulonglong)lVar2 >> 0x20);
    if (iVar11 < 0) {
      bVar12 = 0xfffffffc < uVar9;
      uVar9 = uVar9 + 3;
      iVar11 = iVar11 + (uint)bVar12;
    }
    lVar1 = (longlong)iVar6 * (longlong)iVar4;
    uVar10 = (uint)((ulonglong)lVar1 >> 0x20);
    uVar3 = (((uint)(lVar1 * 0x1000) >> 0xc) +
             ((uint)((ulonglong)(lVar1 * 0x1000) >> 0x20) & 0xfffff) + ((uVar10 << 4) >> 0xc) +
             (uVar10 >> 0x1c) + ((int)uVar10 >> 0x1f & 0x21U)) % 0x19 +
            ((int)uVar10 >> 0x1f & 0xffffffe8U);
    uVar7 = (uint)lVar1 - uVar3;
    lVar2 = (ulonglong)uVar7 * 0xc28f5c29;
    uVar8 = (uint)lVar2;
    iVar6 = ((uVar10 - ((int)uVar3 >> 0x1f)) - (uint)((uint)lVar1 < uVar3)) * -0x3d70a3d7 +
            uVar7 * -0x70a3d70b + (int)((ulonglong)lVar2 >> 0x20);
    if (iVar6 < 0) {
      bVar12 = 0xfffffffc < uVar8;
      uVar8 = uVar8 + 3;
      iVar6 = iVar6 + (uint)bVar12;
    }
    uVar3 = (uVar9 >> 2 | iVar11 << 0x1e) - (uVar8 >> 2 | iVar6 << 0x1e);
    if (((int)(uVar3 ^ uRam2013ddbc) < 0) || (uRam2013ddbc * uVar3 == 0)) {
      uVar3 = uRam2013ddbc + (int)(uVar3 - uRam2013ddbc) / 2;
    }
    uRam2013ddbc = uVar3;
    if (uVar3 != 0) {
      func_0x0c0c7c78(2,0);
      func_0x0c0c7ae8();
      iVar6 = func_0x0c0c7c28();
      if ((iVar6 == 0) || (iVar6 = func_0x0c0c7c50(), iVar6 != 0)) {
        if (cRam2013df28 == '\0') {
          if (cRam2013df34 == '\0') {
            uRam2013df2c = uRam2013df2c + uVar3;
            if (0x14 < (int)((uRam2013df2c ^ (int)uRam2013df2c >> 0x1f) -
                            ((int)uRam2013df2c >> 0x1f))) {
              cRam2013df34 = '\x01';
              uStack_28 = 0x11;
              uStack_24 = uRam2013df2c;
              func_0x0c0c7e58(2,&uStack_28);
              uRam2013df2c = 0;
            }
          }
          else {
            uStack_28 = 0x12;
            uStack_24 = uVar3;
            func_0x0c0c7e58(2,&uStack_28,1);
          }
        }
        uRam2013ddc0 = uRam2013dde0;
        uRam2013ddc4 = uRam2013dde4;
        iRam2013ddc8 = iRam2013dde8;
        uRam2013ddcc = uRam2013ddec;
        if (iRam2013df30 == 0) {
          iRam2013df30 = FUN_0c0ad474(0x1c079ab9,0x78,0);
        }
        FUN_0c0ad51c();
        iYF(iRam2013df30);
        return;
      }
      uRam2013df2c = uRam2013df2c + uVar3;
      if (0x14 < (int)((uRam2013df2c ^ (int)uRam2013df2c >> 0x1f) - ((int)uRam2013df2c >> 0x1f))) {
        func_0x0c0c7d68(0x2cca9ef0);
        uRam2013df2c = 0;
      }
    }
  }
  uRam2013ddc0 = uRam2013dde0;
  uRam2013ddc4 = uRam2013dde4;
  iRam2013ddc8 = iRam2013dde8;
  uRam2013ddcc = uRam2013ddec;
  return;
}


