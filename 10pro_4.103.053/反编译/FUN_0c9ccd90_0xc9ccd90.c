// FUN_0c9ccd90 @ 0xc9ccd90  (thumb)

undefined4 FUN_0c9ccd90(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 uStack_18;
  undefined3 uStack_17;
  undefined1 uStack_14;
  undefined3 uStack_13;
  undefined4 uStack_10;
  
  iVar1 = 0x1e;
  _uStack_18 = CONCAT31((int3)((uint)uRam2ce244d8 >> 8),*param_1);
  _uStack_14 = CONCAT31((int3)((uint)uRam2ce244dc >> 8),param_1[1]);
  uStack_10 = param_3;
  func_0x0cbbb500(&uStack_18,2);
  FUN_0c9dbba0(*param_1,1);
  FUN_0c9dbba0(param_1[1],1);
  func_0x0cbbb430(600);
  FUN_0c9dbac0(*param_1);
  func_0x0cbbb430(600);
  FUN_0c9dbac0(param_1[1]);
  func_0x0cbbb430(600);
  do {
    FUN_0c9dbb30(*param_1);
    func_0x0cbbb430(600);
    FUN_0c9dbac0(*param_1);
    func_0x0cbbb430(900);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return 0;
}


