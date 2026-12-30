// FUN_0c2502f8 @ 0xc2502f8  (thumb)

undefined4 FUN_0c2502f8(int param_1)

{
  byte *pbVar1;
  
  if (param_1 != 0) {
    pbVar1 = (byte *)(param_1 + -1);
    while( true ) {
      pbVar1 = pbVar1 + 1;
      if (*pbVar1 == 0) break;
      if ((int)((uint)*pbVar1 << 0x18) < 0) {
        return 0;
      }
    }
  }
  return 1;
}


