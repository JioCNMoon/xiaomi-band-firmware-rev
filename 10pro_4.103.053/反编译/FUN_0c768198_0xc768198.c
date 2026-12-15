// FUN_0c768198 @ 0xc768198  (thumb)

int FUN_0c768198(void)

{
  int iVar1;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = FUN_0c767af4();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc45bc8,0x2cc8b690,0x2cddbf8c);
    iVar1 = 0;
  }
  else {
    uStack_1c = uRam2cddbf9c;
    uStack_18 = uRam2cddbfa0;
    uStack_14 = uRam2cddbfa4;
    iVar1 = FUN_0c5f58e4(&uStack_1c,0);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc4ca74,0x2cc8b690,0x2cddbf8c);
      return 0;
    }
  }
  return iVar1;
}


