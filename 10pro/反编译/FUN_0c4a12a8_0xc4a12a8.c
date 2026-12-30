// FUN_0c4a12a8 @ 0xc4a12a8  (thumb)

void FUN_0c4a12a8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iRam20112cb0 = func_0x0c4c7a40(0xc);
  if (iRam20112cb0 != 0) {
    func_0x0c4c9520(iRam20112cb0,0,0xc);
    FUN_0c130d20(4,0x2cbaae84,0x2cbac50c,0x2cd2516c);
    uVar1 = FUN_0c125c38(0x2cbabe70);
    iRam20112cb8 = FUN_0c9a7260(param_2,uVar1,1,0,0);
    iVar2 = FUN_0c3fb834();
    if (iVar2 != 0) {
      func_0x0c4c8628(*(undefined4 *)(iRam20112cb8 + 0x38),0x200007d1,0x3c);
    }
    func_0x0c4c93c0(param_2,0x6c,0);
    uVar1 = FUN_0c408514(param_2);
    uRam20112cbc = uVar1;
    uVar3 = FUN_0c125c38(0x2cbabd6c);
    FUN_0c408560(uVar1,0,uVar3,0,0,0,8);
    func_0x0c4c8ef0(uRam20112cbc,iRam20112cb8,0xe,0,0);
    func_0x0c4c83f0(uRam20112cbc,&UNK_0c561219,7,2);
    uVar1 = FUN_0c408514(param_2);
    uRam20112cc0 = uVar1;
    uVar3 = FUN_0c125c38(0x2cbabe34);
    FUN_0c408560(uVar1,0,uVar3,0,0,0,8);
    func_0x0c4c8ef0(uRam20112cc0,uRam20112cbc,0xe,0,8);
    func_0x0c4c83f0(uRam20112cc0,&UNK_0c561219,7,3);
    FUN_0c49f868(0);
    FUN_0c9a7288(param_2,1);
    return;
  }
  FUN_0c130d20(3,0x2cbaa278,0x2cbac50c,0x2cd2516c);
  return;
}


