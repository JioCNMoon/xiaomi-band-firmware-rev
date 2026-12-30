// FUN_0c0b8548 @ 0xc0b8548  (thumb)

void FUN_0c0b8548(int param_1,int *param_2)

{
  uint uVar1;
  
  uVar1 = (uint)*(byte *)(param_2 + 4);
  if ((-1 < (int)(uVar1 << 0x1d)) && (param_2[1] != 0)) {
    FUN_0c0adae4();
    uVar1 = (uint)*(byte *)(param_2 + 4);
  }
  if ((-1 < (int)(uVar1 << 0x1e)) && (*param_2 != 0)) {
    FUN_0c0adae4();
  }
  FUN_0c0a9ce8(param_1 + 0x34,param_2);
  FUN_0c0adae4(param_2);
  return;
}


