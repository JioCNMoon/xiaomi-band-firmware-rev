// FUN_0c1bdaf4 @ 0xc1bdaf4  (thumb)

undefined4 FUN_0c1bdaf4(undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint param_5)

{
  if (param_4 == -1) {
    *(byte *)(param_3 + 5) = *(byte *)(param_3 + 5) & 0xef | (byte)((param_5 & 1) << 4);
    return 1;
  }
  return 0;
}


