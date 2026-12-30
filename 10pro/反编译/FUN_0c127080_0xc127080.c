// FUN_0c127080 @ 0xc127080  (thumb)

uint FUN_0c127080(int param_1,int param_2)

{
  uint uVar1;
  byte *pbVar2;
  
  if (param_2 != 0) {
    uVar1 = 0;
    pbVar2 = (byte *)(param_1 + -1);
    do {
      pbVar2 = pbVar2 + 1;
      uVar1 = (uint)*(ushort *)(((uint)*pbVar2 ^ uVar1 >> 8) * 2 + 0x2ccc05b4) ^ (uVar1 & 0xff) << 8
      ;
    } while (pbVar2 != (byte *)(param_2 + -1 + param_1));
    return uVar1;
  }
  return 0;
}


