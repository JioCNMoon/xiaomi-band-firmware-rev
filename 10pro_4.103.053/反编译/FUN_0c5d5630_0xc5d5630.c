// FUN_0c5d5630 @ 0xc5d5630  (thumb)

undefined4 * FUN_0c5d5630(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined4 uStack_22;
  undefined4 uStack_1e;
  undefined2 uStack_1a;
  
  param_1[8] = 0x101;
  *(undefined8 *)(param_1 + 6) = 0;
  *param_1 = 0x2cdbf1f4;
  param_1[1] = 0;
  param_1[4] = param_2;
  param_1[5] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  func_0x0c596e18(param_1 + 0xc,0,0x48);
  param_1[0x2a] = 0x2cd77f8c;
  param_1[0x25] = 0x2cdbc588;
  param_1[0x28] = 0xffffffff;
  param_1[0x29] = 0;
  param_1[0x2d] = 0xffffffff;
  param_1[0x2e] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x20] = 0;
  *(undefined2 *)(param_1 + 0x21) = 0;
  param_1[0x22] = 0;
  param_1[0x24] = 0;
  func_0x0c596e18(param_1 + 0x30,0,0x38);
  func_0x0c596e18(param_1 + 0x3e,0,0x30);
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0x2cbcaffc;
  param_1[0x27] = 0x1e;
  uVar1 = FUN_0c9c1e5c(0x4b0);
  param_1[0x26] = uVar1;
  if (param_1[0x2b] == 0) {
    param_1[0x2c] = 0x1e;
    uVar1 = FUN_0c9c1e5c(0x3c0);
    param_1[0x2b] = uVar1;
  }
  param_1[0x50] = 0;
  *(undefined2 *)(param_1 + 0x51) = 0;
  uStack_28 = 0x19;
  uStack_1a = 0;
  uStack_22 = 0;
  uStack_1e = 0;
  uStack_24 = 4;
  uVar1 = FUN_0cb11320(&uStack_28);
  uVar2 = 4;
  param_1[0x22] = uVar1;
  FUN_0ca4ef40(6,0,0x2cc3ce80,0x2cc3ccc8,uVar1,4);
  if (param_1[0x22] != 0) {
    uVar1 = FUN_0cb06e30();
    FUN_0ca4ef40(4,0,0x2cc3ceb0,0x2cc3ccc8,uVar1,uVar2);
    FUN_0c54f0a8(param_1[4],0x2cd80e50,0,0,0);
    FUN_0c54f0a8(param_1[4],0x2ce0a778,0,0,0);
    return param_1;
  }
  FUN_0ca4ef40(3,0,0x2cc3ce98,0x2cc3ccc8,uVar1,uVar2);
  return param_1;
}


