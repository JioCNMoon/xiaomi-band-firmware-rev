// FUN_0c43c6ec @ 0xc43c6ec  (thumb)

void FUN_0c43c6ec(int param_1)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  uint uVar12;
  uint uVar13;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  
  iVar2 = FUN_0c43ae58();
  if (iVar2 == 1) {
    func_0x0c4c82c0(iRam2010f9ac);
    iVar2 = *(int *)(param_1 + 0xc);
  }
  else {
    func_0x0c4c7ba8();
    iVar2 = *(int *)(param_1 + 0xc);
  }
  if (iVar2 == 0) {
    if (iRam2010f9ac == 0) {
      return;
    }
    func_0x0c4c8c08();
    iRam2010f9ac = iVar2;
    return;
  }
  iVar3 = func_0x0c4c86e0(iVar2,2);
  uVar4 = func_0x0c4c86e0(iVar2,3);
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_30 = 0;
  uStack_24 = 0;
  iVar2 = FUN_0c43ae58();
  if (iVar2 == 1) {
    iVar2 = FUN_0c43c218();
    iVar9 = FUN_0c43af20();
    uVar7 = iVar2 - iVar9;
    uStack_30 = uVar7 / 1000;
    uStack_28 = uVar7 % 1000;
    uStack_2c = 0;
  }
  else {
    iVar2 = FUN_0c43ae58();
    if (iVar2 != 2) {
      uStack_28 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      FUN_0c130d20(4,0x2cb9519c,0x2cb94f74,0x2cd1e6e4,0,0,0);
      FUN_0c43af00(uStack_30,uStack_2c,uStack_28,uStack_24);
      goto LAB_0c43c770;
    }
    uVar6 = arh_distribute();
    func_0x0c4c89d0(&uStack_30,uVar6,0x10);
    uVar7 = uStack_30 * 1000 + uStack_28;
  }
  uVar8 = uStack_30;
  uVar12 = uStack_2c;
  uVar13 = uStack_28;
  FUN_0c130d20(4,0x2cb9519c,0x2cb94f74,0x2cd1e6e4,uStack_30,uStack_2c,uStack_28);
  FUN_0c43af00(uStack_30,uStack_2c,uStack_28,uStack_24);
  if (0x5265bf5 < uVar7) {
    FUN_0c130d20(6,0x2cb951c0,0x2cb94f74,0x2cd1e6e4,uVar8,uVar12,uVar13);
    FUN_0c43c208(1);
    func_0x0c4c8d60(iVar3,0x2cb94c64,0x17,0x3b,0x3b,99);
    if (iRam2010f9ac != 0) {
      func_0x0c4c7ba8();
    }
    uStack_28 = 0x3de;
    uStack_30 = 0x1517f;
    uStack_2c = 0;
    FUN_0c43af00(0x1517f,0,0x3de,uStack_24);
    FUN_0c130d20(6,0x2cb951e0,0x2cb94f74,0x2cd1e6e4,uStack_30,uStack_2c,uStack_28);
    FUN_0c43ae68(2);
    FUN_0c9884ec(uVar4,0x2cb95158);
    func_0x0c4c7ea0(uVar4,0x5d,0x80);
    func_0x0c4c8cb8(uVar4,0xffffff,0x80);
    func_0x0c4c9288(uVar4,0x80);
    return;
  }
LAB_0c43c770:
  if (iVar3 == 0) {
    return;
  }
  iVar2 = (int)uStack_28 / 10;
  uVar7 = ((uStack_30 & 0xfffffff) + (uStack_30 >> 0x1c | (uStack_2c & 0xffffff) << 4) +
           (uStack_2c >> 0x18) + ((int)uStack_2c >> 0x1f & 0xdU)) % 0xf +
          ((int)uStack_2c >> 0x1f & 0xfffffff2U);
  lVar1 = (ulonglong)(uStack_30 - uVar7) * 0xeeeeeeef;
  uVar8 = (uint)lVar1;
  iVar10 = ((uStack_2c - ((int)uVar7 >> 0x1f)) - (uint)(uStack_30 < uVar7)) * -0x11111111 +
           (uStack_30 - uVar7) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20);
  iVar9 = (int)uStack_30 % 0x3c;
  if (iVar10 < 0) {
    bVar11 = 0xfffffffc < uVar8;
    uVar8 = uVar8 + 3;
    iVar10 = iVar10 + (uint)bVar11;
  }
  iVar5 = FUN_0c67e758(uStack_30,uStack_2c,0xe10,0);
  iVar10 = (int)(uVar8 >> 2 | iVar10 << 0x1e) % 0x3c;
  if (iVar5 == 0) {
    func_0x0c4c8d60(iVar3,0x2cb94c40,iVar10,iVar9,iVar2);
    return;
  }
  func_0x0c4c8d60(iVar3,0x2cb94c64,iVar5,iVar10,iVar9,iVar2);
  return;
}


