// XhRF3F @ 0xc170f68  (FUN_0c3a2658)

undefined4 XhRF3F(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 uStack_18;
  undefined3 uStack_17;
  undefined1 uStack_14;
  undefined3 uStack_13;
  undefined4 uStack_10;
  
  iVar1 = 0x1e;
  _uStack_18 = CONCAT31((int3)((uint)uRam2ccdac80 >> 8),*param_1);
  _uStack_14 = CONCAT31((int3)((uint)uRam2ccdac84 >> 8),param_1[1]);
  uStack_10 = param_3;
  func_0x0c4c8e08(&uStack_18,2);
  func_0x0c16f488(*param_1,1);
  func_0x0c16f488(param_1[1],1);
  func_0x0c4c88a0(600);
  func_0x0c16f3b0(*param_1);
  func_0x0c4c88a0(600);
  func_0x0c16f3b0(param_1[1]);
  func_0x0c4c88a0(600);
  do {
    FUN_0c16f41c(*param_1);
    func_0x0c4c88a0(600);
    func_0x0c16f3b0(*param_1);
    func_0x0c4c88a0(900);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return 0;
}


