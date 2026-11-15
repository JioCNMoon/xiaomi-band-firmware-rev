//  @ 0xc3d68c4  (thumb)

undefined4 FUN_0c3d68c4(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_118;
  undefined1 auStack_114 [252];
  
  if ((param_1 == 0) || (param_2 == 0)) {
    func_0x0c06b0e8(3,0x2c7528d1,0x2c69dc67,0x2c7540cb);
  }
  else {
    uVar1 = func_0x0c3d2d0c();
    if (uVar1 < 3) {
      uStack_118 = 0;
      func_0x0c4349c0(auStack_114,0,0xfc);
      func_0x0c068350(&uStack_118,0x100,0x2c6c4c33,*(undefined4 *)(uVar1 * 4 + 0x200ce85c),param_1,
                      0x2c6aa6d2);
      uVar2 = func_0x0c3d31d0(&uStack_118,param_2);
      iVar3 = FUN_0c3d393c(param_1);
      if (iVar3 == 0) {
        return uVar2;
      }
      if (*(int *)(iVar3 + 0xc0) == 0) {
        return uVar2;
      }
      func_0x0c3d2ba2();
      *(undefined4 *)(iVar3 + 0xc0) = 0;
      uVar4 = FUN_0c3d5d80(param_1);
      *(undefined4 *)(iVar3 + 0xc0) = uVar4;
      return uVar2;
    }
    func_0x0c06b0e8(3,0x2c6c4c0c,0x2c69dc67,0x2c7540cb,uVar1);
  }
  return 0xffffffff;
}


