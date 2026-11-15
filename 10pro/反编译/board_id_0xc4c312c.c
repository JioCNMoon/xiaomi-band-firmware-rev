// board_id @ 0xc4c312c  (FUN_0c3a2658)

undefined4 board_id(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 auStack_118 [260];
  
  func_0x0c9fe3bc(0x2cbb2984);
  func_0x0c4c8980(auStack_118,0,0x100);
  func_0x0c12a8bc(auStack_118,0x100,0x2cb4c494,0x2cbb2984,param_1);
  iVar1 = func_0x0c110a98(auStack_118,0x407,0x1b6);
  if (iVar1 < 0) {
    puVar3 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(3,0x2cbb29ac,0x2cb7aa24,0x2cd2756c,auStack_118,*puVar3);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = func_0x0c112640(iVar1,param_2,param_3);
    func_0x0c0f9e48(iVar1);
  }
  return uVar2;
}


