// board_temp_2 @ 0xc7dadfc  (thumb)

int board_temp_2(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uStack_80;
  undefined2 uStack_7e;
  undefined2 uStack_7c;
  undefined2 uStack_7a;
  undefined1 *puStack_78;
  undefined2 uStack_74;
  undefined2 uStack_72;
  undefined1 auStack_70 [88];
  
  iVar1 = func_0x0c5965a8();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cca2e78,0x2cc946f0,0x2cde707c);
  }
  else {
    func_0x0c596e18(auStack_70,0,0x58);
    uStack_7e = 0;
    uStack_74 = 0;
    uStack_72 = 0;
    uStack_7c = (undefined2)*(undefined4 *)(iRam201121e0 + 4);
    uStack_7a = (undefined2)((uint)*(undefined4 *)(iRam201121e0 + 4) >> 0x10);
    uStack_80 = param_2;
    puStack_78 = auStack_70;
    (**(code **)(*(int *)(iRam201121e0 + 0x1c) + 0x7c))(*(int *)(iRam201121e0 + 0x1c),&uStack_80);
    func_0x0c5963e8(iVar1,auStack_70);
    func_0x0c597290(iVar1,9,0,4);
  }
  return iVar1;
}


