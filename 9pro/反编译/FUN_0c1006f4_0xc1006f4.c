//  @ 0xc1006f4  (thumb)

int FUN_0c1006f4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c0ffea4(param_1,0xffffffff,param_3,param_4,param_4);
  if (iVar1 == 0) {
    FUN_0c0ffd16(param_1,0xfffffffe);
    iVar1 = -1;
  }
  else {
    uVar2 = FUN_0c0ffc94(param_1,param_2);
    func_0x0c108fc0(param_1,uVar2,0,0);
    iVar1 = FUN_0c1006a4(param_1,0xffffffff,0);
    FUN_0c0ffd16(param_1,0xfffffffe);
    if (iVar1 == 0) {
      iVar1 = FUN_0c0fffee(param_1,uVar2);
      iVar1 = iVar1 + 1;
    }
    else {
      func_0x0c108fc0(param_1,uVar2,iVar1,iVar1 >> 0x1f);
      func_0x0c109cd2(param_1,uVar2,0,0);
    }
    func_0x0c109cd2(param_1,uVar2,iVar1,iVar1 >> 0x1f);
  }
  return iVar1;
}


