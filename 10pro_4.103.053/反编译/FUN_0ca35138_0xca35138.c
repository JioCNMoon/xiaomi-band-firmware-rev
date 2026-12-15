// FUN_0ca35138 @ 0xca35138  (thumb)

uint FUN_0ca35138(byte *param_1)

{
  uint uVar1;
  byte *pbVar2;
  
  uVar1 = ((*param_1 ^ 4) << 0x1d) >> 0x1f;
  for (pbVar2 = *(byte **)(param_1 + 0x14); pbVar2 != param_1 + 0x14; pbVar2 = *(byte **)pbVar2) {
    uVar1 = uVar1 + 1;
  }
  return uVar1;
}


