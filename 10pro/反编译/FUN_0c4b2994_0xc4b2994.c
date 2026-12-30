// FUN_0c4b2994 @ 0xc4b2994  (thumb)

undefined4 FUN_0c4b2994(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  func_0x0c4c8090();
  uVar1 = FUN_0c408514(param_1);
  uVar2 = FUN_0c125c38(0x2cbaf2c8);
  FUN_0c408560(uVar1,0,uVar2,0,0,0,1);
  uVar2 = FUN_0c408c60(uVar1);
  func_0x0c4c83f0(uVar2,&UNK_0c572ad5,7,param_2);
  func_0x0c4c91b0(uVar2,4);
  isArray(uVar1,uRam200d44ec);
  uVar2 = func_0x0c4c8f30(param_1);
  PanelPmState(uVar2,0);
  func_0x0c4c8420(uVar2,0x180);
  uVar3 = FUN_0c125c38(0x2cbaf2e8);
  func_0x0c4c9490(uVar2,uVar3);
  func_0x0c4c8ef0(uVar2,uVar1,0xe,0,0x10);
  return uVar1;
}


