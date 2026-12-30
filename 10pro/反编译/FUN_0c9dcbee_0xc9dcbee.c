// FUN_0c9dcbee @ 0xc9dcbee  (thumb)

int FUN_0c9dcbee(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0ca00710(0x2cdbfcc0,param_4);
  *(char *)(iVar1 + 0x4e) = (char)param_2;
  func_0x0ca000b8(iVar1,0);
  switch(param_2) {
  case 1:
  case 2:
  case 3:
  case 4:
    uVar2 = FUN_0c9dcab4(param_2);
    uVar3 = FUN_0c9dcac0(param_2);
    func_0x0ca003b0(iVar1,uVar2,uVar3);
    return iVar1;
  default:
    func_0x0ca003b0(iVar1,0,0);
    return iVar1;
  case 8:
    func_0x0ca003b0(iVar1,0x118,0x118);
    return iVar1;
  case 9:
    func_0x0ca003b0(iVar1,0x188,0xbc);
    return iVar1;
  case 10:
    func_0x0ca003b0(iVar1,0x78,0x78);
    return iVar1;
  }
}


