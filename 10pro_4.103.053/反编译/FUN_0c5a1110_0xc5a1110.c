// FUN_0c5a1110 @ 0xc5a1110  (thumb)

void FUN_0c5a1110(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  uint auStack_38 [3];
  undefined4 uStack_2c;
  undefined1 uStack_20;
  
  auStack_38[1] = 0;
  auStack_38[2] = 0;
  auStack_38[0] = 0;
  uStack_2c = 0;
  FUN_0ca61a5c(1,auStack_38);
  uVar1 = auStack_38[0];
  func_0x0c596e18(auStack_38,0,0x20);
  auStack_38[0] = CONCAT31(auStack_38[0]._1_3_,0xc);
  uVar2 = param_2;
  if (0xfe < param_2) {
    uVar2 = 0xff;
  }
  uStack_2c._0_3_ = CONCAT12((char)uVar2,(undefined2)uStack_2c);
  uStack_20 = *(undefined1 *)(param_1 + 0x24);
  auStack_38[2] = uVar1;
  uStack_2c = CONCAT31(uStack_2c._1_3_,(char)param_3);
  FUN_0c287554(*(undefined4 *)(param_1 + 0x10),auStack_38,uRam2ce0a7c4);
  *(uint *)(param_1 + 0x20) = uVar1;
  if (uVar1 < 0x3a4e7701) {
    FUN_0ca4ef40(4,0,0x2cc36c90,0x2cc36b88,uVar1);
  }
  else {
    FUN_0c54c84c(0x2cc36ba0,uVar1);
    FUN_0c54c278();
  }
  FUN_0ca4ef40(6,0,0x2cc36cb0,0x2cc36b88,param_3,param_2);
  return;
}


