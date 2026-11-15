// FUN_0c0b85f0 @ 0xc0b85f0  (FUN_0c3a2658)

void FUN_0c0b85f0(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
  if ((*(byte *)(param_1 + 0xc4) & 7) != 3) {
    func_0x0c0a9fa0(2,0x2cb39dc8,0x21f,0x2cce60cc,0x2cb39e2c);
    return;
  }
  *(undefined4 *)(*param_2 + param_2[3] * 4) = param_3;
  *(undefined4 *)(param_2[1] + param_2[3] * 4) = param_4;
  uVar1 = (param_2[3] + 1U) -
          *(uint *)(param_1 + 0xb8) * ((param_2[3] + 1U) / *(uint *)(param_1 + 0xb8));
  param_2[3] = uVar1;
  if (*(uint *)(param_1 + 0xb8) <= uVar1) {
    return;
  }
  func_0x0c0b74e0();
  return;
}


