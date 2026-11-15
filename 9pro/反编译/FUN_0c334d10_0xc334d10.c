//  @ 0xc334d10  (thumb)

void FUN_0c334d10(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = func_0x0c071170(2);
  func_0x0c4349c0(uVar1,0,2);
  uVar2 = func_0x0c071170(0x10);
  func_0x0c4349c0(uVar2,0,0x10);
  FUN_0c334bdc(uVar2,0x2c6889b4);
  FUN_0c33451c(uVar2,param_2,uVar1,param_1);
  func_0x0c070790(uVar1);
  func_0x0c070790(uVar2);
  if (param_3 < 0x10) {
    func_0x0c4349c0(param_1 + param_3,0,0x10 - param_3);
  }
  return;
}


