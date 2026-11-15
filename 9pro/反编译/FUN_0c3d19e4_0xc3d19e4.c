//  @ 0xc3d19e4  (thumb)

void FUN_0c3d19e4(undefined4 param_1,undefined1 *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uStack_218;
  undefined1 auStack_214 [512];
  
  puVar2 = &uStack_218;
  uStack_218 = 0;
  func_0x0c4349c0(auStack_214,0,0x1fc);
  if (param_2 == (undefined1 *)0x0) {
    if (param_3 != 0) {
      uVar1 = func_0x0c083668(0x2c62996e);
      func_0x0c477c12(param_1,0x2c751a6b,uVar1);
      uVar1 = func_0x0c083668(0x2c62996e);
      func_0x0c477c12(param_1,0x2c751a79,uVar1);
    }
    uVar1 = func_0x0c083668(0x2c62996e);
    func_0x0c477c12(param_1,0x2c751a7f,uVar1);
    uVar1 = func_0x0c083668(0x2c62996e);
    func_0x0c477c12(param_1,0x2c751a8a,uVar1);
    puVar2 = (undefined4 *)0x2c62996e;
  }
  else {
    if (param_3 != 0) {
      func_0x0c068350(&uStack_218,0x200,0x2c69c717,*param_2);
      uVar1 = func_0x0c083668(&uStack_218);
      func_0x0c477c12(param_1,0x2c751a6b,uVar1);
      func_0x0c068350(&uStack_218,0x200,0x2c69c717,*(undefined4 *)(param_2 + 4));
      uVar1 = func_0x0c083668(&uStack_218);
      func_0x0c477c12(param_1,0x2c751a79,uVar1);
    }
    func_0x0c068350(&uStack_218,0x200,0x2c69c717,*(undefined4 *)(param_2 + 8));
    uVar1 = func_0x0c083668(&uStack_218);
    func_0x0c477c12(param_1,0x2c751a7f,uVar1);
    func_0x0c068350(&uStack_218,0x200,0x2c69c717,*(undefined4 *)(param_2 + 0xc));
    uVar1 = func_0x0c083668(&uStack_218);
    func_0x0c477c12(param_1,0x2c751a8a,uVar1);
    func_0x0c068350(&uStack_218,0x200,0x2c69c717,*(undefined4 *)(param_2 + 0x10));
  }
  uVar1 = func_0x0c083668(puVar2);
  func_0x0c477c12(param_1,0x2c751a93,uVar1);
  return;
}


