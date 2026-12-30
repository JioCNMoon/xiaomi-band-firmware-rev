// FUN_0c2ccb34 @ 0xc2ccb34  (thumb)

int FUN_0c2ccb34(int param_1)

{
  int iVar1;
  byte *pbVar2;
  
  iVar1 = 0;
  pbVar2 = (byte *)(param_1 + 0x13);
  do {
    pbVar2 = pbVar2 + 1;
    iVar1 = iVar1 + (uint)*pbVar2;
  } while (pbVar2 != (byte *)(param_1 + 0x213));
  return (((((0x100 - (uint)*(byte *)(param_1 + 0xab)) +
            (((iVar1 - (uint)*(byte *)(param_1 + 0xa8)) - (uint)*(byte *)(param_1 + 0xa9)) -
            (uint)*(byte *)(param_1 + 0xaa))) - (uint)*(byte *)(param_1 + 0xac)) -
          (uint)*(byte *)(param_1 + 0xad)) - (uint)*(byte *)(param_1 + 0xae)) -
         (uint)*(byte *)(param_1 + 0xaf);
}


