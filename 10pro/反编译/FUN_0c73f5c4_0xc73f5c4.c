// FUN_0c73f5c4 @ 0xc73f5c4  (thumb)

undefined4 FUN_0c73f5c4(int param_1,uint param_2,int param_3)

{
  byte *pbVar1;
  
  if (param_3 != 0) {
    pbVar1 = (byte *)(param_1 + -1);
    do {
      pbVar1 = pbVar1 + 1;
      if (*pbVar1 != param_2) {
        return 0;
      }
    } while (pbVar1 != (byte *)(param_1 + param_3 + -1));
  }
  return 1;
}


