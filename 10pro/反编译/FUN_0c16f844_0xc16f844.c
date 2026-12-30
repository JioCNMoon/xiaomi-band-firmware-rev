// FUN_0c16f844 @ 0xc16f844  (thumb)

undefined1 FUN_0c16f844(undefined1 *param_1,int param_2)

{
  undefined1 uVar1;
  uint uVar2;
  bool bVar3;
  
  uVar2 = 7;
  do {
    SFZFAF(*param_1);
    func_0x0c4c88a0(600);
    if ((uVar2 & 0xff) == 7) {
      FUN_0c16f488(param_1[1],1,0);
    }
    func_0x0c4c88a0(600);
    if ((param_2 >> (uVar2 & 0xff)) << 0x1f < 0) {
      FUN_0c16f3b0();
    }
    else {
      SFZFAF(param_1[1]);
    }
    func_0x0c4c88a0(300);
    FUN_0c16f3b0(*param_1);
    func_0x0c4c88a0(900);
    bVar3 = uVar2 != 0;
    uVar2 = uVar2 - 1;
  } while (bVar3);
  SFZFAF(*param_1);
  func_0x0c4c88a0(600);
  FUN_0c16f488(param_1[1],0,1);
  func_0x0c4c88a0(300);
  FUN_0c16f3b0(*param_1);
  func_0x0c4c88a0(900);
  uVar1 = FUN_0c16f4ac(param_1[1]);
  SFZFAF(*param_1);
  func_0x0c4c88a0(600);
  return uVar1;
}


