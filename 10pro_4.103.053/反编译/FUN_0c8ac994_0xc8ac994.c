// FUN_0c8ac994 @ 0xc8ac994  (thumb)

int FUN_0c8ac994(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_0ca4ef40(6,0,0x2ccc1748,0x2cc66bd0,0x2cdfbd8c);
  iVar1 = func_0x0c595fc8(0x2cdfbdb0,param_1);
  *(char *)(iVar1 + 0x4e) = (char)param_2;
  func_0x0c596460();
  switch(param_2) {
  case 1:
  case 2:
  case 3:
  case 4:
    uVar2 = FUN_0c8ac844(param_2);
    uVar3 = FUN_0c8ac854(param_2);
    func_0x0c596248(iVar1,uVar2,uVar3);
    return iVar1;
  default:
    func_0x0c596248(iVar1,0,0);
    return iVar1;
  case 8:
    func_0x0c596248(iVar1,0x118,0x118);
    return iVar1;
  case 9:
    func_0x0c596248(iVar1,0x188,0xbc);
    return iVar1;
  case 10:
    func_0x0c596248(iVar1,0x78,0x78);
    return iVar1;
  }
}


