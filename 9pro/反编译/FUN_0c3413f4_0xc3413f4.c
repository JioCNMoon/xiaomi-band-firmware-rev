//  @ 0xc3413f4  (thumb)

undefined4 FUN_0c3413f4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c3413d0(7);
  if (iVar1 != 0) {
    func_0x0c06b0e8(7,0x2c6fda28);
  }
  iVar1 = func_0x0c339a68(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      func_0x0c06b0e8(3,0x2c6fda69);
    }
  }
  else {
    iVar2 = func_0x0c323de0(&UNK_0c3a8635,0);
    if (iVar2 == 0) {
      uVar3 = func_0x0c427888(2,param_1);
      func_0x0c339b04(9,uVar3,0xc);
      iVar1 = FUN_0c3413d0(7);
      if (iVar1 == 0) {
        return 0;
      }
      func_0x0c06b0e8(7,0x2c6fdab8);
      return 0;
    }
    func_0x0c339a88(iVar1);
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      func_0x0c06b0e8(3,0x2c6fda89,iVar2);
    }
  }
  return 0xffffffff;
}


