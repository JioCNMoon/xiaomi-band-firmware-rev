// FUN_0c3d39e8 @ 0xc3d39e8  (thumb)

undefined4 FUN_0c3d39e8(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_218;
  undefined1 auStack_214 [512];
  
  if ((param_1 == 0) || (param_2 == 0)) {
    uVar2 = 0x2c751eec;
  }
  else {
    iVar1 = FUN_0c3d2d0c();
    if (iVar1 != 3) {
      uStack_218 = 0;
      func_0x0c4349c0(auStack_214,0,0x1fc);
      FUN_0c068350(&uStack_218,0x200,0x2c6c4c33,*(undefined4 *)(iVar1 * 4 + 0x200ce85c),param_1,
                   0x2c6c4c3b);
      healthPressureIndex(&uStack_218);
      uVar2 = FUN_0c2e6e1c(param_2,&uStack_218);
      return uVar2;
    }
    uVar2 = 0x2c751f0c;
  }
  FUN_0c06b0e8(3,uVar2,0x2c69dc67,0x2c754069);
  return 0xffffffff;
}


