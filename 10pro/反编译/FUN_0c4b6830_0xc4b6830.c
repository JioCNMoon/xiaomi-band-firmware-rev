// FUN_0c4b6830 @ 0xc4b6830  (thumb)

void FUN_0c4b6830(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  
  iVar2 = func_0x0c4c8210();
  bVar1 = func_0x0c4c8310(param_1);
  uVar6 = (uint)bVar1;
  bRam201139cb = bVar1;
  uVar7 = uVar6;
  FUN_0c130d20(4,0x2cbaff28,0x2cb3b960,0x2cd26528,uVar6);
  uVar3 = func_0x0c4c86e0(uRam201136d8,0xffffffff);
  if (iVar2 != 7) {
    return;
  }
  if (uVar6 == 2) {
    bRam201139ca = 1;
    func_0x0c4c91b0(uRam201136d8,0x10);
    uVar4 = func_0x0c4c86e0(uVar3,0);
    uVar4 = func_0x0c4c86e0(uVar4,0);
    uVar5 = 0x2cbaff58;
  }
  else if (uVar6 == 3) {
    bRam201139ca = 1;
    func_0x0c4c91b0(uRam201136d8,0x10);
    uVar4 = func_0x0c4c86e0(uVar3,0);
    uVar4 = func_0x0c4c86e0(uVar4,0);
    uVar5 = 0x2cbaff78;
  }
  else {
    if (uVar6 != 1) {
      FUN_0c130d20(3,0x2cbaff94,0x2cb3b960,0x2cd26528,uVar7);
      return;
    }
    bRam201139ca = bVar1;
    func_0x0c4c91b0(uRam201136d8,0x10);
    uVar4 = func_0x0c4c86e0(uVar3,0);
    uVar4 = func_0x0c4c86e0(uVar4,0);
    uVar5 = 0x2cbaff3c;
  }
  uVar5 = FUN_0c125c38(uVar5);
  func_0x0c4c9490(uVar4,uVar5);
  func_0x0c4c91b0(uVar3,1);
  return;
}


