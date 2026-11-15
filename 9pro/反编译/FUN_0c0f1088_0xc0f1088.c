//  @ 0xc0f1088  (thumb)

undefined4 FUN_0c0f1088(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_108 [244];
  
  iVar1 = func_0x0c34137c();
  if (iVar1 == 0) {
    uVar2 = func_0x0c3451e0(param_1);
    func_0x0c06b0e8(6,0x2c64773f,0x2c7439c5,0x2c6497a2,uVar2);
    if (iRam200bad94 == 0) {
      func_0x0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c6497a2,0x2c642cf9);
    }
    else if (iRam200bad90 != 0) {
      func_0x0c4349f0(auStack_108,param_1,6);
      uVar2 = (**(code **)(iRam200bad94 + 0x54))(iRam200bad90,auStack_108);
      return uVar2;
    }
  }
  return 0xffffffff;
}


