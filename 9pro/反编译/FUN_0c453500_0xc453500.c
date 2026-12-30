// FUN_0c453500 @ 0xc453500  (thumb)

undefined4 FUN_0c453500(void)

{
  undefined4 uVar1;
  undefined1 auStack_100 [240];
  
  if (iRam200bad94 == 0) {
    FUN_0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c77e3f7,0x2c642cf9);
  }
  else if (iRam200bad90 != 0) {
    func_0x0c4349f0(auStack_100,0x200ba4a4,6);
    uVar1 = (**(code **)(iRam200bad94 + 0x9c))(iRam200bad90,auStack_100);
    return uVar1;
  }
  return 0xffffffff;
}


