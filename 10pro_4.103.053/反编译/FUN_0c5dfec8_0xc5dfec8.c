// FUN_0c5dfec8 @ 0xc5dfec8  (thumb)

void FUN_0c5dfec8(int param_1)

{
  undefined4 uVar1;
  
  FUN_0c54f0fc(param_1,0x2cd93e0c,0x19,0);
  FUN_0c54f0fc(param_1,0x2ce0a7e0,0);
  FUN_0c54f304(param_1,0x2cc3db2c);
  FUN_0c54f0fc(param_1,0x2cd80ea8,0);
  uVar1 = 2;
  FUN_0ca4ef40(6,0,0x2cc3d9ec,0x2cc3d9e4,2);
  if (iRam20104d94 == 0) {
    FUN_0ca4ef40(3,0,0x2cc3da18,0x2cc3d9e4,uVar1);
  }
  else {
    FUN_0c54f0fc(iRam20104d94,uRam2cdbc564,0x19,0);
  }
  if (iRam20104d94 == 0) {
    FUN_0ca4ef40(3,0,0x2cc3da38,0x2cc3d9e4,uVar1);
  }
  else {
    FUN_0c54f0fc(iRam20104d94,uRam2cdbc564,5);
  }
  FUN_0c5dfdd0(param_1,1);
  if (0 < *(int *)(param_1 + 0x30)) {
    FUN_0c2874e0();
    *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
  }
  func_0x0c596540(*(undefined4 *)(param_1 + 0x2c));
  func_0x0c596260(*(undefined4 *)(param_1 + 0x2c));
  if (*(int *)(param_1 + 0x2c) != 0) {
    func_0x0c596a10();
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  return;
}


