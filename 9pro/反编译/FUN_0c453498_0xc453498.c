// FUN_0c453498 @ 0xc453498  (thumb)

undefined4 FUN_0c453498(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_108 [244];
  
  if (iRam200bad94 == 0) {
    FUN_0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c77e50a,0x2c642cf9);
  }
  else if (iRam200bad90 != 0) {
    func_0x0c4349f0(auStack_108,0x200ba4b6,6);
    uVar1 = (**(code **)(iRam200bad94 + 0xb0))(iRam200bad90,auStack_108,param_2);
    return uVar1;
  }
  return 0xffffffff;
}


