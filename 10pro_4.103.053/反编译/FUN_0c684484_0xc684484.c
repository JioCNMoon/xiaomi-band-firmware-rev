// FUN_0c684484 @ 0xc684484  (thumb)

void FUN_0c684484(void)

{
  int in_r3;
  int iStack_18;
  ushort uStack_14;
  ushort uStack_12;
  
  iStack_18 = in_r3;
  FUN_0c9153b8(&iStack_18);
  if (iStack_18 != 0) {
    uStack_14 = (ushort)*(byte *)(iStack_18 + 0x12);
    uStack_12 = (ushort)*(byte *)(iStack_18 + 0x11);
    FUN_0c8f7474(0x51,&uStack_14,1);
    FUN_0ca57f88(iStack_18);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc606c4,0x2cc606bc,0x2cdcdb40);
  return;
}


