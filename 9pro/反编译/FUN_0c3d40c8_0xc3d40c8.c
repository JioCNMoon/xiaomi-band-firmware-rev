//  @ 0xc3d40c8  (thumb)

undefined4 FUN_0c3d40c8(undefined4 param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uStack_120;
  undefined1 auStack_11c [256];
  
  puVar1 = (undefined4 *)func_0x0c07110c(1,0x78);
  if (puVar1 == (undefined4 *)0x0) {
    func_0x0c06b0e8(3,0x2c752118,0x2c69dc67,0x2c75433e);
  }
  else {
    *puVar1 = 0;
    iVar2 = func_0x0c3e2d9c(param_1,0,&UNK_0c453ea9,puVar1);
    if (iVar2 < 0) {
      func_0x0c3d2ba2(puVar1);
    }
    else {
      puVar1[7] = 0xffffffff;
      uStack_120 = 0;
      func_0x0c4349c0(auStack_11c,0,0xfc);
      func_0x0c068350(&uStack_120,0x100,0x2c6c4c33,*(undefined4 *)(param_3 * 4 + 0x200ce85c),
                      param_2 + 0x40,0x2c6aa6d2);
      iVar2 = func_0x0c3b6c90(&uStack_120);
      if (iVar2 != 0) {
        func_0x0c3d31d0(&uStack_120,puVar1);
        func_0x0c3d2ba2(puVar1);
        return 0;
      }
      func_0x0c3d2ba2(puVar1);
      func_0x0c06b0e8(3,0x2c6c81bd,0x2c69dc67,0x2c75433e,&uStack_120);
    }
  }
  return 0xffffffff;
}


