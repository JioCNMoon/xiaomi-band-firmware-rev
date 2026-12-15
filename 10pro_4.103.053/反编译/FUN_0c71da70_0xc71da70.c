// FUN_0c71da70 @ 0xc71da70  (thumb)

void FUN_0c71da70(int param_1,int param_2)

{
  if (param_2 != 0) {
    *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) | 1;
    return;
  }
  *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) & 0xfffffffe;
  return;
}


