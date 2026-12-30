// FUN_0c5d4f80 @ 0xc5d4f80  (thumb)

void FUN_0c5d4f80(int param_1)

{
  int iVar1;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = *(int *)(param_1 + 0xc);
  FUN_0c130d20(6,0x2cbb760c,0x2cbb23e4,0x2cd41ce8,iVar1);
  if (iVar1 - 1U < 0x2712) {
    uStack_2c = 0x37;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_40 = uStack_40 & 0xffffff00;
    uStack_14 = 0;
    iStack_28 = iVar1;
    FUN_0c4c37e8(&uStack_2c);
    FUN_0c4b9f3c(iVar1,0,uStack_40,uStack_3c,0,0,0);
  }
  return;
}


