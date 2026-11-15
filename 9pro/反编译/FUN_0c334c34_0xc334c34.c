//  @ 0xc334c34  (thumb)

void FUN_0c334c34(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar1 = func_0x0c071170(0x10);
  func_0x0c4349c0(uVar1,0,0x10);
  puVar2 = (undefined1 *)func_0x0c071170(2);
  func_0x0c4349c0(puVar2,0,2);
  uVar3 = func_0x0c071170(2);
  func_0x0c4349c0(uVar3,0,2);
  *puVar2 = 3;
  uVar4 = func_0x0c071170(0x10);
  func_0x0c4349c0(uVar4,0,0x10);
  FUN_0c334bdc(uVar1,0x2c65a7ab);
  FUN_0c33451c(uVar1,puVar2,uVar3,uVar4);
  func_0x0c070790(puVar2);
  func_0x0c070790(uVar3);
  func_0x0c070790(uVar1);
  uVar1 = func_0x0c071170(0x10);
  func_0x0c4349c0(uVar1,0,0x10);
  func_0x0c4349f0(uVar1,param_1,8);
  iVar5 = func_0x0c071170(0x10);
  func_0x0c4349c0(iVar5,0,0x10);
  FUN_0c3344d4(uVar4,uVar1,iVar5);
  func_0x0c4349c0(iVar5 + 2,0,0xe);
  FUN_0c330de4(iVar5,param_2,param_3,2);
  func_0x0c070790(uVar4);
  func_0x0c070790(uVar1);
  func_0x0c070790(iVar5);
  return;
}


