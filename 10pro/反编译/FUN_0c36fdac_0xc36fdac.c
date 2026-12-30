// FUN_0c36fdac @ 0xc36fdac  (thumb)

void FUN_0c36fdac(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  
  if ((int)((uint)*param_1 << 0x1f) < 0) {
    if (*(int *)(param_1 + 4) == 0) {
      return;
    }
    bVar1 = *(byte *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 8) + -1);
  }
  else {
    uVar2 = (uint)(*param_1 >> 1);
    if (uVar2 == 0) {
      return;
    }
    bVar1 = param_1[uVar2];
  }
  if (bVar1 == 0x2f) {
    return;
  }
  FUN_0c15d6e0(param_1,0x2f);
  return;
}


