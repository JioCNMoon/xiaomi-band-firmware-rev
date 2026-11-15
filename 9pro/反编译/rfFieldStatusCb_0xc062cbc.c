// rfFieldStatusCb @ 0xc062cbc  (thumb)

uint rfFieldStatusCb(undefined4 param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  ushort auStack_2a [3];
  
  func_0x0c069dfc(0x20097bd0);
  func_0x0c4abfa4(param_1,0);
  iVar9 = 5;
  iVar8 = 0;
  uVar10 = 0;
  uVar4 = 0;
  uVar7 = 0;
  while (iVar9 = iVar9 + -1, iVar9 != 0) {
    func_0x0c06e82c(300);
    auStack_2a[0] = 0;
    iVar2 = func_0x0c4abf6c(param_1,auStack_2a);
    if (iVar2 != 0) {
      uVar3 = (uint)auStack_2a[0];
      iVar8 = iVar8 + 1;
      uVar5 = uVar3;
      uVar6 = uVar3;
      if ((uVar7 != 0) && (uVar4 != 0)) {
        if (uVar7 < uVar3) {
          uVar7 = uVar3;
        }
        uVar5 = uVar4;
        uVar6 = uVar7;
        if (uVar3 <= uVar4) {
          uVar5 = uVar3;
        }
      }
      uVar10 = uVar3 + uVar10 & 0xffff;
      uVar4 = uVar5;
      uVar7 = uVar6;
    }
  }
  func_0x0c4ac114(param_1);
  if (iVar8 == 0) {
    func_0x0c06b0e8(4,0x2c5e2885);
    func_0x0c069e8c(0x20097bd0);
    func_0x0c06b0e8(1,0x2c5e2899,0xffffffff);
    uVar10 = 0xffffffff;
  }
  else {
    if ((iVar8 < 3) || ((int)(uVar7 - uVar4) < 3)) {
      uVar11 = func_0x0c486004(uVar10);
    }
    else {
      uVar11 = func_0x0c486004(uVar10 - (uVar7 + uVar4) & 0xffff);
      iVar8 = iVar8 + -2;
    }
    uVar12 = func_0x0c486004(iVar8);
    uVar11 = func_0x0c48632c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                             (int)((ulonglong)uVar12 >> 0x20));
    func_0x0c485d6c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3fe00000);
    uVar1 = func_0x0c486638();
    uVar10 = (uint)uVar1;
    if (100 < (int)(uVar7 - uVar4)) {
      func_0x0c06b0e8(3,0x2c5e28ba,uVar7,uVar4,uVar10);
    }
    func_0x0c069e8c(0x20097bd0);
  }
  return uVar10;
}


