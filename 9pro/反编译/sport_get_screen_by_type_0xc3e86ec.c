// sport_get_screen_by_type @ 0xc3e86ec  (thumb)

undefined4
sport_get_screen_by_type
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = FUN_0c3e7720(param_1,1,param_3,param_4,param_4);
  uVar2 = FUN_0c3e82b4(param_1,2);
  iVar3 = func_0x0c1c073c(uVar1,uVar2);
  if (iVar3 == 0) {
    func_0x0c106ea8(param_1);
  }
  else {
    func_0x0c108804(param_1,iVar3);
    func_0x0c108f0e(param_1,0xfff0b9d8);
    iVar4 = func_0x0c0ffea4(param_1,0xffffffff);
    if (iVar4 == 0) {
      iVar3 = FUN_0c3e7444(param_1,iVar3);
      *(undefined1 *)(iVar3 + 4) = 0;
    }
  }
  return 1;
}


