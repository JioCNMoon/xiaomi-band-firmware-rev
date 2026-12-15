// FUN_0c726528 @ 0xc726528  (thumb)

void FUN_0c726528(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  puVar1 = (undefined4 *)FUN_0ca58054(0x18);
  *(undefined4 **)(param_1 + 0x44) = puVar1;
  iVar2 = FUN_0c725f1c();
  puVar1[5] = iVar2;
  (**(code **)(iVar2 + 0x18))(iVar2,0x2cc813a8);
  uVar3 = FUN_0ca41974(0x2cc813b4);
  FUN_0c5f96d8(param_2,uVar3,0,0,0);
  FUN_0c72c538(param_2,0xc);
  uVar3 = func_0x0c597170(param_2);
  uVar4 = FUN_0c909348(0x20119f8c);
  func_0x0c595d58(uVar3,uVar4,0);
  func_0x0c595c20(uVar3,0x2cc81340);
  func_0x0c597290(uVar3,9,0,0xffffffec);
  puVar1[2] = uVar3;
  uVar3 = func_0x0c595bb0(param_2);
  func_0x0c596248(uVar3,0x144,0x50);
  func_0x0c597238(uVar3,0x20000003,0);
  func_0x0c596f60(uVar3,0,0);
  func_0x0c597208(uVar3,0,0);
  func_0x0c597290(uVar3,9,0,0x3c);
  uVar4 = func_0x0c597170(uVar3);
  uVar5 = FUN_0c909348(0x20119f5c);
  func_0x0c595d58(uVar4,uVar5,0);
  func_0x0c595b38(uVar4,2,0);
  func_0x0c5966a0(uVar4,0xaaaaaa,0);
  uVar5 = FUN_0ca41974(0x2cc813c0);
  func_0x0c595c20(uVar4,uVar5);
  func_0x0c597290(uVar4,9,0,0);
  puVar1[1] = uVar3;
  uVar3 = FUN_0ca41974(0x2cc813d0);
  FUN_0c72c5b0(param_2,uVar3,&UNK_0c726769,0xe52c20,0xb4,0x50,5,0,0xffffffe7,puVar1);
  *(undefined1 *)(puVar1 + 4) = 0;
  uVar3 = func_0x0c596ed8(&UNK_0c7267ad,10000,puVar1);
  puVar1[3] = uVar3;
  uVar3 = FUN_0c8ee4cc(0x2cd93f24,0,0xc7266b1,puVar1);
  *puVar1 = uVar3;
  return;
}


