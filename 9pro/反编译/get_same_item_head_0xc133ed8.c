// get_same_item_head @ 0xc133ed8  (thumb)

undefined4 get_same_item_head(undefined4 param_1,int param_2)

{
  int iVar1;
  byte *pbVar2;
  
  iVar1 = *(int *)(param_2 + 8);
  *(int *)(param_2 + 0xc) = iVar1;
  if (iVar1 != 0) {
    pbVar2 = (byte *)(iVar1 + -1);
    do {
      pbVar2 = pbVar2 + 1;
      if (*pbVar2 == 0) {
        return 0;
      }
    } while (-1 < (int)((uint)*pbVar2 << 0x18));
    FUN_0c12d600(param_1,0x2c65693e);
  }
  return 0;
}


