// FUN_0c0aa4c8 @ 0xc0aa4c8  (FUN_0c3a2658)

void FUN_0c0aa4c8(int param_1,undefined2 *param_2,uint param_3)

{
  uint uVar1;
  uint in_r12;
  
  do {
    uVar1 = in_r12 + param_3;
    if (uVar1 * uVar1 <= (uint)(param_1 << 8)) {
      in_r12 = uVar1;
    }
    param_3 = param_3 >> 1;
  } while (param_3 != 0);
  *param_2 = (short)(in_r12 >> 4);
  param_2[1] = (ushort)(in_r12 << 4) & 0xff;
  return;
}


