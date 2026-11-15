//  @ 0xc334dcc  (thumb)

void FUN_0c334dcc(undefined4 param_1)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined1 *)func_0x0c071170(2);
  func_0x0c4349c0(puVar1,0,2);
  uVar2 = func_0x0c071170(2);
  func_0x0c4349c0(uVar2,0,2);
  *puVar1 = 1;
  uVar3 = func_0x0c071170(0x10);
  func_0x0c4349c0(uVar3,0,0x10);
  FUN_0c334bdc(uVar3,0x2c65a7ab);
  FUN_0c33451c(uVar3,puVar1,uVar2,param_1);
  func_0x0c070790(puVar1);
  func_0x0c070790(uVar2);
  func_0x0c070790(uVar3);
  return;
}


