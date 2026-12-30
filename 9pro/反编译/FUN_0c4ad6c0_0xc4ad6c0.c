// FUN_0c4ad6c0 @ 0xc4ad6c0  (thumb)

void FUN_0c4ad6c0(int param_1,uint param_2)

{
  uint *puVar1;
  
  puVar1 = *(uint **)(param_1 * 4 + 0x2c7ac2cc);
  param_2 = param_2 | *puVar1 & 0xfffffffe;
  if (param_1 == 3) {
    param_2 = param_2 & 0xffffefff;
  }
  *puVar1 = param_2;
  return;
}


