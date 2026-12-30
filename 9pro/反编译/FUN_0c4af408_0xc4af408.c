// FUN_0c4af408 @ 0xc4af408  (thumb)

undefined4 FUN_0c4af408(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 uStack_18;
  undefined3 uStack_17;
  undefined1 uStack_14;
  undefined3 uStack_13;
  undefined4 uStack_10;
  
  iVar1 = 0x1e;
  _uStack_18 = CONCAT31((int3)((uint)uRam2c7acc96 >> 8),*param_1);
  _uStack_14 = CONCAT31((int3)((uint)uRam2c7acc9a >> 8),param_1[1]);
  uStack_10 = param_3;
  func_0x0c434aa0(&uStack_18,2);
  FUN_0c4ab898(*param_1,1);
  FUN_0c4ab898(param_1[1],1);
  func_0x0c434698(600);
  FUN_0c4ab7d8(*param_1);
  func_0x0c434698(600);
  FUN_0c4ab7d8(param_1[1]);
  func_0x0c434698(600);
  do {
    FUN_0c4ab838(*param_1);
    func_0x0c434698(600);
    FUN_0c4ab7d8(*param_1);
    func_0x0c434698(900);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return 0;
}


