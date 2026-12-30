// FUN_0c5023b4 @ 0xc5023b4  (thumb)

undefined4 FUN_0c5023b4(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_3 == 0x23) {
    uVar3 = 0x2cbbf6c0;
  }
  else {
    if (param_3 == 0x24) {
      iVar2 = FUN_0c125c38(0x2cbb70e4);
      func_0x0c4c8628(param_1,0x130,0x200007d1);
      uVar3 = 0x130;
      goto LAB_0c5023ea;
    }
    if (param_3 != 0xb) {
      return 0;
    }
    uVar3 = 0x2cbbf330;
  }
  iVar2 = FUN_0c125c38(uVar3);
  func_0x0c4c8628(param_1,0x132,0x200007d1);
  uVar3 = 0x132;
LAB_0c5023ea:
  if ((iVar2 != 0) && (param_2 == 0)) {
    func_0x0c4c83f8(param_1,0,0);
    uVar1 = func_0x0c4c8f30(param_1);
    func_0x0c4c91b0(param_1,0x10);
    func_0x0c4c91b0(uVar1,0x10);
    FUN_0c3ff898(uVar1,0x2010cef8,0x66,0);
    func_0x0c4c7c08(uVar1,0,0);
    func_0x0c4c8420(uVar1,uVar3);
    func_0x0c4c8bf8(uVar1,0);
    func_0x0c4c9490(uVar1,iVar2);
    func_0x0c4c9188(uVar1,2,0,0);
    return uVar1;
  }
  return 0;
}


