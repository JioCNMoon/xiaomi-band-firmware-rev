//  @ 0xc3d68ac  (thumb)

undefined4 FUN_0c3d68ac(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r6;
  undefined4 uStack_118;
  undefined1 auStack_114 [252];
  
  iVar4 = unaff_r6 + -2;
  if (param_3 == 0) {
    if ((param_1 == 0) || (iVar4 == 0)) {
      func_0x0c06b0e8(3,0x2c7528d1,0x2c69dc67,0x2c7540cb);
      return 0xffffffff;
    }
    uVar1 = func_0x0c3d2d0c();
    if (uVar1 < 3) {
      uStack_118 = 0;
      func_0x0c4349c0(auStack_114,0,0xfc);
      func_0x0c068350(&uStack_118,0x100,0x2c6c4c33,*(undefined4 *)(uVar1 * 4 + 0x200ce85c));
      uVar2 = func_0x0c3d31d0(&uStack_118,iVar4);
      iVar4 = FUN_0c3d393c(param_1);
      if (iVar4 == 0) {
        return uVar2;
      }
      if (*(int *)(iVar4 + 0xc0) != 0) {
        func_0x0c3d2ba2();
        *(undefined4 *)(iVar4 + 0xc0) = 0;
        uVar3 = FUN_0c3d5d80(param_1);
        *(undefined4 *)(iVar4 + 0xc0) = uVar3;
        return uVar2;
      }
      return uVar2;
    }
    param_4 = 0x2c7540cb;
    param_1 = 3;
    param_3 = 0x2c69dc67;
    iVar4 = 0x2c6c4c0c;
  }
  func_0x0c06b0e8(param_1,iVar4,param_3,param_4);
  return 0xffffffff;
}


