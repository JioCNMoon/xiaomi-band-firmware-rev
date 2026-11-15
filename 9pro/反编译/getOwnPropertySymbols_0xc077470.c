// getOwnPropertySymbols @ 0xc077470  (thumb)

uint * getOwnPropertySymbols(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint extraout_r1;
  uint uVar3;
  uint uVar4;
  uint *in_stack_00000004;
  
  if ((int)((uint)(byte)*in_stack_00000004 << 0x1f) < 0) {
    uVar3 = in_stack_00000004[1];
    uVar2 = in_stack_00000004[2];
    if (uVar3 < 2) {
      puVar1 = param_1 + 1;
      *(char *)param_1 = (char)(uVar3 << 1);
    }
    else {
      if (0x3fffffef < uVar3) {
        FUN_0c064b80();
        uVar2 = extraout_r1;
      }
      uVar4 = uVar3 + 4 & 0xfffffffc;
      puVar1 = (uint *)func_0x0c4916d8(uVar4 << 2);
      *param_1 = uVar4 | 1;
      param_1[1] = uVar3;
      param_1[2] = (uint)puVar1;
    }
    FUN_0c06ee2c(puVar1,uVar2,uVar3 + 1);
  }
  else {
    uVar2 = in_stack_00000004[1];
    uVar3 = in_stack_00000004[2];
    *param_1 = *in_stack_00000004;
    param_1[1] = uVar2;
    param_1[2] = uVar3;
  }
  return param_1;
}


