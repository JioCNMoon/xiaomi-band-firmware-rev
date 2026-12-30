// FUN_0c51cbe0 @ 0xc51cbe0  (thumb)

void FUN_0c51cbe0(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  FUN_0c130d20(6,0x2cbc55f4,0x2cbc55dc,0x2cd2d688);
  uVar1 = *param_3;
  uVar2 = FUN_0c990c6c(param_2);
  FUN_0c990c9c(uVar2,0x80);
  func_0x0c4c9188(uVar2,2,0,0x74);
  FUN_0c130d20(6,0x2cbc5614,0x2cbc55dc,0x2cd2d688,uVar1);
  switch(uVar1) {
  case 0:
    FUN_0c990c88(uVar2,0x2cbc5630);
    uVar3 = FUN_0c125c38(0x2cbc5658);
    uVar4 = 0x2cbc566c;
    break;
  case 1:
    FUN_0c990c88(uVar2,0x2cbc5630);
    uVar4 = FUN_0c125c38(0x2cbc5658);
    uVar3 = 0x2cbc5680;
    goto LAB_0c51ccd8;
  case 2:
    FUN_0c990c88(uVar2,0x2cbc5698);
    uVar4 = FUN_0c125c38(0x2cbc56c0);
    uVar3 = 0x2cbc56d4;
LAB_0c51ccd8:
    uVar3 = FUN_0c125c38(uVar3);
    uVar3 = FUN_0c51c9ac(param_2,uVar4,uVar3);
    uVar4 = FUN_0c125c38(0x2cbc449c);
    iVar5 = share_devices_cb(param_2,uVar4);
    func_0x0c4c83f0(iVar5,&UNK_0c5dcb35,7,0);
    if (iVar5 != 0) {
      func_0x0c4c9188(uVar2,2,0,0x3c);
      func_0x0c4c8ef0(uVar3,uVar2,0xe,0,0x18);
      func_0x0c4c8ef0(iVar5,uVar3,0xe,0,0x18);
      return;
    }
    func_0x0c4c8ef0(uVar3,uVar2,0xe,0,0x18);
    return;
  case 3:
    FUN_0c990c88(uVar2,0x2cbc5698);
    uVar3 = FUN_0c125c38(0x2cbc56c0);
    uVar4 = 0x2cbc566c;
    break;
  default:
    func_0x0c4c8ef0(0,uVar2,0xe,0,0x18);
    return;
  case 6:
    func_0x0c4c9188(uVar2,2,0,0x62);
    FUN_0c990c88(uVar2,0x2cba0190);
    uVar3 = FUN_0c125c38(0x2cbc56ec);
    uVar4 = 0x2cbc5708;
  }
  uVar4 = FUN_0c125c38(uVar4);
  uVar3 = FUN_0c51c9ac(param_2,uVar3,uVar4);
  func_0x0c4c8ef0(uVar3,uVar2,0xe,0,0x18);
  uRam201183fd = 3;
  if (iRam20118404 != 0) {
    func_0x0c4c8c08();
    iRam20118404 = 0;
  }
  uRam201183fc = 1;
  iRam20118404 = func_0x0c4c7ed0(&UNK_0c5dc8d5,1000,param_2);
  return;
}


