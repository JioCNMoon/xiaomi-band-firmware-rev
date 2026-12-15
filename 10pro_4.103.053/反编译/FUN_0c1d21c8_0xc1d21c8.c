// FUN_0c1d21c8 @ 0xc1d21c8  (thumb)

undefined4 FUN_0c1d21c8(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint auStack_2c [2];
  
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  auStack_2c[0] = 0;
  FUN_0ca4ef40(6,0,0x2cbc7ebc,0x2cd77a58);
  uVar1 = FUN_0c1d1ac4(*(undefined4 *)(param_1 + 4),&uStack_38);
  uVar2 = FUN_0c1d1ce0(*(undefined4 *)(param_1 + 4),&uStack_34);
  if ((int)(uVar1 | uVar2) < 0) {
    FUN_0ca4ef40(3,0,0x2cbc7638,0x2cd77a58);
  }
  else {
    uVar5 = FUN_0ca9d338(uStack_38);
    uVar6 = FUN_0ca9d338(uStack_34);
    uVar6 = FUN_0ca9d40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3fd00000);
    FUN_0ca9d09c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar6,
                 (int)((ulonglong)uVar6 >> 0x20));
    FUN_0ca9d96c();
    uVar5 = FUN_0ca9d338();
    uVar5 = FUN_0ca9d40c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0x28f5c28f,0x3ffe8f5c);
    uVar5 = FUN_0ca9d0a0((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x40821000);
    iVar4 = 300;
    do {
      uVar6 = FUN_0ca9d338(iVar4);
      FUN_0ca9d0a0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar5,
                   (int)((ulonglong)uVar5 >> 0x20));
      iVar3 = FUN_0ca9d96c();
      if (0x238c < iVar3) {
        FUN_0ca4ef40(3,0,0x2cbc7edc,0x2cd77a58,iVar3,0x238c);
        return 0xffffffff;
      }
      uVar1 = FUN_0c1d1600(*(undefined4 *)(param_1 + 4),iVar3);
      FUN_0ca545cc(100000);
      uVar2 = FUN_0c1d1988(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),&uStack_30);
      iVar4 = iVar4 + 0x19;
      if ((int)(uVar1 | uVar2) < 0) {
        FUN_0ca4ef40(3,0,0x2cbc7f00,0x2cd77a58);
        return 0xffffffff;
      }
    } while ((uStack_30 & 0x300) != 0);
    uVar1 = FUN_0c1d16a8(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),1);
    FUN_0ca545cc(500000);
    uVar2 = FUN_0c1d1988(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),auStack_2c);
    auStack_2c[0] = auStack_2c[0] & 0x800;
    if ((-1 < (int)(uVar1 | uVar2)) && (auStack_2c[0] != 0)) {
      FUN_0c1d1de4(*(undefined4 *)(param_1 + 4),4);
      *(undefined4 *)(param_1 + 0xc) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      *(undefined4 *)(param_1 + 0x20) = 0;
      *(undefined4 *)(param_1 + 0x24) = 0;
      return 0;
    }
    FUN_0c1d16a8(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),0);
  }
  return 0xffffffff;
}


