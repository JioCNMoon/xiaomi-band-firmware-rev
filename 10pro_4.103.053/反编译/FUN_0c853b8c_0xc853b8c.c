// FUN_0c853b8c @ 0xc853b8c  (thumb)

int FUN_0c853b8c(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uStack_2c;
  
  uVar1 = (**(code **)(param_1 + 0x40))(param_1,param_2,*(undefined4 *)(param_1 + 0x58));
  uVar6 = *(undefined4 *)(param_1 + 0x3c);
  iVar2 = func_0x0c596478(uVar6);
  if (0 < iVar2) {
    iVar5 = 0;
    do {
      iVar3 = func_0x0c597210(uVar6,iVar5);
      iVar5 = iVar5 + 1;
      if (*(byte *)(iVar3 + 0x44) == uVar1) {
        if (*(int *)(iVar3 + 4) != *(int *)(param_1 + 0x34)) {
          func_0x0c5963f0();
        }
        iVar2 = func_0x0c596478(*(undefined4 *)(param_1 + 0x38));
        func_0x0c5973a8(iVar3,param_2 - iVar2);
        *(undefined1 *)(iVar3 + 0x45) = 1;
        return iVar3;
      }
    } while (iVar2 != iVar5);
  }
  iVar2 = *(int *)(param_1 + 0x5c);
  if (*(char *)(param_1 + 0x8c) != '\0') {
    iVar2 = iVar2 + *(int *)(param_1 + 0x90);
  }
  iVar5 = func_0x0c595fc8(0x2cdf5c38,*(undefined4 *)(param_1 + 0x34));
  func_0x0c596460();
  func_0x0c596f60(iVar5,0);
  func_0x0c596248(iVar5,iVar2,*(undefined4 *)(param_1 + 0x60));
  func_0x0c597288(iVar5,0);
  func_0x0c5975c0(iVar5,0);
  func_0x0c595bc8(iVar5,0);
  func_0x0c596568(iVar5,0);
  func_0x0c595d88(iVar5,0);
  iVar2 = (**(code **)(param_1 + 0x40))(param_1,param_2,*(undefined4 *)(param_1 + 0x58));
  *(char *)(iVar5 + 0x44) = (char)iVar2;
  uVar6 = func_0x0c595bb0(iVar5);
  func_0x0c596f60(uVar6,0);
  func_0x0c597288(uVar6,0);
  func_0x0c596248(uVar6,*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x60));
  func_0x0c5975c0(uVar6,0);
  func_0x0c595bc8(uVar6,*(undefined4 *)(param_1 + 0x6c),0);
  func_0x0c596568(uVar6,0);
  func_0x0c595d88(uVar6,0);
  uVar4 = (**(code **)(param_1 + 0x44))(uVar6,param_2,*(undefined4 *)(param_1 + 0x58));
  *(undefined4 *)(iVar5 + 0x34) = uVar4;
  uVar4 = func_0x0c595bb0(iVar5);
  func_0x0c597288(uVar4,0);
  func_0x0c5964b8(uVar4,2);
  func_0x0c596248(uVar4,*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x60));
  uStack_2c = uStack_2c & 0xff000000;
  func_0x0c5964d0(uVar4,uStack_2c,0);
  func_0x0c596708(uVar4,0,0);
  func_0x0c597238(uVar4,*(undefined4 *)(param_1 + 100),0);
  func_0x0c5964b8(uVar4,2);
  if (iVar2 - 1U < 2) {
    func_0x0c596cf0(uVar4,1);
  }
  if (*(char *)(param_1 + 0x8c) != '\0') {
    iVar2 = FUN_0c8753e0(iVar5);
    func_0x0c596248(iVar2,*(undefined4 *)(param_1 + 0x94),*(undefined4 *)(param_1 + 0x98));
    func_0x0c597238(iVar2,*(undefined4 *)(param_1 + 0x9c),0);
    FUN_0c87552c(iVar2,*(undefined4 *)(param_1 + 0xa0));
    func_0x0c596f60(iVar2,*(undefined1 *)(param_1 + 0xa3),0);
    FUN_0c875458(iVar2,*(undefined4 *)(param_1 + 0xa4));
    func_0x0c596ac8(iVar2,uVar6,0x14,8,0);
    func_0x0c596cf0(iVar2,2);
    func_0x0c596cf0(iVar2,1);
    *(int *)(iVar2 + 0x18) = param_2;
    func_0x0c595e50(iVar2,0xc853ac5,7,param_1);
  }
  if (*(int *)(iVar5 + 4) != *(int *)(param_1 + 0x34)) {
    func_0x0c5963f0(iVar5);
  }
  iVar2 = func_0x0c596478(*(undefined4 *)(param_1 + 0x38));
  func_0x0c5973a8(iVar5,param_2 - iVar2);
  return iVar5;
}


