// FUN_0c3d4044 @ 0xc3d4044  (thumb)

undefined4 FUN_0c3d4044(int param_1,int param_2)

{
  int iVar1;
  undefined4 uStack_118;
  undefined1 auStack_114 [256];
  
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c6c7e1a,0x2c69dc67,0x2c75444f);
  }
  else {
    uStack_118 = 0;
    func_0x0c4349c0(auStack_114,0,0xfc);
    FUN_0c068350(&uStack_118,0x100,0x2c6c4c33,*(undefined4 *)(param_2 * 4 + 0x200ce85c),param_1,
                 0x2c6c886a);
    iVar1 = healthPressureIndex(&uStack_118);
    if (iVar1 != 0) {
      return 0;
    }
    FUN_0c06b0e8(3,0x2c6c81bd,0x2c69dc67,0x2c75444f,&uStack_118);
  }
  return 0xffffffff;
}


