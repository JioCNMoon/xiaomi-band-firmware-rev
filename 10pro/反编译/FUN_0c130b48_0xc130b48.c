// FUN_0c130b48 @ 0xc130b48  (thumb)

undefined4 FUN_0c130b48(int param_1,int param_2,int param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  
  if (param_3 != 0) {
    pbVar2 = (byte *)(param_1 + -1);
    pbVar1 = (byte *)(param_2 + -1);
    do {
      pbVar2 = pbVar2 + 1;
      pbVar1 = pbVar1 + 1;
      if (*pbVar2 < *pbVar1) {
        return 0xffffffff;
      }
      if (*pbVar1 < *pbVar2) {
        return 1;
      }
    } while (pbVar2 != (byte *)(param_1 + param_3 + -1));
  }
  return 0;
}


