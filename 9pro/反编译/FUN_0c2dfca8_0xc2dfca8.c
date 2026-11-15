//  @ 0xc2dfca8  (thumb)

void FUN_0c2dfca8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined *puStack_50;
  undefined *puStack_4c;
  undefined1 auStack_48 [24];
  undefined *puStack_30;
  undefined *puStack_2c;
  undefined1 auStack_28 [24];
  
  FUN_0c2dfb60(0xd);
  iVar1 = func_0x0c3be8b4(param_2);
  *(undefined1 *)(iVar1 + 0x5b) = 0;
  func_0x0c3bea8c(iVar1,0);
  func_0x0c4349c0(auStack_28,0,0x18);
  puStack_30 = &UNK_0c35e095;
  puStack_2c = &UNK_0c35d63d;
  func_0x0c4349c0(auStack_48,0,0x18);
  puStack_50 = &UNK_0c35e1c1;
  puStack_4c = &UNK_0c35d643;
  func_0x0c3be8d0(iVar1,&puStack_30);
  func_0x0c3be8d0(iVar1,&puStack_50);
  func_0x0c3bf400(iVar1);
  iVar1 = func_0x0c3be964(iVar1);
  func_0x0c1bafe2(iVar1,5,0,0xfffffffb);
  *(undefined4 *)(iVar1 + 0x24) = 0xa000a;
  func_0x0c3c844c(iVar1);
  func_0x0c3c857e(iVar1,0);
  return;
}


