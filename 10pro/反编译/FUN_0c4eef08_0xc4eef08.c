// FUN_0c4eef08 @ 0xc4eef08  (thumb)

undefined4 FUN_0c4eef08(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = func_0x0c4c8f30();
  func_0x0c4c8420(uVar1,0x130);
  func_0x0c4c8830(uVar1,2,0);
  func_0x0c4c8bf8(uVar1,3);
  FUN_0c3ff898(uVar1,0x2010d078,0xff,0,param_4);
  if (param_2 - 7U < 2) {
    uVar2 = FUN_0c125c38(0x2cbbcf10);
    func_0x0c4c9490(uVar1,uVar2);
    return uVar1;
  }
  if (param_2 == 6) {
    uVar2 = FUN_0c125c38(0x2cbbcf20);
    FUN_0c3ff898(uVar1,0x2010cf58,0xff,0);
    func_0x0c4c9490(uVar1,uVar2);
    return uVar1;
  }
  if (param_3 == 0) {
    uVar2 = FUN_0c125c38(0x2cbbcf38);
    iVar3 = FUN_0c3fb834();
    if (iVar3 != 0) {
      func_0x0c4c80e8(uVar1,0x54);
    }
  }
  else {
    if (param_3 - 2U < 2) {
      uVar2 = 0x2cbbcf48;
    }
    else {
      uVar2 = 0x2cbbcf54;
    }
    uVar2 = FUN_0c125c38(uVar2);
  }
  func_0x0c4c9490(uVar1,uVar2);
  return uVar1;
}


