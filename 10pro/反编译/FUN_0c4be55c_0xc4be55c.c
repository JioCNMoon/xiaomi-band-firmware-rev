// FUN_0c4be55c @ 0xc4be55c  (FUN_0c3a2658)

void FUN_0c4be55c(undefined2 *param_1)

{
  uint uVar1;
  undefined1 auStack_ec [28];
  undefined4 uStack_d0;
  uint uStack_c0;
  
  func_0x0c4c8980(auStack_ec,0,0xdc);
  uVar1 = (uint)*(byte *)(param_1 + 4);
  if (uVar1 != 0) {
    uVar1 = *(uint *)(param_1 + 6);
    uStack_c0 = uVar1;
  }
  uStack_d0 = *(undefined4 *)(param_1 + 2);
  func_0x0c130d20(6,0x2cbb16b8,0x2cb7aa24,0x2cd26d5c,*param_1,uStack_d0,uVar1);
  func_0x0c4f84c0(*param_1,auStack_ec);
  func_0x0c138ff8(param_1);
  return;
}


