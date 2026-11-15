//  @ 0xc2cb04e  (thumb)

undefined4 FUN_0c2cb04e(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int aiStack_14 [2];
  
  aiStack_14[0] = param_2;
  iVar1 = func_0x0c06e7a6(0x2c64feda);
  if (iVar1 < 0) {
    func_0x0c06b0e8(6,0x2c6db77d,0x2c6526b4,0x2c6dcac6);
    iVar1 = func_0x0c2fe248(0x2c64feda,0x1ff);
    if (iVar1 < 0) {
      func_0x0c06b0e8(3,0x2c6db7a2,0x2c6526b4,0x2c6dcac6);
      return 0xffffffff;
    }
  }
  iVar1 = func_0x0c06e7a6(0x2c6db608,0);
  if (iVar1 < 0) {
    func_0x0c06b0e8(6,0x2c6db623,0x2c6526b4,0x2c6dcac6);
    iVar1 = func_0x0c064ea8(0x2c6db608,0x2c6db7c2);
    if (iVar1 == 0) {
      func_0x0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6dcac6,0x2c65c241);
      return 0xffffffff;
    }
    func_0x0c06a1e0();
  }
  iVar1 = func_0x0c437c80(aiStack_14);
  if (iVar1 < 0) {
    uVar3 = 0x2c6daea3;
LAB_0c2cb0d6:
    uVar2 = 0x2c68ae73;
LAB_0c2cb112:
    func_0x0c06b0e8(3,uVar2,0x2c6526b4,0x2c6dcac6,uVar3);
    uVar2 = 0xffffffff;
  }
  else {
    if (aiStack_14[0] == 0) {
      func_0x0c06b0e8(6,0x2c6db7c6,0x2c6526b4,0x2c6dcac6);
      iVar1 = func_0x0c0836e4();
      aiStack_14[0] = iVar1;
      if (iVar1 == 0) {
        uVar3 = 0x2c6db61e;
        uVar2 = 0x2c63b1de;
        goto LAB_0c2cb112;
      }
      uVar2 = func_0x0c083608(0,0);
      func_0x0c477c12(iVar1,0x2c6daebf,uVar2);
      iVar1 = FUN_0c2ca898(iVar1);
      if (iVar1 < 0) {
        uVar3 = 0x2c6db6d1;
        goto LAB_0c2cb0d6;
      }
    }
    uVar2 = 0;
  }
  if (aiStack_14[0] != 0) {
    func_0x0c0834a4();
  }
  return uVar2;
}


