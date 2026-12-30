// FUN_0c0f22d0 @ 0xc0f22d0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c0f22d0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_110;
  undefined2 uStack_10c;
  undefined1 auStack_108 [240];
  
  if (iRam200bad94 == 0) {
    FUN_0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c649de2,0x2c642cf9);
  }
  else if (iRam200bad90 != 0) {
    uStack_110 = 0;
    uStack_10c = 0;
    iVar1 = FUN_0c06674e(param_1,&uStack_110,6);
    if (iVar1 != 0) {
      func_0x0c4349c0(auStack_108,0,0xf0);
      func_0x0c4349f0(auStack_108,param_1,6);
      uVar2 = FUN_0c3451e0(param_1);
      FUN_0c06b0e8(6,0x2c647bb9,_FUN_0c0f236c,0x2c649de2,uVar2);
      uVar2 = (**(code **)(iRam200bad94 + 0x94))(iRam200bad90,auStack_108);
      return uVar2;
    }
  }
  return 0xffffffff;
}


