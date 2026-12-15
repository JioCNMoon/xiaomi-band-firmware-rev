// FUN_0c7acacc @ 0xc7acacc  (thumb)

undefined4 FUN_0c7acacc(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint *puVar2;
  uint *puVar3;
  uint uStack_24;
  
  func_0x0c597388(param_2);
  func_0x0c596248(param_2,0x130,0x14);
  func_0x0c597238(param_2,10,0);
  func_0x0c5963b0(param_2,1,0);
  func_0x0c596f60(param_2,0);
  func_0x0c597288(param_2,0);
  func_0x0c5975c0(param_2,0);
  func_0x0c595bc8(param_2,0);
  func_0x0c596568(param_2,0);
  func_0x0c595d88(param_2,0);
  func_0x0c596128(param_2,0);
  func_0x0c597180(param_2,2,0);
  func_0x0c5964b8(param_2,2);
  func_0x0c5964b8(param_2,0x10);
  puVar2 = (uint *)0x2cde45ac;
  do {
    uVar1 = func_0x0c595bb0(param_2);
    func_0x0c597388();
    func_0x0c596670(uVar1,0x20000064);
    func_0x0c5977c0(uVar1,1);
    puVar3 = puVar2 + 1;
    uStack_24 = *puVar2 & 0xffffff;
    func_0x0c5964d0(uVar1,uStack_24,0);
    func_0x0c596f60(uVar1,0x4c,0);
    func_0x0c5964b8(uVar1,2);
    func_0x0c5964b8(uVar1,0x10);
    puVar2 = puVar3;
  } while (puVar3 != (uint *)0x2cde45c0);
  return param_2;
}


