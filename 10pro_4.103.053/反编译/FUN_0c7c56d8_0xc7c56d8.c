// FUN_0c7c56d8 @ 0xc7c56d8  (thumb)

int FUN_0c7c56d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = FUN_0c795e44(param_1,param_2,0);
  iVar2 = FUN_0c795e44(param_1,param_3,1);
  if (iVar1 == 0) {
    return 0;
  }
  if (iVar2 == 0) {
    return 0;
  }
  switch(param_4) {
  case 0x21:
  case 0x2d:
  case 0x2e:
  case 0x31:
  case 0x3e:
  case 0x3f:
  case 0x42:
    func_0x0c597290(iVar1,2,0,0xa0);
    uVar3 = FUN_0c909348(0x2011a0e8);
    func_0x0c595d58(iVar1,uVar3,0);
    func_0x0c596ac8(iVar2,iVar1,0xe,0,8);
    uVar3 = 0x20119f80;
    break;
  default:
    goto LAB_0c7c5772;
  case 0x2f:
  case 0x30:
    func_0x0c597290(iVar1,2,0,0xa0);
    uVar3 = FUN_0c909348(0x2011a0e8);
    func_0x0c595d58(iVar1,uVar3,0);
    func_0x0c597290(iVar2,2,0,0xd4);
    uVar3 = 0x20119e6c;
    break;
  case 0x47:
  case 0x48:
    iVar4 = FUN_0c76e3d8();
    if (iVar4 != 0) {
      func_0x0c597290(iVar1,2,0,0x80);
      func_0x0c596ac8(iVar2,iVar1,0xe,0,8);
    }
    goto LAB_0c7c5772;
  }
  uVar3 = FUN_0c909348(uVar3);
  func_0x0c595d58(iVar2,uVar3,0);
LAB_0c7c5772:
  return iVar2;
}


