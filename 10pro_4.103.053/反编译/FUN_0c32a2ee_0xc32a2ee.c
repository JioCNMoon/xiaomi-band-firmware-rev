// FUN_0c32a2ee @ 0xc32a2ee  (thumb)

int FUN_0c32a2ee(int param_1,undefined4 param_2,int param_3)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(param_1 + 0x13);
  do {
    pbVar1 = pbVar1 + 1;
    param_3 = param_3 + (uint)*pbVar1;
  } while (pbVar1 != (byte *)(param_1 + 0x213));
  return (((((0x100 - (uint)*(byte *)(param_1 + 0xab)) +
            (((param_3 - (uint)*(byte *)(param_1 + 0xa8)) - (uint)*(byte *)(param_1 + 0xa9)) -
            (uint)*(byte *)(param_1 + 0xaa))) - (uint)*(byte *)(param_1 + 0xac)) -
          (uint)*(byte *)(param_1 + 0xad)) - (uint)*(byte *)(param_1 + 0xae)) -
         (uint)*(byte *)(param_1 + 0xaf);
}


