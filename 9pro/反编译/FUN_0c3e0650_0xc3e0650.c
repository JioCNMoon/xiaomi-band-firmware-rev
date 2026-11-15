//  @ 0xc3e0650  (thumb)

undefined4 FUN_0c3e0650(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_14;
  
  iStack_14 = 0;
  if (param_2 == 0) {
    uVar2 = 0x2c754efa;
  }
  else {
    if ((uint)(param_3 << 4) >> 0x1c != 6) {
      func_0x0c06b0e8(3,0x2c756663,0x2c69dc67,0x2c758e68,param_3);
      return 0;
    }
    uVar2 = func_0x0c41e20c();
    iVar1 = FUN_0c3dfc4c(&iStack_14,6,uVar2);
    if (iVar1 != 0) {
      uVar2 = FUN_0c3df8c8(iStack_14);
      if (iStack_14 == 0) {
        return uVar2;
      }
      func_0x0c070790();
      return uVar2;
    }
    uVar2 = 0x2c756542;
  }
  func_0x0c06b0e8(3,uVar2,0x2c69dc67,0x2c758e68);
  return 0;
}


